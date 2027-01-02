"""Render Dart value ownership and conversions from resolved semantic plans."""

from __future__ import annotations

import re
import textwrap
from dataclasses import replace

from .. import async_hosts, docs
from ..managed_contracts import DART_RESERVED
from ..model import Unsupported
from ..names import camel, pascal
from ..semantic import (
    BoundApi,
    ValuePlan,
    conversion_doc,
    empty_variant_names,
    enum_member_prefix,
    required_callbacks,
)
from .dart_native import Declarations, dart_type

SCALARS = {
    "bool": ("bool", "Bool"),
    "_Bool": ("bool", "Bool"),
    "double": ("double", "Double"),
    "float": ("double", "Float"),
    "uint8_t": ("int", "Uint8"),
    "int8_t": ("int", "Int8"),
    "uint16_t": ("int", "Uint16"),
    "int16_t": ("int", "Int16"),
    "uint32_t": ("int", "Uint32"),
    "int32_t": ("int", "Int32"),
    "uint64_t": ("int", "Uint64"),
    "int64_t": ("int", "Int64"),
    "size_t": ("int", "Size"),
    "ptrdiff_t": ("int", "IntPtr"),
    "intptr_t": ("int", "IntPtr"),
    "uintptr_t": ("int", "UintPtr"),
    "int": ("int", "Int"),
    "unsigned int": ("int", "UnsignedInt"),
    "unsigned long": ("int", "UnsignedLong"),
    "unsigned long long": ("int", "Uint64"),
    "long": ("int", "Long"),
    "long long": ("int", "Int64"),
    "unsigned char": ("int", "Uint8"),
    "signed char": ("int", "Int8"),
    "char": ("int", "Int8"),
    "unsigned short": ("int", "Uint16"),
    "short": ("int", "Int16"),
}


def owner_names(handle) -> tuple[str, str]:
    """The public owner class and native handle type for a handle plan."""
    name = pascal(handle.stem)
    return name + "Handle", "_Native" + name


# An isolate can resume on another native thread after any `await`, so only
# host native code can service a caller-graphics-thread driver.
CALLER_DRIVER_NOTE = (
    "An isolate cannot service a caller-graphics-thread driver, because Dart "
    "can resume it on another native thread after any `await`. Host native "
    "code services such a map on the graphics thread by passing its `id` "
    "to `mln_map_service_driver_work()`."
)

# Paragraphs about what Dart adds to a declaration's C contract, keyed like
# `BoundApi.doc`.
NOTES = {
    "mln_render_attach_options.driver": (CALLER_DRIVER_NOTE,),
}

# Operations that only host native code can call. Dart declares them only in
# its raw FFI bindings, and its documentation names them by their C names.
NATIVE_ONLY = frozenset({"mln_map_service_driver_work"})


def doc(bound: BoundApi, native: str, indent: str = "", *, discard=False) -> str:
    """The dartdoc comment of a declaration, or empty when it has none. With
    `discard`, it documents a form that passes no completion."""
    found = docs.discarding(bound.doc(native)) if discard else bound.doc(native)
    if found is not None and native in NOTES:
        found = replace(found, notes=(*found.notes, *NOTES[native]))
    from .dart import symbols

    return docs.line_comment(found, symbols(bound), indent)


def public_name(native: str) -> str:
    return pascal(native.removeprefix("mln_"))


def identifier(native: str) -> str:
    name = camel(native)
    return name + "Value" if name in DART_RESERVED else name


def enum_member(value: ValuePlan, key: str) -> str:
    prefix = enum_member_prefix((name for name, _ in value.enum_values), value.native)
    return identifier(key.removeprefix(prefix).lower())


def union_name(value: ValuePlan, union) -> str:
    """The sealed class of the union that `value` holds in `union`: the record
    itself when it holds only the union, or else its payload class."""
    public = public_name(value.native)
    return public if value.union_member else public + pascal(union.name)


def variant_name(value: ValuePlan, union, arm) -> str:
    """The class of one arm of a union. A payload record that C names after
    its union and arm already takes that name, so the class adds `Variant`."""
    name = union_name(value, union) + pascal(arm.name)
    if arm.value.kind == "record" and public_name(arm.value.native) == name:
        name += "Variant"
    return name


