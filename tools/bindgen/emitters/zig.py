"""Emit the Zig public API from resolved values, owners, and callback protocols."""

from __future__ import annotations

import re

from tools.bindgen import docs
from tools.bindgen.compiler import compile_api, served
from tools.bindgen.model import Api, CType, Function, Lowered, Record, Unsupported
from tools.bindgen.names import pascal
from tools.bindgen.protocol import COMPLETION_RESULT, STATUS
from tools.bindgen.semantic import BoundApi, OperationPlan

DIRECTORY = "bindings/zig/src"

SCALARS = {
    "int8_t": "i8",
    "int16_t": "i16",
    "uint16_t": "u16",
    "intptr_t": "isize",
    "ptrdiff_t": "isize",
    "uintptr_t": "usize",
    "double": "f64",
    "float": "f32",
    "bool": "bool",
    "_Bool": "bool",
    "uint32_t": "u32",
    "uint8_t": "u8",
    "uint64_t": "u64",
    "int32_t": "i32",
    "int64_t": "i64",
    "size_t": "usize",
}


# The comptime condition that selects each platform the package builds for.
# Android and OpenHarmony are Linux ABIs. Mac Catalyst is the one iOS target
# the package builds for.
PLATFORMS = {
    "android": "builtin.abi.isAndroid()",
    "freebsd": "builtin.os.tag == .freebsd",
    "ios": "builtin.os.tag == .maccatalyst",
    "linux": "(builtin.os.tag == .linux and !builtin.abi.isAndroid() and !builtin.abi.isOpenHarmony())",
    "macos": "builtin.os.tag == .macos",
    "ohos": "builtin.abi.isOpenHarmony()",
    "windows": "builtin.os.tag == .windows",
}


def gated(plan, code: str, name: str) -> str:
    """A function that is void on the platforms it does not serve, as std marks
    a declaration that a target lacks."""
    platforms = served(plan.function, frozenset(PLATFORMS))
    if platforms is None:
        return code
    condition = " or ".join(PLATFORMS[platform] for platform in sorted(platforms))
    start = code.index(f"pub fn {name}(")
    function = code[start:].replace(f"pub fn {name}(", "fn function(", 1)
    return (
        code[:start]
        + f"pub const {name} = if ({condition}) struct {{\n"
        + function.rstrip("\n")
        + "\n}.function else {};\n"
    )


def identifier(value: str) -> str:
    return '@"' + value + '"'


def native(type_: CType) -> str:
    return type_.declaration or type_.spelling.removeprefix("const ")


def failure(decl: Function | Record, reason: str) -> Unsupported:
    return Unsupported(f"{decl.location}: Zig: {decl.name}: {reason}")


DIAGNOSTIC_PARAMETER = "diagnostic: ?*diagnostics.Diagnostic"


def status_call(
    function: Function, arguments: list[str], diagnostic: str = "diagnostic"
) -> str:
    """Calls a status-returning C function through the diagnostic runtime."""
    if not function.diagnostic:
        raise failure(function, "status result requires a diagnostic parameter")
    tuple_ = ".{ " + ", ".join(arguments) + " }" if arguments else ".{}"
    return f"try status.call(c.{function.name}, {tuple_}, {diagnostic});"


def doc(bound: BoundApi, native: str, indent: str = "", *, discard=False) -> str:
    """The Zig doc comment of a declaration, or empty when it has none. With
    `discard`, it documents a form that passes no completion."""
    found = bound.doc(native)
    return docs.line_comment(
        docs.discarding(found) if discard else found, symbols(bound), indent
    )


def type_name(native: str) -> str:
    """The public type of a handle, record, enum, or named union."""
    return pascal(native.removeprefix("mln_"))


def status_error(constant: str) -> str:
    """The error that a failing `mln_status` constant names."""
    return pascal(constant.removeprefix("MLN_STATUS_").lower())


def owned_handles(bound: BoundApi):
    """The handles that have an owner type: those whose every finalizer the
    binding generates."""
    return [
        handle
        for handle in bound.handles.values()
        if all(name in bound.operations_by_name for name in handle.finalize)
    ]


def symbols(bound: BoundApi) -> docs.Symbol:
    """How Zig spells the C declarations that its summaries name."""
    return bound.symbols("zig", _symbols)


