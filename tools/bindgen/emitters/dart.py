"""Generate Dart operations and value conversion from the shared binding plans."""

from __future__ import annotations

import re
import textwrap
from collections import defaultdict
from dataclasses import replace

from tools.bindgen import async_hosts, docs
from tools.bindgen.compiler import compile_api
from tools.bindgen.managed_contracts import KEYWORDS
from tools.bindgen.model import Api, Lowered
from tools.bindgen.names import camel, pascal, type_name
from tools.bindgen.protocol import COMPLETION_RESULT
from tools.bindgen.semantic import (
    BoundApi,
    OperationPlan,
    empty_variant_names,
)

from .dart_values import (
    NATIVE_ONLY,
    Unsupported,
    Values,
    doc,
    enum_member,
    identifier,
    owner_names,
    public_name,
    union_name,
    variant_name,
)

# The platforms that the package builds for. Its library serves them all, so it
# leaves out only what none of them can use.
TARGETS = frozenset({"android", "ios", "linux", "macos", "windows"})
OPERATIONS = "bindings/dart/lib/src/runtime/generated_operations.dart"
VALUES = "bindings/dart/lib/src/generated_values.dart"


def native_call(function, arguments):
    """Call a C function, passing the isolate's diagnostic when it takes one."""
    if function.diagnostic:
        arguments = [*arguments, "nativeDiagnostic"]
    return f"raw.{function.name}({', '.join(arguments)})"


def receiver_handle(plan: OperationPlan, bound: BoundApi) -> tuple[str | None, bool]:
    """The public handle that an operation is a method of, or None for a
    global, and whether the call takes a pointer to it."""
    if not plan.receiver:
        return None, False
    function = plan.function
    parameter = next((p for p in plan.inputs if p.name == plan.receiver), None)
    receiver = (
        parameter.value.unwrapped.native
        if parameter is not None
        else type_name(function.parameters[0].type)
    )
    reference = False
    if (
        function.parameters[0].type.pointee
        and type_name(function.parameters[0].type.pointee) in bound.public_handles
    ):
        receiver = type_name(function.parameters[0].type.pointee)
        reference = True
    if receiver not in bound.public_handles:
        return None, reference
    return receiver, reference


def method_name(plan: OperationPlan, bound: BoundApi) -> str:
    """The Dart name of an operation: a method, static factory, or top-level
    function."""
    name = camel(plan.member)
    if name in KEYWORDS["dart"]:
        name += "Value"
    return name


def view_method(name: str) -> str:
    """The method that lends a borrowed view to a callback, for the
    operation named `name`."""
    return "with" + name.removeprefix("get")


def symbols(bound: BoundApi) -> docs.Symbol:
    """How Dart spells the C declarations that its summaries name."""
    return bound.symbols("dart", _symbols)


