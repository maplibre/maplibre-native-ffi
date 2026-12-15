"""Executable contracts shared by every binding emitter.

Metadata describes C semantics. Language backends choose syntax and report
unsupported shapes; they never invent ownership or erased completion types.
"""

from __future__ import annotations

from dataclasses import replace

from .model import Api, CType, Field, Function, ModelError
from .names import type_name
from .protocol import (
    BUFFER_VIEW,
    COMPLETION_RESULT,
    COMPLETION_VALUE,
    COMPLETION_VALUE_COUNT,
    COMPLETION_VALUE_SIZE,
    DELIVERY_QUEUE,
    is_buffer_view,
    is_completion,
    is_status,
)

EXECUTIONS = frozenset(
    {
        "command",
        "query",
        "operation",
        "lifecycle",
        "immediate",
        "snapshot",
        "event_batch",
    }
)
COMPLETION_EXECUTIONS = frozenset({"command", "query", "operation", "lifecycle"})
ENCODINGS = frozenset({"utf8", "json", "bytes"})
# The operating systems that a native build targets, as the presets name them.
# A `platforms=` annotation lists, in this order and without repeats, the ones
# where a function, or a tagged union's variant, can do its work; one without
# it serves them all.
PLATFORMS = (
    "android",
    "freebsd",
    "ios",
    "linux",
    "macos",
    "ohos",
    "tvos",
    "visionos",
    "web",
    "windows",
)
# The values that a header annotation may write for each key. Conventions fill
# in most of the rest of a key's vocabulary, such as direction=in, shape=none,
# ownership=value, encoding=utf8, so a header never writes
# them; an absent nullable means false. The semantic layer supplies
# lifetime=completion for an array completion result and discardable
# completions for commands.
#
# A lifetime says how long a value stays valid: `call` for the call that passes
# or returns it, `process` until the process exits, and `owner` until whatever
# lends the value releases it. A callback context's owner is its registration.
# A record field's owner is what lends its record: the handle that a
# `view_owner` function names lends that function's output record, whose `lifetime=owner` fields stay valid only until
# that handle's release or the end of its view scope. A binding guards those
# fields, and only those, with the view's scope.
#
# after_release=true marks a function that stays callable on a handle after
# native accepted its release or dispose, until the handle retires; native
# reports the handle stale afterwards. A binding whose release consumes its
# owner keeps the function reachable through what the release returns.
#
# options=<record> on a record's typedef names the option bag that a complete
# record converts to, such as mln_camera to mln_camera_options. Each binding
# generates the conversion, which sets every member of the bag that the record
# holds and leaves the bag's other members unset. Each member of the record has
# a same-named member of the same type in the bag, behind its presence mask,
# and the bag has no member that a conversion could leave out but native
# requires.
#
# consumes=always marks a call that answers its handle once and ends it,
# whatever the call returns, as a resource request's completion does. A failed
# answer ends a live handle as its release would. A binding ends its owner on
# every outcome and, when the call fails, releases the handle in case the
# failure came before native code saw it, so the handle's release returns
# nothing and does nothing for a handle that the answer already ended.
#
# nullable=true on a text view parameter, which C passes by value, marks text
# that the function documents an empty view as leaving out. A binding makes the
# parameter optional and passes an empty view when the host leaves it out.
#
# native_object=true marks an integer that names a host graphics object, such as
# a VkImage or an OpenGL texture name. Native code uses the object it names as
# it would a pointer, so a binding that marks pointer use as unsafe treats it as
# one.
ANNOTATION_VALUES = {
    "execution": EXECUTIONS - {"immediate"},
    "shape": frozenset({"array"}),
    "ownership": frozenset({"borrowed", "owned"}),
    "encoding": frozenset({"json", "bytes"}),
    "direction": frozenset({"out"}),
    "nullable": frozenset({"true"}),
    "lifetime": frozenset({"call", "owner", "process"}),
    "synchronous": frozenset({"true"}),
    "capture": frozenset({"manual"}),
    "consumes": frozenset({"always"}),
    "required": frozenset({"true"}),
    "native_object": frozenset({"true"}),
    "after_release": frozenset({"true"}),
}

# Keys that every declaration kind accepts.
COMMON_KEYS = frozenset({"ownership", "encoding", "nullable", "lifetime"})
FUNCTION_KEYS = COMMON_KEYS | frozenset(
    {
        "execution",
        "result",
        "shape",
        "kind",
        "length",
        "accepted_unless",
        "view_owner",
        "consumes",
        "platforms",
        "after_release",
    }
)
PARAMETER_KEYS = COMMON_KEYS | frozenset(
    {"direction", "length", "kind", "result_length"}
)
FIELD_KEYS = COMMON_KEYS | frozenset(
    {
        "length",
        "mask",
        "bit",
        "tag",
        "direction",
        "variant",
        "empty_variant",
        "kind",
        "stride",
        "required",
        "native_object",
        "platforms",
    }
)
# Field roles that hold control state rather than a value a host chooses, so a
# `required` annotation cannot apply to them.
CONTROL_FIELD_KINDS = frozenset(
    {
        "size",
        "reserved",
        "count",
        "presence_mask",
        "tag",
        "context",
        "erased",
        "delivery_queue",
    }
)
TYPEDEF_KEYS = COMMON_KEYS | frozenset(
    {
        "capture",
        "kind",
        "release",
        "parent",
        "dispose",
        "discard",
        "view_begin",
        "view_end",
        "user_data",
        "failure",
        "borrowed_owner",
        "abandon",
        "synchronous",
        "native_object",
        "options",
    }
)
ENUM_KEYS = frozenset({"kind"})
VALUE_KEYS = COMMON_KEYS | frozenset({"kind", "length"})

KINDS = {
    "function": frozenset({"native_pointer"}),
    "parameter": frozenset({"context", "native_pointer"}),
    "field": frozenset(
        {
            "size",
            "reserved",
            "count",
            "presence_mask",
            "tag",
            "context",
            "native_pointer",
            "erased",
            "delivery_queue",
        }
    ),
    "typedef": frozenset(
        {"handle", "callback_registration", "callback_response", "slice"}
    ),
    "enum": frozenset({"bitmask"}),
}


INTEGER_RANGES = {
    "_Bool": (0, 1),
    "bool": (0, 1),
    "signed char": (-(2**7), 2**7 - 1),
    "unsigned char": (0, 2**8 - 1),
    "short": (-(2**15), 2**15 - 1),
    "unsigned short": (0, 2**16 - 1),
    "int": (-(2**31), 2**31 - 1),
    "unsigned int": (0, 2**32 - 1),
    "long long": (-(2**63), 2**63 - 1),
    "unsigned long long": (0, 2**64 - 1),
}


def integer_type(type_: CType) -> bool:
    """Whether a type is an integer, through its typedefs."""
    canonical = type_.canonical.removeprefix("const ")
    return canonical in {"long", "unsigned long"} or (
        canonical in INTEGER_RANGES and canonical not in {"_Bool", "bool"}
    )


def platforms(declaration: Function | Field) -> frozenset[str]:
    value = declaration.metadata.get("platforms")
    return frozenset(value.split(",")) if value else frozenset(PLATFORMS)


