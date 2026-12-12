"""Generate allocator-free Zig values from resolved scalar and record plans."""

from ..model import Unsupported
from ..semantic import (
    ValuePlan,
    conversion_doc,
    empty_variant_names,
    enum_member_prefix,
    required_callbacks,
)
from .zig import SCALARS, doc, documented, identifier, pascal, type_name


def field_default(values, field) -> str | None:
    """A field's initializer, or None when a literal must set it: a required
    field, or one whose type has no zero value."""
    value = field.value
    if field.required:
        return None
    if value.kind == "handle" and value.nullable:
        return "null"
    if value.kind == "enum":
        if value.enum_kind == "bitmask":
            return ".{}"
        zero = next((key for key, number in value.enum_values if number == 0), None)
        return "." + identifier(enum_member(value, zero)) if zero else "@enumFromInt(0)"
    if value.kind == "union" or value.union_member:
        # A zeroed union holds its empty variant with tag 0, if it has one.
        union = value.union_member.value if value.union_member else value
        zero = next(
            (name for name, _, number in empty_variant_names(union) if number == 0),
            None,
        )
        if zero is not None:
            return "." + identifier(zero)
        # Otherwise only a union that keeps unknown tags has a value to start
        # from.
        return ".{ .unknown = 0 }" if value.native in values.bound.returned else None
    public = values.public(value)
    if public.startswith("?"):
        return "null"
    if public.startswith("[]"):
        return "&.{}"
    if value.kind != "record":
        if public == "bool":
            return "false"
        if public in SCALARS.values():
            return "0"
        return f"std.mem.zeroes({public})"
    # `.{}` builds a record only when each of its public members has a default
    # too, which a required member or callback lacks.
    if required_callbacks(value):
        return None
    members = (
        member
        for member in value.fields
        if member.public
        and not (member.presence and member.presence.mask)
        and (member.required or member.value.kind in {"record", "union"})
    )
    if any(field_default(values, member) is None for member in members):
        return None
    return ".{}"


def enum_member(value, key) -> str:
    """The Zig name of an enum constant: a flag set's field or constant, or an
    enum's member, which aliased constants share."""
    prefix = enum_member_prefix((known for known, _ in value.enum_values), value.native)
    if value.enum_kind != "bitmask":
        number = dict(value.enum_values)[key]
        key = next(
            known for known, first in first_names(value.enum_values) if first == number
        )
    return key.removeprefix(prefix).lower()


def first_names(enum_values):
    """Each distinct value under its first name, in header order."""
    seen = set()
    for key, number in enum_values:
        if number not in seen:
            seen.add(number)
            yield key, number


def flag_literal(single, number) -> str:
    """A flag set's literal naming the single bits that `number` sets."""
    members = [f".{local} = true" for local, bit, _ in single if number & bit]
    unknown = number & ~sum(bit for _, bit, _ in single)
    if unknown:
        members.append(f".unknown_bits = {unknown}")
    return ".{ " + ", ".join(members) + " }" if members else ".{}"