def _symbols(bound: BoundApi) -> docs.Symbol:
    values = Values(bound)
    unions = {
        field.value.native: (value, field)
        for value in bound.public_values.values()
        for field in value.fields
        if field.value.kind == "union"
    }
    # The callback types that a registration takes from Dart.
    callbacks = {
        field.value.native: field.value
        for value in bound.public_values.values()
        if not (value.registration and values.native_only(value))
        for field in values.fields(value)
        if field.value.kind == "callback"
    }

    def type_(native: str) -> str | None:
        if native in bound.public_handles:
            return owner_names(bound.handles[native])[0]
        if native in unions:
            return union_name(*unions[native])
        value = callbacks.get(native) or bound.values.get(native)
        # The completion runtime presents a command's result as
        # `CommandCompletion`, and a slice is presented as its list alone.
        if (
            value is None
            or native == COMPLETION_RESULT
            or native in bound.slices
            or value.kind not in {"record", "enum", "callback"}
        ):
            return None
        try:
            return values.public(replace(value, nullable=False))
        except Unsupported:
            return None

    def operation(plan: OperationPlan) -> str | None:
        if plan.name in NATIVE_ONLY:
            return plan.name
        if plan.name in bound.unsupported or plan.scoped_receiver:
            return None
        name = method_name(plan, bound)
        if plan.view:
            name = view_method(name)
        owner, _ = receiver_handle(plan, bound)
        owner = owner or plan.factory
        if owner is None:
            return name
        return f"{owner_names(bound.handles[owner])[0]}.{name}"

    def constant(value, member: str) -> str | None:
        return f"{public_name(value.native)}.{enum_member(value, member)}"

    def field(value, member) -> str | None:
        if value.kind == "union":
            record, union = unions[value.native]
            return variant_name(record, union, member)
        typ = type_(value.native)
        # A native registration takes its callbacks as constructor arguments.
        if (
            typ is None
            or value.union_member
            or value.registration
            and values.native_only(value)
            or member.name not in {f.name for f in values.fields(value)}
        ):
            return None
        return f"{typ}.{identifier(member.name)}"

    def flag(value, mask_flag) -> str | None:
        return f"{public_name(value.native)}.{identifier(mask_flag.member)}"

    def empty_variant(value, stem: str) -> str | None:
        if value.native not in unions:
            return None
        record, union = unions[value.native]
        return union_name(record, union) + pascal(stem)

    return docs.resolver(
        bound,
        type=type_,
        operation=operation,
        constant=constant,
        field=field,
        flag=flag,
        define=constant_name,
        empty_variant=empty_variant,
        null="null",
        extra={
            f"{COMPLETION_RESULT}.{name}": f"CommandCompletion.{camel(name)}"
            for name in ("generation", "render_update_generation")
        },
        parameter=camel,
        # Native queues each call, and the isolate that registered the callback
        # dispatches the queue from a receive port.
        threads=async_hosts.threads(
            bound,
            "The callback runs asynchronously in the isolate and zone that "
            "registered it, after native queues the call.",
        ),
        fields=async_hosts.omitted_fields(bound),
    )


def constant_name(constant) -> str:
    """A constant macro's name without `MLN_`: `textureRingMaxDepth`."""
    return camel(constant.name.removeprefix("MLN_").lower())


def constants_source(bound: BoundApi) -> str:
    """The public constant macros. A Dart int holds 64 bits in two's
    complement, so an unsigned value above its range is a hex literal of the
    same bits, as dart:ffi reads a Uint64."""
    from .dart_values import doc

    def literal(value: int) -> str:
        return f"0x{value:X}" if value >= 1 << 63 else str(value)

    return "".join(
        f"\n{doc(bound, constant.name)}const int {constant_name(constant)} = "
        f"{literal(constant.value)};\n"
        for constant in bound.public_constants
    )


def _lower(api: Api | BoundApi):
    from .dart_operations import lower_function

    methods, generated, unsupported = defaultdict(list), [], {}
    bound = compile_api(api, TARGETS)
    values = Values(bound)
    root_owners = values.root_owners
    unsupported.update(
        {name: "\n".join(reasons) for name, reasons in bound.unsupported.items()}
    )
    for plan in bound.operations:
        if plan.name in NATIVE_ONLY:
            continue
        try:
            # Failed attempts cannot leave unrenderable value fragments behind.
            local_values = Values(bound)
            owner, body = lower_function(plan, local_values)
            # The ABI version check reads the C version, so reading it skips
            # the check.
            if owner == "Globals" and not plan.unchecked:
                body = abi_checked(body)
            # A factory is a static method of the owner of the handle it
            # creates.
            if plan.factory:
                owner, body = plan.factory, "  static " + body.removeprefix("  ")
            body = doc(bound, plan.name, "  ") + body
            local_values.render()
            values.used.update(local_values.used)
            values.results.update(local_values.results)
            methods[owner].append(body)
            if plan.receiver and plan.completion and plan.completion.discardable:
                _, discarded = lower_function(plan, local_values, discard=True)
                methods[owner + "Discarding"].append(discarded)
            generated.append(plan.name)
            if (
                owner != "Globals"
                and plan.registrations
                and not plan.owned_outputs
                and not plan.registrations_outlive_receiver
            ):
                root_owners.add(owner)
        except Unsupported as error:
            unsupported[plan.name] = f"{plan.function.location}: {error}"
    return methods, generated, unsupported, values


