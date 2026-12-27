"""Emit the Blood language binding from resolved values, handles, and operations."""

from __future__ import annotations

from tools.bindgen import docs
from tools.bindgen.compiler import compile_api
from tools.bindgen.model import Api, CType, Function, Lowered, Record, Unsupported
from tools.bindgen.names import pascal
from tools.bindgen.protocol import COMPLETION_RESULT, STATUS
from tools.bindgen.semantic import BoundApi, OperationPlan, ValuePlan

DIRECTORY = "bindings/blood"

# All native platforms (Blood's native C FFI loader targets desktop and mobile).
TARGETS = frozenset({"android", "freebsd", "ios", "linux", "macos", "ohos", "windows"})

SCALARS = {
    "bool": "bool",
    "_Bool": "bool",
    "char": "u8",
    "signed char": "i8",
    "unsigned char": "u8",
    "int8_t": "i8",
    "uint8_t": "u8",
    "int16_t": "i16",
    "uint16_t": "u16",
    "int32_t": "i32",
    "uint32_t": "u32",
    "int64_t": "i64",
    "uint64_t": "u64",
    "size_t": "u64",
    "uintptr_t": "u64",
    "intptr_t": "i64",
    "ptrdiff_t": "i64",
    "float": "f32",
    "double": "f64",
    "short": "i16",
    "unsigned short": "u16",
    "int": "i32",
    "unsigned int": "u32",
    "long": "i64",
    "unsigned long": "u64",
    "long long": "i64",
    "unsigned long long": "u64",
}

WIRE_SCALAR_SUFFIX = {
    "bool": "bool",
    "u8": "u8",
    "i8": "i8",
    "u16": "u16",
    "i16": "i16",
    "u32": "u32",
    "i32": "i32",
    "u64": "u64",
    "i64": "i64",
    "f32": "f32",
    "f64": "f64",
}

BLOOD_KEYWORDS = frozenset(
    {
        "all",
        "as",
        "break",
        "catch",
        "const",
        "continue",
        "defer",
        "else",
        "ensures",
        "enum",
        "errdefer",
        "extern",
        "fail",
        "fails",
        "false",
        "fn",
        "for",
        "fork",
        "from",
        "if",
        "impl",
        "in",
        "is",
        "layer",
        "let",
        "linear",
        "loop",
        "match",
        "move",
        "mut",
        "namespace",
        "needs",
        "priv",
        "provide",
        "pub",
        "race",
        "race_ok",
        "recur",
        "ref",
        "region",
        "requires",
        "return",
        "scope",
        "self",
        "Self",
        "service",
        "struct",
        "test",
        "trait",
        "true",
        "try",
        "type",
        "view",
        "where",
        "while",
        "with_timeout",
    }
)


def ident(name: str) -> str:
    """Escape Blood reserved keywords with `r#`."""
    if name in BLOOD_KEYWORDS:
        return f"r#{name}"
    return name


def snake_ident(name: str) -> str:
    return ident(name.lower())


def type_name(native: str) -> str:
    """The public Blood type name of a handle, record, enum, or union."""
    name = pascal(native.removeprefix("mln_"))
    if name in {
        "Option",
        "Result",
        "Vec",
        "Set",
        "Box",
        "Error",
        "ErrorKind",
        "Future",
        "Native",
        "CommandCompletion",
    }:
        return f"Mln{name}"
    return name


def union_type_name(bound: BoundApi, value: ValuePlan) -> str:
    """Name a union type: sole-member wrapper records own the name; standalone
    unions drop a trailing `_data` suffix when unique."""
    for rec in bound.values.values():
        if rec.union_member and rec.union_member.value.native == value.native:
            return type_name(rec.native)
    stem = value.native.removeprefix("mln_")
    if stem.endswith("_data"):
        candidate = type_name(stem.removesuffix("_data"))
        existing = {
            type_name(v.native)
            for v in bound.values.values()
            if v.kind in {"record", "enum"}
        }
        if candidate not in existing:
            return candidate
    return type_name(value.native)


def status_variant(constant: str) -> str:
    """The `ErrorKind` variant for a failing `mln_status` constant."""
    return pascal(constant.removeprefix("MLN_STATUS_").lower())


def constant_name(constant) -> str:
    """A public constant macro's Blood name without `MLN_`."""
    return constant.name.removeprefix("MLN_")


def scalar_type(ctype: CType) -> str:
    name = ctype.declaration or ctype.spelling.removeprefix("const ")
    if name in SCALARS:
        return SCALARS[name]
    canonical = ctype.canonical.removeprefix("const ")
    if canonical in SCALARS:
        return SCALARS[canonical]
    raise ValueError(
        f"Unsupported Blood scalar CType: {ctype.spelling} ({ctype.canonical})"
    )