def platform_errors(declaration: Function | Field, context: str) -> list[str]:
    value = declaration.metadata.get("platforms")
    if value is None:
        return []
    names = value.split(",")
    unknown = [name for name in names if name not in PLATFORMS]
    if unknown:
        return [f"{context}: unknown platforms {', '.join(map(repr, unknown))}"]
    if names != sorted(set(names), key=PLATFORMS.index):
        return [f"{context}: platforms must list each platform once, in order"]
    if len(names) == len(PLATFORMS):
        return [f"{context}: platforms={value} restates the default"]
    return []


def has_completion(function: Function) -> bool:
    return any(is_completion(parameter.type) for parameter in function.parameters)


# Conventions: the metadata that a declaration's C shape implies. A header
# annotates only what differs from these defaults, and the frontend fills them
# in, so every later stage reads a complete contract.

# A struct whose first member is `uint32_t size` is versioned: that member holds
# the struct's byte size, which a binding sets to sizeof the struct it writes.
# The name is the convention's only signal, since other structs begin with an
# unrelated uint32_t member.
STRUCT_SIZE_FIELD = "size"
OPAQUE_POINTER_KINDS = frozenset({"context", "native_pointer", "erased"})
TEXT_POINTEE_KINDS = frozenset({"char_s", "char_u"})


class Conventions:
    """Derive each declaration's default metadata from its C shape.

    Each rule reads the explicit metadata of the declaration it completes and
    never another declaration's name, so a renamed declaration keeps its
    contract.
    """

    def __init__(self, api: Api):
        self.api = api
        self.typedefs = api.typedefs_by_name
        self.records = api.records_by_name

    def resolve(self, type_: CType) -> CType:
        seen = set()
        while (
            type_.kind == "typedef"
            and type_.declaration in self.typedefs
            and type_.declaration not in seen
        ):
            seen.add(type_.declaration)
            type_ = self.typedefs[type_.declaration].type
        return type_

    def is_record(self, type_: CType) -> bool:
        record = self.records.get(self.resolve(type_).declaration or "")
        return record is not None and record.complete

    def value(
        self, type_: CType, explicit: dict[str, str], *, callback: bool = False
    ) -> dict[str, str]:
        """Defaults for a parameter, field, or return value of this C type.

        An untyped pointer is the context of the callback whose signature
        declares it, and elsewhere a native pointer that bindings pass through.
        A context outlives the call that passes it; every other value lasts for
        the call. A buffer view or character pointer holds UTF-8 text. A pointer
        borrows its target. A character pointer is NUL-terminated, and a pointer
        to a record addresses one record.
        """
        defaults = {}
        resolved = self.resolve(type_)
        pointee = (
            self.resolve(resolved.pointee)
            if resolved.kind == "pointer" and resolved.pointee
            else None
        )
        if pointee is not None and pointee.kind == "void":
            defaults["kind"] = "context" if callback else "native_pointer"
        kind = explicit.get("kind", defaults.get("kind"))
        defaults["lifetime"] = "owner" if kind == "context" else "call"
        if is_buffer_view(type_) or is_buffer_view(resolved):
            defaults["encoding"] = "utf8"
        if pointee is None:
            return defaults
        if pointee.kind == "function" and kind != "native_pointer":
            return defaults
        defaults["ownership"] = "borrowed"
        if kind in OPAQUE_POINTER_KINDS:
            return defaults
        if pointee.kind in TEXT_POINTEE_KINDS:
            defaults.update(length="nul", encoding="utf8")
        elif self.is_record(pointee) or (
            explicit.get("nullable") == "true"
            and "length" not in explicit
            and pointee.kind not in {"void", "pointer", "function"}
        ):
            defaults["length"] = "1"
            assert resolved.pointee is not None
            if is_buffer_view(resolved.pointee) or is_buffer_view(pointee):
                defaults["encoding"] = "utf8"
        return defaults

    def parameter(
        self, type_: CType, explicit: dict[str, str], *, callback: bool = False
    ) -> dict[str, str]:
        """A parameter is an input; a handle that it outputs is the caller's."""
        defaults = {"direction": "in", **self.value(type_, explicit, callback=callback)}
        resolved = self.resolve(type_)
        handle = (
            self.typedefs.get(resolved.pointee.declaration or "")
            if resolved.kind == "pointer" and resolved.pointee
            else None
        )
        if (
            explicit.get("direction") == "out"
            and handle is not None
            and handle.metadata.get("kind") == "handle"
        ):
            defaults["ownership"] = "owned"
        return defaults

    def field(self, record, index: int, explicit: dict[str, str]) -> dict[str, str]:
        """Field roles follow from the struct layout and sibling references.

        A versioned struct's leading size member holds its byte size, a reserved
        member holds zero, and a member that a sibling's length, mask, or tag
        names is that sibling's count, presence mask, or union tag.
        """
        field = record.fields[index]
        defaults = {}
        if (
            index == 0
            and record.kind == "struct"
            and field.name == STRUCT_SIZE_FIELD
            and field.type.canonical == "unsigned int"
        ):
            defaults["kind"] = "size"
        for key, role in (
            ("length", "count"),
            ("mask", "presence_mask"),
            ("tag", "tag"),
        ):
            if any(item.metadata.get(key) == field.name for item in record.fields):
                defaults["kind"] = role
        if record.name == COMPLETION_RESULT and field.name == COMPLETION_VALUE:
            defaults.update(
                kind="erased",
                length=COMPLETION_VALUE_COUNT,
                stride=COMPLETION_VALUE_SIZE,
            )
        return {**self.value(field.type, {**defaults, **explicit}), **defaults}

    def function(self, function: Function) -> dict[str, str]:
        """A function without a completion runs immediately; a completion
        without a result delivers none, and a result is one borrowed value."""
        explicit = function.metadata
        defaults = {}
        if not has_completion(function):
            defaults["execution"] = "immediate"
            if not is_status(function.return_type) and (
                function.return_type.kind != "void"
            ):
                defaults.update(self.value(function.return_type, explicit))
            return defaults
        result = explicit.get("result", "void")
        defaults.update(
            result="void",
            shape="none" if result == "void" else "value",
            ownership="value" if result == "void" else "borrowed",
        )
        if result == BUFFER_VIEW:
            defaults["encoding"] = "utf8"
        return defaults

    def typedef(self, typedef) -> dict[str, str]:
        """A callback contains a failure it cannot report; a
        handle has no parent, and its operations begin with its own name; and a
        registration's user data is its context field."""
        explicit = typedef.metadata
        defaults = {}
        signature = typedef.type.pointee if typedef.type.kind == "pointer" else None
        if (
            signature is not None
            and signature.kind == "function"
            and signature.result is not None
            and signature.result.kind == "void"
        ):
            defaults["failure"] = "contain"
        if explicit.get("kind") == "handle":
            defaults.update(parent="none")
        record = self.records.get(typedef.name)
        if explicit.get("kind") == "callback_registration" and record:
            contexts = [
                field.name
                for field in record.fields
                if field.metadata.get("kind") == "context"
            ]
            if len(contexts) == 1:
                defaults["user_data"] = contexts[0]
        return defaults


