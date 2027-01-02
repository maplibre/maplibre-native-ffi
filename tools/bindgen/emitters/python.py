"""Generate Python operations, values, stubs, and their PyO3 calls together."""

from __future__ import annotations

import ast
from collections import defaultdict
from dataclasses import replace
from keyword import iskeyword
from textwrap import dedent

from tools.bindgen import async_hosts, docs
from tools.bindgen.compiler import compile_api
from tools.bindgen.model import Api, CType, Function, Lowered, Record, Unsupported
from tools.bindgen.protocol import COMPLETION_RESULT
from tools.bindgen.semantic import (
    BoundApi,
    DisposeSupport,
    HandlePlan,
    OperationPlan,
    ParameterPlan,
    empty_variant_absent,
    output_member,
)

from . import python_sys
from .python_sys import RUST_KEYWORDS, native_call
from .python_values import (
    Values,
    enum_member,
    enum_type,
    field_name,
    native_name,
    ok,
    public_name,
    rust_field,
    scalar_type,
    variant_name,
)

SCALARS = {
    "double": ("f64", "float"),
    "float": ("f32", "float"),
    "bool": ("bool", "bool"),
    "_Bool": ("bool", "bool"),
    "uint32_t": ("u32", "int"),
    "int32_t": ("i32", "int"),
    "uint64_t": ("u64", "int"),
    "int64_t": ("i64", "int"),
    "size_t": ("usize", "int"),
}
OWNERS: dict[str, str] = {}
RUNTIME_EXPORTS: set[str] = set()
# The platforms that runtime wheels serve. One API wheel serves them all, so it
# leaves out only what none of them can use.
TARGETS = frozenset({"android", "linux", "macos", "windows"})
DIRECTORY = "bindings/python"


def ctype(type_: CType) -> str:
    return type_.declaration or type_.spelling.removeprefix("const ")


def pascal(name: str) -> str:
    return "".join(part.capitalize() for part in name.split("_"))


def public_dispose(handle: HandlePlan) -> bool:
    """Whether a handle has a C dispose besides its release."""
    return bool(handle.dispose and handle.dispose != handle.release)


def unsupported(function: Function | Record, reason: str) -> Unsupported:
    return Unsupported(f"{function.location}: Python: {function.name}: {reason}")


# Members every handle owner defines, which an operation other than the
# release would shadow.
OWNER_MEMBERS = {"state", "dispose", "id", "is_closed"}
LOCAL_NAMES = {
    "self",
    "py",
    "call",
    "read",
    "reservation",
    "state",
    "completion",
    "handle",
    "status",
    "map_future",
    "tuple",
    "map_error",
    "completion_value",
    "completion_slice",
    "copied_string_view",
    "submit_python_future",
    "submit_python_command_future",
}


def python_identifier(name: str) -> bool:
    """Whether a C name can be a Python parameter of a facade method as is."""
    return (
        name.isascii()
        and name.isidentifier()
        and not name.startswith("_")
        and not iskeyword(name)
        and name != "self"
    )


def safe_identifier(name: str) -> bool:
    return (
        name.isascii()
        and name.isidentifier()
        and not name.startswith("_")
        and not iskeyword(name)
        and name not in RUST_KEYWORDS
    )


def result_converter(
    plan: OperationPlan, values: Values
) -> tuple[str, str, str, str | None]:
    result = plan.result
    if result is None:
        return "None", "None", "py_none", None
    if result.kind == "handle" and result.ownership == "owned" and result.handle:
        owner = OWNERS.get(result.native)
        if owner is None:
            raise unsupported(
                plan.function, "owned result needs a supported handle constructor"
            )
        # SAFETY: the completion transfers its one handle to the converter.
        converter = f"|py, result| unsafe {{ {owner}::adopt(py, completion_value::<sys::{result.native}>(result)?, Vec::new()) }}"
        return "Any", owner, converter, None
    values.supported(result)
    public = values.type(result)
    if result.kind == "array" and result.element:
        element = result.element
        copied = values.copy(element, "value")
        converter = f"""|py, result| {{
            {"if result.value.is_null() { return Ok(py.None()); }" if result.nullable else ""}
            let list = PyList::empty(py);
            for value in generated_completion_values::<sys::{element.native}>(result)? {{
                list.append({copied})?;
            }}
            Ok(list.into_any().unbind())
        }}"""
    else:
        native = (
            enum_type(result)
            if result.kind == "enum"
            else SCALARS.get(result.native, ("sys::" + result.native, ""))[0]
        )
        copied = values.copy(result, "value")
        converter = f"|py, result| {{ let value = completion_value::<{native}>(result)?; {ok(copied)} }}"
        if result.nullable:
            converter = f"|py, result| {{ if result.value.is_null() {{ return Ok(py.None()); }} let value = completion_value::<{native}>(result)?; {ok(copied)} }}"
    return "Any", public, converter, None


def borrows_memory(value):
    if value.kind == "buffer" and value.buffer_form == "inline":
        # Inline text is part of its record's own storage.
        return False
    if value.kind == "array" and value.extent is not None:
        # An inline array is part of its record's own storage.
        return borrows_memory(value.element)
    if value.kind in {"buffer", "array"}:
        return True
    if value.kind == "reference" and value.element:
        return borrows_memory(value.element)
    return any(borrows_memory(field.value) for field in value.fields)


def owned_native(value, expression, callbacks=False):
    """Adopts an output handle that an accepted call transferred."""
    roots = "callback_roots.clone()" if callbacks else "Vec::new()"
    return f"unsafe {{ {OWNERS[value.native]}::adopt(py, {expression}, {roots}) }}"


def receiver_input(plan: OperationPlan) -> tuple[ParameterPlan | None, bool]:
    """The input that an operation is a method of, with the handle that a
    pointer refers to as its value, and whether it is a pointer."""
    name = plan.receiver
    receiver = next((p for p in plan.inputs if p.name == name), None)
    pointer = receiver is not None and receiver.value.kind == "reference"
    if pointer and receiver.value.element:
        receiver = replace(receiver, value=receiver.value.element)
    return receiver, pointer


