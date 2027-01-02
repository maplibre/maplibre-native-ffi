"""Swift owned snapshots and arena-backed C materialization."""

from dataclasses import replace

from ..semantic import empty_variant_absent, empty_variant_names, required_callbacks
from .swift import TEXT_ENCODINGS, camel, doc, identifier


def dynamic(value):
    return (
        bool(value.registration)
        # A handle member leases its owner through the call's arena.
        or value.kind in {"buffer", "array", "reference", "union", "handle"}
        or any(dynamic(f.value) for f in value.fields if f.role == "value")
    )


def public(values, value):
    if value.kind == "buffer":
        typ = "String" if value.encoding in TEXT_ENCODINGS else "Data"
    elif value.kind == "array":
        typ = (
            "Data"
            if value.encoding == "bytes" and values.public(value.element) == "UInt8"
            else f"[{values.public(value.element)}]"
        )
    elif value.kind == "reference":
        typ = values.public(value.element)
    else:
        return None
    return typ + "?" if value.nullable else typ


def encode_throws(value):
    if value.kind == "buffer":
        return value.length == "nul" or value.buffer_form == "inline"
    if value.kind == "reference":
        return encode_throws(value.element)
    if value.kind == "array":
        return (
            value.extent is None and value.length and value.length.isdigit()
        ) or encode_throws(value.element)
    return value.kind not in {
        "scalar",
        "enum",
        "native_pointer",
        "handle",
    } and dynamic(value)


def encode(values, value, source):
    if value.kind == "handle":
        if value.nullable:
            return f"{source}.map {{ arena.use($0.handle) }} ?? 0"
        return f"arena.use({source}.handle)"
    if value.kind == "enum":
        return (
            f"{value.ctype.declaration or value.native}(rawValue: {source}.rawValue)"
            if value.ctype.canonical.startswith("enum ")
            else f"{source}.rawValue"
        )
    if value.kind == "native_pointer":
        is_function = bool(
            (value.ctype.pointee and value.ctype.pointee.kind == "function")
            or "(*)" in value.ctype.canonical
        )
        if is_function:
            return f"unsafeBitCast({source}.addressBitPattern, to: {value.native}.self)"
        return f"{source}.{'unsafeRawPointer' if value.ctype.pointee and value.ctype.pointee.const else 'unsafeMutableRawPointer'}"
    if value.kind in {"buffer", "array", "reference"} and value.nullable:
        converted = encode(values, replace(value, nullable=False), "$0")
        fallback = " ?? mln_buffer_view()" if value.buffer_form == "view" else ""
        method = (
            "flatMap"
            if value.kind == "array"
            or value.kind == "buffer"
            and value.buffer_form != "view"
            and value.length != "nul"
            else "map"
        )
        return f"{'try ' if encode_throws(value) else ''}{source}.{method} {{ {converted} }}{fallback}"
    if value.buffer_form == "json":
        converted = f"arena.json({source})"
        return f"arena.store({converted})" if value.ctype.pointee else converted
    if value.kind == "buffer":
        if value.length == "nul":
            return f"try arena.cString({source})"
        if value.buffer_form == "inline":
            # Swift imports a fixed C array as a tuple, which the runtime fills.
            return f"try NativeString.inlineCString({source})"
        if value.buffer_form != "view":
            pointee = (
                "CChar"
                if value.ctype.pointee.spelling.removeprefix("const ") == "char"
                else "UInt8"
            )
            return f"arena.view({source}).data?.assumingMemoryBound(to: {pointee}.self)"
        return f"arena.view({source})"
    if value.kind == "reference":
        return f"arena.store({encode(values, value.element, source)})"
    if value.kind == "array":
        if value.counted_inline:
            # The elements in use, then zeroed storage up to the extent.
            native = value.element.native
            throws = encode_throws(value.element)
            items = f"{'try ' if throws else ''}{source}.map {{ {encode(values, value.element, '$0')} }}"
            slots = ", ".join(
                f"{i} < items.count ? items[{i}] : {native}()"
                for i in range(value.extent)
            )
            return f"{'try ' if throws else ''}{{ () {'throws ' if throws else ''}-> ({', '.join([native] * value.extent)}) in let items = {items}; return ({slots}) }}()"
        if value.extent is not None:
            # Swift's imported fixed C arrays use tuples rather than Array.
            count = value.extent
            return (
                "("
                + ", ".join(
                    encode(values, value.element, f"{source}[{i}]")
                    for i in range(count)
                )
                + ")"
            )
        materialized = f"{'try ' if encode_throws(value.element) else ''}{source}.map {{ {encode(values, value.element, '$0')} }}"
        return (
            f"try arena.array({materialized}, count: {value.length})"
            if value.length and value.length.isdigit()
            else f"arena.array({materialized})"
        )
    return (
        source
        if value.kind == "scalar"
        else f"try {source}.nativeValue(arena: arena)"
        if dynamic(value)
        else f"{source}.nativeValue()"
    )