def apply_defaults(api: Api) -> Api:
    """Complete every declaration's metadata with its conventional defaults.

    An explicit annotation that restates a default is an error, so the headers
    stay minimal and each annotation marks a real departure from convention. An
    annotation also writes only a value in ANNOTATION_VALUES. This step fills in
    a key's conventional values, and the semantic layer supplies the rest:
    lifetime=completion for an array completion result, and consumption for
    a release that returns void.
    """
    conventions = Conventions(api)
    errors: list[str] = []

    def complete(
        explicit: dict[str, str], defaults: dict[str, str], context: str
    ) -> dict[str, str]:
        for key, value in explicit.items():
            if defaults.get(key) == value:
                errors.append(f"{context}: {key}={value} restates the default")
            elif value not in ANNOTATION_VALUES.get(key, (value,)):
                errors.append(f"{context}: unsupported {key}={value!r}")
        return dict(sorted({**defaults, **explicit}.items()))

    functions = []
    for function in api.functions:
        context = f"{function.location}: {function.name}"
        functions.append(
            replace(
                function,
                metadata=complete(
                    function.metadata, conventions.function(function), context
                ),
                parameters=tuple(
                    replace(
                        parameter,
                        metadata=complete(
                            parameter.metadata,
                            conventions.parameter(parameter.type, parameter.metadata),
                            f"{context} parameter {parameter.name}",
                        ),
                    )
                    for parameter in function.parameters
                ),
            )
        )
    records = tuple(
        replace(
            record,
            fields=tuple(
                replace(
                    field,
                    metadata=complete(
                        field.metadata,
                        conventions.field(record, index, field.metadata),
                        f"{field.location}: {record.name}.{field.name}",
                    ),
                )
                for index, field in enumerate(record.fields)
            ),
        )
        for record in api.records
    )
    typedefs = tuple(
        replace(
            typedef,
            metadata=complete(
                typedef.metadata,
                conventions.typedef(typedef),
                f"{typedef.location}: {typedef.name}",
            ),
            parameters=tuple(
                replace(
                    parameter,
                    metadata=complete(
                        parameter.metadata,
                        conventions.parameter(
                            parameter.type, parameter.metadata, callback=True
                        ),
                        f"{typedef.location}: {typedef.name} callback parameter "
                        f"{parameter.name}",
                    ),
                )
                for parameter in typedef.parameters
            ),
        )
        for typedef in api.typedefs
    )
    if errors:
        raise ModelError(errors)
    return replace(api, functions=tuple(functions), records=records, typedefs=typedefs)


def metadata_errors(
    metadata: dict[str, str],
    allowed: frozenset[str],
    context: str,
    kinds: frozenset[str] = frozenset(),
) -> list[str]:
    errors = [
        f"{context}: unknown metadata key {key!r}" for key in metadata.keys() - allowed
    ]
    if "kind" in metadata and metadata["kind"] not in kinds:
        errors.append(f"{context}: unsupported kind={metadata['kind']!r}")
    return errors


def value_metadata_errors(
    type_: CType, metadata: dict[str, str], context: str
) -> list[str]:
    errors = []
    is_buffer = is_buffer_view(type_)
    is_text_pointer = bool(type_.pointee and type_.pointee.kind in {"char_s", "char_u"})
    is_pointer = type_.kind == "pointer"
    if "encoding" in metadata and not (is_buffer or is_text_pointer or is_pointer):
        errors.append(
            f"{context}: encoding requires a buffer view or character pointer"
        )
    if "length" in metadata and type_.kind not in {"pointer", "array"}:
        errors.append(f"{context}: length requires a pointer or array")
    return errors


def caller_sized_text_errors(function, parameter, parameters, context) -> list[str]:
    """A caller-sized text output fills storage that a binding allocates.

    The text is the function's only output besides its length. The binding
    passes the storage's capacity in the input that `length` names, and
    native reports the text's length, without its terminator, in the output
    that `result_length` names, whether or not the text fit. A
    binding that passed too little storage calls again with enough, so the
    function must report the same text for the same inputs. The capacity and
    the reported length belong to the binding, so neither counts anything
    else, and every input the host passes precedes the text.
    """
    errors = []
    metadata = parameter.metadata
    pointee = parameter.type.pointee
    if (
        metadata.get("direction") != "out"
        or pointee is None
        or pointee.kind not in TEXT_POINTEE_KINDS
        or pointee.const
    ):
        errors.append(f"{context}: result_length requires a mutable character output")
    if metadata.get("encoding") not in {"utf8", "json"}:
        errors.append(f"{context}: result_length requires utf8 or json text")
    if has_completion(function) or not is_status(function.return_type):
        errors.append(
            f"{context}: result_length requires an immediate function that returns a status"
        )
    capacity = parameters.get(metadata.get("length", ""))
    if (
        capacity is None
        or capacity.metadata.get("direction", "in") != "in"
        or capacity.type.kind == "pointer"
        or capacity.type.canonical
        not in {"unsigned long", "unsigned long long", "unsigned int"}
    ):
        errors.append(
            f"{context}: result_length requires length to name an unsigned capacity input"
        )
    written = parameters.get(metadata["result_length"])
    if (
        written is None
        or written.metadata.get("direction") != "out"
        or written.type.kind != "pointer"
        or written.type.pointee is None
        or capacity is None
        or written.type.pointee.canonical != capacity.type.canonical
    ):
        errors.append(
            f"{context}: result_length must name an output of the capacity's type"
        )
    controls = {metadata.get("length"), metadata["result_length"]}
    if any(
        other is not parameter
        and (
            other.metadata.get("length") in controls
            or other.metadata.get("result_length") in controls
        )
        for other in function.parameters
    ):
        errors.append(
            f"{context}: a caller-sized text output owns its capacity and length"
        )
    if any(
        other.metadata.get("direction") == "out"
        and other.name not in {parameter.name, metadata["result_length"]}
        for other in function.parameters
    ):
        errors.append(f"{context}: a caller-sized text output must be the only output")
    later = function.parameters[function.parameters.index(parameter) + 1 :]
    if any(
        other.metadata.get("direction", "in") == "in"
        and other.name not in controls
        and not is_completion(other.type)
        for other in later
    ):
        errors.append(f"{context}: a caller-sized text output must follow every input")
    return errors


def record_has_owner_lifetime(
    api: Api, record_name: str, seen: set[str] | None = None
) -> bool:
    """Whether `record_name` or any record nested inside it has a `lifetime=owner` field."""
    seen = set() if seen is None else seen
    if record_name in seen:
        return False
    seen.add(record_name)
    record = api.records_by_name.get(record_name)
    if record is None:
        return False
    for field in record.fields:
        if (
            field.metadata.get("lifetime") == "owner"
            and field.metadata.get("kind") != "context"
        ):
            return True
        target = field.type.pointee or field.type.element or field.type
        if target.declaration and record_has_owner_lifetime(
            api, target.declaration, seen
        ):
            return True
    return False


def view_records(api: Api) -> set[str]:
    """The records that `view_owner` functions output, and any records nested in them."""
    lent: set[str] = set()
    queue = [
        parameter.type.pointee.declaration
        for function in api.functions
        if "view_owner" in function.metadata
        for parameter in function.parameters
        if parameter.metadata.get("direction") == "out"
        and parameter.type.pointee
        and parameter.type.pointee.declaration
    ]
    while queue:
        name = queue.pop()
        if name in lent:
            continue
        lent.add(name)
        record = api.records_by_name.get(name)
        if record is None:
            continue
        for field in record.fields:
            target = field.type.pointee or field.type.element or field.type
            if target.declaration and target.declaration in api.records_by_name:
                queue.append(target.declaration)
    return lent