def render_scoped_views(bound, generated, values):
    chunks = []
    emitted = set()
    diagnostic = set()

    def emit_record_view(value, owner_label: str, method: str) -> str:
        public = values.public(value)
        if public in emitted:
            return public
        emitted.add(public)
        getters = []
        for name, typ, field in values.members(value):
            # The scope guards only what the view's owner lends; a copy of any
            # other member stays readable after the scope ends.
            native_pointer = field.value.kind == "native_pointer" and field.scoped
            if native_pointer:
                result = f"ScopedNativePointer(_value.{name}.address, checkValid: _scope.checkActive, debugName: '{public}.{name}')"
            elif field.scoped:
                result = f"_scope.active(_value).{name}"
            else:
                result = f"_value.{name}"
            getters.append(
                f"  {'ScopedNativePointer' if native_pointer else typ} get {name} => {result};"
            )
        chunks.append(
            f"/// A `{public}` whose native objects are readable only while the\n"
            f"/// callback of `{owner_label}.{method}` runs. Its\n"
            "/// other members stay readable after the callback returns.\n"
            f"final class Scoped{public} {{\n  Scoped{public}._(this._scope, this._value);\n  final {public} _value;\n  final _NativeViewScope _scope;\n"
            + "\n".join(getters)
            + "\n}\n"
        )
        return public

    for plan in bound.operations:
        if not plan.view or plan.name not in generated:
            continue
        diagnostic.add(
            bound.source.functions_by_name[plan.view.owner.view_begin].diagnostic
        )
        value = plan.outputs[0].value.element
        public = values.public(value)
        if public in emitted:
            continue
        owner_label = owner_names(plan.view.owner)[0]
        method = view_method(method_name(plan, bound))
        if value.union_member is None:
            emit_record_view(value, owner_label, method)
            continue
        emitted.add(public)
        union = value.union_member
        cases, children = [], []
        for arm in union.value.fields:
            arm_variant = variant_name(value, union, arm)
            scoped_variant = f"Scoped{arm_variant}"
            arm_has_scoped = arm.value.kind == "record" and any(
                f.scoped for f in values.fields(arm.value)
            )
            if arm_has_scoped:
                arm_public = emit_record_view(arm.value, owner_label, method)
                arm_type = f"Scoped{arm_public}"
                cases.append(
                    f"    {arm_variant}(:final value) => {scoped_variant}._({arm_type}._(scope, value)),"
                )
            else:
                arm_type = values.public(arm.value)
                cases.append(
                    f"    {arm_variant}(:final value) => {scoped_variant}._(value),"
                )
            children.append(
                f"final class {scoped_variant} extends Scoped{public} {{\n"
                f"  const {scoped_variant}._(this.value) : super._base();\n"
                f"  final {arm_type} value;\n"
                "}\n"
            )
        for empty, _, _ in empty_variant_names(union.value):
            empty_variant = union_name(value, union) + pascal(empty)
            scoped_empty = f"Scoped{empty_variant}"
            cases.append(f"    {empty_variant}() => const {scoped_empty}._(),")
            children.append(
                f"final class {scoped_empty} extends Scoped{public} {{\n"
                f"  const {scoped_empty}._() : super._base();\n"
                "}\n"
            )
        if values.unknown_union(value):
            unknown_variant = f"{public}Unknown"
            scoped_unknown = f"Scoped{unknown_variant}"
            cases.append(
                f"    {unknown_variant}(:final tag, :final rawRecord) => {scoped_unknown}._(tag, rawRecord),"
            )
            children.append(
                f"final class {scoped_unknown} extends Scoped{public} {{\n"
                f"  const {scoped_unknown}._(this.tag, this.rawRecord) : super._base();\n"
                "  final int tag;\n"
                "  final Uint8List rawRecord;\n"
                "}\n"
            )
        chunks.append(
            f"/// A `{public}` whose native objects are readable only while the\n"
            f"/// callback of `{owner_label}.{method}` runs. Its\n"
            "/// other members stay readable after the callback returns.\n"
            f"sealed class Scoped{public} {{\n"
            f"  const Scoped{public}._base();\n"
            f"  factory Scoped{public}._(_NativeViewScope scope, {public} value) => switch (value) {{\n"
            + "\n".join(cases)
            + "\n  };\n"
            "}\n" + "".join(children)
        )
    if chunks and diagnostic != {True}:
        raise Unsupported("borrowed view scopes require a diagnostic begin")
    return "\n".join(chunks)


