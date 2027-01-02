"""Generate the Kotlin binding: one common API over a primitive native-call shim per platform.

The common source set holds every generated value, codec, owner, callback
response, and operation that serves every target. The threadedMain source set
holds the factories of native registrations. Platform source sets declare the
operations that serve only some platforms as extensions. The JVM,
Kotlin/Native, Android, and web source sets also hold the declarations of the C
functions and upcall stubs that the shared code uses (see kotlin_native).
"""

import re

from tools.bindgen import async_hosts, docs
from tools.bindgen.compiler import compile_api, served
from tools.bindgen.model import Api, Lowered
from tools.bindgen.names import camel, pascal
from tools.bindgen.protocol import COMPLETION_RESULT, c_version
from tools.bindgen.semantic import BoundApi, DeliverySupport, OperationPlan

from . import kotlin_callbacks, kotlin_owners
from .kotlin_native import NativeShims
from .kotlin_operations import (
    Native,
    method_name,
    operation,
    owner_disposal,
    parameter_name,
    public_method,
    receiver_value,
)
from .kotlin_values import (
    Unsupported,
    Values,
    enum_member,
    generated_owners,
    identifier,
    owner_name,
    variant_name,
)
from .kotlin_values import name as value_name

COMMON = "src/commonMain/kotlin/org/maplibre/nativeffi"
DIRECTORY = "bindings/kotlin"
PLATFORMS = {
    "jvmMain": "jvm",
    "nativeMain": "native",
    "androidMain": "android",
    "webMain": "web",
}
# The source sets of the default hierarchy that hold others, and the platforms
# of the targets that each remaining source set compiles for. An operation that
# serves only some platforms goes in the fewest source sets that compile for
# exactly the targets that serve it.
SOURCE_SET_CHILDREN = {
    "commonMain": ("threadedMain", "webMain"),
    "webMain": ("jsMain", "wasmJsMain"),
    "threadedMain": ("jvmAndroidMain", "nativeMain"),
    "jvmAndroidMain": ("jvmMain", "androidMain"),
    "nativeMain": ("androidNativeMain", "appleMain", "linuxMain", "mingwMain"),
    "appleMain": ("iosMain", "macosMain", "tvosMain"),
}
TARGET_PLATFORMS = {
    "jvmMain": frozenset({"linux", "macos", "windows"}),
    "androidMain": frozenset({"android"}),
    "androidNativeMain": frozenset({"android"}),
    "iosMain": frozenset({"ios"}),
    "macosMain": frozenset({"macos"}),
    "tvosMain": frozenset({"tvos"}),
    "linuxMain": frozenset({"linux"}),
    "mingwMain": frozenset({"windows"}),
    "jsMain": frozenset({"web"}),
    "wasmJsMain": frozenset({"web"}),
}
TARGETS = frozenset().union(*TARGET_PLATFORMS.values())


def source_sets(platforms: frozenset[str], source_set: str = "commonMain") -> list[str]:
    """The fewest source sets whose targets are those that serve `platforms`."""

    def targets(name: str) -> list[str]:
        children = SOURCE_SET_CHILDREN.get(name)
        return [t for child in children for t in targets(child)] if children else [name]

    if all(TARGET_PLATFORMS[target] & platforms for target in targets(source_set)):
        return [source_set]
    return [
        name
        for child in SOURCE_SET_CHILDREN.get(source_set, ())
        for name in source_sets(platforms, child)
    ]


def jvm_source_set(source_set: str) -> bool:
    """Whether the JVM or Android compiles `source_set`."""
    children = SOURCE_SET_CHILDREN.get(source_set, ())
    return source_set in ("jvmMain", "androidMain") or any(
        map(jvm_source_set, children)
    )