def validate(api: Api) -> None:
    """Reject incomplete or contradictory execution and result contracts.

    Emitters separately account for every function that their language supports.
    A valid common contract is necessary but does not imply that an emitter can
    safely translate a pointer, callback, tagged union, or foreign GPU object.
    """
    errors: list[str] = []
    conventions = Conventions(api)
    enum_constants = {
        value.name: (enum.name, value.value)
        for enum in api.enums
        for value in enum.values
    }

    def field_path(record_name: str, path: str):
        record = api.records_by_name.get(record_name)
        found = None
        for component in path.split("."):
            if record is None:
                return None
            found = next(
                (item for item in record.fields if item.name == component), None
            )
            if found is None:
                return None
            record = api.records_by_name.get(found.type.declaration or "")
        return found

    known_types = {item.name for item in (*api.records, *api.enums, *api.typedefs)} | {
        "void",
        "bool",
        "char",
        "signed char",
        "unsigned char",
        "short",
        "unsigned short",
        "int",
        "unsigned int",
        "long",
        "unsigned long",
        "long long",
        "unsigned long long",
        "float",
        "double",
        "size_t",
        "int8_t",
        "uint8_t",
        "int16_t",
        "uint16_t",
        "int32_t",
        "uint32_t",
        "int64_t",
        "uint64_t",
        "intptr_t",
        "uintptr_t",
    }
    # The records that an owner lends. A record that no function reaches, such
    # as one that only another platform's view reads, is not checked.
    lent = view_records(api)
    reached = record_reaches(api)[0]
    for function in api.functions:
        context = f"{function.location}: {function.name}"
        metadata = function.metadata
        errors.extend(
            metadata_errors(metadata, FUNCTION_KEYS, context, KINDS["function"])
        )
        errors.extend(platform_errors(function, context))
        if "view_owner" in metadata:
            owner = next(
                (
                    parameter
                    for parameter in function.parameters
                    if parameter.name == metadata["view_owner"]
                ),
                None,
            )
            handle = (
                api.typedefs_by_name.get(owner.type.declaration or "")
                if owner
                else None
            )
            if handle is None or handle.metadata.get("kind") != "handle":
                errors.append(
                    f"{context}: view_owner requires an input handle parameter"
                )
            elif not {"view_begin", "view_end"} <= handle.metadata.keys():
                errors.append(
                    f"{context}: view_owner requires a handle that declares view_begin and view_end"
                )
            if owner and owner.metadata.get("direction", "in") != "in":
                errors.append(f"{context}: view_owner must remain owned by the caller")
            views = [
                parameter
                for parameter in function.parameters
                if parameter.metadata.get("direction") == "out"
            ]
            if len(views) != 1 or not (
                views[0].type.pointee
                and api.records_by_name.get(views[0].type.pointee.declaration or "")
            ):
                errors.append(
                    f"{context}: view_owner requires one borrowed output record"
                )
            elif not record_has_owner_lifetime(
                api, views[0].type.pointee.declaration or ""
            ):
                errors.append(
                    f"{context}: view_owner requires an output record with a "
                    "lifetime=owner field"
                )
        execution = metadata.get("execution")
        returns_status = is_status(function.return_type)
        if function.diagnostic != returns_status:
            errors.append(
                f"{context}: a status-returning function takes a final "
                "mln_diagnostic* parameter, and no other function does"
            )
        completion = has_completion(function)
        if completion:
            if not is_status(function.return_type):
                errors.append(
                    f"{context}: completion submission requires mln_status acceptance gating"
                )
            completion_parameters = [
                parameter
                for parameter in function.parameters
                if is_completion(parameter.type)
            ]
            for parameter in completion_parameters:
                if "nullable" in parameter.metadata:
                    errors.append(
                        f"{context}: completion nullability follows execution; "
                        "nullable is not allowed on a completion parameter"
                    )
            if len(completion_parameters) != 1 or not is_completion(
                function.parameters[-1].type
            ):
                errors.append(
                    f"{context}: submission requires exactly one final completion parameter"
                )
            if execution not in COMPLETION_EXECUTIONS:
                errors.append(
                    f"{context}: completion requires command, query, operation, or lifecycle execution"
                )
            result = metadata.get("result")
            if result and result not in known_types:
                errors.append(f"{context}: unknown result type {result!r}")
            record = api.records_by_name.get(result or "")
            if record is not None and not record.complete:
                errors.append(
                    f"{context}: completion value requires a complete record definition"
                )
            if execution == "query" and result == "void":
                errors.append(f"{context}: query requires a value payload")
            ownership = metadata.get("ownership")
            if result == "void" and ownership != "value":
                errors.append(f"{context}: void completion requires ownership=value")
            # A handle that only a completion carries leaks if the host drops
            # the completion, so a function returns a new handle through an
            # out parameter at acceptance instead.
            handle = api.typedefs_by_name.get(result or "")
            if ownership == "owned" or (
                handle is not None and handle.metadata.get("kind") == "handle"
            ):
                errors.append(
                    f"{context}: a completion cannot deliver a handle; return it through an out parameter"
                )
            if "encoding" in metadata and result != BUFFER_VIEW:
                errors.append(f"{context}: encoded completion requires a buffer view")
        else:
            if execution in COMPLETION_EXECUTIONS:
                errors.append(
                    f"{context}: {execution} execution requires a completion parameter"
                )
            if is_status(function.return_type) or (function.return_type.kind == "void"):
                extra = sorted(metadata.keys() & VALUE_KEYS)
                if extra:
                    errors.append(
                        f"{context}: a function without a return value takes no "
                        f"value metadata ({', '.join(extra)})"
                    )
        if "after_release" in metadata:
            receiver = (
                api.typedefs_by_name.get(function.parameters[0].type.declaration or "")
                if function.parameters
                else None
            )
            if (
                receiver is None
                or receiver.metadata.get("kind") != "handle"
                or "release" not in receiver.metadata
                or execution not in {None, "immediate"}
                or not returns_status
            ):
                errors.append(
                    f"{context}: after_release requires an immediate function "
                    "that returns a status and takes a released handle first"
                )
        if any(
            parameter.metadata.get("direction") == "out"
            and "nullable" in parameter.metadata
            for parameter in function.parameters
        ):
            errors.extend(nullable_output_errors(api, function, context))
        if execution == "event_batch":
            errors.extend(event_batch_errors(api, function, context))
        if function.variadic:
            errors.append(
                f"{context}: variadic public functions cannot be generated safely"
            )
        parameters = {parameter.name: parameter for parameter in function.parameters}
        if "accepted_unless" in metadata:
            errors.extend(acceptance_errors(api, function, context))
        for parameter in function.parameters:
            pcontext = f"{context} parameter {parameter.name}"
            errors.extend(
                metadata_errors(
                    parameter.metadata, PARAMETER_KEYS, pcontext, KINDS["parameter"]
                )
            )
            errors.extend(
                value_metadata_errors(parameter.type, parameter.metadata, pcontext)
            )
            declared = api.typedefs_by_name.get(parameter.type.declaration or "")
            if "nullable" in parameter.metadata and not (
                conventions.resolve(parameter.type).kind == "pointer"
                or (declared is not None and declared.metadata.get("kind") == "handle")
                or (
                    is_buffer_view(parameter.type)
                    and parameter.metadata.get("encoding") == "utf8"
                )
            ):
                errors.append(
                    f"{pcontext}: a nullable parameter passed by value requires a text view"
                )
            if parameter.metadata.get("direction") == "out":
                if parameter.type.kind != "pointer":
                    errors.append(f"{pcontext}: output direction requires a pointer")
                elif parameter.type.pointee and parameter.type.pointee.const:
                    errors.append(
                        f"{pcontext}: output direction contradicts const pointee"
                    )
            if (
                "length" in parameter.metadata
                and parameter.metadata["length"] not in parameters
                and parameter.metadata["length"] != "nul"
                and parameter.metadata["length"] != "1"
            ):
                errors.append(f"{pcontext}: length names an absent parameter")
            if "result_length" in parameter.metadata:
                errors.extend(
                    caller_sized_text_errors(function, parameter, parameters, pcontext)
                )
                continue
            # A caller-sized output array takes one element per element of an
            # input array, so its count must be an input that counts exactly
            # one other array, an input one. A binding sizes the output from
            # that array and passes its length, so a second array sharing the
            # count could disagree with it. Every input comes before the
            # output, as in every header, since bindings pass outputs after
            # inputs. An owned pointer output instead counts the array native
            # returns.
            if (
                parameter.metadata.get("direction") == "out"
                and parameter.metadata.get("length") not in {None, "1"}
                and parameter.type.pointee is not None
                and parameter.type.pointee.kind != "pointer"
            ):
                counted = [
                    other
                    for other in function.parameters
                    if other is not parameter
                    and other.metadata.get("length") == parameter.metadata["length"]
                ]
                count = parameters.get(parameter.metadata["length"])
                later = function.parameters[function.parameters.index(parameter) + 1 :]
                if (
                    count is None
                    or count.metadata.get("direction", "in") != "in"
                    or len(counted) != 1
                    or counted[0].metadata.get("direction", "in") != "in"
                    or counted[0].type.kind != "pointer"
                    or counted[0].type.pointee is None
                    or counted[0].metadata.get("encoding") is not None
                    or any(
                        other.metadata.get("direction", "in") == "in" for other in later
                    )
                ):
                    errors.append(
                        f"{pcontext}: output array length must name the count of exactly one input array, and the output must follow every input"
                    )
    for record in api.records:
        context = f"{record.location}: {record.name}"
        # A slice record only carries one counted array, which bindings present
        # in its place.
        typedef = api.typedefs_by_name.get(record.name)
        if (
            typedef
            and typedef.metadata.get("kind") == "slice"
            and (sum("length" in field.metadata for field in record.fields) != 1)
        ):
            errors.append(f"{context}: kind=slice requires exactly one counted array")
        # A presence bit guards one member, so a value that several fields
        # describe together is a record embedded under that bit. An array's
        # count takes the array's presence and names no bit of its own.
        counts = {
            field.metadata["length"]
            for field in record.fields
            if "length" in field.metadata
        }
        guarded = set()
        for field in record.fields:
            if field.name in counts and (
                "mask" in field.metadata or "bit" in field.metadata
            ):
                errors.append(
                    f"{field.location}: {record.name}.{field.name}: a count takes "
                    "its array's presence; drop mask and bit"
                )
                continue
            if "mask" not in field.metadata or "bit" not in field.metadata:
                continue
            presence = (field.metadata["mask"], field.metadata["bit"])
            if presence in guarded:
                errors.append(
                    f"{field.location}: {record.name}.{field.name}: presence bit "
                    f"{presence[1]} guards more than one member; embed a record"
                )
            guarded.add(presence)
        for field in record.fields:
            fcontext = f"{field.location}: {record.name}.{field.name}"
            errors.extend(
                metadata_errors(field.metadata, FIELD_KEYS, fcontext, KINDS["field"])
            )
            errors.extend(value_metadata_errors(field.type, field.metadata, fcontext))
            if (
                field.metadata.get("lifetime") == "owner"
                and field.metadata.get("kind") != "context"
                and record.name in reached
                and record.name not in lent
            ):
                errors.append(
                    f"{fcontext}: lifetime=owner requires a record that a "
                    "view owner lends"
                )
            if field.metadata.get("kind") == "delivery_queue" and (
                api.typedefs_by_name.get(record.name) is None
                or api.typedefs_by_name[record.name].metadata.get("kind")
                != "callback_registration"
            ):
                errors.append(
                    f"{fcontext}: kind=delivery_queue requires a callback registration"
                )
            if "stride" in field.metadata:
                stride = field_path(record.name, field.metadata["stride"])
                if (
                    field.type.kind != "pointer"
                    or "length" not in field.metadata
                    or stride is None
                    or stride.type.canonical
                    not in {"unsigned int", "unsigned long", "unsigned long long"}
                ):
                    errors.append(
                        f"{fcontext}: stride requires an array pointer and unsigned byte count"
                    )
            if "." in field.metadata.get("mask", ""):
                errors.append(f"{fcontext}: mask must name a sibling field")
            if ("mask" in field.metadata) != ("bit" in field.metadata):
                errors.append(f"{fcontext}: presence requires both mask and bit")
            if (
                "variant" in field.metadata
                and field.metadata["variant"] not in enum_constants
            ):
                errors.append(f"{fcontext}: variant requires a declared enum value")
            if "bit" in field.metadata and field.metadata["bit"] not in enum_constants:
                errors.append(f"{fcontext}: bit names an absent constant")
            if "native_object" in field.metadata and not (
                integer_type(field.type)
                or (
                    field.type.kind == "pointer"
                    and "length" in field.metadata
                    and field.type.pointee is not None
                    and integer_type(field.type.pointee)
                )
            ):
                errors.append(f"{fcontext}: native_object requires an integer")
            if "variant" in field.metadata and record.kind != "union":
                errors.append(f"{fcontext}: variant requires a union member")
            if "platforms" in field.metadata and "variant" not in field.metadata:
                errors.append(f"{fcontext}: platforms requires a union variant")
            errors.extend(platform_errors(field, fcontext))
            if "empty_variant" in field.metadata and "tag" not in field.metadata:
                errors.append(f"{fcontext}: empty_variant requires a tagged union")
            # A required member is one whose zero native rejects because no
            # default suits every host. A masked member's absence already means
            # its default, and control members are never the host's to choose,
            # except a union's tag, which the host chooses with the variant.
            if "required" in field.metadata and (
                record.kind != "struct"
                or "mask" in field.metadata
                or field.metadata.get("kind") in CONTROL_FIELD_KINDS - {"tag"}
                or any(
                    item.metadata.get("stride") == field.name for item in record.fields
                )
                or (
                    typedef is not None
                    and typedef.metadata.get("release") == field.name
                )
            ):
                errors.append(
                    f"{fcontext}: required applies only to an unmasked value "
                    "member of a struct"
                )
            if "tag" in field.metadata:
                tag = field_path(record.name, field.metadata["tag"])
                union = api.records_by_name.get(field.type.declaration or "")
                domain = tag.type.declaration if tag else None
                variants = (
                    [
                        enum_constants.get(member.metadata.get("variant", ""))
                        for member in union.fields
                    ]
                    if union and union.kind == "union"
                    else []
                )
                if "empty_variant" in field.metadata:
                    empties = [
                        item.strip()
                        for item in field.metadata["empty_variant"].split(",")
                        if item.strip()
                    ]
                    seen_empties: set[tuple[str, int]] = set()
                    if not empties:
                        errors.append(
                            f"{fcontext}: empty_variant requires an unused value from the tag enum"
                        )
                    for empty_name in empties:
                        empty = enum_constants.get(empty_name)
                        if (
                            empty is None
                            or empty[0] != domain
                            or empty in variants
                            or empty in seen_empties
                        ):
                            errors.append(
                                f"{fcontext}: empty_variant requires an unused value from the tag enum"
                            )
                        else:
                            seen_empties.add(empty)
                if not variants or any(
                    variant is None or variant[0] != domain for variant in variants
                ):
                    errors.append(
                        f"{fcontext}: tagged union variants must belong to the tag enum"
                    )
            if field.metadata.get("ownership") == "owned":
                handle = api.typedefs_by_name.get(field.type.declaration or "")
                if handle is None or handle.metadata.get("kind") != "handle":
                    errors.append(
                        f"{fcontext}: owned field requires a declared handle release contract"
                    )
            for key in ("length", "mask", "tag"):
                if (
                    key in field.metadata
                    and field_path(record.name, field.metadata[key]) is None
                    and not (key == "length" and field.metadata[key] in {"nul", "1"})
                ):
                    errors.append(f"{fcontext}: {key} names an absent field")
    queued = queued_callbacks(api)
    for typedef in api.typedefs:
        context = f"{typedef.location}: {typedef.name}"
        errors.extend(
            metadata_errors(typedef.metadata, TYPEDEF_KEYS, context, KINDS["typedef"])
        )
        if "native_object" in typedef.metadata and not integer_type(typedef.type):
            errors.append(f"{context}: native_object requires an integer")
        for parameter in typedef.parameters:
            pcontext = f"{context} callback parameter {parameter.name}"
            errors.extend(
                metadata_errors(
                    parameter.metadata, PARAMETER_KEYS, pcontext, KINDS["parameter"]
                )
            )
            errors.extend(
                value_metadata_errors(parameter.type, parameter.metadata, pcontext)
            )
        if "options" in typedef.metadata:
            errors.extend(options_errors(api, typedef, context))
        if typedef.metadata.get("kind") == "callback_registration":
            record = api.records_by_name.get(typedef.name)
            fields = {field.name: field for field in record.fields} if record else {}
            for key in ("release", "user_data"):
                if typedef.metadata.get(key) not in fields:
                    errors.append(
                        f"{context}: registration {key} requires a descriptor field"
                    )
            release_field = fields.get(typedef.metadata.get("release", ""))
            release_type = (
                api.typedefs_by_name.get(release_field.type.declaration or "")
                if release_field
                else None
            )
            if release_type is None:
                errors.append(
                    f"{context}: registration release requires a callback typedef"
                )
            errors.extend(delivery_queue_errors(api, typedef, record, context))
        if typedef.metadata.get("kind") == "handle":
            if "release" not in typedef.metadata and "dispose" not in typedef.metadata:
                errors.append(f"{context}: handle requires release or dispose metadata")
            if "discard" in typedef.metadata and "release" not in typedef.metadata:
                errors.append(f"{context}: discard requires a handle release function")
            parent = typedef.metadata.get("parent", "none")
            if parent != "none" and (
                parent not in api.typedefs_by_name
                or api.typedefs_by_name[parent].metadata.get("kind") != "handle"
            ):
                errors.append(f"{context}: parent requires a declared handle")
            if "dispose" in typedef.metadata and "discard" in typedef.metadata:
                errors.append(
                    f"{context}: a handle takes a dispose or a discard, not both"
                )
            # A dispose never reports back, so it takes its handle alone; a
            # release that reports through a completion needs one beside it.
            dispose = api.functions_by_name.get(typedef.metadata.get("dispose", ""))
            if dispose is not None and len(dispose.parameters) != 1:
                errors.append(f"{context}: a dispose takes only its handle")
            discard = api.functions_by_name.get(typedef.metadata.get("discard", ""))
            if discard is not None and len(discard.parameters) != 1:
                errors.append(f"{context}: a discard takes only its handle")
            if "view_begin" in typedef.metadata or "view_end" in typedef.metadata:
                begin = api.functions_by_name.get(
                    typedef.metadata.get("view_begin", "")
                )
                end = api.functions_by_name.get(typedef.metadata.get("view_end", ""))
                if (
                    begin is None
                    or end is None
                    or len(begin.parameters) != 2
                    or len(end.parameters) != 1
                    or begin.parameters[0].type.declaration != typedef.name
                    or begin.parameters[1].type.canonical != "void **"
                    or begin.parameters[1].metadata.get("direction") != "out"
                    or not is_status(begin.return_type)
                    or end.parameters[0].type.canonical != "void *"
                    or end.return_type.kind != "void"
                ):
                    errors.append(
                        f"{context}: view scope requires handle/token begin and token end operations"
                    )
            if "release" in typedef.metadata:
                operation = api.functions_by_name.get(typedef.metadata["release"])
                if operation is None or not operation.parameters:
                    errors.append(f"{context}: release requires a handle operation")
                else:
                    receiver = operation.parameters[0].type
                    if receiver.kind == "pointer" and receiver.pointee:
                        receiver = receiver.pointee
                    if receiver.declaration != typedef.name:
                        errors.append(
                            f"{context}: release receiver must be this handle type"
                        )
                    if (
                        not is_status(operation.return_type)
                        and operation.return_type.kind != "void"
                    ):
                        errors.append(f"{context}: release must return status or void")
        if "borrowed_owner" in typedef.metadata:
            parameter = next(
                (
                    p
                    for p in typedef.parameters
                    if p.name == typedef.metadata["borrowed_owner"]
                ),
                None,
            )
            handle = (
                api.typedefs_by_name.get(parameter.type.declaration or "")
                if parameter
                else None
            )
            if handle is None or handle.metadata.get("kind") != "handle":
                errors.append(
                    f"{context}: borrowed_owner requires a callback handle parameter"
                )
        # A binding adopts a handle that the callback owns and lends one that it
        # borrows, so each other handle argument says which.
        for parameter in typedef.parameters:
            handle = api.typedefs_by_name.get(parameter.type.declaration or "")
            if (
                handle is not None
                and handle.metadata.get("kind") == "handle"
                and parameter.name != typedef.metadata.get("borrowed_owner")
                and parameter.metadata.get("ownership") not in {"owned", "borrowed"}
            ):
                errors.append(
                    f"{context}: handle parameter '{parameter.name}' requires "
                    "ownership=owned or ownership=borrowed"
                )
        signature = typedef.type.pointee
        if signature is not None and signature.kind == "function":
            failure = typedef.metadata.get("failure")
            if signature.result is not None and signature.result.kind == "void":
                if failure != "contain":
                    errors.append(f"{context}: a void callback contains its failure")
            elif failure is None or failure == "contain":
                errors.append(
                    f"{context}: a callback with a result declares the failure it returns"
                )
            else:
                errors.extend(
                    callback_result_errors(
                        typedef, failure, "failure", enum_constants, context
                    )
                )
        elif "failure" in typedef.metadata:
            errors.append(f"{context}: failure requires a callback")
        if (
            typedef.name in queued
            and signature is not None
            and signature.kind == "function"
            and signature.result is not None
            and signature.result.kind != "void"
        ):
            # Native code returns before a queued call runs, so nothing could
            # receive its result.
            errors.append(f"{context}: a queued callback returns void")
        if "synchronous" in typedef.metadata and (
            signature is None or signature.kind != "function"
        ):
            errors.append(f"{context}: synchronous requires a callback")
        if typedef.metadata.get("synchronous") == "true" and typedef.name in queued:
            errors.append(
                f"{context}: a synchronous callback cannot be delivered through a queue"
            )
    for enum in api.enums:
        errors.extend(
            metadata_errors(
                enum.metadata, ENUM_KEYS, f"{enum.location}: {enum.name}", KINDS["enum"]
            )
        )
        # A set of flags is not one of the enum's values, so declarations hold
        # it in an integer typedef that names the enum.
        flags = api.typedefs_by_name.get(enum.name + "s")
        if enum.metadata.get("kind") == "bitmask" and (
            flags is None or flags.type.canonical != enum.underlying_type.canonical
        ):
            errors.append(
                f"{enum.location}: {enum.name}: a bitmask enum requires a "
                f"{enum.name}s typedef of its underlying type"
            )
    errors.extend(reference_errors(api))
    errors.extend(versioning_errors(api))
    if errors:
        raise ModelError(errors)