def releases(plan: OperationPlan) -> bool:
    """Whether an operation is its receiver's release, which the owner's `release`
    member presents."""
    receiver, _ = receiver_input(plan)
    return bool(
        receiver
        and receiver.value.handle
        and plan.name == receiver.value.handle.release
    )


def method_name(plan: OperationPlan) -> str:
    """The Python name of an operation: a method, factory, or module function."""
    name = plan.member
    if plan.view:
        name = plan.view.stem
    if iskeyword(name) or name in RUST_KEYWORDS:
        name += "_"
    return name


def owner_name(handle: HandlePlan) -> str:
    return pascal(handle.stem) + "Handle"


def symbols(bound: BoundApi) -> docs.Symbol:
    """How Python spells the C declarations that its summaries name."""
    return bound.symbols("python", _symbols)


def _symbols(bound: BoundApi) -> docs.Symbol:
    from .python_callbacks import callback_types, hosted

    owners = {
        native: owner_name(handle) for native, handle in bound.public_handles.items()
    }
    protocols = callback_types(bound, bound.public_values.values())
    # A record that holds only a union presents the union under its own name.
    holders = {
        member.value.native: value
        for value in bound.values.values()
        if (member := value.union_member)
    }
    # The records whose members a union's variants are named after.
    parents = {
        field.value.native: value
        for value in bound.public_values.values()
        if value.kind == "record"
        for field in value.fields
        if field.value.kind == "union"
    }

    def type_(native: str) -> str | None:
        if native in owners:
            return owners[native]
        if native in protocols:
            return public_name(native)
        value = holders.get(native) or bound.values.get(native)
        # The completion runtime presents a command's result as
        # `CommandCompletion`, and a slice is presented as its array alone.
        if (
            value is None
            or value.native == COMPLETION_RESULT
            or value.native in bound.slices
            or value.kind not in {"record", "enum"}
        ):
            return None
        return None if value.response else public_name(value.native)

    def operation(plan: OperationPlan) -> str | None:
        if plan.name in bound.unsupported:
            return None
        receiver, _ = receiver_input(plan)
        if plan.scoped_receiver:
            return None
        if receiver or plan.factory:
            owner = owners.get(receiver.value.native if receiver else plan.factory)
            if owner is None:
                return None
        else:
            return method_name(plan)
        return f"{owner}.{method_name(plan)}"

    def constant(value, member: str) -> str | None:
        return f"{public_name(value.native)}.{enum_member(value, member)}"

    def field(value, member) -> str | None:
        if value.kind == "union":
            parent = parents.get(value.native)
            return variant_name(parent, member) if parent else None
        typ = type_(value.native)
        registration = value.registration
        # A registration's context and release are the binding's own.
        if (
            typ is None
            or value.union_member
            or registration
            and member.name in {registration.user_data, registration.release}
        ):
            return None
        # A callback that native rules or a native registration answer in
        # Python's place has no field.
        if (
            registration
            and member.name in registration.callbacks
            and member not in hosted(bound, value)
        ):
            return None
        return f"{typ}.{field_name(member.name)}"

    def flag(value, mask_flag) -> str | None:
        return f"{public_name(value.native)}.{mask_flag.member}"

    def empty_variant(value, stem: str) -> str | None:
        parent = parents.get(value.native)
        if parent is None:
            return None
        if empty_variant_absent(value):
            return "None"
        return public_name(parent.native) + public_name(stem) + "Variant"

    return docs.resolver(
        bound,
        type=type_,
        operation=operation,
        constant=constant,
        field=field,
        flag=flag,
        define=constant_name,
        empty_variant=empty_variant,
        null="None",
        extra={
            f"{COMPLETION_RESULT}.{name}": f"CommandCompletion.{name}"
            for name in ("generation", "render_update_generation")
        },
        # Native queues each call, and the binding's one dispatcher thread
        # runs it.
        threads=async_hosts.threads(
            bound,
            "The callback runs on the binding's dispatcher thread, after native "
            "queues the call.",
        ),
        fields=async_hosts.omitted_fields(bound),
    )


def constant_name(constant) -> str:
    """A constant macro's name without `MLN_`: `TEXTURE_RING_MAX_DEPTH`."""
    return constant.name.removeprefix("MLN_")


def constants_source(bound: BoundApi) -> str:
    """The public constant macros, each documented by the string after it."""
    return "".join(
        f"\n{constant_name(constant)}: Final[int] = {constant.value}\n"
        + docs.docstring(bound.doc(constant.name), symbols(bound), "")
        for constant in bound.public_constants
    )