def enum_prefix(value: ValuePlan) -> str:
    """Shared uppercase prefix of an enum's C constant names."""
    names = [n for n, _ in value.enum_values]
    if not names:
        return ""
    if len(names) == 1:
        stem = value.native.upper() + "_"
        if names[0].startswith(stem):
            return stem
        return "MLN_"
    parts_list = [n.split("_") for n in names]
    prefix: list[str] = []
    for group in zip(*parts_list, strict=False):
        if len(set(group)) == 1:
            prefix.append(group[0])
        else:
            break
    # Keep at least one word after the prefix in every member.
    while prefix and any(len(p) <= len(prefix) for p in parts_list):
        prefix.pop()
    return "_".join(prefix) + "_" if prefix else ""


def enum_variant(value: ValuePlan, member: str) -> str:
    prefix = enum_prefix(value)
    short = member[len(prefix) :] if prefix and member.startswith(prefix) else member
    if not short or short[0].isdigit():
        short = "V_" + short
    return pascal(short.lower())


def failure(decl: Function | Record, reason: str) -> Unsupported:
    return Unsupported(f"{decl.location}: Blood: {decl.name}: {reason}")


def doc(
    bound: BoundApi, native: str, indent: str = "", *, discard: bool = False
) -> str:
    found = bound.doc(native)
    return docs.line_comment(
        docs.discarding(found) if discard else found,
        symbols(bound),
        indent,
    )


def owned_handles(bound: BoundApi):
    return [
        handle
        for handle in bound.handles.values()
        if all(name in bound.operations_by_name for name in handle.finalize)
    ]


def receiver_native(plan: OperationPlan) -> str | None:
    name = plan.receiver or plan.scoped_receiver
    if not name:
        return None
    for param in plan.inputs:
        if param.name == name:
            return param.value.unwrapped.native
    for param in plan.outputs:
        if param.name == name:
            return param.value.unwrapped.native
    return None


def symbols(bound: BoundApi) -> docs.Symbol:
    """How Blood spells the C declarations that doc summaries reference."""
    return bound.symbols("blood", _symbols)


def _symbols(bound: BoundApi) -> docs.Symbol:
    owners = {handle.native for handle in owned_handles(bound)}
    holders = {
        member.value.native: value
        for value in bound.values.values()
        if (member := value.union_member)
    }

    def type_(native: str) -> str | None:
        if native in owners:
            return type_name(native)
        value = holders.get(native) or bound.values.get(native)
        if (
            value is None
            or value.native == COMPLETION_RESULT
            or value.native in bound.slices
            or value.kind not in {"record", "union", "enum"}
        ):
            return None
        if value.kind == "union":
            return union_type_name(bound, value)
        return type_name(value.native)

    def operation(plan: OperationPlan) -> str | None:
        recv = receiver_native(plan)
        container = recv or plan.factory
        member = ident(plan.member)
        if plan.view:
            member = ident("with_" + plan.member.removeprefix("get_"))
        if container is None:
            return member
        typ = type_(container)
        if typ is None:
            return None
        return f"{typ}.{member}"

    def constant(value: ValuePlan, member: str) -> str | None:
        if value.native == STATUS and dict(value.enum_values).get(member, 0) != 0:
            return f"ErrorKind.{status_variant(member)}"
        return f"{type_name(value.native)}.{enum_variant(value, member)}"

    def field(value: ValuePlan, member) -> str | None:
        typ = type_(value.native)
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
        return f"{typ}.{ident(member.name)}"

    def flag(value: ValuePlan, mask_flag) -> str | None:
        return f"{type_name(value.native)}.{ident(mask_flag.member)}"

    def empty_variant(value: ValuePlan, stem: str) -> str | None:
        typ = type_(value.native)
        return f"{typ}.{pascal(stem)}" if typ else None

    return docs.resolver(
        bound,
        type=type_,
        operation=operation,
        constant=constant,
        field=field,
        flag=flag,
        empty_variant=empty_variant,
        define=constant_name,
        null=".None",
        extra={
            f"{COMPLETION_RESULT}.{member}": f"CommandCompletion.{member}"
            for member in ("generation", "render_update_generation")
        },
        parameter=ident,
    )


def lower(api: Api | BoundApi) -> Lowered:
    from .blood_c import emit_c_abi
    from .blood_ops import emit_api, emit_native
    from .blood_types import emit_status, emit_types

    bound = compile_api(api, TARGETS)
    files: dict[str, str] = {
        f"{DIRECTORY}/csrc/generated_c_abi.c": emit_c_abi(bound),
        f"{DIRECTORY}/src/generated_status.blood": emit_status(bound),
        f"{DIRECTORY}/src/generated_types.blood": emit_types(bound),
        f"{DIRECTORY}/src/generated_native.blood": emit_native(bound),
        f"{DIRECTORY}/src/generated_api.blood": emit_api(bound),
    }
    return Lowered(
        files=files,
        generated=[op.name for op in bound.operations],
        unsupported={},
    )