# How the public interface reaches a record. A record that a caller passes by
# pointer, that native passes to a callback by pointer, or that a function takes
# or returns by value versions itself. An embedded record is versioned by its
# container, and a completion value or a strided element by its stride.
BY_POINTER = "pointer"
EMBEDDED = "embedded"
DELIVERED = "delivered"


def options_errors(api: Api, typedef, context: str) -> list[str]:
    """Check that a record converts to the option bag its `options` names."""
    target = typedef.metadata["options"]
    record = api.records_by_name.get(typedef.name)
    if record is None or record.kind != "struct" or typedef.metadata.get("kind"):
        return [f"{context}: options requires a plain struct"]
    bag = api.records_by_name.get(target)
    if bag is None or bag.kind != "struct":
        return [f"{context}: options names an absent struct {target!r}"]
    errors = []
    members = {field.name: field for field in bag.fields}
    for field in record.fields:
        fcontext = f"{field.location}: {record.name}.{field.name}"
        match = members.get(field.name)
        roles = {"kind", "mask", "bit", "tag", "variant", "length", "required"}
        if roles & field.metadata.keys() or not field.name:
            errors.append(f"{fcontext}: a record with options holds plain members")
        elif match is None:
            errors.append(f"{fcontext}: {target} has no member {field.name!r}")
        elif match.type.spelling != field.type.spelling:
            errors.append(
                f"{fcontext}: {target}.{field.name} is {match.type.spelling}, "
                f"not {field.type.spelling}"
            )
        elif "mask" not in match.metadata:
            errors.append(f"{fcontext}: {target}.{field.name} has no presence bit")
    for field in bag.fields:
        if field.metadata.get("kind") in CONTROL_FIELD_KINDS:
            continue
        if "mask" not in field.metadata:
            errors.append(
                f"{context}: options requires {target}.{field.name} to have a "
                "presence bit"
            )
    return errors