def operation(
    plan: OperationPlan, values: Values, *, discard=False, exit=False
) -> tuple[str, str, str, str, str | None]:
    """Lower one operation. `exit` lowers a handle's scoped dispose as the
    private `_dispose` that `dispose` and `__exit__` call, which skips a
    released handle."""
    function = plan.function
    if plan.role == "support" and not exit:
        raise unsupported(
            function, "support operation is consumed by the value/runtime compiler"
        )
    if plan.scoped_receiver:
        raise unsupported(
            function, "a callback response needs a synchronous Python callback"
        )
    receiver, receiver_pointer = receiver_input(plan)
    if receiver is not None and receiver.value.native not in OWNERS:
        raise unsupported(function, "receiver needs a supported handle owner")
    if plan.factory and plan.factory not in OWNERS:
        raise unsupported(function, "factory needs a supported handle owner")
    native_owner = receiver.value.native if receiver else plan.factory or "mln"
    owner = OWNERS[native_owner] if receiver or plan.factory else ""
    release = releases(plan)
    name = method_name(plan)
    if not safe_identifier(name):
        raise unsupported(function, f"method identifier {name!r} is not safe")
    if exit:
        name = "_dispose"
    elif name in OWNER_MEMBERS and not release:
        raise unsupported(
            function, f"method identifier {name!r} collides with an owner member"
        )
    if plan.consumes and receiver is None:
        raise unsupported(function, "consuming operation needs a matching owner state")
    rust_parameters, py_parameters, arguments, setup = (
        [],
        [],
        {},
        ["        let mut call = GeneratedCall::new(py);"],
    )
    python_arguments, native_signature = [], []
    counts = {
        p.value.length for p in plan.inputs if p.value.kind in {"array", "buffer"}
    }
    # Caller-sized text passes its storage, capacity, and length to a closure
    # that the runtime calls again when the text did not fit.
    text = plan.caller_sized_text
    if text:
        counts.add(text.value.length)
    used_names = set(LOCAL_NAMES) | {p.name for p in plan.inputs}
    for parameter in plan.inputs:
        if (receiver and parameter.name == receiver.name) or parameter.name in counts:
            continue
        value = parameter.value
        # The Python facade keeps the C name. Only the Rust glue's local is
        # renamed, when it would shadow a name the glue itself uses.
        local = parameter.name
        if not safe_identifier(local) or local in LOCAL_NAMES:
            local = "input_" + local
            while local in used_names:
                local += "_"
        used_names.add(local)
        python_name = parameter.name if python_identifier(parameter.name) else local
        if value.kind == "handle" and value.native in OWNERS:
            public = OWNERS[value.native]
            rust = f"&{public}"
            if value.nullable:
                rust = f"Option<{rust}>"
                public += " | None"
                setup.append(
                    f"        let {local}_handle = {local}.map_or(sys::{value.native}(0), |handle| handle.input());"
                )
            else:
                setup.append(f"        let {local}_handle = {local}.input();")
            arguments[parameter.name] = f"{local}_handle"
        else:
            values.supported(value, input=True)
            public = values.type(value, input=True)
        if value.kind == "handle" and value.native in OWNERS:
            pass
        elif value.kind == "scalar":
            rust = scalar_type(value)
            arguments[parameter.name] = local
        elif value.kind == "enum":
            rust = enum_type(value)
            arguments[parameter.name] = local
        else:
            rust = "&Bound<'_, PyAny>"
            if value.nullable:
                rust = "Option<Bound<'_, PyAny>>"
                setup.append(
                    f"        let {local} = {local}.unwrap_or_else(|| py.None().into_bound(py));"
                )
            if value.buffer_form == "json" and value.ctype.pointee:
                setup.append(
                    f"        let {local}_value = storage.json_value({local}.clone())?;"
                )
                arguments[parameter.name] = f"&{local}_value"
            elif (
                value.kind == "buffer" and value.ctype.pointee and value.length != "nul"
            ):
                setup.append(
                    f"        let {local}_view = storage.buffer({local}.clone(), {str(value.encoding == 'utf8').lower()})?;"
                )
                arguments[parameter.name] = f"{local}_view.data.cast()"
                arguments[value.length] = f"{local}_view.size"
            elif value.kind == "array" and value.ctype.kind != "array":
                if value.element is None:
                    raise unsupported(function, "array requires an element plan")
                converted = values.input(value.element, "item")
                setup.append(
                    f"        let {local}_values = generated_items({local}, |item| {ok(converted)})?;"
                )
                if value.length and value.length.isdigit():
                    raise unsupported(function, "fixed-length array input")
                arguments[parameter.name] = f"{local}_values.as_ptr()"
                arguments[value.length] = f"{local}_values.len()"
            elif value.kind == "reference" and value.element:
                converted = values.input(value.element, local + ".clone()")
                if value.nullable:
                    converted = values.input(value.element, local)
                    setup.append(
                        f"        let {local}_value = generated_maybe(&{local}, |{local}| {ok(converted)})?;"
                    )
                    arguments[parameter.name] = f"generated_pointer(&{local}_value)"
                else:
                    mutable = (
                        not value.ctype.pointee.const if value.ctype.pointee else False
                    )
                    setup.append(
                        f"        let {'mut ' if mutable else ''}{local}_value = {converted};"
                    )
                    arguments[parameter.name] = (
                        f"&{'mut ' if mutable else ''}{local}_value"
                    )
            else:
                converted = values.input(value, local + ".clone()")
                setup.append(f"        let {local}_value = {converted};")
                arguments[parameter.name] = f"{local}_value"
        rust_parameters.append(f"{local}: {rust}")
        py_parameters.append(
            f"{python_name}: {public}" + (" = None" if value.nullable else "")
        )
        python_arguments.append(
            (
                f"None if {python_name} is None else {python_name}._native"
                if value.nullable
                else python_name + "._native"
            )
            if value.kind == "handle"
            else python_name
        )
        native_signature.append(local + ("=None" if value.nullable else ""))
    for i, declaration in enumerate(py_parameters):
        if declaration.endswith(" = None") and any(
            not later.endswith(" = None") for later in py_parameters[i + 1 :]
        ):
            py_parameters[i] = declaration.removesuffix(" = None")
            native_signature[i] = native_signature[i].removesuffix("=None")
    setup.insert(1, "        let storage = &mut call.storage;")
    abandon = bool(
        receiver
        and receiver.value.handle
        and plan.name == receiver.value.handle.abandon
    )
    if plan.consumes or abandon:
        # A synchronous release is idempotent; an answer that consumes its
        # receiver, like an asynchronous release, reaches native again.
        idempotent = (
            "false"
            if (plan.completion and not exit) or (plan.consumes and not plan.release)
            else "true"
        )
        setup += [
            f"        let Some({'mut ' if plan.consumes else ''}reservation) = self.reserve({idempotent})? else {{ return Ok(py.None()); }};",
            "        let mut handle = reservation.handle();"
            if receiver_pointer
            else "        let handle = reservation.handle();",
        ]
    elif (
        receiver
        and not plan.completion
        and not plan.view
        and plan.execution == "immediate"
        and any(
            borrows_memory(output.value)
            for output in plan.outputs
            if not output.sized_by and not output.result_length
        )
    ):
        raise unsupported(function, "borrowed output needs a view scope")
    elif receiver:
        setup += [
            "        let handle = self.input();",
        ]
    if receiver:
        if receiver_pointer:
            arguments[receiver.name] = "&mut handle"
        elif (
            receiver.value.kind == "handle"
            and function.parameters[0].type.declaration != receiver.value.native
        ):
            arguments[receiver.name] = "handle.0"
        else:
            arguments[receiver.name] = "handle"
    outputs = []
    product = None
    # Whether the call returns the owner it creates with its readiness.
    readied = False
    for output in plan.outputs:
        if text and output.name == text.result_length:
            continue
        if output is text:
            setup.append(f"        let mut {output.name}: Vec<u8> = Vec::new();")
            for control in (output.name, output.value.length, output.result_length):
                arguments[control] = control
            outputs.append((output.name, output.value))
            continue
        value = output.value.unwrapped
        if value is None:
            raise unsupported(function, "output requires an element value")
        if (
            value.kind == "handle"
            and value.ownership == "owned"
            and value.native in OWNERS
        ):
            pass
        else:
            values.supported(value)
        if output.sized_by:
            element = value.element
            native = (
                scalar_type(element)
                if element.kind == "scalar"
                else enum_type(element)
                if element.kind == "enum"
                else "sys::" + element.native
            )
            count = arguments[value.length]
            setup.append(
                f"        let mut {output.name}: Vec<{native}> = (0..{count}).map(|_| unsafe {{ std::mem::zeroed() }}).collect();"
            )
            for field in element.fields:
                if field.role == "size":
                    setup.append(
                        f"        for value in &mut {output.name} {{ value.size = std::mem::size_of::<{native}>() as _; }}"
                    )
            arguments[output.name] = f"{output.name}.as_mut_ptr()"
            outputs.append((output.name, value))
            continue
        native = (
            scalar_type(value)
            if value.kind == "scalar"
            else enum_type(value)
            if value.kind == "enum"
            else "sys::" + value.native
        )
        setup.append(
            f"        let mut {output.name}: {native} = unsafe {{ std::mem::zeroed() }};"
        )
        if value.kind == "record":
            for field in value.fields:
                if field.role == "size":
                    setup.append(
                        f"        {output.name}.{field.name} = std::mem::size_of::<{native}>() as _;"
                    )
        arguments[output.name] = f"&mut {output.name}"
        outputs.append((output.name, value))

    def copy_output(output, value):
        if text and output == text.name:
            if text.value.encoding == "json":
                return f"generated_json(py, sys::mln_buffer_view {{ data: {output}.as_ptr().cast(), size: {output}.len() }})?"
            return f"generated_text(py, sys::mln_buffer_view {{ data: {output}.as_ptr().cast(), size: {output}.len() }})?"
        if any(p.name == output and p.sized_by for p in plan.outputs):
            copied = values.copy(value.element, "*element")
            return f"generated_list(py, &{output}, |element| {ok(copied)})?"
        return values.copy(value, output)

    if plan.completion:
        arguments[plan.completion.parameter] = "completion"
        if discard:
            native_result = public_result = "None"
            helper, converter = "discard", None
        elif plan.execution == "command":
            native_result = public_result = "Future[CommandCompletion]"
            helper, converter = "command", None
        else:
            native_result, public_result, converter, _ = result_converter(plan, values)
            native_result, public_result = (
                f"Future[{native_result}]",
                f"Future[{public_result}]",
            )
            helper = "complete"
        call = native_call(function, [arguments[p.name] for p in function.parameters])
        # The converters run outside the native call's unsafe contract.
        body = [
            *setup,
            *(
                [
                    "        let convert = "
                    + converter.replace(
                        "|py, result|",
                        "|py: Python<'_>, result: &sys::mln_completion_result|",
                        1,
                    )
                    + ";"
                ]
                if converter
                else []
            ),
            f"        unsafe {{ call.{helper}(|completion, diagnostic| {call}"
            + (", convert" if converter else "")
            + ") }",
        ]
        expression = f"self._native.{name}({', '.join(python_arguments)})"
        if plan.consumes:
            body[-1] += "?;"
            body[-1] = body[-1].replace(
                "        unsafe {", "        let future = unsafe {", 1
            )
            body.extend(["        reservation.commit();", "        Ok(future)"])
        if outputs:
            if any(
                value.kind != "handle" or value.ownership != "owned"
                for _, value in outputs
            ):
                raise unsupported(
                    function,
                    "completion with immediate values requires a result product",
                )
            body[-1] += "?;"
            body[-1] = body[-1].replace(
                "        unsafe {", "        let future = unsafe {", 1
            )
            for output, value in outputs:
                values.disposed.add(value.native)
                body.append(
                    f"        let mut {output}_owner = GeneratedOwnedOutput::new({output}, generated_dispose_{value.native});"
                )
            for output, value in outputs:
                body.append(
                    f"        let {output}_python = {owned_native(value, output + '_owner.take()', bool(plan.registrations))}?;"
                )
            body.append("        let result = PyDict::new(py);")
            for output, _ in outputs:
                body.append(
                    f'        result.set_item("{output_member(output)}", {output}_python)?;'
                )
            body.append('        result.set_item("ready", future)?;')
            body.append("        Ok(result.into_any().unbind())")
            # The owner that the call creates exposes the completion that
            # reports it ready.
            if len(outputs) != 1:
                raise unsupported(function, "an attach requires one immediate owner")
            output, value = outputs[0]
            parent = next(
                (
                    owner.parent_parameter
                    for owner in plan.owned_outputs
                    if owner.parameter == output
                ),
                None,
            )
            parent = (
                "self" if receiver and parent == receiver.name else parent or "None"
            )
            expression = f'_adopt_value(raw[{output_member(output)!r}], {OWNERS[value.native]!r}, {parent}, raw["ready"])'
            public_result = OWNERS[value.native]
            readied = True
            native_result = "dict[str, Any]"
        elif plan.result:
            converted = values.facade_copy(plan.result, "value")
            if converted != "value":
                expression = f"map_future({expression}, lambda value: {converted})"
    else:
        call = native_call(function, [arguments[p.name] for p in function.parameters])
        if text:
            call = f"generated_caller_sized_text(&mut {text.name}, |{text.name}, {text.value.length}, {text.result_length}| {call})"
        status = plan.status
        absence = plan.absence
        body = setup + [
            f"        let result = unsafe {{ call.status(|diagnostic| {call}) }};"
            if status
            else f"        let result = unsafe {{ call.run(|| {call}) }};"
        ]
        if status:
            if plan.consumes == "always":
                body.append("        reservation.commit();")
            body.append("        result?;")
            if absence:
                # A null handle is nothing to return.
                empty = (
                    "PyList::empty(py).into_any().unbind()"
                    if plan.drain
                    else "py.None()"
                )
                body.append(
                    f"        if {absence.output.name}.0 == 0 {{ return Ok({empty}); }}"
                )
            if plan.consumes and plan.consumes != "always":
                body.append("        reservation.commit();")
        elif plan.result:
            values.supported(plan.result)
            outputs.insert(0, ("result", plan.result))
        elif ctype(function.return_type) != "void":
            raise unsupported(function, "return needs a resolved value")
        else:
            body[-1] = body[-1].replace("let result = ", "")
            if plan.consumes:
                body.append("        reservation.commit();")
        public_result = "None"
        native_result = "Any"
        expression = f"self._native.{name}({', '.join(python_arguments)})"
        if plan.answers:
            expression = f"_answer(self, lambda: {expression})"
        if plan.drain:
            # The batch releases when this frame ends, after the copy or as
            # the copy fails.
            drain = plan.drain
            batch = drain.batch.value.unwrapped
            values.disposed.add(batch.native)
            body.append(
                f"        let _{drain.batch.name} = GeneratedOwnedOutput::new({drain.batch.name}, generated_dispose_{batch.native});"
            )
            copied = values.copy(
                drain.slice.value,
                f"{drain.view.name}.{rust_field(drain.slice.name)}",
                scope=drain.view.name,
            )
            body.append(f"        {ok(copied)}")
            public_result = values.type(drain.slice.value)
            expression = values.facade_copy(drain.slice.value, expression)
        elif not outputs:
            body.append("        Ok(py.None())")
        elif len(outputs) == 1:
            output, value = outputs[0]
            if value.kind == "handle" and value.ownership == "owned":
                result_owner = OWNERS[value.native]
                body.append(
                    f"        {owned_native(value, output, bool(plan.registrations))}"
                )
                public_result = result_owner
                parent = (
                    "self"
                    if receiver and value.handle and value.handle.parent
                    else "None"
                )
                if absence:
                    public_result += " | None"
                    expression = f"_maybe(lambda raw: _adopt_value(raw, {result_owner!r}, {parent}), {expression})"
                else:
                    expression = (
                        f"_adopt_value({expression}, {result_owner!r}, {parent})"
                    )
            else:
                if absence:
                    raise unsupported(
                        function, "a nullable output requires an owned handle output"
                    )
                body.append(f"        {ok(copy_output(output, value))}")
                public_result = values.type(value)
                expression = values.facade_copy(value, expression)
        else:
            body.append("        let dict = PyDict::new(py);")
            for output, value in outputs:
                body.append(
                    f'        dict.set_item("{output_member(output)}", {copy_output(output, value)})?;'
                )
            body.append("        Ok(dict.into_any().unbind())")
            product_name = public_name(function.name) + "Result"
            product = (
                "class "
                + product_name
                + "(NamedTuple):\n"
                + "\n".join(
                    f"    {output_member(output)}: {values.type(value)}"
                    for output, value in outputs
                )
                + "\n"
            )
            expression = (
                f"{product_name}("
                + ", ".join(
                    values.facade_copy(value, f"raw[{output_member(output)!r}]")
                    for output, value in outputs
                )
                + ")"
            )
            public_result = product_name
    if plan.registrations:
        if len(outputs) > 1:
            raise unsupported(
                function, "multiple owners require an explicit callback owner"
            )
        if plan.completion and not outputs:
            index = next(i for i, line in enumerate(body) if f"{helper}(" in line)
            body[index] = (
                body[index].replace(
                    "        unsafe {", "        let future = unsafe {", 1
                )
                + "?;"
            )
            body.append("        Ok(future)")
        if plan.completion:
            accepted = (
                next(i for i, line in enumerate(body) if "let future = " in line) + 1
            )
        else:
            accepted = next(i for i, line in enumerate(body) if "result?;" in line) + 1
        has_owned_output = any(
            value.kind == "handle" and value.ownership == "owned"
            for _, value in outputs
        )
        declined = next(
            (r.accepted_unless for r in plan.registrations if r.accepted_unless), None
        )
        accept = (
            f"if !{declined} {{ call.accept_callbacks() }} else {{ Vec::new() }}"
            if declined
            else "call.accept_callbacks()"
        )
        # Registrations that outlive their receiver stay out of its collection
        # graph, as a global call's do, so collecting the receiver leaves
        # their callbacks in place.
        rooted = receiver and not plan.registrations_outlive_receiver
        if not has_owned_output and not rooted:
            body.insert(accepted, f"        {accept};")
        else:
            body.insert(accepted, f"        let callback_roots = {accept};")
        if not has_owned_output and rooted:
            body.insert(
                accepted + 1,
                "        self.state().retain_callback_roots(callback_roots);",
            )
    if not any("storage" in line for line in body[2:]):
        body = [line for line in body if "let storage =" not in line]
    body = compact(body)
    rust_arguments = ", ".join(["&self", "py: Python<'_>", *rust_parameters])
    rust = f"""    #[pyo3(signature = ({", ".join(native_signature)}))]
    fn {"_discard_" if discard else ""}{name}({rust_arguments}) -> PyResult<Py<PyAny>> {{
{chr(10).join(body)}
    }}
"""
    if plan.view:
        if len(outputs) != 1:
            raise unsupported(function, "borrowed view needs one typed output")
        invoke = f"self._native.{name}({', '.join(python_arguments)})"
        converted = values.facade_copy(outputs[0][1], "raw")
        expression = f"_view(self, lambda: {invoke}, lambda raw: {converted})"
        public_result = f"AbstractContextManager[{public_result}]"
    native_stub_parameters = py_parameters
    signature = ", ".join(["self", *py_parameters])
    facade_setup = (
        f"        raw = self._native.{name}({', '.join(python_arguments)})\n"
        if product or readied
        else ""
    )
    # A form that passes no completion reports none of its errors.
    documentation = docs.docstring(
        docs.discarding(values.api.doc(plan.name))
        if discard
        else values.api.doc(plan.name),
        symbols(values.api),
        "        ",
        ("Native resources remain valid only inside the `with` block.",)
        if plan.view
        else (),
    )
    facade = f"""    def {name}({signature}) -> {public_result}:
{documentation}{facade_setup}        return {expression}
"""
    if discard:
        facade = facade.replace(
            f"self._native.{name}(", f"self._native._discard_{name}("
        )
        stub = f"    def _discard_{name}({', '.join(['self', *native_stub_parameters])}) -> None: ...\n"
        return owner, rust, facade, stub, product
    stub = f"    def {name}({', '.join(['self', *native_stub_parameters])}) -> {native_result}: ...\n"
    if plan.factory:
        # A factory is a classmethod of the handle that it creates, over a
        # static method of that handle's native class.
        rust = rust.replace(
            "    #[pyo3(signature", "    #[staticmethod]\n    #[pyo3(signature"
        ).replace("(&self, ", "(")
        facade = "    @classmethod\n" + facade.replace("(self, ", "(cls, ").replace(
            "(self)", "(cls)"
        ).replace("self._native.", f"_native._{owner}.")
        stub = "    @staticmethod\n" + stub.replace("(self, ", "(").replace(
            "(self)", "()"
        )
    elif not receiver:
        rust = (
            dedent(rust)
            .replace("#[pyo3(signature", "#[pyfunction]\n#[pyo3(signature")
            .replace("(&self, ", "(")
        )
        facade = (
            dedent(facade)
            .replace("(self, ", "(")
            .replace("(self)", "()")
            .replace("self._native.", "_native.")
        )
        stub = dedent(stub).replace("(self, ", "(").replace("(self)", "()")
    return owner, rust, facade, stub, product