# A file of the public package that a JVM or Android source set compiles, and
# the declarations at its top level. Java calls these as statics of one class,
# `MaplibreNative`, which the .NET binding's static class matches, rather than
# of a class named for each file.
PUBLIC_FILE = re.compile(r"src/(\w+)/kotlin/org/maplibre/nativeffi/[^/]+\.kt")
TOP_LEVEL = re.compile(
    r"^(?:@\w+(?:\(.*\))? +)*"
    r"(?:(?:public|internal|private|inline|suspend|const|actual|expect) +)*"
    r"(?:fun|val|var)\b",
    re.MULTILINE,
)
FACADE = (
    '@file:kotlin.jvm.JvmMultifileClass\n@file:kotlin.jvm.JvmName("MaplibreNative")\n\n'
)


def java_facade(path: str, source: str) -> str:
    """`source` with the file annotations that put its top level in `MaplibreNative`."""
    match = PUBLIC_FILE.fullmatch(path)
    if not match or not jvm_source_set(match.group(1)) or not TOP_LEVEL.search(source):
        return source
    head, package, body = source.partition("package org.maplibre.nativeffi\n")
    assert package, path
    return head + FACADE + package + body


def placement(plan) -> list[str] | None:
    """The source sets of an operation that serves only some platforms."""
    platforms = served(plan.function, TARGETS)
    return None if platforms is None else source_sets(platforms)


def web_source_set(source_set: str) -> bool:
    """Whether only browser targets compile `source_set`."""
    return source_set == "webMain" or source_set in SOURCE_SET_CHILDREN["webMain"]


def java_placement(plan) -> bool:
    """Whether every source set of [plan] can declare the forms that Java calls.

    The browser source sets can't name `kotlin.jvm` annotations, which are
    optional expectations.
    """
    return not any(map(web_source_set, placement(plan) or []))


# The C functions that handwritten functions own, on the targets that can call
# them, so the generated API leaves them out. Their native declarations stay,
# because those functions call them. Each maps to the function a host calls.
HANDWRITTEN = {"mln_android_init": "initAndroid"}
# The factories of the native registrations, which only the threaded targets
# can pass (see kotlin_callbacks).
NATIVE_REGISTRATIONS = (
    "src/threadedMain/kotlin/org/maplibre/nativeffi/GeneratedNativeRegistrations.kt"
)
JNI = "src/androidMain/jni/mln_jni_generated.c"

OPERATION_IMPORTS = """\
import kotlin.jvm.JvmName
import kotlin.jvm.JvmStatic
import org.maplibre.nativeffi.internal.async.CompletionBridge
import org.maplibre.nativeffi.internal.c.C
import org.maplibre.nativeffi.internal.c.UpcallStubs
import org.maplibre.nativeffi.internal.call.*
import org.maplibre.nativeffi.internal.callback.CallbackOwner
import org.maplibre.nativeffi.internal.lifecycle.*
import org.maplibre.nativeffi.internal.memory.*
"""

# An optional expectation, which only the shared source sets can name.
SYNTHETIC_IMPORT = "import org.maplibre.nativeffi.internal.JvmSynthetic\n"


def operation_doc(bound, plan, indent: str = "") -> str:
    """The KDoc of an operation."""
    native = bound.doc(plan.name)
    return docs.block_comment(native, symbols(bound), indent)


def symbols(bound: BoundApi) -> docs.Symbol:
    """How Kotlin spells the C declarations that its summaries name."""
    return bound.symbols("kotlin", _symbols)


