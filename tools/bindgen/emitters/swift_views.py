"""Render callback-scoped graphics views guarded by the native session token."""

from ..semantic import empty_variant_names
from .swift import camel, identifier, native_call, repeats
from .swift_ownership import owner_name


def view_declaration(values, value):
    """Emits the scoped view type for `value` and returns its Swift name."""
    public = values.public(value)
    scoped = public + "View"
    if scoped in values.views:
        return scoped
    if value.union_member:
        union = value.union_member.value
        cases, init_cases = [], []
        for field in union.fields:
            local = identifier(camel(field.name))
            variant_view = view_declaration(values, field.value)
            cases.append(f"  case {local}({variant_view})")
            init_cases.append(
                f"    case .{local}(let item): self = .{local}({variant_view}(item, scope: scope))"
            )
        for empty, _, _ in empty_variant_names(union):
            local = identifier(camel(empty))
            cases.append(f"  case {local}")
            init_cases.append(f"    case .{local}: self = .{local}")
        if value.native in values.bound.returned:
            cases.append("  case unknown(UInt32, Data)")
            init_cases.append(
                "    case .unknown(let tag, let data): self = .unknown(tag, data)"
            )
        values.views[scoped] = f"""public enum {scoped} {{
{chr(10).join(cases)}
  init(_ value: {public}, scope: NativeViewScope) {{
    switch value {{
{chr(10).join(init_cases)}
    }}
  }}
}}
"""
        return scoped
    members = []
    for field in value.fields:
        if not field.public:
            continue
        local = identifier(camel(field.name))
        typ = values.public(field.value)
        # The scope guards only what the view's owner lends; a copy of any
        # other member stays readable after the scope ends.
        if field.scoped:
            members.append(
                f"  public var {local}: {typ} {{ get throws {{ try scope.check(); return snapshot.{local} }} }}"
            )
        else:
            members.append(f"  public var {local}: {typ} {{ snapshot.{local} }}")
    values.views[scoped] = f"""public final class {scoped} {{
  private let snapshot: {public}
  private let scope: NativeViewScope
  init(_ value: {public}, scope: NativeViewScope) {{ self.snapshot = value; self.scope = scope }}
{chr(10).join(members)}
}}
"""
    return scoped


def operation(plan, values):
    from .swift_dynamic_values import dynamic, encode

    view = plan.view
    output = view.output.value
    value = output.unwrapped
    values.add(value)
    public = values.public(value)
    scoped = view_declaration(values, value)
    method = method_name(plan)
    extra_declarations, extra_args = [], []
    needs_arena = False
    for index, parameter in enumerate(plan.inputs):
        if parameter.name == plan.receiver:
            continue
        values.add(parameter.value)
        local = f"bindingArg{index}"
        label = (
            "_"
            if not extra_declarations and repeats(method, camel(parameter.name))
            else identifier(camel(parameter.name))
        )
        typ = values.public(parameter.value)
        default = " = nil" if parameter.value.nullable else ""
        extra_declarations.append(f"{label} {local}: {typ}{default}")
        encoded = encode(values, parameter.value, local)
        needs_arena |= "arena." in encoded or "arena:" in encoded
        extra_args.append(encoded)
    parameters = ", ".join(
        [*extra_declarations, f"_ body: ({scoped}) throws -> Result"]
    )
    copied = f"{'try ' if dynamic(value) else ''}{public}(raw: raw)"
    functions = values.bound.source.functions_by_name
    begin = native_call(functions[view.begin], "raw", "token")
    read = native_call(plan.function, "raw", *extra_args, "value")
    arena_setup = (
        "  let arena = NativeInputArena()\n  defer { withExtendedLifetime(arena) {} }\n"
        if needs_arena
        else ""
    )
    return (
        f"""func {method}<Result>({parameters}) throws -> Result {{
{arena_setup}  var raw = {value.native}()
  raw.size = UInt32(MemoryLayout<{value.native}>.size)
  return try nativeView(reading: raw, begin: {{ raw, token, diagnostic in {begin} }}, end: {{ {view.end}($0) }}, get: {{ raw, value, diagnostic in {read} }}) {{ raw, scope in try body({scoped}({copied}, scope: scope)) }}
}}
""",
        owner_name(view.owner),
    )


def method_name(plan):
    """The name of the method that lends a view to a closure."""
    return camel("with_" + plan.view.stem)