def _symbols(bound: BoundApi) -> docs.Symbol:
    from .zig_callbacks import parameter_name
    from .zig_operations import function_name, method_name
    from .zig_values import Values, enum_member

    values = Values(bound)
    owners = {handle.native for handle in owned_handles(bound)}
    # A record that holds only a union presents the union under its own name.
    holders = {
        member.value.native: value
        for value in bound.values.values()
        if (member := value.union_member)
    }

    def type_(native: str) -> str | None:
        if native in owners:
            return type_name(native)
        value = holders.get(native) or bound.values.get(native)
        # The completion runtime presents a command's result as
        # `CommandCompletion`, and a slice record is presented as its slice.
        if (
            value is None
            or value.native == COMPLETION_RESULT
            or value.native in bound.slices
            or value.kind not in {"record", "union", "enum"}
        ):
            return None
        return values.public(value)

    def operation(plan: OperationPlan) -> str | None:
        native = receiver_native(plan)
        # A factory is a function of the type that it creates.
        container = native or plan.factory
        if container is None:
            return function_name(plan, values)
        typ = type_(container)
        if typ is None:
            return None
        name = method_name(plan) if native else function_name(plan, values)
        return f"{typ}.{name}"

    def constant(value, member: str) -> str | None:
        # A failing status is an error of every call that returns a status.
        if value.native == STATUS and dict(value.enum_values)[member] != 0:
            return f"error.{status_error(member)}"
        return f"{values.public(value)}.{parameter_name(enum_member(value, member))}"

    def field(value, member) -> str | None:
        typ = type_(value.native)
        # A response presents no members, a record that holds only a union
        # presents the union's variants instead, and a registration presents
        # its user data and release as `context` and `release_context`.
        if (
            typ is None
            or value.response
            or value.union_member
            or (
                value.registration
                and member.name
                in {value.registration.user_data, value.registration.release}
            )
        ):
            return None
        return f"{typ}.{parameter_name(member.name)}"

    def flag(value, mask_flag) -> str | None:
        return f"{values.public(value)}.{parameter_name(mask_flag.member)}"

    def empty_variant(value, stem: str) -> str | None:
        typ = type_(value.native)
        return f"{typ}.{parameter_name(stem)}" if typ else None

    return docs.resolver(
        bound,
        type=type_,
        operation=operation,
        constant=constant,
        field=field,
        flag=flag,
        empty_variant=empty_variant,
        define=constant_name,
        null="null",
        extra={
            f"{COMPLETION_RESULT}.{member}": f"CommandCompletion.{member}"
            for member in ("generation", "render_update_generation")
        },
        parameter=parameter_name,
    )


def constant_name(constant) -> str:
    """A constant macro's name without `MLN_`: `texture_ring_max_depth`."""
    return constant.name.removeprefix("MLN_").lower()


def constants_source(bound: BoundApi) -> str:
    """The public constant macros, each typed as its C type's Zig integer."""
    return "".join(
        doc(bound, constant.name)
        + f"pub const {constant_name(constant)}: {SCALARS[constant.type]} = {constant.value};\n"
        for constant in bound.public_constants
    )


def documented(
    bound: BoundApi, native: str, code: str, marker: str, *, discard=False
) -> str:
    """Code with a declaration's comment before the line that starts it."""
    start = code.index(marker)
    return code[:start] + doc(bound, native, discard=discard) + code[start:]


def expose_parameter_names(plan, code, name):
    """Keep generated temporaries private while naming parameters from the header."""
    marker = f"pub fn {name}("
    start = code.index(marker) + len(marker)
    end = code.index("\n", start)
    signature = code[start:end]
    body = code[end:]
    aliases = []
    used = {"allocator", "diagnostic"}
    for index, parameter in enumerate(plan.function.parameters):
        internal = f"binding_arg_{index}"
        if not re.search(rf"\b{internal}:", signature):
            continue
        public = parameter.name
        if public == internal:
            continue
        if public in used or re.search(rf"\b{re.escape(public)}\b", body):
            public += "_input"
        while public in used:
            public += "_input"
        used.add(public)
        signature = signature.replace(internal + ":", identifier(public) + ":", 1)
        aliases.append(f"    const {internal} = {identifier(public)};")
    return (
        code[:start] + signature + ("\n" + "\n".join(aliases) if aliases else "") + body
    )


# The declarations every handle type has besides its operations.
HANDLE_DECLARATIONS = {
    "native_name",
    "methods",
    "adopt",
    "borrow",
    "requireOwned",
    "id",
    "isClosed",
    "format",
    "deinit",
    "discarding",
}


def receiver_native(plan) -> str | None:
    """The native type whose generated type holds `plan` as a method."""
    receiver = plan.receiver or plan.scoped_receiver
    if receiver is None:
        return None
    value = next(p.value for p in plan.inputs if p.name == receiver)
    return value.unwrapped.native if value.kind == "reference" else value.native