def render_owner(native, handle, bodies, bound, roots):
    public, native_type = owner_names(handle)
    parameters, fields = [], []
    retain = ""
    if handle.parent in bound.public_handles:
        parameters.append(f"{owner_names(bound.handles[handle.parent])[0]} parent")
        # Keeps the parent owner reachable while this owner lives.
        retain = "..retain(parent)"
    # A callback's borrowed owner has no parent to keep reachable, never
    # releases or disposes its handle, and doesn't outlive its callback, so
    # the registrations made through it stay rooted until native releases
    # them.
    borrowable = native in bound.borrowed_handles
    if roots and borrowable:
        fields.append(
            "  // Roots this owner's callback registrations for as long as it lives.\n"
            "  @override\n  final _CallbackRoots _callbackRoots;"
        )
    elif roots:
        fields.append(
            "  // Roots this owner's callback registrations for as long as it lives.\n"
            "  @override\n  final _callbackRoots = _CallbackRoots();"
        )
    fields.append(f"  final NativeHandleState<{native_type}> _state;")
    commands = [
        p
        for p in bound.operations
        if p.completion
        and p.completion.discardable
        and any(i.name == p.receiver and i.value.native == native for i in p.inputs)
    ]
    # Calls that consume their receiver reach it through _state, so an owner
    # whose every call does may use _handle only as another call's input.
    unused = not commands and not any(
        re.search(r"\b_handle\b", body) for body in bodies
    )
    fields.append(
        ("  // ignore: unused_element\n" if unused else "")
        + f"  {native_type} get _handle => _state.handle;"
    )
    if commands:
        fields.append(
            f"  {public}Discarding get discarding => {public}Discarding._(this);"
        )
    parameters.append(f"{native_type} handle")
    readied = bound.readied_handles.get(native)
    if readied:
        parameters.append("this.ready")
        summary = (
            f"Completes once the {readied} is ready, and fails with a "
            f"[MaplibreException] when it fails to become ready. Asynchronous "
            f"calls on the {readied} before then wait for it. A failure that "
            "nothing awaits isn't "
            "reported to the zone."
        )
        fields.append(
            "".join(f"  /// {line}\n" for line in textwrap.wrap(summary, 74))
            + "  final Future<void> ready;"
        )
    return (
        "/// Issued native handle id.\n"
        f"extension type const {native_type}(int raw) implements NativeHandle {{}}\n\n"
        "/// Owner of one native handle.\n"
        + (f"///\n{summary}" if (summary := doc(bound, native)) else "")
        + f"final class {public} implements Finalizable{', _CallbackRootOwner' if roots else ''} {{\n"
        + (
            f"  {public}._({', '.join(parameters)}) : _state = NativeHandleState(handle, '{public}'){retain}"
            + (", _callbackRoots = _CallbackRoots()" if roots and borrowable else "")
            + ";\n"
        )
        + (
            f"  {public}._borrowed({native_type} handle) : _state = NativeHandleState(handle, '{public}', borrowed: true)"
            + (", _callbackRoots = _globalCallbackRoots" if roots else "")
            # A borrowed owner's handle is ready.
            + (", ready = Future<void>.value()" if readied else "")
            + ";\n"
            if borrowable
            else ""
        )
        + "\n".join(fields)
        + "\n\n"
        + (
            "  /// The native handle id, which runtime events report as their source.\n"
            "  ///\n"
            "  /// It stays readable after release, so events drained later still match\n"
            "  /// this handle.\n"
            if native in bound.event_sources
            else "  /// The native handle id.\n"
        )
        + "  int get id => _state.handleId;\n\n"
        "  /// Whether the binding has accepted a release, dispose, or discard of\n"
        "  /// this handle.\n"
        "  bool get isClosed => _state.isClosed;\n\n"
        "  @override\n"
        f"  String toString() => '{public}(id=0x${{id.toRadixString(16)}}, closed=$isClosed)';\n\n"
        + "".join(bodies)
        + "}\n"
    )


