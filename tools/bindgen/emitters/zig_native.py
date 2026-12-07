"""Emit the raw C ABI declarations (`generated_c.zig`) for the Zig binding.

Generating these directly from the parsed C headers removes the Zig binding's
dependency on the external `translate-c` package.
"""

from __future__ import annotations

from tools.bindgen.model import Api, CType, Enum, Function, Record, Typedef

from .zig_callbacks import parameter_name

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
    "size_t": "usize",
    "intptr_t": "isize",
    "ptrdiff_t": "isize",
    "uintptr_t": "usize",
    "short": "c_short",
    "unsigned short": "c_ushort",
    "int": "c_int",
    "unsigned int": "c_uint",
    "long": "c_long",
    "unsigned long": "c_ulong",
    "long long": "c_longlong",
    "unsigned long long": "c_ulonglong",
    "float": "f32",
    "double": "f64",
}


class Declarations:
    def __init__(self, api: Api):
        self.api = api
        self.typedefs = api.typedefs_by_name
        self.records = api.records_by_name
        self.enums = api.enums_by_name

    def _is_opaque(self, ctype: CType) -> bool:
        name = ctype.declaration
        if name is None:
            return False
        record = self.records.get(name)
        if record is not None:
            return not record.complete
        typedef = self.typedefs.get(name)
        if typedef is not None and typedef.name != typedef.type.declaration:
            return self._is_opaque(typedef.type)
        return False

    def zig_type(self, ctype: CType, *, field: bool = False) -> str:
        """The Zig ABI type of one C type."""
        if ctype.kind == "void":
            return "void"
        if ctype.kind == "function":
            assert ctype.result is not None
            params = ", ".join(self.zig_type(param) for param in ctype.parameters)
            if ctype.variadic:
                params = f"{params}, ..." if params else "..."
            return f"fn ({params}) callconv(.c) {self.zig_type(ctype.result)}"
        if ctype.kind == "pointer" and ctype.pointee is not None:
            pointee = ctype.pointee
            if pointee.kind == "function":
                return f"?*const {self.zig_type(pointee)}"
            const = "const " if pointee.const else ""
            if pointee.kind == "void":
                return f"?*{const}anyopaque"
            if self._is_opaque(pointee):
                return f"?*{const}{self.zig_type(pointee)}"
            return f"[*c]{const}{self.zig_type(pointee)}"
        if ctype.kind == "array" and ctype.element is not None:
            if field:
                if ctype.length is None:
                    raise ValueError(f"{ctype.spelling}: flexible array has no layout")
                return f"[{ctype.length}]{self.zig_type(ctype.element, field=True)}"
            const = "const " if ctype.element.const else ""
            return f"[*c]{const}{self.zig_type(ctype.element)}"
        name = ctype.declaration or ctype.spelling.removeprefix("const ")
        # Preserve fixed-width integer typedefs (uint64_t -> u64, size_t -> usize)
        # before falling back to canonical host spellings.
        if name in SCALARS:
            return SCALARS[name]
        if name in self.records or name in self.enums or name in self.typedefs:
            return parameter_name(name)
        canonical = ctype.canonical.removeprefix("const ")
        if canonical in SCALARS:
            return SCALARS[canonical]
        raise ValueError(f"{ctype.spelling}: no Zig ABI representation")

    def typedef(self, typedef: Typedef) -> str | None:
        if (
            typedef.name in self.records
            or typedef.name in self.enums
            or typedef.name in SCALARS
        ):
            return None
        if (
            typedef.type.kind == "pointer"
            and typedef.type.pointee is not None
            and typedef.type.pointee.kind == "function"
        ):
            signature = typedef.type.pointee
            assert signature.result is not None
            names = [param.name for param in typedef.parameters]
            if len(names) == len(signature.parameters):
                params = ", ".join(
                    f"{parameter_name(name)}: {self.zig_type(ctype)}"
                    if name
                    else self.zig_type(ctype)
                    for name, ctype in zip(names, signature.parameters, strict=True)
                )
            else:
                params = ", ".join(
                    self.zig_type(ctype) for ctype in signature.parameters
                )
            if signature.variadic:
                params = f"{params}, ..." if params else "..."
            ret = self.zig_type(signature.result)
            return (
                f"pub const {parameter_name(typedef.name)} = "
                f"?*const fn ({params}) callconv(.c) {ret};\n"
            )
        return f"pub const {parameter_name(typedef.name)} = {self.zig_type(typedef.type)};\n"

    def enum(self, enum: Enum) -> str:
        name = parameter_name(enum.name)
        underlying = self.zig_type(enum.underlying_type)
        lines = [f"pub const {name} = {underlying};"]
        for value in enum.values:
            lines.append(
                f"pub const {parameter_name(value.name)}: {name} = {value.value};"
            )
        return "\n".join(lines) + "\n"

    def record(self, record: Record) -> str:
        name = parameter_name(record.name)
        if not record.complete:
            return f"pub const {name} = opaque {{}};\n"
        if record.kind == "union":
            fields = "".join(
                f"    {parameter_name(field.name)}: {field_type},\n"
                for field in record.fields
                for field_type in (
                    "?*anyopaque"
                    if field.metadata.get("kind") == "native_pointer"
                    and field.type.kind == "typedef"
                    and field.type.declaration not in self.typedefs
                    else self.zig_type(field.type, field=True),
                )
            )
            return f"pub const {name} = extern union {{\n{fields}}};\n"
        fields = "".join(
            f"    {parameter_name(field.name)}: {field_type} = std.mem.zeroes({field_type}),\n"
            for field in record.fields
            for field_type in (
                "?*anyopaque"
                if field.metadata.get("kind") == "native_pointer"
                and field.type.kind == "typedef"
                and field.type.declaration not in self.typedefs
                else self.zig_type(field.type, field=True),
            )
        )
        return f"pub const {name} = extern struct {{\n{fields}}};\n"

    def function(self, function: Function) -> str:
        params = [
            f"{parameter_name(param.name)}: {param_type}" if param.name else param_type
            for param in function.parameters
            for param_type in (
                "?*anyopaque"
                if param.metadata.get("kind") == "native_pointer"
                and param.type.kind == "typedef"
                and param.type.declaration not in self.typedefs
                else self.zig_type(param.type),
            )
        ]
        if function.diagnostic:
            params.append("out_diagnostic: [*c]mln_diagnostic")
        if function.variadic:
            params.append("...")
        ret = self.zig_type(function.return_type)
        return f"pub extern fn {parameter_name(function.name)}({', '.join(params)}) {ret};\n"


def generate(api: Api) -> str:
    """Render `generated_c.zig` from a parsed C API."""
    declarations = Declarations(api)
    has_struct = any(
        record.complete and record.kind != "union" for record in api.records
    )
    header = "// Code generated by tools/bindgen; DO NOT EDIT.\n" + (
        'const std = @import("std");\n\n' if has_struct else "\n"
    )
    constants = "".join(
        f"pub const {parameter_name(constant.name)}: {SCALARS[constant.type]} = {constant.value};\n"
        for constant in api.constants
    )
    enums = "\n".join(declarations.enum(enum) for enum in api.enums)
    typedefs = "".join(
        emitted
        for typedef in api.typedefs
        if (emitted := declarations.typedef(typedef)) is not None
    )
    records = "\n".join(declarations.record(record) for record in api.records)
    functions = "".join(declarations.function(function) for function in api.functions)
    sections = [
        section
        for section in (constants, enums, typedefs, records, functions)
        if section
    ]
    return header + "\n".join(sections)