def _symbols(bound: BoundApi) -> docs.Symbol:
    values = Values(bound)
    # A union is presented as the record that holds it as its only value, or
    # as the type of the record's union field.
    unions = {}
    for value in bound.public_values.values():
        for field in values.fields(value):
            if field.value.kind == "union":
                unions.setdefault(field.value.native, values.union_name(value, field))
    # The completion bridge takes the completion callback, and a registration
    # holds its context's release; neither is a Kotlin type.
    callbacks = {
        field.value.native
        for value in bound.public_values.values()
        if value.registration
        for field in async_hosts.callback_fields(value)
    }

    def type_(native: str) -> str | None:
        if native in bound.public_handles:
            return owner_name(bound.handles[native])
        if native in bound.callbacks:
            return value_name(native) if native in callbacks else None
        if native in unions:
            return unions[native]
        value = bound.public_values.get(native)
        # A slice reaches host code as its list, and the completion runtime
        # presents a command's result as `CommandCompletion`.
        if (
            value is None
            or native == COMPLETION_RESULT
            or native in bound.slices
            or value.kind not in {"record", "enum"}
        ):
            return None
        return value_name(native)

    def operation(plan: OperationPlan) -> str | None:
        if plan.name in HANDWRITTEN:
            return None
        if plan.receiver:
            owner = owner_name(bound.handles[receiver_value(plan).native])
        elif plan.scoped_receiver:
            owner = kotlin_callbacks.scoped_response(plan)
        elif plan.factory:
            owner = owner_name(bound.handles[plan.factory])
        else:
            return public_method(plan)
        return f"{owner}.{public_method(plan)}"

    def constant(value, member: str) -> str | None:
        return f"{value_name(value.native)}.{enum_member(value, member)}"

    def field(value, member) -> str | None:
        typ = type_(value.native)
        if typ is None or value.union_member or value.response:
            return None
        if value.kind == "union":
            return f"{typ}.{variant_name(member)}"
        if member not in values.fields(value):
            return None
        return f"{typ}.{identifier(member.name)}"

    def flag(value, mask_flag) -> str | None:
        typ = type_(value.native)
        return f"{typ}.{values.flag_name(value, mask_flag)}" if typ else None

    def empty_variant(value, stem: str) -> str | None:
        typ = type_(value.native)
        return f"{typ}.{pascal(stem)}" if typ else None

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
            **HANDWRITTEN,
            **{
                f"{COMPLETION_RESULT}.{name}": f"CommandCompletion.{camel(name)}"
                for name in ("generation", "render_update_generation")
            },
        },
        parameter=parameter_name,
    )


def constant_name(constant) -> str:
    """A constant macro's name without `MLN_`: `TEXTURE_RING_MAX_DEPTH`."""
    return constant.name.removeprefix("MLN_")


def constants_source(bound: BoundApi) -> str:
    """The public constant macros, each typed as its C type's Kotlin integer."""
    from .kotlin_values import SCALARS
    from .kotlin_values import doc as value_doc

    def literal(constant, typ: str) -> str:
        if typ.startswith("U"):
            return f"{constant.value}u" + ("L" if typ == "ULong" else "")
        return f"{constant.value}L" if typ == "Long" else str(constant.value)

    return "".join(
        f"\n{value_doc(bound, constant.name)}public const val "
        f"{constant_name(constant)}: {typ} = {literal(constant, typ)}\n"
        for constant in bound.public_constants
        for typ in (SCALARS[constant.type][0],)
    )


def lowered(api: Api | BoundApi):
    """Lowers every operation in its Kotlin form."""
    unsupported = {}
    bound = compile_api(api, TARGETS)
    values = Values(bound)
    native = Native(bound)
    bodies = {}
    for value in bound.public_values.values():
        if value.kind == "enum":
            values.check(value)
    unsupported.update(
        {name: "\n".join(reasons) for name, reasons in bound.unsupported.items()}
    )
    groups = {}
    for plan in bound.operations:
        receiver = receiver_value(plan).native if plan.receiver else None
        groups.setdefault(receiver, []).append(plan)
    for plan in (plan for plans in groups.values() for plan in plans):
        function = plan.function
        if placement(plan) and plan.scoped_receiver:
            unsupported[plan.name] = (
                f"{function.location}: an operation that serves only some "
                "platforms takes no scoped response"
            )
            continue
        values.jvm_placement = java_placement(plan)
        try:
            bodies[plan.name] = operation(plan, values, native)
        except Unsupported as error:
            bodies.pop(plan.name, None)
            unsupported[plan.name] = f"{function.location}: {error}"
        finally:
            values.jvm_placement = True
    for handwritten in HANDWRITTEN:
        bodies.pop(handwritten, None)
    plans = [plan for plan in bound.operations if plan.name in bodies]
    return plans, unsupported, bodies, values, native