def _lower(api: Api | BoundApi):
    """The generated values and free functions, the methods of each receiver
    type by native name, the generated C names, and the unsupported ones."""
    chunks, generated, unsupported = [], [], {}
    methods: dict[str, list[str]] = {}
    bound = compile_api(api, frozenset(PLATFORMS))
    from .zig_operations import function_name, method_name
    from .zig_operations import operation as lower_operation
    from .zig_values import Values

    value_types = Values(bound)
    for value in bound.public_values.values():
        if value.kind == "enum":
            value_types.add(value)
    unsupported.update(
        {name: "\n".join(reasons) for name, reasons in bound.unsupported.items()}
    )
    taken: dict[str, set[str]] = {}
    for plan in bound.operations:
        if native := receiver_native(plan) or plan.factory:
            names = taken.setdefault(native, set(HANDLE_DECLARATIONS))
            names.add(method_name(plan))
    for plan in bound.operations:
        native = receiver_native(plan)
        # A factory is a function of the type that it creates.
        container = native or plan.factory
        previous = dict(value_types.used), dict(value_types.results)
        try:
            code = lower_operation(
                plan,
                value_types,
                method=native is not None,
                taken=frozenset(taken.get(container, ())),
            )
            name = method_name(plan) if native else function_name(plan, value_types)
            lowered = [
                gated(
                    plan,
                    documented(
                        bound,
                        plan.name,
                        expose_parameter_names(plan, code, name),
                        f"pub fn {name}(",
                    ),
                    name,
                )
            ]
            (methods.setdefault(container, []) if container else chunks).extend(lowered)
            generated.append(plan.name)
        except Unsupported as error:
            value_types.used, value_types.results = previous
            unsupported[plan.name] = str(error)
    value_types.methods = methods
    return [value_types.render(), *chunks], methods, generated, unsupported


# The sizes of the integer types that a packed struct's members may have.
INTEGER_SIZES = {
    "char": 1,
    "signed char": 1,
    "unsigned char": 1,
    "short": 2,
    "unsigned short": 2,
    "int": 4,
    "unsigned int": 4,
    "long": 8,
    "unsigned long": 8,
    "long long": 8,
    "unsigned long long": 8,
    "_Bool": 1,
    "bool": 1,
}


