"""Generate the TypeScript binding: its public API and its Node-API addon.

Each operation lowers once into both halves. The addon half converts the
JavaScript arguments into C storage, calls the C function directly, and
returns a JavaScript value. The TypeScript half names the operation on its
owner class or as a top-level function and calls the runtime helper for its
execution shape.
"""

from __future__ import annotations

from dataclasses import dataclass, field
from typing import NamedTuple

from .. import async_hosts, docs, model
from ..compiler import compile_api
from ..model import Api
from ..names import camel
from ..protocol import COMPLETION_RESULT
from ..semantic import (
    BoundApi,
    OperationPlan,
    OwnedOutputPlan,
)
from .typescript_native_values import NativeValues
from .typescript_values import (
    Unsupported,
    Values,
    enum_members,
    identifier,
    native_fields,
    owner_class,
    parameter_name,
    public_name,
    registration,
    union_kinds,
)

TS_DIRECTORY = "bindings/typescript/src"
NATIVE_DIRECTORY = "bindings/typescript/native"


class PublicParameter(NamedTuple):
    """A parameter of the public TypeScript method."""

    name: str
    type: str
    default: str | None


class NativeParameter(NamedTuple):
    """A parameter of the addon function, for the addon interface."""

    name: str
    type: str


@dataclass
class Lowered:
    """One operation, as both halves of the binding call it."""

    plan: OperationPlan
    owner: str | None
    method: str
    parameters: list[PublicParameter] = field(default_factory=list)
    # The TypeScript expressions that the addon function receives, before
    # the completion token.
    arguments: list[str] = field(default_factory=list)
    native_parameters: list[NativeParameter] = field(default_factory=list)
    native_result: str = "void"
    shape: str = "call"
    returns: str = "void"
    owned: OwnedOutputPlan | None = None
    absent: bool = False
    registrations: bool = False
    # The output whose true value reports that native kept no registration.
    declined: bool = False
    # The record a borrowed view scopes, for a scoped view result.
    view: str | None = None
    decoder: str | None = None
    # Whether a discarding view of the receiver also calls the command.
    discardable: bool = False
    # The C statement that releases a drained batch after its slice is copied.
    drained: str | None = None
    c_locals: list[str] = field(default_factory=list)
    c_body: list[str] = field(default_factory=list)
    # File-scope C that the export calls, such as a thread start's function.
    c_helpers: str = ""


def owner_native(entry: Lowered) -> str | None:
    """The handle whose class declares a method: its receiver, or the handle
    that a factory creates as a static method."""
    return entry.owner or entry.plan.factory


def scoped_name(native: str) -> str:
    return "Scoped" + public_name(native)


def lower_operations(api: Api | BoundApi):
    from .typescript_operations import lower_function

    # Every entry point shares one operations module. Between them, the Node-API
    # addon, the browser module, ArkTS, and Hermes serve every platform.
    bound = compile_api(api)
    values = Values(bound)
    natives = NativeValues(values)
    lowered: list[Lowered] = []
    unsupported = {
        name: "\n".join(reasons) for name, reasons in bound.unsupported.items()
    }
    for plan in bound.operations:
        try:
            # A failed attempt leaves no converter or declaration behind.
            local_values = Values(bound)
            local_natives = NativeValues(local_values)
            result = lower_function(plan, local_values, local_natives)
            values.merge(local_values)
            natives.merge(local_natives)
            lowered.append(result)
        except Unsupported as error:
            unsupported[plan.name] = f"{plan.function.location}: {error}"
    # Native rules answer in place of a callback that TypeScript cannot run, so
    # the operations that only such a callback calls have no caller.
    registrations = [v for v in values.used.values() if v.registration]
    for name in async_hosts.rule_answered_operations(bound, registrations):
        unsupported.pop(name, None)
    return bound, values, natives, lowered, unsupported


def symbols(bound: BoundApi) -> docs.Symbol:
    """How TypeScript spells the C declarations that its summaries name.

    `lower` records them before it renders a summary.
    """
    return bound.symbols("typescript", _unlowered)


def _unlowered(bound: BoundApi) -> docs.Symbol:
    raise AssertionError("TypeScript names its symbols only while it lowers")