def disposal(bound: BoundApi, name: str, receiver: str) -> str:
    """A native call that disposes `receiver` with `name`, passing a null
    diagnostic."""
    function = bound.source.functions_by_name[name]
    if len(function.parameters) != 1:
        raise Unsupported(f"{name} disposes with more than its handle")
    argument = (
        f"{receiver}.0"
        if function.parameters[0].type.declaration not in bound.handles
        else receiver
    )
    return native_call(function, [argument], diagnostic="std::ptr::null_mut()")


def compact(body: list[str]) -> list[str]:
    """Checks a status where the call makes it, and returns a final copy as is."""
    result = []
    for line in body:
        if (
            line == "        result?;"
            and result
            and result[-1].startswith("        let result = ")
        ):
            result[-1] = (
                "        "
                + result[-1].strip().removeprefix("let result = ")[:-1]
                + "?;"
            )
            continue
        result.append(line)
    last = result[-1].strip()
    if last.startswith("Ok(") and last.endswith("?)") and last.count("?") == 1:
        result[-1] = "        " + last[3:-2]
    return result


def state_owner(owner: str, handle: HandlePlan) -> str:
    """Declare the PyO3 class for a handle whose ownership NativeHandleState tracks."""
    native = handle.native
    read_scope = (
        f", |py, owner| GeneratedReadScope::with_native::<sys::{native}>(py, Arc::clone(&owner.state), sys::{handle.view_begin}, sys::{handle.view_end})"
        if handle.view_begin
        else ""
    )
    dispose = (
        f"Some(generated_dispose_{native})"
        if handle.cleanup and handle.cleanup not in RUNTIME_EXPORTS
        else "None"
    )
    return f'generated_owner!({owner}, "_{owner}", {native}, {dispose}{read_scope});\n'