def record_reaches(api: Api) -> tuple[dict[str, set[str]], set[str]]:
    """How the public interface reaches each record, and which it takes in.

    The first map gives each record the ways the public functions and callbacks
    reach it. A record default function is not a reach, since it only
    initializes a record that something else takes. The set holds the records
    that native reads from the host: an input parameter, an output that a
    callback fills for native, and every record that one of those holds.

    A borrowed array inside a record takes its reach from that record. Inside
    a record that versions itself or that native reads, the array's elements
    version themselves too. Inside a record that native only delivers or
    embeds, the elements are delivered when the array carries a stride, and
    are otherwise indexed by the binding's own size, which freezes them as an
    embedded record is frozen.
    """
    conventions = Conventions(api)
    reaches: dict[str, set[str]] = {}
    inputs: set[str] = set()
    internal = set(api.runtime_types)

    def record_of(type_: CType) -> str | None:
        name = conventions.resolve(type_).declaration
        return name if name in api.records_by_name else None

    def reach(
        type_: CType,
        how: str,
        metadata: dict[str, str],
        incoming: bool,
        unstrided: str = BY_POINTER,
    ):
        resolved = conventions.resolve(type_)
        if resolved.kind == "pointer" and resolved.pointee is not None:
            if metadata.get("kind") in OPAQUE_POINTER_KINDS:
                return
            how = DELIVERED if "stride" in metadata else unstrided
            resolved = conventions.resolve(resolved.pointee)
        elif resolved.kind == "array" and resolved.element is not None:
            # An inline array's elements are embedded in the record.
            resolved = conventions.resolve(resolved.element)
        name = record_of(resolved)
        if name is None:
            return
        reaches.setdefault(name, set()).add(how)
        if incoming:
            take(name)

    def take(name: str):
        if name in inputs:
            return
        inputs.add(name)
        for field in api.records_by_name[name].fields:
            reach(field.type, EMBEDDED, field.metadata, True)

    for function in api.public_functions:
        for parameter in function.parameters:
            if is_completion(parameter.type):
                continue
            reach(
                parameter.type,
                BY_POINTER,
                parameter.metadata,
                parameter.metadata.get("direction", "in") != "out",
            )
        if function.return_type.kind != "void":
            reach(function.return_type, BY_POINTER, {}, False)
        result = function.metadata.get("result")
        if result and result != "void" and result in api.records_by_name:
            reaches.setdefault(result, set()).add(DELIVERED)
    for typedef in api.typedefs:
        if typedef.name in internal:
            continue
        for parameter in typedef.parameters:
            reach(
                parameter.type,
                BY_POINTER,
                parameter.metadata,
                parameter.metadata.get("direction", "in") == "out",
            )
    # A record's members reach further records only as the record itself is
    # reached, so this repeats until a pass adds nothing. Reaches only grow,
    # and a record that a later pass finds versioning itself also passes that
    # to its arrays.
    while True:
        before = sum(len(how) for how in reaches.values())
        for record in api.records:
            if record.name in internal or record.name not in reaches:
                continue
            versions_itself = (
                BY_POINTER in reaches[record.name] or record.name in inputs
            )
            for field in record.fields:
                reach(
                    field.type,
                    EMBEDDED,
                    field.metadata,
                    False,
                    BY_POINTER if versions_itself else EMBEDDED,
                )
        if sum(len(how) for how in reaches.values()) == before:
            return reaches, inputs