class Values:
    def __init__(self, bound):
        self.bound = bound
        self.used = {}
        self.results = {}
        # The methods of each response type, by native name.
        self.methods = {}

    def native_type(self, value):
        return (
            self.public(value)
            if value.kind in {"scalar", "native_pointer"}
            else "c." + value.native
        )

    def public(self, value):
        from .zig_dynamic_values import public

        specialized = public(self, value)
        if specialized:
            return specialized
        if value.kind == "handle":
            return type_name(value.native)
        if value.kind == "native_pointer":
            return (
                "c." + value.native
                if value.ctype.kind == "typedef"
                and value.native in self.bound.source.typedefs_by_name
                else "?*"
                + (
                    "const "
                    if value.ctype.pointee and value.ctype.pointee.const
                    else ""
                )
                + "anyopaque"
            )
        if value.kind == "scalar":
            canonical = value.scalar_carrier or value.ctype.canonical
            public = SCALARS.get(
                canonical,
                SCALARS.get(
                    canonical,
                    {
                        "unsigned char": "u8",
                        "long": "i64",
                        "long long": "i64",
                        "unsigned long": "u64",
                        "unsigned long long": "u64",
                        "int": "i32",
                        "unsigned int": "u32",
                    }.get(canonical),
                ),
            )
            if public:
                return public
        if value.kind == "union" and value.native.startswith("@"):
            parent, field = next(
                (parent, field)
                for parent in self.bound.values.values()
                for field in parent.fields
                if field.value.native == value.native
            )
            return pascal(parent.native.removeprefix("mln_")) + pascal(field.name)
        if value.kind in {"record", "enum", "union"}:
            return type_name(value.native)
        raise Unsupported(f"Zig: {value.native}: {value.kind} needs a value conversion")

    def add(self, value):
        self.public(value)
        if array := self.bound.slices.get(value.native):
            # A slice record presents only its array.
            return self.add(array.value)
        if value.registration:
            from .zig_callbacks import add

            return add(self, value)
        if value.response:
            self.used[value.native] = value
            return
        if value.kind == "enum":
            self.used[value.native] = value
            return
        if value.kind in {"array", "reference"}:
            self.add(value.element)
        if value.kind == "union":
            self.add_variants(value)
            self.used[value.native] = value
            return
        if value.kind != "record":
            return
        if member := value.union_member:
            # A record that holds only a union presents the union in its place.
            self.add_variants(member.value)
            self.used[value.native] = value
            return
        for field in value.fields:
            if not field.public:
                continue
            if field.presence and field.presence.variant:
                raise Unsupported(f"Zig: {value.native}: variant requires tag decoding")
            self.add(field.value)
        self.used[value.native] = value
        if value.options:
            # The record converts to its option bag.
            self.add(self.bound.values[value.options])

    def add_variants(self, union):
        if not union.tag or any(
            not f.presence or not f.presence.variant for f in union.fields
        ):
            raise Unsupported(f"Zig: {union.native}: union requires tagged variants")
        for field in union.fields:
            self.add(field.value)

    def capture(self, value, source):
        return (
            source
            if value.kind in {"scalar", "native_pointer"}
            else f"{self.public(value)}.fromNative({source})"
        )

    def materialize(self, value, source):
        if value.kind == "handle":
            # A record lends the caller's handle for the call.
            if value.nullable:
                return f"if ({source}) |handle| handle.raw else 0"
            return f"{source}.raw"
        return (
            source
            if value.kind in {"scalar", "native_pointer"}
            else f"{source}.toNative()"
        )

    def field_type(self, field) -> str:
        """A member's type, optional when a mask or a null handle can leave it
        out."""
        optional = (field.presence and field.presence.mask) or (
            field.value.kind == "handle" and field.value.nullable
        )
        return ("?" if optional else "") + self.public(field.value)

    def result(self, name, fields, summary):
        """Names the struct that a call with several results returns."""
        members = "".join(f"    {label}: {typ},\n" for label, typ in fields)
        self.results[name] = (
            f"/// {summary}\npub const {name} = struct {{\n{members}}};\n"
        )
        return name

    def render(self):
        return "\n".join(
            [
                *(
                    documented(
                        self.bound,
                        value.native,
                        self.record(value),
                        f"pub const {self.public(value)} = ",
                    )
                    for _, value in sorted(self.used.items())
                ),
                *(code for _, code in sorted(self.results.items())),
            ]
        )

    def variants(self, union, owner):
        """The fields of the union(enum) of `union`'s variants, which keeps
        tags this binding predates as `unknown` only when native returns
        `owner`: the union, or the record that holds only it."""
        fields = "".join(
            doc(self.bound, f"{union.native}.{field.name}", "    ")
            + f"    {identifier(field.name)}: {self.public(field.value)},\n"
            for field in union.fields
        )
        for empty, constant, _ in empty_variant_names(union):
            fields += doc(self.bound, constant, "    ") + f"    {identifier(empty)},\n"
        if owner.native in self.bound.returned:
            fields += "    unknown: u32,\n"
        return fields

    def record(self, value: ValuePlan):
        from .zig_dynamic_values import declaration, dynamic

        if value.response:
            methods = "\n".join(self.methods.get(value.native, []))
            return f"pub const {self.public(value)} = struct {{ native: *c.{value.native},\n{methods}\n}};\n"
        if value.kind == "union":
            return f"pub const {self.public(value)} = union(enum) {{\n{self.variants(value, value)}}};\n"
        if value.union_member:
            from .zig_dynamic_values import union_declaration

            return union_declaration(self, value)
        if dynamic(value):
            return declaration(self, value)
        public = self.public(value)
        if value.kind == "enum":
            return self.enumeration(value)
        fields, copies, writes = [], [], []
        for field in value.fields:
            if field.role == "presence_mask":
                writes.append(f"        raw.{field.name} = 0;")
        for flag in value.mask_flags:
            local = identifier(flag.member)
            fields.append(
                f"{doc(self.bound, flag.name, '    ')}    {local}: bool = false,"
            )
            copies.append(
                f"            .{local} = raw.{flag.mask} & c.{flag.name} != 0,"
            )
            writes.append(
                f"        if (self.{local}) raw.{flag.mask} |= c.{flag.name};"
            )
        for field in value.fields:
            local = identifier(field.name)
            if field.role == "size":
                writes.append(f"        raw.{local} = @sizeOf(c.{value.native});")
                continue
            if not field.public:
                continue
            optional = field.presence and field.presence.mask
            initial = "null" if optional else field_default(self, field)
            fields.append(
                doc(self.bound, f"{value.native}.{field.name}", "    ")
                + f"    {local}: {self.field_type(field)}"
                + (f" = {initial}" if initial is not None else "")
                + ","
            )
            copy = self.capture(field.value, f"raw.{local}")
            if field.presence and field.presence.mask:
                assert field.presence.bit is not None
                mask, bit = identifier(field.presence.mask), field.presence.bit
                present = f"raw.{mask} & c.{bit} != 0"
                copies.append(
                    f"            .{local} = if ({present}) {copy} else null,"
                )
                writes.append(
                    f"        marshal.present(&raw.{mask}, c.{bit}, &raw.{local}, self.{local});"
                )
            else:
                copies.append(f"            .{local} = {copy},")
                writes.append(
                    f"        raw.{local} = {self.materialize(field.value, 'self.' + local)};"
                )
        encoder = (
            f"""    pub fn toNative(self: {public}) c.{value.native} {{
        var raw = std.mem.zeroes(c.{value.native});
{chr(10).join(writes)}
        return raw;
    }}
"""
            if value.native in self.bound.inputs
            else ""
        )
        from .zig_dynamic_values import input_only

        decoder = (
            f"""    pub fn fromNative(raw: c.{value.native}) {public} {{
        return .{{
{chr(10).join(copies)}
        }};
    }}
"""
            if value.native in self.bound.returned or not input_only(value)
            else ""
        )
        rendered = f"""pub const {public} = struct {{
{chr(10).join(fields)}
{encoder}{decoder}{self.to_options(value)}}};
"""

        return rendered

    def to_options(self, value: ValuePlan) -> str:
        """The method that converts a complete record to its option bag."""
        if not value.options:
            return ""
        bag = self.bound.values[value.options]
        held = {field.name for field in value.fields if field.public}
        members = "".join(
            f"            .{identifier(field.name)} = self.{identifier(field.name)},\n"
            for field in bag.fields
            if field.public and field.name in held
        )
        public = self.public(value)
        return (
            doc(self.bound, conversion_doc(value.native), "    ")
            + f"    pub fn toOptions(self: {public}) {self.public(bag)} {{\n"
            + f"        return .{{\n{members}        }};\n    }}\n"
        )

    def enumeration(self, value):
        public = self.public(value)
        canonical = (
            value.enum_underlying.canonical
            if value.enum_underlying
            else value.ctype.canonical
        )
        canonical = value.scalar_carrier or canonical
        raw = SCALARS.get(
            canonical,
            {
                "int": "i32",
                "unsigned int": "u32",
                "long": "i64",
                "long long": "i64",
                "unsigned long": "u64",
                "unsigned long long": "u64",
            }.get(canonical, "u32"),
        )
        if value.enum_kind == "bitmask":
            single = [
                (identifier(enum_member(value, key)), number, key)
                for key, number in value.enum_values
                if number > 0 and number & (number - 1) == 0
            ]
            fields = "\n".join(
                f"{doc(self.bound, key, '    ')}    {local}: bool = false,"
                for local, _, key in single
            )
            constants = "".join(
                f"    pub const {identifier(enum_member(value, key))}: {public} = {flag_literal(single, number)};\n"
                for key, number in value.enum_values
                if number == 0 or number & (number - 1) != 0
            )
            bits = ", ".join(str(number) for _, number, _ in single)
            methods = "".join(
                f"    pub const {method} = methods.{method};\n"
                for method in (
                    "fromNative",
                    "toNative",
                )
            )
            return f"pub const {public} = struct {{\n{fields}\n    unknown_bits: {raw} = 0,\n    pub const native_bits = [_]{raw}{{ {bits} }};\n    const methods = marshal.FlagMethods(@This());\n{methods}{constants}}};\n"
        members = "\n".join(
            f"{doc(self.bound, key, '    ')}    {identifier(enum_member(value, key))} = {number},"
            for key, number in first_names(value.enum_values)
        )
        return f"pub const {public} = enum({raw}) {{\n{members}\n    _,\n    pub const fromNative = marshal.EnumMethods(@This()).fromNative;\n    pub const toNative = marshal.EnumMethods(@This()).toNative;\n}};\n"