def field_type(values, field):
    """The public type of a record's member, optional when a mask marks it."""
    typ = values.public(field.value)
    if (
        field.presence
        and field.presence.mask
        or field.value.kind == "handle"
        and field.value.nullable
    ) and not typ.endswith("?"):
        typ += "?"
    return typ


def field_zero(values, field, typ=None):
    """The zero value that a member defaults to, or None when a caller must
    give it."""
    if field.required:
        return None
    return zero(values, field.value, typ or field_type(values, field))


def zero(values, value, typ):
    """The zero value of a type, or None when it has none."""
    if typ.endswith("?"):
        return "nil"
    if typ == "String":
        return '""'
    if typ == "Data":
        return "Data()"
    if typ.startswith("["):
        return "[]"
    if typ == "Bool":
        return "false"
    if value.kind == "scalar":
        return "0"
    if value.kind == "enum":
        return ".init(rawValue: 0)"
    if value.kind == "native_pointer":
        return ".null"
    if value.kind == "union":
        return union_default(values, value)
    if value.kind == "record":
        if value.union_member:
            return union_default(values, value.union_member.value)
        if value.registration and required_callbacks(value):
            return None
        defaultable = all(
            field_zero(values, field) is not None
            for field in value.fields
            if field.public
        )
        return ".init()" if defaultable else None
    return None


def decode(values, value, source, context="raw"):
    if value.registration and value.native not in values.bound.returned:
        # Native never returns callbacks, so a copy leaves a registration
        # unset.
        return "nil" if value.nullable else f"{values.public(value)}()"
    if value.native in values.bound.slices:
        array = values.bound.slices[value.native]
        return decode(values, array.value, f"{source}.{identifier(array.name)}", source)
    if value.kind == "enum":
        return f"{values.public(value)}(rawValue: {source}{'.rawValue' if value.ctype.canonical.startswith('enum ') else ''})"
    if value.kind == "native_pointer":
        return f"NativePointer(bitPattern: unsafeBitCast({source}, to: UInt.self))"
    if value.kind in {"buffer", "array", "reference"} and value.nullable:
        converted = decode(values, replace(value, nullable=False), source, context)
        absent = (
            f"{source}.data == nil"
            if value.buffer_form == "view"
            else f"{source} == nil"
        )
        return f"{absent} ? nil : {converted}"
    if value.buffer_form == "json":
        text = replace(value, buffer_form="view")
        return decode(values, text, f"{source}.data.text", context)
    if value.kind == "buffer":
        if value.length == "nul":
            return f"try NativeString.copyCString({source})"
        if value.buffer_form == "inline":
            return f"try NativeString.copyInlineUTF8({source})"
        copier = "copyUTF8" if value.encoding in TEXT_ENCODINGS else "copyData"
        if value.buffer_form != "view":
            count = (
                value.length
                if value.length.isdigit()
                else f"{context}.{identifier(value.length)}"
            )
            return f"try NativeString.{copier}(data: {source}, size: Int({count}))"
        return f"try NativeString.{copier}(data: {source}.data, size: {source}.size)"
    if value.kind == "reference":
        return f"try NativeInputArena.copyArray({source}, count: 1).map {{ {decode(values, value.element, '$0', context)} }}[0]"
    if value.kind == "array" and value.stride:
        item = (
            f"item, bytes in try {values.public(value.element)}(raw: item, recordBytes: bytes)"
            if dynamic(value.element)
            else f"item, _ in {values.public(value.element)}(raw: item)"
        )
        return f"try NativeInputArena.copyStrided({source}, count: {context}.{identifier(value.length)}, stride: {context}.{identifier(value.stride)}) {{ {item} }}"
    if value.kind == "array":
        if value.counted_inline:
            # The count selects the elements in use, never past the extent.
            count = f"Int({context}.{identifier(value.length)})"
            items = ", ".join(f"{source}.{i}" for i in range(value.extent))
            element = values.public(value.element)
            copied = decode(values, value.element, "$0", context)
            return (
                f"try {{ () throws -> [{element}] in guard {count} <= {value.extent} else "
                '{ throw MaplibreError.invalidState("native count exceeds its array") }; '
                f"return {'try ' if 'try ' in copied else ''}[{items}].prefix({count}).map {{ {copied} }} }}()"
            )
        if value.extent is not None:
            return (
                "["
                + ", ".join(
                    decode(values, value.element, f"{source}.{i}", context)
                    for i in range(int(value.length))
                )
                + "]"
            )
        count = (
            value.length
            if value.length.isdigit()
            else f"{context}.{identifier(value.length)}"
        )
        copied = f"try NativeInputArena.copyArray({source}, count: Int({count})).map {{ {decode(values, value.element, '$0', context)} }}"
        return (
            f"Data({copied})"
            if value.encoding == "bytes" and values.public(value.element) == "UInt8"
            else copied
        )
    if value.kind == "union":
        parent = next(
            parent
            for parent in values.bound.values.values()
            if any(field.value.native == value.native for field in parent.fields)
        )
        tag_value = next(
            field.value for field in parent.fields if field.name == value.tag
        )
        enum_tag = tag_value.ctype.canonical.startswith("enum ")
        tag = f"{context}.{identifier(value.tag)}" + (".rawValue" if enum_tag else "")
        cases = " ".join(
            f"case {field.presence.variant}.rawValue: return .{identifier(camel(field.name))}({decode(values, field.value, source + '.' + identifier(field.name), context)})"
            for field in value.fields
        )
        for empty, constant, _ in empty_variant_names(value):
            cases += f" case {constant}.rawValue: return .{identifier(camel(empty))}"
        field = next(
            field for field in parent.fields if field.value.native == value.native
        )
        offset = f"MemoryLayout<{parent.native}>.offset(of: \\.{field.name})!"
        data = f"recordBytes.map {{ Data($0.dropFirst({offset})) }} ?? withUnsafeBytes(of: {source}) {{ Data($0) }}"
        fallback = (
            f"return .unknown({tag}, {data})"
            if value.native in values.bound.returned
            else 'throw MaplibreError.invalidState("native union contains an unsupported variant")'
        )
        typ = values.public(parent if parent.union_member else value)
        return f"try {{ () throws -> {typ} in switch {tag} {{ {cases} default: {fallback} }} }}()"
    return (
        source
        if value.kind == "scalar"
        else f"{'try ' if dynamic(value) else ''}{values.public(value)}(raw: {source})"
    )