def versioning_errors(api: Api) -> list[str]:
    """Check that each struct is versioned by exactly one thing.

    A struct that a caller passes by pointer, or that native passes to a
    callback by pointer, carries its own size. A struct that the interface only
    embeds by value is versioned by its container, and a completion value or a
    strided element by the stride that native delivers with it, so neither
    carries a size. Every binding steps through an array result
    by the stride that the completion result reports beside its count.
    """
    reaches, _ = record_reaches(api)
    errors = []
    for record in api.records:
        how = reaches.get(record.name)
        if (
            how
            and BY_POINTER not in how
            and any(field.metadata.get("kind") == "size" for field in record.fields)
        ):
            errors.append(
                f"{record.location}: {record.name}: struct versioned by its "
                "container or stride must not carry size"
            )
    return errors


FUNCTION_REFERENCES = {
    "function": (),
    "typedef": (
        "release",
        "dispose",
        "discard",
        "abandon",
        "view_begin",
        "view_end",
    ),
}
PARAMETER_REFERENCES = {
    "function": ("view_owner", "accepted_unless"),
    "typedef": ("borrowed_owner",),
}


def reference_errors(api: Api) -> list[str]:
    """Reject an annotation that names a function or parameter that is absent.

    Later checks give each relationship its meaning; this one makes a misspelled
    or renamed declaration fail with the name that no longer resolves.
    """
    errors = []
    functions = api.functions_by_name

    def check(site: str, declaration, context: str) -> None:
        metadata = declaration.metadata
        for key in FUNCTION_REFERENCES[site]:
            if key == "release" and metadata.get("kind") == "callback_registration":
                continue  # A registration's release names its descriptor field.
            for name in filter(None, metadata.get(key, "").split(",")):
                if name not in functions:
                    errors.append(f"{context}: {key} names an absent function {name!r}")
        parameters = {parameter.name for parameter in declaration.parameters}
        for key in PARAMETER_REFERENCES[site]:
            name = metadata.get(key)
            if name is not None and name not in parameters:
                errors.append(f"{context}: {key} names an absent parameter {name!r}")

    for function in api.functions:
        check("function", function, f"{function.location}: {function.name}")
    for typedef in api.typedefs:
        check("typedef", typedef, f"{typedef.location}: {typedef.name}")
    return errors