def _symbols(bound: BoundApi, values: Values, lowered: list[Lowered]) -> docs.Symbol:
    # The names come from the same lowering that declares them, so a summary
    # names only what this binding generates.
    methods = {entry.plan.name: entry for entry in lowered}
    # A record that holds only a union presents the union under its own name.
    holders = {
        member.value.native: value
        for value in values.used.values()
        if (member := value.union_member)
    }

    def type_(native: str) -> str | None:
        if native in bound.public_handles:
            return owner_class(bound.public_handles[native])
        value = holders.get(native) or values.used.get(native)
        return public_name(value.native) if value else None

    def operation(plan: OperationPlan) -> str | None:
        entry = methods.get(plan.name)
        if entry is None:
            return None
        owner = owner_native(entry)
        if owner is None:
            return entry.method
        return f"{owner_class(bound.handles[owner])}.{entry.method}"

    def constant(value, member: str) -> str | None:
        typ = type_(value.native)
        name = next((m for m, c, _ in enum_members(value) if c == member), None)
        return f"{typ}.{name}" if typ and name else None

    def field(value, member) -> str | None:
        typ = type_(value.native)
        if typ is None or value.union_member:
            return None
        if value.kind == "union":
            # A union's members are its variants, which `kind` tells apart.
            kind = next(k for _, k, arm in union_kinds(value) if arm == member.name)
            return f'{typ} & {{ kind: "{kind}" }}'
        if value.registration:
            entry = registration(bound, value)
            if entry.native and member in entry.native:
                return f"{native_fields(typ)}.{identifier(member.name)}"
        if member not in values.fields(value):
            return None
        return f"{typ}.{identifier(member.name)}"

    def flag(value, mask_flag) -> str | None:
        typ = type_(value.native)
        if typ is None or value.registration:
            return None
        return f"{typ}.{identifier(mask_flag.member)}"

    def empty_variant(value, stem: str) -> str | None:
        typ = type_(value.native)
        if typ is None:
            return None
        return f'{typ} & {{ kind: "{camel(stem)}" }}'

    return docs.resolver(
        bound,
        type=type_,
        operation=operation,
        constant=constant,
        field=field,
        flag=flag,
        empty_variant=empty_variant,
        define=constant_name,
        null="undefined",
        extra={
            f"{COMPLETION_RESULT}.{name}": f"CommandCompletion.{identifier(name)}"
            for name in ("generation", "render_update_generation")
        },
        parameter=parameter_name,
        # Native queues each call, and the realm dispatches the queue on its
        # event loop after the native callback has returned.
        threads=async_hosts.threads(
            bound,
            "The callback runs asynchronously on the JavaScript thread that "
            "registered it, after native queues the call.",
        ),
        fields=async_hosts.omitted_fields(bound),
    )


def constant_name(constant: model.Constant) -> str:
    """A constant macro's name without `MLN_`: `TEXTURE_RING_MAX_DEPTH`."""
    return constant.name.removeprefix("MLN_")


def constants_source(bound: BoundApi) -> str:
    """The public constant macros, each a number or, at 64 bits, a bigint."""
    from .typescript_values import SCALARS, doc

    def declaration(constant: model.Constant) -> str:
        typ = SCALARS[constant.type].ts
        value = f"{constant.value}n" if typ == "bigint" else str(constant.value)
        return f"export const {constant_name(constant)}: {typ} = {value};\n"

    return "".join(
        f"\n{doc(bound, constant.name)}{declaration(constant)}"
        for constant in bound.public_constants
    )


def lower(api: Api | BoundApi) -> model.Lowered:
    from .typescript_native import render_native
    from .typescript_operations import render_operations, view_scopes

    bound, values, natives, lowered, unsupported = lower_operations(api)
    bound.symbols("typescript", lambda bound: _symbols(bound, values, lowered))
    # The operations name every value, so the value table follows them.
    outputs = render_operations(bound, values, lowered, sorted(natives.callbacks))
    outputs[f"{TS_DIRECTORY}/generated_values.ts"] = (
        "// Generated from the C headers by tools/bindgen. Do not edit.\n\n"
        + values.render()
        + constants_source(bound)
    )
    outputs.update(render_native(bound, natives, lowered, view_scopes(lowered)))
    return model.Lowered(outputs, unsupported, [entry.plan.name for entry in lowered])