def lower(api: Api | BoundApi) -> Lowered:
    from . import dart_native

    methods, generated, unsupported, values = _lower(api)
    bound = values.bound
    # A callback that must answer on its native thread has no Dart form, so its
    # registration carries native rules instead, and the operations that only
    # such a callback calls have no caller.
    registrations = [v for v in values.used.values() if v.registration]
    for name in async_hosts.rule_answered_operations(bound, registrations):
        unsupported.pop(name, None)
    declarations, conversions = values.render()
    return Lowered(
        {
            OPERATIONS: operations(bound, methods, generated, values, conversions),
            VALUES: "// Generated from the C headers by tools/bindgen. Do not edit.\n"
            "part of 'values.dart';\n\n" + declarations + constants_source(bound),
            dart_native.PATH: dart_native.generate(bound),
        },
        unsupported,
        generated,
    )


def operations(bound, methods, generated, values, conversions) -> str:
    parts = re.split(
        r"(?m)(?=^(?:final raw\.\w+ _deliver\w+ =|(?:Pointer<raw\.\w+>|_NativeRegistration<raw\.\w+>|List<\w+>|\w+) _(?:write|read|prepare|deliver)\w+\())",
        conversions,
    )
    conversion_map = {}
    for part in parts:
        match = re.search(r"\s(_(?:write|read|prepare|deliver)\w+)[( ]", part)
        if match:
            conversion_map[match[1]] = part
    descriptors = "".join(
        f"final {name} = {code};\n" for name, code in sorted(values.results.items())
    )
    needed = set(
        re.findall(
            r"_(?:write|read|prepare|deliver)\w+",
            "".join(body for bodies in methods.values() for body in bodies)
            + descriptors,
        )
    )
    while True:
        expanded = needed | set(
            re.findall(
                r"_(?:write|read|prepare|deliver)\w+",
                "".join(conversion_map.get(name, "") for name in needed),
            )
        )
        if expanded == needed:
            break
        needed = expanded
    conversions = "".join(
        part for name, part in conversion_map.items() if name in needed
    )
    chunks = [
        "// Generated from the C headers by tools/bindgen. Do not edit.\npart of 'runtime.dart';\n",
        conversions,
        descriptors,
    ]
    chunks.extend(methods.get("Globals", []))
    for native, handle in sorted(bound.public_handles.items()):
        if discarded := methods.get(native + "Discarding"):
            public, native_type = owner_names(handle)
            chunks.append(
                f"extension type {public}Discarding._({public} _owner) {{\n"
                f"  {native_type} get _handle => _owner._handle;\n"
                + (
                    "  _CallbackRoots get _callbackRoots => _owner._callbackRoots;\n"
                    if native in values.root_owners
                    else ""
                )
                + "".join(discarded)
                + "}\n"
            )
        chunks.append(
            render_owner(
                native,
                handle,
                methods.get(native, []),
                bound,
                native in values.root_owners,
            )
        )
    chunks.append(render_scoped_views(bound, generated, values))
    return "\n".join(chunks)


def abi_checked(body: str) -> str:
    """Validate the C ABI first in an entry point that needs no existing handle.

    Receiver operations are reachable only through a handle that such an entry
    point produced, so only globals carry the check.
    """
    head, newline, rest = body.partition("\n")
    if head.rstrip().endswith("{"):
        return f"{head}\n    ensureAbiVersion();{newline}{rest}"
    signature, arrow, expression = body.partition(" => ")
    if not arrow or not expression.rstrip().endswith(";"):
        raise Unsupported("global entry point needs an ABI check insertion point")
    return (
        f"{signature} {{\n    ensureAbiVersion();\n"
        f"    return {expression.rstrip()[:-1]};\n  }}\n"
    )