def packed_struct(api: Api, type_: CType) -> bool:
    """Whether a by-value parameter is a struct of two or more integers that
    fits in 8 bytes, which LoongArch's C ABI packs into one register."""
    if not type_.canonical.startswith("struct "):
        return False
    record = api.records_by_name.get(type_.canonical.removeprefix("struct "))
    if record is None or len(record.fields) < 2:
        return False
    if any(field.type.canonical not in INTEGER_SIZES for field in record.fields):
        return False
    # Each integer aligns to its size, and the struct to its largest member.
    size = alignment = 0
    for field in record.fields:
        member = INTEGER_SIZES[field.type.canonical]
        size = -(-size // member) * member + member
        alignment = max(alignment, member)
    return -(-size // alignment) * alignment <= 8


def scalar_sizes(api: Api, type_: CType) -> list[int] | None:
    """The sizes of a by-value struct's scalar members on LoongArch, in order
    and through nested structs, or None if it isn't a struct of scalars."""
    if not type_.canonical.startswith("struct "):
        return None
    record = api.records_by_name.get(type_.canonical.removeprefix("struct "))
    if record is None:
        return None
    sizes = []
    for field in record.fields:
        canonical = field.type.canonical
        if canonical in INTEGER_SIZES:
            sizes.append(INTEGER_SIZES[canonical])
        elif canonical in ("float", "double"):
            sizes.append(4 if canonical == "float" else 8)
        elif canonical.endswith("*"):
            sizes.append(8)
        elif (nested := scalar_sizes(api, field.type)) is not None:
            sizes.extend(nested)
        else:
            return None
    return sizes


def miscompiled_struct(api: Api, type_: CType) -> bool:
    """Whether Zig 0.17 passes a by-value parameter wrongly on LoongArch: a
    struct of two scalars whose second is wider than its first, such as
    {u32, u64} or {f32, f64}, whose second member the callee doesn't
    receive."""
    sizes = scalar_sizes(api, type_)
    return sizes is not None and len(sizes) == 2 and sizes[1] > sizes[0]


def abi_wrappers(api: Api) -> str:
    """generated_abi.zig: a wrapper for each native function that takes a
    packed struct by value."""
    wrappers = []
    for function in sorted(api.functions, key=lambda function: function.name):
        for parameter in function.parameters:
            if miscompiled_struct(api, parameter.type) and not packed_struct(
                api, parameter.type
            ):
                raise failure(
                    function,
                    f"takes {parameter.type.canonical}, which Zig 0.17 passes "
                    "wrongly on LoongArch, and no wrapper covers it",
                )
        packed = [packed_struct(api, p.type) for p in function.parameters]
        if not any(packed):
            continue
        # The trailing out_diagnostic isn't among the model's parameters.
        packed += [False] * function.diagnostic
        name = function.name
        params = ", ".join(
            f"a{index}: Param(c.{name}, {index})" for index in range(len(packed))
        )
        native_params = ", ".join(
            "u64" if is_packed else f"Param(c.{name}, {index})"
            for index, is_packed in enumerate(packed)
        )
        arguments = ", ".join(
            f"word(a{index})" if is_packed else f"a{index}"
            for index, is_packed in enumerate(packed)
        )
        wrappers.append(
            f"""pub fn {name}({params}) callconv(.c) Return(c.{name}) {{
    const function = @extern(*const fn ({native_params}) callconv(.c) Return(c.{name}), .{{ .name = "{name}" }});
    return function({arguments});
}}
"""
        )
    return (
        """// Code generated by tools/bindgen; DO NOT EDIT.
//! Wrappers for the native functions that take a struct of integers no larger
//! than 8 bytes by value. LoongArch's C ABI passes such a struct in one
//! register, but Zig 0.17 passes one register per member, so the native
//! function would read each later argument from the wrong register. On
//! LoongArch, call.zig calls these wrappers, which pass the struct as the u64
//! that holds it.
//!
//! Zig also loses the second member of a two-member struct whose second
//! member is wider than its first, such as {u32, u64} or {f32, f64}. No
//! wrapper covers that case, so the generator rejects a function that takes
//! such a struct.
const std = @import("std");
const c = @import("c.zig").raw;

"""
        + "\n".join(wrappers)
        + """
fn Param(comptime function: anytype, comptime index: usize) type {
    return @typeInfo(@TypeOf(function)).@"fn".param_types[index].?;
}

fn Return(comptime function: anytype) type {
    return @typeInfo(@TypeOf(function)).@"fn".return_type.?;
}

fn word(value: anytype) u64 {
    var bytes: [8]u8 = @splat(0);
    @memcpy(bytes[0..@sizeOf(@TypeOf(value))], std.mem.asBytes(&value));
    return std.mem.readInt(u64, &bytes, .little);
}
"""
    )


def lower(api: Api | BoundApi) -> Lowered:
    chunks, methods, generated, unsupported = _lower(api)
    prefix = """// Code generated by tools/bindgen; DO NOT EDIT.
const std = @import("std");
const builtin = @import("builtin");
const c = @import("c.zig").raw;
const call = @import("call.zig");
const callbacks = @import("callback.zig");
const completion = @import("completion.zig");
const diagnostics = @import("diagnostics.zig");
const marshal = @import("marshal.zig");
const owner = @import("owner.zig");
const status = @import("status.zig");

pub const OwnedValue = marshal.OwnedValue;

"""
    bound = compile_api(api, frozenset(PLATFORMS))
    owners = []
    for handle in owned_handles(bound):
        calls = []
        for finalizer in handle.finalize:
            function = bound.operations_by_name[finalizer].function
            arguments = ["raw"]
            calls.append(
                f"c.{function.name}({', '.join(arguments)});"
                if function.return_type.kind == "void"
                else status_call(function, arguments, "null")
            )
        public = type_name(handle.native)
        # `deinit`, as `defer` runs it, can't wait, so it disposes.
        dispose = (
            "null"
            if handle.scoped_dispose is None
            else f"struct {{ fn dispose(raw: u64) status.Error!void {{ {' '.join(calls)} }} }}.dispose"
        )
        source = (
            "///\n/// Runtime events report its `id()` as their source.\n"
            if handle.native in bound.event_sources
            else ""
        )
        commands = any(
            plan.receiver
            and plan.completion
            and plan.completion.discardable
            and plan.name in generated
            and receiver_native(plan) == handle.native
            for plan in bound.operations
        )
        # A callback's copy of a borrowed handle keeps the flag, so no copy
        # can release the caller's handle.
        borrowable = handle.native in bound.borrowed_handles
        members = [
            "raw: u64,",
            "closed: bool = false,",
            *(["borrowed: bool = false,"] if borrowable else []),
            f'pub const native_name = "{handle.native}";',
            f'const methods = owner.Handle(@This(), "{public}", {dispose});',
            "pub const adopt = methods.adopt;",
            *(
                [
                    "const borrow = methods.borrow;",
                    "const requireOwned = methods.requireOwned;",
                ]
                if borrowable
                else []
            ),
            "pub const id = methods.id;",
            "pub const isClosed = methods.isClosed;",
            "pub const format = methods.format;",
            *(["pub const deinit = methods.deinit;"] if handle.scoped_dispose else []),
            *(
                [
                    "/// Submits this handle's commands without a future; native logs a failed one as a warning.",
                    f"pub fn discarding(self: {public}) {public}Discarding {{ return .{{ .receiver = self }}; }}",
                ]
                if commands
                else []
            ),
            *methods.get(handle.native, []),
        ]
        owners.append(
            doc(bound, handle.native)
            + source
            + f"pub const {public} = struct {{\n"
            + "\n".join(members)
            + "\n};\n"
        )
    from .zig_operations import method_name, operation
    from .zig_values import Values

    values = Values(bound)
    command_owners = {}
    for plan in bound.operations:
        if (
            plan.name in generated
            and plan.receiver
            and plan.completion
            and plan.completion.discardable
        ):
            native = next(
                p.value.native for p in plan.inputs if p.name == plan.receiver
            )
            command_owners.setdefault(native, []).append(
                gated(
                    plan,
                    operation(plan, values, discard=True),
                    method_name(plan),
                )
            )
    variants = []
    for native, methods in command_owners.items():
        public = pascal(native.removeprefix("mln_"))
        variants.append(
            f"pub const {public}Discarding = struct {{ receiver: {public},\n"
            + "\n".join(methods)
            + "\n};\n"
        )
    docs = (
        "//! Low-level Zig binding for the MapLibre Native C API. Release owners\n"
        "//! explicitly or call deinit.\n"
        "//! A call takes an allocator only to convert its inputs or to own its result.\n"
        "//! OwnedValue snapshots and futures retain their storage until deinit.\n"
        "//! Each has unique ownership: move it rather than copy it, since deinit on two\n"
        "//! copies releases the native value twice.\n"
        "//! Futures and callback registrations keep their state in std.heap.smp_allocator.\n"
        "//! Callback contexts stay valid until release_context runs after native retirement.\n"
        "//! GPU descriptors are borrowed only inside the scoped getter callback.\n"
        "//! Callback errors are logged through std.log; native receives the failure value.\n"
        "//! A callback that returns a status answers native, unlogged, the status that\n"
        "//! an error such as error.InvalidArgument names, since it fails on purpose.\n"
        "//! Text that a callback receives is borrowed from native until the callback returns.\n"
        "//! A function that serves only some targets is void on the others.\n"
    )
    runtime = """
pub const Future = completion.Future;
pub const CommandCompletion = completion.CommandCompletion;
pub const Error = status.Error;
pub const BindingError = status.BindingError;
pub const Diagnostic = diagnostics.Diagnostic;

"""
    source = (
        docs
        + prefix
        + runtime
        + constants_source(bound)
        + "\n"
        + "\n".join([*owners, *chunks, *variants])
    )
    from .zig_native import generate as generate_c

    status_value = bound.public_values.get(STATUS)
    raw_api = api.source if isinstance(api, BoundApi) else api
    files = {
        "generated_c.zig": generate_c(raw_api),
        "maplibre_native_ffi.zig": source,
        "generated_abi.zig": abi_wrappers(raw_api),
    }
    if status_value:
        entries = [
            (key, status_error(key))
            for key, number in status_value.enum_values
            if number != 0
        ]
        members = ", ".join(member for _, member in entries)
        from_raw = "\n".join(f"c.{key} => error.{member}," for key, member in entries)
        to_raw = "\n".join(f"error.{member} => c.{key}," for key, member in entries)
        files[
            "generated_status.zig"
        ] = f"""// Code generated by tools/bindgen; DO NOT EDIT.
const c = @import("c.zig").raw;
pub const NativeStatusError = error{{ {members}, UnknownStatus }};
pub fn fromRaw(raw: i32) NativeStatusError {{
    return switch (raw) {{ {from_raw} else => error.UnknownStatus, }};
}}
pub fn toRaw(err: anyerror) ?c.mln_status {{
    return switch (err) {{ {to_raw} else => null, }};
}}
"""
    return Lowered(
        {f"{DIRECTORY}/{path}": source for path, source in files.items()},
        unsupported,
        generated,
    )