def callback_owner(bound, receiver):
    """Whether a family roots callback registrations, which common tests observe too."""
    return any(
        operation.registrations
        and (
            (
                operation.receiver
                and not operation.registrations_outlive_receiver
                and receiver_value(operation).native == receiver
            )
            or any(
                output.handle.native == receiver for output in operation.owned_outputs
            )
        )
        for operation in bound.operations
    )


def annotations(source: str) -> tuple[str, str]:
    """A member method's leading annotations, such as `@JvmName("x") `, and the
    rest of its source without its indent."""
    match = re.match(r"  ((?:@\w+(?:\([^)]*\))? )*)", source)
    if match is None:
        raise ValueError(f"not a member method: {source[:40]}")
    return match.group(1), source[match.end() :]


def extension(source: str, receiver: str) -> str:
    """A member method's source as an extension of [receiver], which a split or
    platform source set declares."""
    if source.rstrip("\n").count("\n"):
        raise ValueError(f"an extension declares one method: {source[:40]}")
    annotation, source = annotations(source)
    head = "public fun "
    if not source.startswith(head):
        raise ValueError(f"not a member method: {source[:40]}")
    rest = source[len(head) :]
    generics = ""
    if rest.startswith("<"):
        generics, rest = rest.split("> ", 1)
        generics += "> "
    return annotation + head + generics + receiver + "." + rest


def platform_extension(source: str, receiver: str, method: str) -> str:
    """A member method's source as an extension of [receiver] that a platform
    source set declares, where the receiver's label is the method's name."""
    return extension(source, receiver).replace(f"this@{receiver}", f"this@{method}")


def delivery_functions(bound):
    """The delivery queue functions that a host thread's runtime drains with."""
    return {
        plan.function.name: plan.function
        for plan in bound.runtime_operations
        if isinstance(plan.support, DeliverySupport)
    }


def top_level(source: str) -> str:
    """A member method's source as a top-level function of the package, which
    is how the binding declares a process global."""
    if not annotations(source)[1].startswith("public "):
        raise ValueError(f"not a member method: {source[:40]}")
    # A method's Java twin follows it.
    return "".join(line.removeprefix("  ") for line in source.splitlines(True))


def companion(bound, plan) -> str:
    """The companion object that declares a factory: its handle's owner's."""
    return owner_name(bound.handles[plan.factory]) + ".Companion"