def declaration(values, value):
    from .swift_callbacks import contains_callback

    conformances = (
        "Sendable" if contains_callback(value) else "Equatable, Hashable, Sendable"
    )
    typ = values.public(value)
    fields, args, init, encode_lines, decode_lines = [], [], [], [], []
    for field in value.fields:
        if field.role == "presence_mask":
            encode_lines.append(f"    raw.{identifier(field.name)} = 0")
    for f in value.fields:
        raw, local = f"raw.{identifier(f.name)}", identifier(camel(f.name))
        if f.role == "size":
            encode_lines.append(
                f"    {raw} = UInt32(MemoryLayout<{value.native}>.size)"
            )
            continue
        if f.role == "count":
            array = next(
                member for member in value.fields if member.value.length == f.name
            )
            optional = array.presence or array.value.nullable
            source = "self." + identifier(camel(array.name))
            encode_lines.append(
                f"    {raw} = try NativeInputArena.count({source}{'?.count ?? 0' if optional else '.count'})"
            )
            continue
        if not f.public:
            continue
        if f.value.kind == "union":
            union = f.value
            union_type = values.public(union)
            default = field_zero(values, f, union_type)
            fields.append(
                f"{doc(values.bound, f'{value.native}.{f.name}', '  ')}  public var {local}: {union_type}"
            )
            args.append(f"{local}: {union_type}" + (f" = {default}" if default else ""))
            init.append(f"    self.{local} = {local}")
            decode_lines.append(f"    self.{local} = {decode(values, union, raw)}")
            encode_lines.append(union_encode(values, value, f, f"self.{local}"))
            continue
        if f.value.counted_inline:
            encode_lines.append(
                f'    guard self.{local}.count <= {f.value.extent} else {{ throw MaplibreError.invalidArgument("too many elements for a fixed array") }}'
            )
        elif f.value.kind == "array" and f.value.extent is not None:
            encode_lines.append(
                f'    guard self.{local}.count == {f.value.length} else {{ throw MaplibreError.invalidArgument("incorrect fixed array length") }}'
            )
        optional = f.presence and f.presence.mask
        member_type = field_type(values, f)
        default = field_zero(values, f, member_type)
        fields.append(
            f"{doc(values.bound, f'{value.native}.{f.name}', '  ')}  public var {local}: {member_type}"
        )
        args.append(f"{local}: {member_type}" + (f" = {default}" if default else ""))
        init.append(f"    self.{local} = {local}")
        capture = decode(values, f.value, raw)
        if optional:
            path = identifier(f.presence.mask)
            bit = f.presence.bit
            present = f"raw.{path} & {bit}.rawValue != 0"
            mark = f"raw.{path} |= {bit}.rawValue"
            encode_lines.append(
                f"    if let item = self.{local} {{ {mark}; {raw} = {encode(values, f.value, 'item')} }}"
            )
            decode_lines.append(f"    self.{local} = {present} ? {capture} : nil")
        else:
            encode_lines.append(
                f"    {raw} = {encode(values, f.value, 'self.' + local)}"
            )
            decode_lines.append(f"    self.{local} = {capture}")
    encoder = (
        f"""  func nativeValue(arena: NativeInputArena) throws -> {value.native} {{
    var raw = {value.native}()
{chr(10).join(encode_lines)}
    return raw
  }}
"""
        if value.native in values.bound.inputs
        else ""
    )
    decoder = (
        f"""  init(raw: {value.native}, recordBytes: UnsafeRawBufferPointer? = nil) throws {{
{chr(10).join(decode_lines)}
  }}
"""
        if value.native in values.bound.returned
        else ""
    )
    rendered = f"""{doc(values.bound, value.native)}public struct {typ}: {conformances} {{
{chr(10).join(fields)}
  public init({", ".join(args)}) {{
{chr(10).join(init)}
  }}
{decoder}{encoder}}}
"""
    return rendered