def lower(api: Api | BoundApi) -> Lowered:
    rust, facade, stubs = defaultdict(list), defaultdict(list), defaultdict(list)
    generated, errors, records = [], {}, set()
    discards = defaultdict(list)
    # The raw declarations mirror the whole C API, including the functions that
    # no wheel's platform serves.
    sys_declarations = python_sys.declarations(api)
    bound = compile_api(api, TARGETS)
    api = bound.source
    OWNERS.clear()
    OWNERS.update(
        {name: owner_name(handle) for name, handle in bound.public_handles.items()}
    )
    RUNTIME_EXPORTS.clear()
    RUNTIME_EXPORTS.update(bound.source.runtime_exports)
    values = Values(bound)
    for value in bound.public_values.values():
        if value.kind == "enum":
            values.supported(value)
    errors.update(
        {name: "\n".join(reasons) for name, reasons in bound.unsupported.items()}
    )
    exits = {
        handle.scoped_dispose
        for handle in bound.handles.values()
        if handle.native in OWNERS and handle.scoped_dispose
    }
    # Native rules answer in place of a callback that must answer on its
    # native thread, so the operations that only such a callback calls have
    # no caller.
    rule_answered = async_hosts.rule_answered_operations(
        bound, [value for value in bound.values.values() if value.registration]
    )
    for plan in bound.operations:
        if plan.name in rule_answered:
            continue
        if plan.name in exits:
            owner, native, _, stub, _ = operation(plan, values, exit=True)
            rust[owner].append(native)
            stubs[owner].append(stub)
        saved_values = (
            dict(values.records),
            dict(values.inputs),
            dict(values.enums),
            set(values.outputs),
            set(values.disposed),
        )
        try:
            owner, native, public, stub, record = operation(plan, values)
        except Unsupported as error:
            (
                values.records,
                values.inputs,
                values.enums,
                values.outputs,
                values.disposed,
            ) = saved_values
            errors[plan.name] = str(error)
            continue
        rust[owner].append(native)
        facade[owner].append(public)
        stubs[owner].append(stub)
        if plan.receiver and plan.completion and plan.completion.discardable:
            _, discarded_native, discarded_public, discarded_stub, _ = operation(
                plan, values, discard=True
            )
            rust[owner].append(discarded_native)
            stubs[owner].append(discarded_stub)
            discards[owner].append(discarded_public)
        generated.append(plan.name)
        if record:
            records.add(record)
    files = error_sources()
    rust_values, public_values = values.sources()
    for handle in bound.handles.values():
        cleanup_fn = handle.cleanup_function
        if (
            not handle.cleanup
            or not cleanup_fn
            or handle.cleanup in bound.source.runtime_exports
        ):
            continue
        state_owned = handle.native in OWNERS
        if not state_owned and handle.native not in values.disposed:
            continue
        support = bound.operations_by_name.get(handle.cleanup)
        if support and isinstance(support.support, DisposeSupport):
            errors.pop(handle.cleanup, None)
        disposer = bound.source.functions_by_name[cleanup_fn]
        call = f"unsafe {{ {disposal(bound, cleanup_fn, 'handle')} }}"
        if ctype(disposer.return_type) == "void":
            call += "; sys::MLN_STATUS_OK"
        rust_values += f'\nunsafe extern "C" fn generated_dispose_{handle.native}(handle: sys::{handle.native}) -> sys::mln_status {{ {call} }}\n'

    notice = "Generated from the C headers by tools/bindgen. Do not edit."
    files["src/generated_operations.rs"] = (
        "// "
        + notice
        + "\n\n"
        + rust_values
        + "\n"
        + "\n".join(
            f"#[pymethods]\nimpl {owner} {{\n{''.join(methods)}}}\n"
            for owner, methods in sorted(rust.items())
            if owner
        )
    )
    for native_owner, owner in OWNERS.items():
        files["src/generated_operations.rs"] += state_owner(
            owner, bound.handles[native_owner]
        )
    global_native = "\n".join(rust.get("", []))
    global_names = [
        plan.member
        for plan in bound.operations
        if plan.name in generated
        and plan.receiver is None
        and plan.scoped_receiver is None
        and plan.factory is None
    ]
    files["src/generated_operations.rs"] += (
        global_native
        + "\nfn register_generated_functions(module: &Bound<'_, PyModule>) -> PyResult<()> {\n"
        + "    module.add_class::<GeneratedReadScope>()?;\n"
        + "\n".join(f"    module.add_class::<{owner}>()?;" for owner in OWNERS.values())
        + "\n".join(
            f"    module.add_function(wrap_pyfunction!({name}, module)?)?;"
            for name in global_names
        )
        + "\n    Ok(())\n}\n"
    )
    files["python/maplibre_native_ffi/_native.pyi"] = (
        f"# {notice}\nfrom collections.abc import Buffer, Sequence\nfrom concurrent.futures import Future\nfrom typing import Any, Callable\nfrom ._completion import CommandCompletion\nfrom ._generated_values import *\n\n"
        + "\n".join(
            f"class _{owner}:\n    _is_closed: bool\n    _is_borrowed: bool\n    id: int\n{''.join(methods)}"
            for owner, methods in sorted(stubs.items())
            if owner
        )
    )
    files["python/maplibre_native_ffi/_native.pyi"] += "\n".join(stubs.get("", []))
    # The runtime's own function, which reports where a future cannot wait.
    files["python/maplibre_native_ffi/_native.pyi"] += (
        "\ndef _on_dispatcher_thread() -> bool: ...\n"
    )
    if any(
        value.registration and async_hosts.accepts_native(bound, value)
        for value in values.records.values()
    ):
        files["python/maplibre_native_ffi/_native.pyi"] += (
            "\nclass _NativeRegistration:\n"
            "    def __init__(self, kind: str, callbacks: tuple[int, ...], user_data: int, release: int) -> None: ...\n"
        )
    for owner in OWNERS.values():
        files["python/maplibre_native_ffi/_native.pyi"] = files[
            "python/maplibre_native_ffi/_native.pyi"
        ].replace(f": {owner}", f": _{owner}")
    for owner in discards:
        facade[owner].append(
            f"    @property\n    def discarding(self) -> {owner}Discarding:\n        return {owner}Discarding(self)\n"
        )
    imported = {public_name(record) for record in values.records | values.enums}
    # A result that is a record of only a union copies into its variants.
    imported.update(
        values.variant_name(value.union_member.value, variant)
        for value in values.records.values()
        if value.union_member
        for variant in value.union_member.value.fields
    )
    imported.update(
        empty
        for value in values.records.values()
        if value.union_member
        for empty, _, _ in values.empty_variant_classes(value.union_member.value)
    )
    # A parameter that takes a registration also takes its native form.
    imported.update(
        native_name(value)
        for value in values.records.values()
        if value.registration and async_hosts.accepts_native(values.api, value)
    )
    imports = "\n".join(
        f"from ._generated_values import {name}" for name in sorted(imported)
    )
    files["python/maplibre_native_ffi/_generated_operations.py"] = (
        f'"""{notice}"""\n\nfrom __future__ import annotations\n\nfrom collections.abc import Buffer, Sequence\nfrom concurrent.futures import Future\nfrom contextlib import AbstractContextManager\nfrom dataclasses import dataclass\nfrom typing import TYPE_CHECKING, Any, Callable, NamedTuple\nfrom . import _native\nfrom ._completion import CommandCompletion\nfrom ._future import map_future\nfrom ._operation import GeneratedOperations, _adopt_value, _answer, _view\nfrom ._generated_values import _copy_variant, _maybe\n{imports}\nif TYPE_CHECKING:\n    from ._generated_owners import {", ".join(OWNERS.values()) or "__name__"}\n\n'
        + "\n".join(sorted(records))
        + "\n".join(
            f"class _{owner}Operations(GeneratedOperations):\n    _native: _native._{owner}\n\n{chr(10).join(facade.get(owner, ()))}"
            for owner in sorted(OWNERS.values())
        )
    )
    files["python/maplibre_native_ffi/_generated_operations.py"] += "\n".join(
        facade.get("", [])
    )
    files["python/maplibre_native_ffi/_generated_operations.py"] += "\n".join(
        f"class {owner}Discarding:\n    __slots__ = ('_native',)\n    _native: _native._{owner}\n\n    def __init__(self, owner: _{owner}Operations):\n        self._native = owner._native\n\n"
        + "\n".join(methods)
        for owner, methods in discards.items()
    )
    files["python/maplibre_native_ffi/_generated_values.py"] = (
        f'"""{notice}"""\n\nfrom __future__ import annotations\nfrom collections.abc import Buffer, Sequence\nfrom dataclasses import dataclass, field\nfrom enum import IntFlag\nfrom typing import TYPE_CHECKING, Any, Final, Protocol\nfrom ._enum import UnknownIntEnum\n'
        # A callback receives an owned handle in its owner.
        + (
            "from ._operation import _adopt_value\n"
            if "_adopt_value(" in public_values
            else ""
        )
        + f"\nif TYPE_CHECKING:\n    from ._generated_owners import {', '.join(OWNERS.values()) or '__name__'}\n\n"
        + public_values
        + constants_source(bound)
    )
    owner_classes = []
    for native, owner in OWNERS.items():
        handle = bound.handles[native]
        # A handle without scoped cleanup, such as a frame, has no `with` block,
        # and leaving any other handle's block disposes it.
        mixin = (
            "NativeHandleMixin"
            if handle.scoped_dispose is None
            else "ScopedHandleMixin"
        )
        id_doc = (
            "The native handle value, which runtime events report as their source.\n\n"
            "        It stays readable after release, so events drained later still match\n"
            "        the handle that produced them.\n        "
            if native in bound.event_sources
            else "The native handle value. It stays readable after release."
        )
        dispose = (
            f"""
    def dispose(self) -> None:
{docs.docstring(bound.doc(handle.dispose), symbols(bound), "        ")}        self._native._dispose()
"""
            if public_dispose(handle)
            else ""
        )
        readied = bound.readied_handles.get(native)
        # A handle that no attach created, such as a borrowed one, is ready.
        from_native = (
            """
    @classmethod
    def _from_native(cls, native, parent=None, ready=None):
        owner = cls.__new__(cls)
        owner._native = native
        owner._parent = parent
        owner._ready = completed_future() if ready is None else ready
        return owner

    @property
    def ready(self) -> Future[None]:
        \"\"\"Completes once the """
            + readied
            + """ is ready, and fails with `MaplibreError` when it
        fails to become ready. Asynchronous calls on the """
            + readied
            + """ before then wait
        for it.\"\"\"
        return self._ready
"""
            if readied
            else """
    @classmethod
    def _from_native(cls, native, parent=None):
        owner = cls.__new__(cls)
        owner._native = native
        owner._parent = parent
        return owner
"""
        )
        owner_classes.append(f'''class {owner}(_{owner}Operations, {mixin}):
{docs.docstring(bound.doc(native), symbols(bound), "    ")}    __module__ = "maplibre_native_ffi"
    _handle_name = "{owner}"
{"    _ready: Future[None]" + chr(10) if readied else ""}
    def __init__(self):
        raise TypeError("native handles are returned by their owning operations")
{from_native}
    @property
    def id(self) -> int:
        """{id_doc}"""
        return int(self._native.id)
{dispose}''')
    files["python/maplibre_native_ffi/_generated_owners.py"] = (
        f'"""{notice}"""\nfrom concurrent.futures import Future\n\nfrom ._future import completed_future\nfrom ._lifecycle import NativeHandleMixin, ScopedHandleMixin\n'
        + "\n".join(
            f"from ._generated_operations import _{owner}Operations"
            for owner in OWNERS.values()
        )
        + "\n\n"
        + "\n".join(owner_classes)
    )
    public_values_names = sorted(
        [
            *(
                node.name.id if isinstance(node, ast.TypeAlias) else node.name
                for node in ast.parse(public_values).body
                if isinstance(node, (ast.ClassDef, ast.TypeAlias))
            ),
            *(constant_name(constant) for constant in bound.public_constants),
        ]
    )
    public_globals = sorted(
        plan.member
        for plan in bound.operations
        if plan.name in generated
        and plan.receiver is None
        and plan.scoped_receiver is None
        and plan.factory is None
    )
    public_globals.extend(f"{owner}Discarding" for owner in discards)
    public_owners = {"_generated_owners": list(OWNERS.values())}
    exports = public_values_names + public_globals + list(OWNERS.values())
    files["python/maplibre_native_ffi/api.py"] = (
        f'"""{notice}"""\n'
        + "\n".join(
            f"from ._generated_values import {name}" for name in public_values_names
        )
        + "\n"
        + "\n".join(
            f"from ._generated_operations import {name}" for name in public_globals
        )
        + "\n"
        + "\n".join(
            f"from .{module} import {name}"
            for module, names in public_owners.items()
            for name in names
        )
        + "\n\n__all__ = "
        + repr(sorted(set(exports)))
        + "\n"
    )
    files[python_sys.PATH] = sys_declarations.render()
    for name, reason in sys_declarations.unsupported.items():
        if name in generated:
            generated.remove(name)
        errors.setdefault(name, reason)
    support = tuple(
        plan.name
        for plan in bound.operations
        if plan.support and plan.name not in errors
    )
    return Lowered(
        {f"{DIRECTORY}/{path}": source for path, source in files.items()},
        errors,
        generated,
        support,
    )


def error_sources():
    return {
        "python/maplibre_native_ffi/errors.py": '"""Generated from C headers by tools/bindgen. Do not edit."""\n\nfrom ._error import AbiVersionMismatchError, MaplibreError\n\n__all__ = ["AbiVersionMismatchError", "MaplibreError"]\n',
        "src/generated_errors.rs": """// Generated from C headers by tools/bindgen. Do not edit.
mod py_errors {
    pyo3::import_exception!(maplibre_native_ffi.errors, MaplibreError);
    pyo3::import_exception!(maplibre_native_ffi.errors, AbiVersionMismatchError);
}
fn map_error(error: Error) -> PyErr {
    match error {
        Error::Status { status, diagnostic } => py_errors::MaplibreError::new_err((status, diagnostic)),
        Error::AbiVersionMismatch { expected, actual } => py_errors::AbiVersionMismatchError::new_err((expected, actual)),
    }
}
""",
    }