def lower(api: Api | BoundApi) -> Lowered:
    bound = compile_api(api, TARGETS)
    plans, unsupported, rendered, values, native = lowered(bound)
    platform_extensions: dict[str, list[str]] = {}
    groups: dict[str | None, list[OperationPlan]] = {}
    # The common factories of each handle, which its owner's companion declares.
    factories: dict[str, list[str]] = {}
    # The methods of each callback response, by its C struct name.
    responses: dict[str, list[str]] = {}
    for plan in plans:
        if plan.name not in rendered:
            continue
        if plan.scoped_receiver:
            response = next(
                p.value for p in plan.inputs if p.name == plan.scoped_receiver
            )
            responses.setdefault(response.unwrapped.native, []).append(
                operation_doc(bound, plan, "  ") + rendered[plan.name]
            )
            continue
        if plan.factory and not placement(plan):
            # Java calls a common factory on the owner's class, as it calls
            # a record's `of`.
            annotation, source = annotations(rendered[plan.name])
            factories.setdefault(plan.factory, []).append(
                operation_doc(bound, plan, "  ") + f"  {annotation}@JvmStatic {source}"
            )
            continue
        receiver = receiver_value(plan).native if plan.receiver else None
        groups.setdefault(receiver, []).append(plan)
    for owner in generated_owners(bound):
        groups.setdefault(owner, [])
    outputs = {}
    # The members that each handle's owner declares, and the declarations that
    # follow it.
    members: dict[str, tuple[list[str], str]] = {}
    for receiver, group in groups.items():
        family = value_name(receiver) if receiver else None
        class_name = owner_name(bound.handles[receiver]) if receiver else None
        for plan in group:
            if (sets := placement(plan)) is None:
                continue
            method = method_name(plan)
            extended = companion(bound, plan) if plan.factory else class_name
            extensions = [
                operation_doc(bound, plan)
                + (
                    platform_extension(rendered[plan.name], extended, method)
                    if extended
                    else top_level(rendered[plan.name])
                )
            ]
            if (
                receiver
                and plan.receiver
                and plan.completion
                and plan.completion.discardable
            ):
                values.jvm_placement = java_placement(plan)
                try:
                    discard = operation(plan, values, native, discard=True)
                finally:
                    values.jvm_placement = True
                extensions.append(
                    f"/** [{owner_name(bound.handles[receiver])}.{method}] without its completion. */\n"
                    + extension(discard, f"{family}Discarding")
                )
            for name in sets:
                platform_extensions.setdefault(name, []).extend(extensions)
        gated = [plan for plan in group if placement(plan)]
        common = [plan for plan in group if not placement(plan)]
        if not receiver:
            outputs[f"{COMMON}/GeneratedGlobals.kt"] = (
                "// Generated from the C headers by tools/bindgen. Do not edit.\n"
                "package org.maplibre.nativeffi\n\n"
                + OPERATION_IMPORTS
                + "\n"
                + "\n".join(
                    operation_doc(bound, plan) + top_level(rendered[plan.name])
                    for plan in common
                )
            )
            continue
        body = [
            operation_doc(bound, plan, "  ") + rendered[plan.name] for plan in common
        ]
        if callback_owner(bound, receiver):
            # A borrowed owner doesn't outlive its callback, so the
            # registrations made through it stay rooted until native releases
            # them.
            callbacks = (
                "if (binding.borrowed) CallbackOwner.global else CallbackOwner()"
                if receiver in bound.borrowed_handles
                else "CallbackOwner()"
            )
            body.insert(
                0,
                f"  @get:JvmSynthetic internal val bindingCallbacks: CallbackOwner = {callbacks}\n",
            )
        trailer = ""
        commands = [p for p in common if p.completion and p.completion.discardable]
        gated_commands = any(p.completion and p.completion.discardable for p in gated)
        if commands or gated_commands:
            view = f"{family}Discarding"
            body.append(
                "  /**\n"
                "   * This handle's commands without their completions. A discarding call returns once native\n"
                "   * accepts the command, and a command that fails afterward goes unreported.\n"
                "   */\n"
                f"  public val discarding: {view} get() = {view}.wrap(this)\n"
            )
            # A plain class rather than a value class, which would mangle the
            # JVM name of each member that takes or returns one.
            trailer = (
                f"\n/** The commands of a [{class_name}] that drop their completions. */\n"
                f"public class {view} private constructor(@get:JvmSynthetic internal val owner: {class_name}) {{\n"
                f"  @get:JvmSynthetic internal val binding get() = owner.binding\n"
                + (
                    "  @get:JvmSynthetic internal val bindingCallbacks get() = owner.bindingCallbacks\n"
                    if any(p.registrations for p in commands)
                    else ""
                )
                + "\n".join(
                    f"  /** [{class_name}.{method_name(p)}] without its completion. */\n"
                    + operation(p, values, native, discard=True)
                    for p in commands
                )
                # Java can read an internal companion, but can't call its members.
                + "  internal companion object {\n"
                f"    /** Creates the discarding view of `owner`. */\n"
                f"    @JvmSynthetic internal fun wrap(owner: {class_name}): {view} = {view}(owner)\n"
                "  }\n"
                "}\n"
            )
        members[receiver] = (body, trailer)
    for name, extensions in sorted(platform_extensions.items()):
        stem = name.removesuffix("Main")
        outputs[
            f"src/{name}/kotlin/org/maplibre/nativeffi/"
            f"Generated{stem[0].upper()}{stem[1:]}Operations.kt"
        ] = (
            "// Generated from the C headers by tools/bindgen. Do not edit.\n"
            "package org.maplibre.nativeffi\n\n"
            + OPERATION_IMPORTS
            + "\n"
            + "\n".join(extensions)
        )
    for value in list(values.used.values()):
        if not value.response:
            continue
        response = value_name(value.native)
        outputs[f"{COMMON}/{response}.kt"] = (
            "// Generated from the C headers by tools/bindgen. Do not edit.\n"
            "package org.maplibre.nativeffi\n\n"
            + OPERATION_IMPORTS
            + SYNTHETIC_IMPORT
            + "\n"
            + kotlin_callbacks.response_class(
                value, values, responses.get(value.native, [])
            )
            + "\n"
        )
    outputs.update(
        kotlin_owners.generate_owners(
            bound,
            plans,
            factories,
            members,
            OPERATION_IMPORTS + SYNTHETIC_IMPORT,
        )
    )
    outputs[f"{COMMON}/GeneratedOwnerDisposal.kt"] = (
        "// Generated from handle disposal relationships by tools/bindgen. Do not edit.\n"
        "package org.maplibre.nativeffi\n\n"
        + SYNTHETIC_IMPORT
        + "import org.maplibre.nativeffi.internal.c.C\n"
        "import org.maplibre.nativeffi.internal.status.NativeDiagnostics\n\n"
        + owner_disposal(bound, native)
    )
    outputs[f"{COMMON}/GeneratedCodecs.kt"] = values.codecs()
    outputs[f"{COMMON}/GeneratedValues.kt"] = values.common() + constants_source(bound)
    outputs[NATIVE_REGISTRATIONS] = (
        "// Generated from the C headers by tools/bindgen. Do not edit.\n"
        "package org.maplibre.nativeffi\n\n"
        "import org.maplibre.nativeffi.internal.callback.NativeRegistration\n\n"
        + "\n\n".join(kotlin_callbacks.native_factories(values))
        + "\n"
    )
    outputs[f"{COMMON}/internal/c/Upcalls.kt"] = kotlin_callbacks.upcalls(values)
    shims = NativeShims(
        bound,
        {**native.functions, **delivery_functions(bound)},
        kotlin_callbacks.sites(values).values(),
    )
    outputs[f"{COMMON}/internal/c/C.kt"] = shims.common()
    if (version := c_version(bound.source)) is not None:
        outputs[f"{COMMON}/internal/c/CVersion.kt"] = (
            "// Generated by tools/bindgen. Do not edit.\n"
            "package org.maplibre.nativeffi.internal.c\n\n"
            "/** The C ABI contract version of the headers this binding was generated from. */\n"
            f"internal const val MLN_C_VERSION: Long = {version}L\n"
        )
    outputs[f"{COMMON}/internal/c/RuntimeLayouts.kt"] = shims.runtime_layouts()
    for directory, platform in PLATFORMS.items():
        base = f"src/{directory}/kotlin/org/maplibre/nativeffi/internal/c"
        if platform == "android":
            files, jni = shims.android()
            outputs[JNI] = jni
        else:
            files = getattr(shims, platform)()
        for file, source in files.items():
            outputs[f"{base}/{file}"] = source
    return Lowered(
        {
            f"{DIRECTORY}/{path}": java_facade(path, source)
            for path, source in outputs.items()
        },
        unsupported,
        [plan.name for plan in plans],
    )