def union_default(values, union):
    """The default case of a union, or None when it has no case to default to.

    Only an empty variant that means none is a default; one that names a value
    is a choice the caller makes."""
    if empty_variant_absent(union):
        return ".none"
    # An unknown case can't be submitted, so it defaults only a union that
    # callers never pass in.
    if (
        union.native in values.bound.returned
        and union.native not in values.bound.inputs
    ):
        return ".unknown(0, Data())"
    return None


def union_cases(values, union):
    lines = [
        f"{doc(values.bound, f'{union.native}.{field.name}', '  ')}  case {identifier(camel(field.name))}({values.public(field.value)})"
        for field in union.fields
    ]
    for empty, constant, _ in empty_variant_names(union):
        lines.append(
            f"{doc(values.bound, constant, '  ')}  case {identifier(camel(empty))}"
        )
    # Only a union that native returns can hold a tag this binding does not know.
    if union.native in values.bound.returned:
        lines.append("  case unknown(UInt32, Data)")
    return "".join(line + "\n" for line in lines)


def union_encode(values, record, field, selector):
    union = field.value
    raw = f"raw.{identifier(field.name)}"
    tag_value = next(f.value for f in record.fields if f.name == union.tag)
    tag_suffix = "" if tag_value.ctype.canonical.startswith("enum ") else ".rawValue"
    tag = f"raw.{identifier(union.tag)}"
    cases = [
        f"    case .{identifier(camel(member.name))}(let item): {tag} = {member.presence.variant}{tag_suffix}; {raw}.{identifier(member.name)} = {encode(values, member.value, 'item')}"
        for member in union.fields
    ]
    for empty, constant, _ in empty_variant_names(union):
        cases.append(
            f"    case .{identifier(camel(empty))}: {tag} = {constant}{tag_suffix}"
        )
    if union.native in values.bound.returned:
        cases.append(
            '    case .unknown: throw MaplibreError.invalidArgument("unknown union variant cannot be submitted")'
        )
    return f"    switch {selector} {{\n" + "\n".join(cases) + "\n    }"


def union_record(values, value):
    """A record of only a tag and its union, presented as the union under the record's name."""
    field = value.union_member
    typ = values.public(value)
    size = "".join(
        f"    raw.{identifier(f.name)} = UInt32(MemoryLayout<{value.native}>.size)\n"
        for f in value.fields
        if f.role == "size"
    )
    encoder = (
        f"""  func nativeValue(arena: NativeInputArena) throws -> {value.native} {{
    var raw = {value.native}()
{size}{union_encode(values, value, field, "self")}
    return raw
  }}
"""
        if value.native in values.bound.inputs
        else ""
    )
    decoder = (
        f"""  init(raw: {value.native}, recordBytes: UnsafeRawBufferPointer? = nil) throws {{
    self = {decode(values, field.value, f"raw.{identifier(field.name)}")}
  }}
"""
        if value.native in values.bound.returned
        else ""
    )
    from .swift_callbacks import contains_callback

    conformances = (
        "Sendable" if contains_callback(value) else "Equatable, Hashable, Sendable"
    )
    return f"""{doc(values.bound, value.native)}public enum {typ}: {conformances} {{
{union_cases(values, field.value)}{decoder}{encoder}}}
"""