def registration_parameters(api: Api, function: Function) -> list:
    result = []
    for parameter in function.parameters:
        pointee = parameter.type.pointee
        typedef = api.typedefs_by_name.get(
            (pointee.declaration if pointee else None) or ""
        )
        if typedef and typedef.metadata.get("kind") == "callback_registration":
            result.append(parameter)
    return result


def acceptance_errors(api: Api, function: Function, context: str) -> list[str]:
    """Check `accepted_unless`: a boolean output that, when set on success,
    reports that native kept nothing from the call's one registration."""
    errors = []
    condition = next(
        (
            p
            for p in function.parameters
            if p.name == function.metadata["accepted_unless"]
        ),
        None,
    )
    if (
        condition is None
        or condition.metadata.get("direction") != "out"
        or condition.type.pointee is None
        or condition.type.pointee.kind != "bool"
    ):
        errors.append(f"{context}: accepted_unless requires a boolean output")
    if len(registration_parameters(api, function)) != 1:
        errors.append(f"{context}: accepted_unless requires one registration parameter")
    if has_completion(function) or not is_status(function.return_type):
        errors.append(
            f"{context}: accepted_unless requires a status return without a completion"
        )
    return errors


def outputs_of(function: Function) -> list:
    return [
        parameter
        for parameter in function.parameters
        if parameter.metadata.get("direction", "in") == "out"
    ]


def is_handle_output(api: Api, parameter) -> bool:
    pointee = parameter.type.pointee
    typedef = api.typedefs_by_name.get(type_name(pointee)) if pointee else None
    return typedef is not None and typedef.metadata.get("kind") == "handle"


def is_slice_output(api: Api, parameter) -> bool:
    pointee = parameter.type.pointee
    typedef = api.typedefs_by_name.get(type_name(pointee)) if pointee else None
    return typedef is not None and typedef.metadata.get("kind") == "slice"


def nullable_output_errors(api: Api, function: Function, context: str) -> list[str]:
    """Check a nullable output: a handle that native leaves null on success
    when it has nothing to return.

    A binding returns its language's empty form for a null handle, so the
    function reports its outcome synchronously through a status, and the
    handle is its one output or the batch of a drain.
    """
    errors = []
    if not is_status(function.return_type) or has_completion(function):
        errors.append(
            f"{context}: a nullable output requires a status return without a completion"
        )
    outputs = outputs_of(function)
    nullable = [p for p in outputs if "nullable" in p.metadata]
    if not all(is_handle_output(api, p) for p in nullable):
        errors.append(f"{context}: a nullable output requires a handle")
    if len(nullable) != 1 or (
        len(outputs) != 1 and function.metadata.get("execution") != "event_batch"
    ):
        errors.append(
            f"{context}: a nullable output requires it to be the one output or a drain's batch"
        )
    return errors


def event_batch_errors(api: Api, function: Function, context: str) -> list[str]:
    """Check a drain: it publishes an owned batch with a slice view of it, and
    a null batch with an empty view when nothing is queued."""
    outputs = outputs_of(function)
    slices = [p for p in outputs if is_slice_output(api, p)]
    batches = [
        p for p in outputs if is_handle_output(api, p) and "nullable" in p.metadata
    ]
    if len(outputs) != 2 or len(slices) != 1 or len(batches) != 1:
        return [
            f"{context}: event_batch requires a nullable handle output and a slice view output"
        ]
    return []


def callback_result_errors(
    typedef, value: str, key: str, enum_constants, context: str
) -> list[str]:
    signature = typedef.type.pointee
    result = signature.result
    if result is not None and result.canonical in {"bool", "_Bool"}:
        if value in {"true", "false"}:
            return []
        return [f"{context}: {key} of a bool callback must be true or false"]
    named = result.declaration or "" if result is not None else ""
    enum = (
        named if any(owner == named for owner, _ in enum_constants.values()) else None
    )
    if enum:
        if enum_constants.get(value, (None,))[0] == enum:
            return []
        try:
            int(value, 0)
        except ValueError:
            return [f"{context}: {key} must name a value of {enum} or an integer"]
    bounds = (
        INTEGER_RANGES.get(result.canonical.removeprefix("const ")) if result else None
    )
    try:
        number = int(value, 0)
    except ValueError:
        number = None
    if bounds is None or number is None or not bounds[0] <= number <= bounds[1]:
        return [f"{context}: {key} must be an integer the callback result can hold"]
    return []


def queued_callbacks(api: Api) -> frozenset[str]:
    """The callback types that a registration naming a delivery queue holds.

    Native code copies the arguments of each call to such a callback and
    queues the call for mln_delivery_queue_dispatch().
    """
    queued = set()
    for record in api.records:
        typedef = api.typedefs_by_name.get(record.name)
        if typedef is None or typedef.metadata.get("kind") != "callback_registration":
            continue
        if not any(f.metadata.get("kind") == "delivery_queue" for f in record.fields):
            continue
        release = typedef.metadata.get("release")
        for field in record.fields:
            callback = api.typedefs_by_name.get(field.type.declaration or "")
            if callback is None or field.name == release:
                continue
            signature = callback.type.pointee
            if signature is not None and signature.kind == "function":
                queued.add(callback.name)
    return frozenset(queued)


def delivery_queue_errors(api: Api, typedef, record, context: str) -> list[str]:
    """Check a registration's queue field.

    A registration may name one delivery queue, and native code then queues
    each call for mln_delivery_queue_dispatch().
    """
    if record is None:
        return []
    queues = [f for f in record.fields if f.metadata.get("kind") == "delivery_queue"]
    errors = []
    if len(queues) > 1:
        errors.append(f"{context}: a registration takes at most one delivery queue")
    for field in queues:
        if field.type.declaration != DELIVERY_QUEUE:
            errors.append(
                f"{context}: {field.name}: kind=delivery_queue requires {DELIVERY_QUEUE}"
            )
    return errors