class Values:
    def __init__(self, bound: BoundApi):
        self.bound = bound
        # The owners whose calls root callback registrations.
        self.root_owners: set[str] = set()
        self.used: dict[str, ValuePlan] = {
            name: value
            for name, value in bound.public_values.items()
            if value.kind == "enum"
        }

        self.results: dict[str, str] = {}
        # The no-op defaults that copyWith declares for optional callbacks.

    def scalar(self, value):
        return SCALARS.get(
            value.scalar_carrier or value.native, SCALARS.get(value.ctype.canonical)
        )

    def check(self, value):
        if value.ownership == "owned":
            raise Unsupported(f"{value.native}: owned result needs adoption")
        if value.kind == "handle" and value.native in self.bound.public_handles:
            return
        if value.kind == "native_pointer":
            return
        if value.kind == "scalar" and self.scalar(value):
            return
        if value.kind == "enum":
            self.used[value.native] = value
            return
        if value.buffer_form == "inline":
            return
        if value.kind == "buffer" and value.encoding in {"utf8", "bytes", "json"}:
            return
        if value.kind in {"array", "reference"} and value.element:
            self.check(value.element)
            return
        if value.kind == "callback":
            callback = self.bound.callbacks[value.native]
            if not callback.queued:
                raise Unsupported(
                    "callback must answer on its native thread, which Dart cannot run"
                )
            self.check_arguments(callback)
            self.used[value.native] = value
            return
        if value.registration and self.wake(value) and not value.registration.queue:
            raise Unsupported(f"{value.native}: Dart runs a wake only through a queue")
        if value.registration and (
            self.wake(value) or self.queue_callbacks(value) or self.rules_only(value)
        ):
            for field in self.fields(value):
                self.check(field.value)
            self.used[value.native] = value
            return
        if value.registration and self.native_only(value):
            # Native code in the host supplies every callback, so no callback
            # type reaches Dart.
            self.native_parameters(value)
            self.used[value.native] = value
            return
        if value.registration:
            raise Unsupported(
                f"{value.native}: registration requires queue delivery, a wake, "
                "native rules, or a native registration"
            )
        if value.kind != "record":
            raise Unsupported(
                f"{value.native}: {value.kind} requires another Dart value rule"
            )
        if value.native in self.bound.slices:
            # A slice record reaches host code as its list alone.
            self.check(self.bound.slices[value.native].value)
            self.used[value.native] = value
            return
        unions = [f for f in self.fields(value) if f.value.kind == "union"]
        if unions:
            if len(unions) != 1 or not unions[0].presence or not unions[0].presence.tag:
                raise Unsupported(
                    f"{value.native}: union requires one explicit discriminator"
                )
            for member in unions[0].value.fields:
                if not member.presence or not member.presence.variant:
                    raise Unsupported(
                        f"{value.native}: union arm requires explicit variant"
                    )
                self.check(member.value)
            for field in self.fields(value):
                if field.value.kind != "union":
                    self.check(field.value)
        else:
            for field in self.fields(value):
                self.check(field.value)
        self.used[value.native] = value
        if value.options:
            # The record converts to its option bag.
            self.check(self.bound.values[value.options])

    # How each registration reaches this isolate; see async_hosts.py.
    def wake(self, value):
        return async_hosts.is_wake(self.bound, value)

    def queue_callbacks(self, value):
        return async_hosts.queue_callbacks(self.bound, value)

    def omitted(self, field):
        return async_hosts.omitted(self.bound, field)

    def rules_only(self, value):
        return async_hosts.rules_only(self.bound, value)

    def native_only(self, value):
        return async_hosts.native_only(self.bound, value)

    def check_arguments(self, callback):
        """Accept a queued callback whose arguments Dart can convert."""
        for parameter in callback.arguments:
            if self.owned_argument(parameter) or self.borrowed_argument(parameter):
                if parameter.value.native not in self.bound.public_handles:
                    raise Unsupported("handle argument requires a generated owner")
                continue
            if parameter.value.kind == "handle":
                raise Unsupported("handle argument requires an owner rule")
            if parameter.value.kind == "reference" and (
                not parameter.value.element or parameter.value.element.kind != "record"
            ):
                raise Unsupported("reference argument requires a record")
            self.check(parameter.value)

    def fields(self, value):
        controls = {
            f.name
            for f in value.fields
            if f.role
            in {
                "size",
                "reserved",
                "presence_mask",
                "count",
                "tag",
                "stride",
                "delivery_queue",
            }
        }
        controls |= {
            f.presence.mask for f in value.fields if f.presence and f.presence.mask
        }
        if value.registration:
            controls |= {value.registration.user_data, value.registration.release}
            controls |= {f.name for f in value.fields if self.omitted(f)}
        controls |= {f.value.length for f in value.fields if f.value.kind == "array"}
        # A registration that only native code supplies may be absent, which
        # keeps the record's initial value: its native default, or zero. Both
        # leave the registration disabled.
        return tuple(
            replace(f, value=replace(f.value, nullable=True))
            if f.value.registration and self.native_only(f.value)
            else f
            for f in value.fields
            if f.name not in controls
        )

    def public(self, value):
        # An owned handle names its owner class, as a borrowed one does;
        # adopting it is the caller's job.
        self.check(
            replace(value, ownership="value") if value.kind == "handle" else value
        )
        if value.kind == "handle":
            name = owner_names(value.handle)[0]
        elif value.kind == "native_pointer":
            name = "NativePointer"
        elif value.kind in {"scalar", "enum"}:
            name = (
                public_name(value.native)
                if value.kind == "enum"
                else self.scalar(value)[0]
            )
        elif value.native in self.bound.slices:
            name = self.public(self.bound.slices[value.native].value)
        elif value.kind in {"record", "callback"}:
            name = public_name(value.native)
        elif value.kind == "reference":
            name = self.public(replace(value.element, nullable=False))
        elif value.kind == "array":
            name = f"List<{self.public(value.element)}>"
        elif value.encoding == "json":
            # Any JSON value, which admits null.
            return "Object?"
        else:
            name = "String" if value.encoding == "utf8" else "Uint8List"
        return name + "?" if value.nullable and not name.endswith("?") else name

    def ffi(self, value):
        if value.kind == "native_pointer":
            return "Pointer<Void>"
        if value.kind == "enum":
            scalar = self.scalar(value)
            if not scalar:
                raise Unsupported(f"{value.native}: unsupported enum carrier")
            return scalar[1]
        if value.kind == "scalar":
            return self.scalar(value)[1]
        if value.kind == "record" or value.buffer_form in {"view", "json"}:
            return f"raw.{value.native}"
        if value.kind in {"array", "reference"}:
            return self.ffi(value.element)
        raise Unsupported(f"{value.native}: no native storage type")

    def has_registrations(self, value):
        return bool(
            value.registration
            or (value.element and self.has_registrations(value.element))
            or any(
                self.has_registrations(f.value)
                for f in value.fields
                if f.value.kind != "callback"
            )
        )

    def prepared(self, value, expression):
        """A registration descriptor added to the call's transaction."""
        roots = (
            ", registrations.roots"
            if self.wake(value) or self.queue_callbacks(value)
            else ""
        )
        return f"registrations.add(_prepare{public_name(value.native)}({expression}{roots}))"

    # Writes a record element in place rather than through a temporary copy.
    def write_inline_array(self, field, expression):
        """Writes a list into the elements that sit in the record's field.

        An Array of structs has no index setter, so each element is written to
        the arena and its fields copied into the element in place.
        """
        value = field.value
        child = value.element
        if (
            value.nullable
            or child is None
            or child.kind != "record"
            or child.registration
            or not value.length
            or value.length.isdigit()
            or any(
                f.value.extent is not None or f.value.buffer_form == "inline"
                for f in child.fields
            )
        ):
            raise Unsupported(f"{field.name}: inline array input")
        copies = " ".join(f"element.{f.name} = written.{f.name};" for f in child.fields)
        return [
            f"  if ({expression}.length > {value.extent}) {{",
            f"    throwInvalidArgument('an array of ${{{expression}.length}} items holds at most {value.extent}');",
            "  }",
            f"  result.ref.{value.length} = {expression}.length;",
            f"  for (var index = 0; index < {expression}.length; index++) {{",
            f"    final written = _write{public_name(child.native)}({expression}[index], arena).ref;",
            f"    final element = result.ref.{field.name}[index];",
            f"    {copies}",
            "  }",
        ]

    def write_element(self, value, expression, array):
        if value.kind == "record" and not value.registration:
            return (
                f"_write{public_name(value.native)}({expression}, arena"
                + (", registrations" if self.has_registrations(value) else "")
                + f", into: {array} + index);"
            )
        return f"{array}[index] = {self.native(value, expression)};"

    def native(self, value, expression, member=False):
        """The native form of `expression`. A JSON value serializes through
        `jsonEncode`, except that null in a record member, `member`, is absent
        and converts to an empty view."""
        if value.buffer_form == "json":
            converted = f"_nativeJsonValue({expression}, arena)"
            return converted if value.ctype.pointee else converted + ".ref"
        if value.kind == "buffer" and value.encoding == "json":
            if value.buffer_form != "view":
                raise Unsupported(f"{value.native}: JSON outside a view")
            return f"_nativeJsonView({expression}, arena{', member: true' if member else ''})"
        if value.buffer_form == "inline":
            raise Unsupported(
                f"{value.native}: inline text is written in place in its record"
            )
        if value.registration:
            return f"{self.prepared(value, expression)}.ref"
        if value.kind == "handle":
            if value.nullable:
                return f"({expression}?._handle.raw ?? 0)"
            return f"{expression}._handle.raw"
        if value.kind == "native_pointer":
            return f"Pointer<Void>.fromAddress({expression}.address).cast()"
        if value.kind == "reference":
            child = value.element
            suffix = (
                "ref"
                if child.kind == "record" or child.buffer_form == "view"
                else "value"
            )
            local = expression + ("!" if value.nullable and "." in expression else "")
            if child.kind == "record":
                code = (
                    f"_write{public_name(child.native)}({local}, arena"
                    + (", registrations" if self.has_registrations(child) else "")
                    + ")"
                )
                if child.registration:
                    code = self.prepared(child, local)
                return (
                    f"{expression} == null ? nullptr : {code}"
                    if value.nullable
                    else code
                )
            assignment = self.native(child, local)
            code = f"(() {{ final storage = arena<{self.ffi(child)}>(); storage.{suffix} = {assignment}; return storage; }})()"
            return (
                f"{expression} == null ? nullptr : {code}" if value.nullable else code
            )
        if value.nullable:
            bare = replace(value, nullable=False)
            if (
                value.kind == "buffer"
                and value.buffer_form != "view"
                and value.nullable
            ):
                local = expression + ("!" if "." in expression else "")
                return f"{expression} == null ? nullptr : {self.native(bare, local)}"
            if value.kind == "buffer" and value.nullable:
                local = expression + ("!" if "." in expression else "")
                return f"{expression} == null ? arena<raw.mln_buffer_view>().ref : {self.native(bare, local)}"
            if value.kind == "buffer":
                empty = "''" if value.encoding == "utf8" else "Uint8List(0)"
                return self.native(bare, f"({expression} ?? {empty})")
            raise Unsupported(
                f"{value.native}: optional value requires enclosing storage"
            )
        if value.kind == "scalar":
            _, ffi = self.scalar(value)
            if ffi == "UnsignedLong":
                return f"sizeOf<UnsignedLong>() == 4 ? _nativeInteger({expression}, 0, 4294967295) : {expression}"
            widths = {
                "Uint8": (0, 255),
                "Int8": (-128, 127),
                "Uint16": (0, 65535),
                "Int16": (-32768, 32767),
                "Uint32": (0, 4294967295),
                "UnsignedInt": (0, 4294967295),
                "Int32": (-2147483648, 2147483647),
                "Int": (-2147483648, 2147483647),
            }
            if ffi in widths:
                lo, hi = widths[ffi]
                return f"_nativeInteger({expression}, {lo}, {hi})"
            if ffi in {"Size", "UintPtr"}:
                return f"_nativeInteger({expression}, 0, sizeOf<{ffi}>() == 4 ? 4294967295 : 0x7fffffffffffffff)"
            if ffi in {"Long", "IntPtr"}:
                return f"sizeOf<{ffi}>() == 4 ? _nativeInteger({expression}, -2147483648, 2147483647) : {expression}"
            return expression
        if value.kind == "enum":
            return f"{expression}.rawValue"
        if value.kind == "record":
            return (
                f"_write{public_name(value.native)}({expression}, arena"
                + (", registrations" if self.has_registrations(value) else "")
                + ").ref"
            )
        if value.kind == "buffer":
            if value.buffer_form == "view":
                return (
                    f"nativeStringView({expression}, arena).value"
                    if value.encoding == "utf8"
                    else f"nativeBufferView({expression}, arena)"
                )
            if value.length == "nul":
                return f"nativeUtf8CString({expression}, arena).pointer.cast<Char>()"
            view = (
                f"nativeStringView({expression}, arena).value"
                if value.encoding == "utf8"
                else f"nativeBufferView({expression}, arena)"
            )
            return f"{view}.data.cast()"
        raise Unsupported(
            f"{value.native}: native materialization needs a storage rule"
        )

    def copy(self, value, expression, count=None):
        if value.registration:
            public = public_name(value.native)
            # Native never returns callbacks. A registration's own default
            # copies its other fields, and any other copy leaves it unset.
            if value.native in self.bound.returned:
                return f"_read{public}({', '.join([expression, *(identifier(f.name) for f in required_callbacks(value))])})"
            if value.nullable:
                return "null"
            if (
                self.wake(value)
                or self.rules_only(value)
                or self.queue_callbacks(value)
            ):
                return f"const {public}()"
            raise Unsupported(f"{value.native}: copied registration needs a default")
        if value.kind == "native_pointer":
            result = f"NativePointer({expression}.address)"
        elif value.kind == "scalar":
            result = expression
        elif value.kind == "enum":
            result = f"{public_name(value.native)}.fromRawValue({expression})"
        elif value.kind == "record":
            result = f"_read{public_name(value.native)}({expression})"
        elif value.buffer_form == "json":
            result = f"_decodeJsonView({expression}.data.text)"
        elif value.kind == "buffer" and value.encoding == "json":
            if value.buffer_form != "view":
                raise Unsupported(f"{value.native}: JSON outside a view")
            result = f"_decodeJsonView({expression})"
        elif value.buffer_form == "inline":
            result = f"readInlineUtf8({expression})"
        elif value.kind == "buffer":
            if value.buffer_form == "view":
                result = f"_copyBufferView({expression})"
                if value.encoding == "utf8":
                    result = f"utf8.decode({result})"
                if value.nullable:
                    result = f"{expression}.data == nullptr ? null : {result}"
            else:
                if value.length == "nul":
                    result = f"{expression}.cast<Utf8>().toDartString()"
                else:
                    result = f"Uint8List.fromList({expression}.cast<Uint8>().asTypedList({count}))"
                    if value.encoding == "utf8":
                        result = f"utf8.decode({result})"
                if value.nullable:
                    result = f"{expression} == nullptr ? null : {result}"
        elif value.kind == "array":
            item_expression = f"{expression}[index]"
            if value.stride:
                parent = expression.rsplit(".", 1)[0]
                pointer = f"({expression}.cast<Uint8>() + index * {parent}.{value.stride}).cast<{self.ffi(value.element)}>()"
                item_expression = pointer + ".ref"
                # Only a record whose union has an unknown variant keeps the
                # raw bytes that variant forwards.
                raw_record = (
                    f", rawRecord: () => {pointer}.cast<Uint8>().asTypedList({parent}.{value.stride})"
                    if self.unknown_union(value.element)
                    else ""
                )
                item = f"_read{public_name(value.element.native)}({item_expression}{raw_record})"
            else:
                item = self.copy(value.element, item_expression)
            result = f"List<{self.public(value.element)}>.unmodifiable(List.generate({count}, (index) => {item}))"
            if value.stride:
                result = f"(() {{ if ({parent}.{value.stride} < sizeOf<{self.ffi(value.element)}>()) {{ throwInvalidState('native record stride is too small'); }} return {result}; }})()"
        elif value.kind == "reference":
            suffix = (
                "ref"
                if value.element.kind == "record" or value.element.buffer_form == "view"
                else "value"
            )
            result = self.copy(value.element, f"{expression}.{suffix}")
            if value.nullable:
                result = f"{expression} == nullptr ? null : {result}"
        else:
            raise Unsupported(f"{value.native}: result capture needs a conversion")
        return result

    def to_options(self, value):
        """The method that converts a complete record to its option bag."""
        if not value.options:
            return ""
        bag = self.bound.values[value.options]
        held = {field.name for _, _, field in self.members(value)}
        arguments = ", ".join(
            f"{name}: {name}"
            for name, _, field in self.members(bag)
            if field.name in held
        )
        public = public_name(bag.native)
        return (
            "\n"
            + doc(self.bound, conversion_doc(value.native), "  ")
            + f"  {public} toOptions() => {public}({arguments});\n"
        )

    def members(self, value):
        """The public members of a record: (name, type, field)."""
        result = []
        for field in self.fields(value):
            typ = self.public(field.value)
            if field.presence and field.presence.mask and not typ.endswith("?"):
                typ += "?"
            result.append((identifier(field.name), typ, field))
        return result

    def enum_constant(self, bit):
        if bit not in self.bound.enum_numbers:
            raise Unsupported(f"{bit}: no C enum declares this constant")
        return f"raw.{bit}"

    def present(self, mask, bit):
        return f"(source.{mask} & {self.enum_constant(bit)}) != 0"

    def set_present(self, mask, bit):
        return f"result.ref.{mask} |= {self.enum_constant(bit)};"

    def field_default(self, field):
        """A member's zero value, or None when a caller must give it."""
        return None if field.required else self.default_expression(field.value)

    @staticmethod
    def copied(typ):
        """Whether a member's constructor argument is copied in an initializer,
        as a list or bytes are."""
        return typ.startswith("List<") or typ.rstrip("?") == "Uint8List"

    def const_constructor(self, value):
        """Whether a record's constructor is const, which no member's
        initializer keeps it from."""
        return not any(
            self.copied(typ) or self.built_default(typ, field)
            for _, typ, field in self.members(value)
        )

    def built_default(self, typ, field):
        """Whether a member defaults to a record whose constructor is not
        const, which a parameter can't default to, so an initializer builds
        it."""
        return (
            not field.required
            and not typ.endswith("?")
            and field.value.kind == "record"
            and self.field_default(field) is not None
            and not self.const_constructor(field.value)
        )

    def field_parameter(self, name, typ, field):
        if field.required:
            return f"required this.{name}"
        if typ.endswith("?"):
            return f"this.{name}"
        default = self.field_default(field)
        return f"this.{name} = {default}" if default else f"required this.{name}"

    def field_argument(self, name, typ, field):
        """A member's constructor parameter, and the initializer that builds
        its default, or None."""
        if self.built_default(typ, field):
            return f"{typ}? {name}", f"{name} = {name} ?? {self.field_default(field)}"
        return self.field_parameter(name, typ, field), None

    def default_expression(self, value):
        if value.nullable:
            return "null"
        if value.kind == "native_pointer":
            return "NativePointer.nullPointer"
        if value.kind == "scalar":
            return {"double": "0", "int": "0", "bool": "false"}.get(self.public(value))
        if value.kind == "buffer" and value.encoding == "utf8":
            # Empty text means absent, as an empty byte buffer does.
            return "''"
        if value.kind == "enum":
            return (
                f"{public_name(value.native)}.{self.empty_member(value)}"
                if value.enum_kind == "bitmask"
                else f"const {public_name(value.native)}.fromRawValue(0)"
                if any(number == 0 for _, number in value.enum_values)
                else None
            )
        if value.kind == "record":
            if any(f.value.kind == "union" for f in value.fields):
                return None
            for _name, typ, field in self.members(value):
                if field.required:
                    return None
                if typ.endswith("?"):
                    continue
                default = self.field_default(field)
                if default is None:
                    return None
            constant = "const " if self.const_constructor(value) else ""
            return f"{constant}{public_name(value.native)}()"
        return None

    def enum_members(self, value):
        """Each C enum constant's Dart name and number, in declaration order."""
        return [
            (name, enum_member(value, name), number)
            for name, number in value.enum_values
        ]

    def empty_member(self, value):
        """The name of a bitmask's empty value: C's zero constant, or `none`."""
        return next(
            (member for _, member, number in self.enum_members(value) if number == 0),
            "none",
        )

    def owned_argument(self, parameter):
        """Whether a callback argument is a handle that the callback owns,
        which an owner adopts."""
        return parameter.value.kind == "handle" and parameter.value.ownership == "owned"

    def borrowed_argument(self, parameter):
        """Whether a callback argument is a handle that the callback borrows,
        which an owner presents without releasing it."""
        return (
            parameter.value.kind == "handle" and parameter.value.ownership == "borrowed"
        )

    def native_signature(self, callback):
        """The Dart parameters and result of a callback's C function type."""
        declarations = Declarations(self.bound)
        typedef = self.bound.source.typedefs_by_name[callback.native]
        signature = typedef.type.pointee
        assert signature is not None and signature.result is not None
        names = [parameter.name for parameter in typedef.parameters]
        if names != [parameter.name for parameter in callback.parameters]:
            raise Unsupported(f"{callback.native}: parameters need C names")

        def crossing(ctype):
            native = declarations.native(ctype)
            dart = dart_type(native, self.bound.handles)
            return re.sub(r"\bmln_", "raw.mln_", dart)

        parameters = [
            f"{crossing(ctype)} {identifier(name)}"
            for ctype, name in zip(signature.parameters, names, strict=True)
        ]
        return parameters, crossing(signature.result)

    def render_callback(self, callback):
        """The C function pointer of one callback type, which this isolate's
        dispatch of its delivery queue calls.

        It runs the host callback that the registration named by user_data
        holds, in the zone that registered it. Native code already has its
        answer, so the pointer returns a placeholder, and a callback error
        reaches that zone instead of native code. An owner adopts an owned
        handle before the callback runs; its release after a failure, or when
        the registration's owner is gone, ends the unanswered request, which
        native then fails.
        """
        public = public_name(callback.native)
        parameters, result = self.native_signature(callback)
        placeholder = {"void": None, "bool": "false", "int": "0", "double": "0.0"}
        if result not in placeholder:
            raise Unsupported(f"{callback.native}: result needs a placeholder")
        owned = [p for p in callback.arguments if self.owned_argument(p)]
        if len(owned) > 1:
            raise Unsupported(f"{callback.native}: one owned argument at most")
        decoded = [
            "owner"
            if parameter in owned
            # A borrowed handle arrives in an owner that never releases it.
            else "{}._borrowed({}({}))".format(
                *owner_names(parameter.value.handle), identifier(parameter.name)
            )
            if self.borrowed_argument(parameter)
            else self.copy(parameter.value, identifier(parameter.name))
            for parameter in callback.arguments
        ]
        call = f"callback({', '.join(decoded)});"
        if owned:
            handle = owned[0].value.handle
            owner, native = owner_names(handle)
            cleanup = "dispose" if handle.dispose else "release"
            body = [
                f"final owner = {owner}._({native}({identifier(owned[0].name)}));",
                "if (callback == null) {",
                f"  owner.{cleanup}();",
                "  return;",
                "}",
                "try {",
                f"  {call}",
                "} catch (_) {",
                f"  owner.{cleanup}();",
                "  rethrow;",
                "}",
            ]
        else:
            body = [f"if (callback != null) {{ {call} }}"]
        context = identifier(callback.context) if callback.context else None
        if context is None:
            raise Unsupported(f"{callback.native}: a queued callback needs a context")
        lines = [
            f"final raw.{callback.native} _deliver{public} = isolateCallable(",
            f"  NativeCallable<raw.{callback.native}Function>.isolateLocal(",
            f"    ({', '.join(parameters)}) {{",
            f"      runDispatched<{public}>({context}, #{callback.native}, (callback) {{",
            *(f"        {line}" for line in body),
            "      });",
            *([f"      return {placeholder[result]};"] if placeholder[result] else []),
            "    },",
            *(
                [f"    exceptionalReturn: {placeholder[result]},"]
                if placeholder[result]
                else []
            ),
            "  ),",
            ");",
        ]
        return "\n".join(lines) + "\n"

    def registration_members(self, value, skip=()):
        """The declaration fields, constructor arguments, initializers, and
        native writes of a registration's public members other than skip."""
        fields, args, initializers, writes = [], [], [], []
        for name, typ, field in self.members(value):
            fields.append(
                doc(self.bound, f"{value.native}.{field.name}", "  ")
                + f"  final {typ} {name};"
            )
            if field.value.kind == "array":
                args.append(
                    f"required {typ} {name}"
                    if field.required
                    else f"{typ} {name} = const []"
                )
                initializers.append(f"{name} = List.unmodifiable({name})")
            else:
                argument, initializer = self.field_argument(name, typ, field)
                args.append(argument)
                if initializer:
                    initializers.append(initializer)
            if field.name in skip:
                continue
            expression = "value." + name
            if field.value.kind == "array":
                child = field.value.element
                writes += [
                    f"    result.ref.{field.name} = arena<{self.ffi(child)}>({expression}.isEmpty ? 1 : {expression}.length);",
                    f"    result.ref.{field.value.length} = {expression}.length;",
                    f"    for (var index = 0; index < {expression}.length; index++) {{ {self.write_element(child, expression + '[index]', 'result.ref.' + field.name)} }}",
                ]
            elif field.presence and field.presence.mask:
                writes.append(
                    f"    if ({expression} != null) {{ {self.set_present(field.presence.mask, field.presence.bit)} result.ref.{field.name} = {self.native(field.value, expression + '!', member=True)}; }}"
                )
            else:
                writes.append(
                    f"    result.ref.{field.name} = {self.native(field.value, expression, member=True)};"
                )
        return fields, args, initializers, writes

    def registration_class(self, value, fields, args, initializers):
        public = public_name(value.native)
        constructor = (
            f"  {public}({{{', '.join(args)}}}) : {', '.join(initializers)};"
            if initializers
            else f"  const {public}({{{', '.join(args)}}});"
        )
        return f"final class {public} {{\n{constructor}\n" + "\n".join(fields) + "\n}"

    def registration_initializer(self, value):
        return (
            f"    result.ref.size = sizeOf<raw.{value.native}>();\n"
            if any(f.role == "size" for f in value.fields)
            else ""
        )

    def render_queue_registration(self, value, fields=None, name=None):
        """A registration whose callbacks run when this isolate dispatches its
        delivery queue.

        Dart names the isolate's queue, sets each callback to the pointer of
        its type, and passes a token as user_data. Native code answers each
        call and queues it, and the queue's release_user_data retires the
        token. An unset optional callback stays unset. The primary callback's
        absence leaves the whole registration unset for native validation.
        The registering owner roots the registration until native code retires
        it, and a registration that native code rejects retires at once.
        """
        public = public_name(value.native)
        registration = value.registration
        assert registration is not None and registration.queue
        fields = fields if fields is not None else self.queue_callbacks(value)
        names = {field.name for field in fields}
        types = [field.value.native for field in fields]
        if len(set(types)) != len(types):
            raise Unsupported(f"{value.native}: one field per callback type")
        members, args, initializers, writes = self.registration_members(
            value, skip=names
        )

        def member(name, nullable):
            return f"value.{name}{'!' if nullable else ''}"

        callbacks, pointers = [], []
        for index, field in enumerate(fields):
            callback = self.bound.callbacks[field.value.native]
            field_name = identifier(field.name)
            optional = field.value.nullable and index > 0
            present = f"if (value.{field_name} != null) " if optional else ""
            callbacks.append(
                f"{present}#{callback.native}: {member(field_name, field.value.nullable)},"
            )
            pointer = (
                f"result.ref.{field.name} = _deliver{public_name(callback.native)};"
            )
            pointers.append(
                f"    {present}{{ {pointer} }}\n" if optional else f"    {pointer}\n"
            )
        disabled = (
            "    if ("
            + f"{member(identifier(fields[0].name), False)} == null"
            + ") { return _NativeRegistration(result, () {}, arena.releaseAll); }\n"
            if fields[0].value.nullable
            else ""
        )
        conversion = (
            f"_NativeRegistration<raw.{value.native}> {name or '_prepare' + public}({public} value, _CallbackRoots roots) {{\n  final arena = Arena();\n  DeliveryRegistration? registration;\n  try {{\n    final result = arena<raw.{value.native}>();\n"
            + self.registration_initializer(value)
            + "".join(line + "\n" for line in writes)
            + disabled
            + "    final registered = registration = roots.registerQueued({"
            + " ".join(callbacks)
            + "});\n"
            + "".join(pointers)
            + f"    result.ref.{registration.queue} = isolateDeliveryQueue.handle;\n"
            + f"    result.ref.{registration.user_data} = registered.userData;\n"
            + f"    result.ref.{registration.release} = dispatchedRelease;\n"
            + "    return _NativeRegistration(result, registered.reject, arena.releaseAll);\n"
            + "  } catch (_) {\n    registration?.reject();\n    arena.releaseAll();\n    rethrow;\n  }\n}\n"
        )
        # A copy holds no callbacks, so the reader takes the required ones.
        required = [
            (identifier(f.name), self.public(f.value))
            for f in required_callbacks(value)
        ]
        reader = (
            f"{public} _read{public}(raw.{value.native} source"
            + "".join(f", {typ} {name}" for name, typ in required)
            + f") => {public}("
            + ", ".join(
                [f"{name}: {name}" for name, _ in required]
                + [
                    f"{name}: {self.copy(field.value, 'source.' + field.name)}"
                    for name, _, field in self.members(value)
                    if field.name not in names
                ]
            )
            + ");\n"
            if value.native in self.bound.returned
            else ""
        )
        return (
            self.registration_class(value, members, args, initializers),
            conversion + reader,
        )

    def native_parameters(self, value):
        """The parameters of a native registration, each named for its C field:
        one function pointer per callback field, then the context and its
        release, which default to null."""
        registration = value.registration
        if any(f.name not in registration.callbacks for f in self.fields(value)):
            raise Unsupported(
                f"{value.native}: a native registration with other members needs a rule"
            )
        callbacks = [identifier(name) for name in registration.callbacks]
        context = [identifier(registration.user_data), identifier(registration.release)]
        return callbacks, context

    def native_constructor(self, value, initializers=""):
        """The constructor of a native registration, which records its pointers
        for the first call that carries it."""
        callbacks, (user_data, release) = self.native_parameters(value)
        parameters = ", ".join(
            [f"required NativePointer {name}" for name in callbacks]
            + [
                f"NativePointer {name} = NativePointer.nullPointer"
                for name in (user_data, release)
            ]
        )
        pointers = ", ".join(f"[{name}]" for name in [*callbacks, user_data])
        comment = "\n".join(
            textwrap.wrap(
                f"Creates a native registration from {pointers}, and [{release}], "
                "which native code in the host supplies. The binding copies them "
                "unchanged.",
                width=76,
                initial_indent="  /// ",
                subsequent_indent="  /// ",
            )
            + ["  ///"]
            + textwrap.wrap(
                "The first call that carries the registration consumes it, and a "
                "later call throws an invalid-state error. Native code releases the "
                f"context of a call that it accepts, and the binding calls [{release}] "
                "for a call that native code does not accept.",
                width=76,
                initial_indent="  /// ",
                subsequent_indent="  /// ",
            )
        )
        return (
            f"{comment}\n"
            f"  {public_name(value.native)}.native({{{parameters}}}){initializers} {{\n"
            f"    nativeRegistrations[this] = NativeRegistration([{', '.join(callbacks)}], {user_data}, {release});\n"
            "  }"
        )

    def render_native_registration(self, value):
        """Copy a native registration into its descriptor, unchanged. A wake
        without one runs when this isolate dispatches its queue."""
        public = public_name(value.native)
        registration = value.registration
        if self.wake(value):
            head = [
                f"_NativeRegistration<raw.{value.native}> _prepare{public}({public} value, _CallbackRoots roots) {{",
                "  final native = _takeNativeRegistration(value);",
                f"  if (native == null) return _prepareQueued{public}(value, roots);",
            ]
        else:
            head = [
                f"_NativeRegistration<raw.{value.native}> _prepare{public}({public} value) {{",
                "  final native = _takeNativeRegistration(value)!;",
            ]
        initialize = self.registration_initializer(value).strip()
        return "\n".join(
            [
                *head,
                "  final arena = Arena();",
                f"  final result = arena<raw.{value.native}>();",
                *([f"  {initialize}"] if initialize else []),
                *(
                    f"  result.ref.{name} = Pointer.fromAddress(native.callbacks[{index}].address);"
                    for index, name in enumerate(registration.callbacks)
                ),
                f"  result.ref.{registration.user_data} = Pointer.fromAddress(native.userData.address);",
                f"  result.ref.{registration.release} = Pointer.fromAddress(native.releaseUserData.address);",
                "  return _NativeRegistration(result, native.release, arena.releaseAll);",
                "}",
                "",
            ]
        )

    def render_wake(self, value):
        """A wake: a closure that runs when this isolate dispatches its queue,
        or a native registration."""
        members, args, initializers, _writes = self.registration_members(
            value, skip=set(value.registration.callbacks)
        )
        declaration, constructor, rest = self.registration_class(
            value, members, args, initializers
        ).split("\n", 2)
        callback = identifier(value.registration.callbacks[0])
        native = self.native_constructor(value, f" : {callback} = null")
        _, queued = self.render_queue_registration(
            value,
            async_hosts.callback_fields(value),
            f"_prepareQueued{public_name(value.native)}",
        )
        return (
            f"{declaration}\n{constructor}\n{native}\n{rest}",
            self.render_native_registration(value) + queued,
        )

    def render_native_only(self, value):
        """A registration whose synchronous callbacks only native code in the
        host can supply."""
        declaration = (
            f"final class {public_name(value.native)} {{\n"
            + self.native_constructor(value)
            + "\n}"
        )
        return declaration, self.render_native_registration(value)

    def render_rules_registration(self, value):
        """A registration whose callbacks Dart leaves unset, so the native
        rules that it carries answer each call. Native code copies the rules,
        so the registration holds nothing after the call."""
        public = public_name(value.native)
        fields, args, initializers, writes = self.registration_members(value)
        conversion = (
            f"_NativeRegistration<raw.{value.native}> _prepare{public}({public} value) {{\n  final arena = Arena();\n  try {{\n    final result = arena<raw.{value.native}>();\n"
            + self.registration_initializer(value)
            + "".join(line + "\n" for line in writes)
            + "    return _NativeRegistration(result, () {}, arena.releaseAll);\n  } catch (_) {\n    arena.releaseAll();\n    rethrow;\n  }\n}\n"
        )
        reader = (
            f"{public} _read{public}(raw.{value.native} source) => {public}();\n"
            if value.native in self.bound.returned
            else ""
        )
        return (
            self.registration_class(value, fields, args, initializers),
            conversion + reader,
        )

    def unknown_union(self, record):
        """Whether [record]'s union has an unknown variant, as only one that native returns does."""
        return any(
            f.value.kind == "union" and f.value.native in self.bound.returned
            for f in record.fields
        )

    def unknown_variant(self, value, union, base):
        """The unknown variant of [value]'s union: its class, its write case, and its read case."""
        unknown = base + "Unknown"
        capture = f"withNativeArena((arena) {{ final copy = arena<raw.{value.native}>()..ref = source; return Uint8List.fromList(copy.cast<Uint8>().asTypedList(sizeOf<raw.{value.native}>())); }})"
        return (
            f"final class {unknown} extends {base} {{\n  {unknown}(this.tag, Uint8List rawRecord) : rawRecord = Uint8List.fromList(rawRecord).asUnmodifiableView(), super._();\n  final int tag;\n  final Uint8List rawRecord;\n}}",
            f"    case {unknown}(): throwInvalidArgument('unknown native union variant cannot be submitted');",
            f"final tag => {unknown}(tag, rawRecord?.call() ?? {capture}),",
        )

    def render_union(self, value, union):
        public = union_name(value, union)
        declarations = [f"sealed class {public} {{", f"  const {public}._();"]
        children, writes, reads = [], [], []
        for arm in union.value.fields:
            name = identifier(arm.name)
            variant = variant_name(value, union, arm)
            typ = self.public(arm.value)
            declarations.append(
                doc(self.bound, f"{union.value.native}.{arm.name}", "  ")
                + f"  const factory {public}.{name}({typ} value) = {variant};"
            )
            children.append(
                f"final class {variant} extends {public} {{\n  const {variant}(this.value) : super._();\n  final {typ} value;\n  @override bool operator ==(Object other) => other is {variant} && _valueEquals(other.value, value);\n  @override int get hashCode => _valueHash(value);\n}}"
            )
            tag = str(self.bound.enum_number(arm.presence.variant))
            writes.append(
                f"    case {variant}():\n      result.ref.{union.presence.tag} = {tag};\n      result.ref.{union.name}.{arm.name} = {self.native(arm.value, 'value.value')};"
            )
            reads.append(
                f"    {tag} => {public}.{name}({self.copy(arm.value, 'source.' + union.name + '.' + arm.name)}),"
            )
        for empty, _, number in empty_variant_names(union.value):
            name = identifier(empty)
            variant = union_name(value, union) + pascal(empty)
            declarations.append(f"  const factory {public}.{name}() = {variant};")
            children.append(
                f"final class {variant} extends {public} {{\n  const {variant}() : super._();\n  @override bool operator ==(Object other) => other is {variant};\n  @override int get hashCode => ({variant}).hashCode;\n}}"
            )
            tag = str(number)
            writes.append(
                f"    case {variant}():\n      result.ref.{union.presence.tag} = {tag};"
            )
            reads.append(f"    {tag} => const {public}.{name}(),")
        declarations.append("}")
        declarations.extend(children)
        unknown = self.unknown_union(value)
        fallback = "    _ => throwInvalidState('native union contains an unsupported variant'),"
        if unknown:
            child, write, read = self.unknown_variant(value, union, public)
            declarations.append(child)
            writes.append(write)
            fallback = "    " + read
        initialize = (
            f"  result.ref.size = sizeOf<raw.{value.native}>();"
            if any(f.role == "size" for f in value.fields)
            else ""
        )
        registrations_param = (
            ", _NativeRegistrations registrations"
            if self.has_registrations(value)
            else ""
        )
        conversion = (
            f"Pointer<raw.{value.native}> _write{public}({public} value, Allocator arena{registrations_param}, {{Pointer<raw.{value.native}>? into}}) {{\n  final result = into ?? arena<raw.{value.native}>();\n{initialize}\n  switch(value) {{\n"
            + "\n".join(writes)
            + f"\n  }}\n  return result;\n}}\n{public} _read{public}(raw.{value.native} source{', {Uint8List Function()? rawRecord}' if unknown else ''}) => switch(source.{union.presence.tag}) {{\n"
            + "\n".join(reads)
            + f"\n{fallback}\n}};\n"
        )
        return "\n".join(declarations), conversion

    def render_mixed_union(self, value, union):
        public = public_name(value.native)
        payload = union_name(value, union)
        members = [f for f in self.fields(value) if f.name != union.name]
        arguments, fields, writes, reads = [], [], [], []
        for field in members:
            name, typ = identifier(field.name), self.public(field.value)
            presence = field.presence
            masked = bool(presence and presence.mask)
            if masked and not typ.endswith("?"):
                # A masked member is absent until a host sets it.
                typ += "?"
            arguments.append(self.field_parameter(name, typ, field))
            fields.append(
                doc(self.bound, f"{value.native}.{field.name}", "  ")
                + f"  final {typ} {name};"
            )
            copy = self.copy(field.value, "source." + field.name)
            if masked:
                writes.append(
                    f"  if (value.{name} != null) {{ {self.set_present(presence.mask, presence.bit)} "
                    f"result.ref.{field.name} = {self.native(field.value, 'value.' + name + '!', member=True)}; }}"
                )
                copy = f"{self.present(presence.mask, presence.bit)} ? {copy} : null"
            else:
                writes.append(
                    f"  result.ref.{field.name} = {self.native(field.value, 'value.' + name, member=True)};"
                )
            reads.append(f"    {name}: {copy},")
        arguments.append(f"required this.{identifier(union.name)}")
        fields.append(f"  final {payload} {identifier(union.name)};")
        declarations = [
            f"final class {public} {{\n  const {public}({{{', '.join(arguments)}}});\n"
            + "\n".join(fields)
            + "\n}",
            f"sealed class {payload} {{ const {payload}._(); }}",
        ]
        cases, read_cases = [], []
        for arm in union.value.fields:
            variant = variant_name(value, union, arm)
            typ = self.public(arm.value)
            declarations.append(
                doc(self.bound, f"{union.value.native}.{arm.name}")
                + f"final class {variant} extends {payload} {{\n  const {variant}(this.value) : super._();\n  final {typ} value;\n}}"
            )
            tag = self.bound.enum_number(arm.presence.variant)
            cases.append(
                f"    case {variant}(:final value):\n      result.ref.{union.presence.tag} = {tag};\n      result.ref.{union.name}.{arm.name} = {self.native(arm.value, 'value')};"
            )
            read_cases.append(
                f"      {tag} => {variant}({self.copy(arm.value, 'source.' + union.name + '.' + arm.name)}),"
            )
        for empty, _, number in empty_variant_names(union.value):
            tag = number
            variant = payload + pascal(empty)
            declarations.append(
                f"final class {variant} extends {payload} {{ const {variant}() : super._(); }}"
            )
            cases.append(
                f"    case {variant}():\n      result.ref.{union.presence.tag} = {tag};"
            )
            read_cases.append(f"      {tag} => const {variant}(),")
        unknown = self.unknown_union(value)
        if unknown:
            child, write, read = self.unknown_variant(value, union, payload)
            declarations.append(child)
            cases.append(write)
            read_cases.append("      " + read)
        else:
            read_cases.append(
                "      _ => throwInvalidState('native union contains an unsupported variant'),"
            )
        reads.append(
            f"    {identifier(union.name)}: switch(source.{union.presence.tag}) {{\n"
            + "\n".join(read_cases)
            + "\n    },"
        )
        initialize = (
            f"  result.ref.size = sizeOf<raw.{value.native}>();"
            if any(f.role == "size" for f in value.fields)
            else ""
        )
        registrations_param = (
            ", _NativeRegistrations registrations"
            if self.has_registrations(value)
            else ""
        )
        conversion = (
            f"Pointer<raw.{value.native}> _write{public}({public} value, Allocator arena{registrations_param}, {{Pointer<raw.{value.native}>? into}}) {{\n  final result = into ?? arena<raw.{value.native}>();\n{initialize}\n"
            + "\n".join(writes)
            + f"\n  switch(value.{identifier(union.name)}) {{\n"
            + "\n".join(cases)
            + f"\n  }}\n  return result;\n}}\n{public} _read{public}(raw.{value.native} source{', {Uint8List Function()? rawRecord}' if unknown else ''}) => {public}(\n"
            + "\n".join(reads)
            + "\n);\n"
        )
        return "\n".join(declarations), conversion

    def render(self):
        declarations, conversions = [], []
        documented = []
        for value in list(self.used.values()):
            documented.append((len(declarations), value.native))
            if value.kind == "enum":
                public = public_name(value.native)
                enum_members = self.enum_members(value)
                members = "\n".join(
                    f"{doc(self.bound, name, '  ')}  static const {member} = {public}.fromRawValue({number});"
                    for name, member, number in enum_members
                )
                bitmask = value.enum_kind == "bitmask"
                base = f"_Flags<{public}>" if bitmask else "_Enum"
                declares_empty = any(number == 0 for _, _, number in enum_members)
                if bitmask:
                    if not declares_empty:
                        members += f"\n\n  /// No flags.\n  static const none = {public}.fromRawValue(0);"
                    names = {} if declares_empty else {0: "none"}
                    for _, member, number in enum_members:
                        names.setdefault(number, member)
                    entries = ", ".join(
                        f"{number}: '{member}'" for number, member in names.items()
                    )
                    operators = (
                        f"  @override {public} _of(int rawValue) => {public}.fromRawValue(rawValue);\n"
                        f"  @override String toString() => _describe('{public}', const {{{entries}}});\n"
                    )
                else:
                    cases = "\n".join(
                        f"{number} => '{public}.{member}',"
                        for number, member in {
                            number: member for _, member, number in enum_members
                        }.items()
                    )
                    operators = f"  @override String toString() => switch (rawValue) {{ {cases} _ => '{public}($rawValue)', }};\n"
                declarations.append(
                    f"final class {public} extends {base} {{\n  const {public}.fromRawValue(super.rawValue);\n{members}\n{operators}}}\n"
                )
                continue
            public = public_name(value.native)
            if value.kind == "callback":
                callback = self.bound.callbacks[value.native]
                parameters = ", ".join(
                    f"{self.public(p.value)} {identifier(p.name)}"
                    for p in callback.arguments
                )
                declarations.append(f"typedef {public} = void Function({parameters});")
                conversions.append(self.render_callback(callback))
                continue
            if value.registration and self.wake(value):
                declaration, conversion = self.render_wake(value)
                declarations.append(declaration)
                conversions.append(conversion)
                continue
            if value.registration and self.native_only(value):
                declaration, conversion = self.render_native_only(value)
                declarations.append(declaration)
                conversions.append(conversion)
                continue
            if value.registration and self.queue_callbacks(value):
                declaration, conversion = self.render_queue_registration(value)
                if declaration:
                    declarations.append(declaration)
                conversions.append(conversion)
                continue
            if value.registration:
                declaration, conversion = self.render_rules_registration(value)
                declarations.append(declaration)
                conversions.append(conversion)
                continue
            if value.native in self.bound.slices:
                field = self.bound.slices[value.native]
                capture = self.copy(
                    field.value, f"source.{field.name}", f"source.{field.value.length}"
                )
                conversions.append(
                    f"{self.public(value)} _read{public}(raw.{value.native} source) => {capture};\n"
                )
                continue
            union = next((f for f in value.fields if f.value.kind == "union"), None)
            if union:
                declaration, conversion = (
                    self.render_union(value, value.union_member)
                    if value.union_member
                    else self.render_mixed_union(value, union)
                )
                declarations.append(declaration)
                if value.native not in self.bound.inputs:
                    conversion = conversion[
                        conversion.index(f"{public} _read{public}(") :
                    ]
                conversions.append(conversion)
                continue
            members = self.members(value)
            flags = []
            for flag in value.mask_flags:
                flags.append((identifier(flag.member), flag))
            fields = "\n".join(
                doc(self.bound, f"{value.native}.{field.name}", "  ")
                + f"  final {typ} {name};"
                for name, typ, field in members
            )
            fields += "\n" + "\n".join(
                f"{doc(self.bound, flag.name, '  ')}  final bool {name};"
                for name, flag in flags
            )
            args, initializers = [], []
            for name, typ, field in members:
                if not self.copied(typ):
                    argument, initializer = self.field_argument(name, typ, field)
                    args.append(argument)
                    if initializer:
                        initializers.append(initializer)
                    continue
                # A copied member converts in an initializer. Its zero value is
                # empty, and a Uint8List has no const empty value, so null
                # stands for it.
                source = name
                if field.required:
                    args.append(f"required {typ} {name}")
                elif typ.endswith("?") or typ.startswith("List<"):
                    args.append(
                        f"{typ} {name}" + ("" if typ.endswith("?") else " = const []")
                    )
                else:
                    args.append(f"Uint8List? {name}")
                    source = f"{name} ?? const <int>[]"
                expression = (
                    f"Uint8List.fromList({source}).asUnmodifiableView()"
                    if typ.rstrip("?") == "Uint8List"
                    else f"List.unmodifiable({source})"
                )
                if typ.endswith("?"):
                    expression = f"{name} == null ? null : {expression}"
                initializers.append(f"{name} = {expression}")
            args += [f"this.{name} = false" for name, _ in flags]
            signature = ", ".join(args)
            signature = "{" + signature + "}"
            names = [name for name, _, _ in members] + [name for name, _ in flags]
            compared = ", ".join(names)
            described = ", ".join(f"'{name}'" for name in names)
            copy = ""
            if value.native in self.bound.inputs:
                # A JSON member takes null as a value meaning absent, so its
                # parameter defaults to a sentinel instead of null.
                json = {name for name, typ, _ in members if typ == "Object?"}
                parameters = ", ".join(
                    f"Object? {name} = _unchanged"
                    if name in json
                    else f"{typ.removesuffix('?')}? {name}"
                    for name, typ, _ in members
                ) + "".join(f", bool? {name}" for name, _ in flags)
                copy = (
                    f"\n  /// A copy of this value with the given members replaced.\n"
                    f"  {public} copyWith({{{parameters}}}) => {public}("
                    + ", ".join(
                        f"{name}: identical({name}, _unchanged) ? this.{name} : {name}"
                        if name in json
                        else f"{name}: {name} ?? this.{name}"
                        for name in names
                    )
                    + ");\n"
                )
            declarations.append(
                f"final class {public} extends _Value {{\n  {'const ' if not initializers else ''}{public}({signature}){' : ' + ', '.join(initializers) if initializers else ''};\n{fields}\n{copy}{self.to_options(value)}\n  @override List<Object?> get _members => [{compared}];\n"
                f"  @override String toString() => _describe('{public}', const [{described}]);\n}}\n"
            )
            write = [
                f"Pointer<raw.{value.native}> _write{public}({public} value, Allocator arena"
                + (
                    ", _NativeRegistrations registrations"
                    if self.has_registrations(value)
                    else ""
                )
                + f", {{Pointer<raw.{value.native}>? into}}) {{",
                f"  final result = into ?? arena<raw.{value.native}>();",
            ]
            if any(f.role == "size" for f in value.fields):
                write.append(f"  result.ref.size = sizeOf<raw.{value.native}>();")
            read = []
            # A handle member is an input that native never returns, and a
            # binding has no owner to read one back into.
            reads = value.native in self.bound.returned or not any(
                field.value.kind == "handle" for _, _, field in members
            )
            for name, flag in flags:
                write.append(
                    f"  if (value.{name}) {{ {self.set_present(flag.mask, flag.name)} }}"
                )
                read.append(f"    {name}: {self.present(flag.mask, flag.name)},")
            for name, typ, field in members:
                presence = field.presence
                optional = presence and presence.mask
                expression = f"value.{name}" + ("!" if optional else "")
                if optional:
                    write += [
                        f"  if (value.{name} != null) {{",
                        "    " + self.set_present(presence.mask, presence.bit),
                    ]
                native_field = f"result.ref.{field.name}"
                capture = None
                if field.value.buffer_form == "inline":
                    write.append(
                        f"  writeInlineUtf8({expression}, {native_field}, {field.value.extent});"
                    )
                elif (
                    field.value.kind == "buffer"
                    and field.value.buffer_form != "view"
                    and field.value.length not in {None, "nul", "1"}
                ):
                    view = (
                        f"nativeStringView({expression}, arena).value"
                        if field.value.encoding == "utf8"
                        else f"nativeBufferView({expression}, arena)"
                    )
                    write += [
                        f"  final bytes{name} = {view};",
                        f"  {native_field} = bytes{name}.data.cast();",
                        f"  result.ref.{field.value.length} = bytes{name}.size;",
                    ]
                elif field.value.kind == "array" and field.value.extent is not None:
                    write += self.write_inline_array(field, expression)
                elif field.value.kind == "array":
                    child = field.value.element
                    items = expression + "!" if field.value.nullable else expression
                    lines = [
                        f"  {native_field} = arena<{self.ffi(child)}>({items}.isEmpty ? 1 : {items}.length);",
                        f"  result.ref.{field.value.length} = {items}.length;",
                        f"  for (var index = 0; index < {items}.length; index++) {{ {self.write_element(child, items + '[index]', native_field)} }}",
                    ]
                    if field.value.nullable:
                        lines = [
                            f"  if ({expression} != null) {{",
                            *lines,
                            "  }",
                        ]
                    write += lines
                elif field.value.registration and field.value.nullable:
                    # An absent registration keeps the record's initial value.
                    write.append(
                        f"  if ({expression} != null) {{ {native_field} = {self.native(field.value, expression + '!')}; }}"
                    )
                else:
                    write.append(
                        f"  {native_field} = {self.native(field.value, expression, member=True)};"
                    )
                if capture is None and reads:
                    capture = self.copy(
                        field.value,
                        "source." + field.name,
                        "source." + str(field.value.length),
                    )
                    if field.value.kind == "array" and field.value.nullable:
                        capture = f"source.{field.name} == nullptr ? null : {capture}"
                if optional:
                    write.append("  }")
                    capture = f"{self.present(presence.mask, presence.bit)} ? {capture} : null"
                read.append(f"    {name}: {capture},")
            write += ["  return result;", "}"]
            conversions.append(
                ("\n".join(write) if value.native in self.bound.inputs else "")
                + (
                    f"\n{public} _read{public}(raw.{value.native} source) => {public}(\n"
                    + "\n".join(read)
                    + "\n);\n"
                    if reads
                    else "\n"
                )
            )
        ends = [start for start, _ in documented[1:]] + [len(declarations)]
        for (start, native), end in zip(documented, ends):
            if start < end:
                declarations[start] = doc(self.bound, native) + declarations[start]
        return "\n".join(declarations), "\n".join(conversions)
