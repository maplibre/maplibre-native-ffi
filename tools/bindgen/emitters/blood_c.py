"""Emit `bindings/blood/csrc/generated_c_abi.c` — self-contained C ABI bridge.

Declares the exact C ABI types from `include/`, lazily loads every exported
symbol from `libmaplibre-native-c`, and provides little-endian wire codecs,
completion copiers, callback trampolines, and operation entry points.
"""

from __future__ import annotations

from dataclasses import replace

from tools.bindgen.model import Api, CType, Record, Typedef
from tools.bindgen.protocol import ABI_VERSION, COMPLETION_RESULT, STATUS
from tools.bindgen.semantic import BoundApi, OperationPlan, ValuePlan

from .blood import WIRE_SCALAR_SUFFIX, owned_handles, scalar_type
from .blood_ops import op_c_symbol, view_begin_c_symbol, view_end_c_symbol
from .blood_types import (
    callback_dispatch_ids,
    is_sync_registration,
    registration_kind_map,
    registration_order,
    slice_element,
    union_tag_enum,
)

C_SCALARS = {
    "bool": "bool",
    "_Bool": "bool",
    "char": "char",
    "signed char": "int8_t",
    "unsigned char": "uint8_t",
    "int8_t": "int8_t",
    "uint8_t": "uint8_t",
    "int16_t": "int16_t",
    "uint16_t": "uint16_t",
    "int32_t": "int32_t",
    "uint32_t": "uint32_t",
    "int64_t": "int64_t",
    "uint64_t": "uint64_t",
    "size_t": "size_t",
    "intptr_t": "intptr_t",
    "ptrdiff_t": "ptrdiff_t",
    "uintptr_t": "uintptr_t",
    "short": "short",
    "unsigned short": "unsigned short",
    "int": "int",
    "unsigned int": "unsigned int",
    "long": "long",
    "unsigned long": "unsigned long",
    "long long": "long long",
    "unsigned long long": "unsigned long long",
    "float": "float",
    "double": "double",
    "void": "void",
}


class CDecls:
    """Emit self-contained C11 type declarations from parsed `Api`."""

    def __init__(self, api: Api) -> None:
        self.api = api
        self.records = api.records_by_name
        self.enums = api.enums_by_name
        self.typedefs = api.typedefs_by_name

    def c_type(
        self, ct: CType, *, name: str = "", field_meta: dict[str, str] | None = None
    ) -> str:
        if (
            field_meta
            and field_meta.get("kind") == "native_pointer"
            and ct.kind == "typedef"
            and ct.declaration not in self.typedefs
        ):
            return f"void* {name}".strip()
        if ct.kind == "void":
            return f"void {name}".strip()
        if ct.kind == "pointer" and ct.pointee is not None:
            if ct.pointee.kind == "function":
                assert ct.pointee.result is not None
                ret = self.c_type(ct.pointee.result)
                params = (
                    ", ".join(self.c_type(p) for p in ct.pointee.parameters) or "void"
                )
                if ct.pointee.variadic:
                    params += ", ..."
                return f"{ret} (*{name})({params})"
            base = self.c_type(ct.pointee)
            const_prefix = (
                "const " if ct.pointee.const and not base.startswith("const ") else ""
            )
            return f"{const_prefix}{base}* {name}".strip()
        if ct.kind == "array" and ct.element is not None:
            assert ct.length is not None
            elem = self.c_type(ct.element)
            return f"{elem} {name}[{ct.length}]".strip()
        decl = ct.declaration or ct.spelling.removeprefix("const ")
        const_prefix = "const " if ct.const else ""
        if decl in C_SCALARS:
            return f"{const_prefix}{C_SCALARS[decl]} {name}".strip()
        if decl in self.enums or decl in self.records or decl in self.typedefs:
            return f"{const_prefix}{decl} {name}".strip()
        canon = ct.canonical.removeprefix("const ")
        if canon in C_SCALARS:
            return f"{const_prefix}{C_SCALARS[canon]} {name}".strip()
        return f"void* {name}".strip()

    def _type_deps(self, ct: CType) -> set[str]:
        deps: set[str] = set()
        if ct.kind == "pointer":
            # Pointers to structs/unions don't need full definition first if forward-declared,
            # but function pointer typedefs might reference by-value structs.
            if ct.pointee and ct.pointee.kind == "function":
                if ct.pointee.result:
                    deps |= self._type_deps(ct.pointee.result)
                for p in ct.pointee.parameters:
                    deps |= self._type_deps(p)
            return deps
        if ct.kind == "array" and ct.element:
            return self._type_deps(ct.element)
        decl = ct.declaration
        if decl and (
            decl in self.records or decl in self.typedefs or decl in self.enums
        ):
            deps.add(decl)
        return deps

    def emit(self) -> str:
        lines: list[str] = []
        # 1. Constants
        for c in self.api.constants:
            if c.type == "uint64_t":
                lines.append(f"#define {c.name} UINT64_C({c.value})")
            elif c.type == "uint32_t":
                lines.append(f"#define {c.name} UINT32_C({c.value})")
            else:
                lines.append(f"#define {c.name} ({c.value})")
        lines.append("")

        # 2. Forward declare all records (structs & unions)
        for rec in self.api.records:
            kw = "union" if rec.kind == "union" else "struct"
            lines.append(f"typedef {kw} {rec.name} {rec.name};")
        lines.append("")

        # 3. Enums (as underlying fixed-width integer typedefs + #defines for C11 portability)
        for en in self.api.enums:
            under = self.c_type(en.underlying_type)
            lines.append(f"typedef {under} {en.name};")
            for ev in en.values:
                lines.append(f"#define {ev.name} (({en.name}){ev.value})")
        lines.append("")

        # 4. Non-function-pointer typedefs (handles, bitmask sets, aliases)
        fn_typedefs: list[Typedef] = []
        for td in self.api.typedefs:
            if td.name in self.records or td.name in self.enums or td.name in C_SCALARS:
                continue
            if (
                td.type.kind == "pointer"
                and td.type.pointee is not None
                and td.type.pointee.kind == "function"
            ):
                fn_typedefs.append(td)
                continue
            lines.append(f"typedef {self.c_type(td.type, name=td.name)};")
        lines.append("")

        # 5. Topologically sort records + function-pointer typedefs
        # Emit function pointer typedefs whose parameters only use pointers/scalars/handles first,
        # then records in dependency order, then any remaining fn typedefs.
        emitted_rec: set[str] = set()
        emitted_ftd: set[str] = set()

        def emit_ftd(td: Typedef) -> None:
            if td.name in emitted_ftd:
                return
            emitted_ftd.add(td.name)
            lines.append(f"typedef {self.c_type(td.type, name=td.name)};")

        def emit_rec(rec: Record) -> None:
            if rec.name in emitted_rec:
                return
            emitted_rec.add(rec.name)
            for f in rec.fields:
                for dep in self._type_deps(f.type):
                    if dep in self.records and dep != rec.name:
                        emit_rec(self.records[dep])
                    elif dep in self.typedefs and dep not in emitted_ftd:
                        td = self.typedefs[dep]
                        if td in fn_typedefs:
                            emit_ftd(td)
            kw = "union" if rec.kind == "union" else "struct"
            lines.append(f"{kw} {rec.name} {{")
            for f in rec.fields:
                decl = self.c_type(f.type, name=f.name, field_meta=f.metadata)
                lines.append(f"    {decl};")
            lines.append("};")

        # Emit fn typedefs that don't depend on complete records first
        for td in fn_typedefs:
            deps = self._type_deps(td.type)
            if not (deps & set(self.records)):
                emit_ftd(td)
        for rec in self.api.records:
            emit_rec(rec)
        for td in fn_typedefs:
            emit_ftd(td)
        lines.append("")

        # 6. Lazy symbol loaders for all public & runtime functions
        seen_fn: set[str] = set()
        for fn in self.api.functions:
            if fn.name in seen_fn:
                continue
            seen_fn.add(fn.name)
            ret = self.c_type(fn.return_type)
            params = [
                self.c_type(p.type, name=p.name, field_meta=p.metadata)
                for p in fn.parameters
            ]
            if fn.diagnostic:
                params.append("mln_diagnostic* out_diagnostic")
            if fn.variadic:
                params.append("...")
            param_str = ", ".join(params) or "void"
            lines.append(f"typedef {ret} (*pfn_{fn.name})({param_str});")
            lines.append(
                f"static MLN_BLOOD_UNUSED pfn_{fn.name} load_{fn.name}(void) {{"
            )
            lines.append(f"    static pfn_{fn.name} cached = NULL;")
            lines.append(
                f'    if (!cached) cached = (pfn_{fn.name})mln_blood_load_symbol("{fn.name}");'
            )
            lines.append("    return cached;")
            lines.append("}")
        lines.append("")
        return "\n".join(lines)


def _c_wire_suf(value: ValuePlan) -> str:
    st = scalar_type(value.ctype)
    return WIRE_SCALAR_SUFFIX[st]


def _c_enum_wire_suf(value: ValuePlan) -> str:
    assert value.enum_underlying is not None
    st = scalar_type(value.enum_underlying)
    return WIRE_SCALAR_SUFFIX[st]


def _c_type_for_value(decls: CDecls, value: ValuePlan, *, mutable: bool = False) -> str:
    if value.kind == "native_pointer":
        res = "void*"
    elif value.kind == "handle":
        res = value.native
    else:
        res = decls.c_type(value.ctype)
    if mutable:
        while res.startswith("const "):
            res = res.removeprefix("const ")
    return res


def _emit_c_encode_value(
    bound: BoundApi,
    decls: CDecls,
    value: ValuePlan,
    expr: str,
    indent: int,
    parent_expr: str | None = None,
) -> str:
    pad = " " * indent
    k = value.kind
    if k == "scalar":
        suf = _c_wire_suf(value)
        return f"{pad}mln_blood_buf_write_{suf}(out, ({decls.c_type(value.ctype)})({expr}));"
    if k in {"native_pointer", "callback"}:
        return f"{pad}mln_blood_buf_write_u64(out, (uint64_t)(uintptr_t)({expr}));"
    if k == "handle":
        return f"{pad}mln_blood_buf_write_u64(out, (uint64_t)({expr}));"
    if k == "enum":
        assert value.enum_underlying is not None
        suf = _c_enum_wire_suf(value)
        return f"{pad}mln_blood_buf_write_{suf}(out, ({decls.c_type(value.enum_underlying)})({expr}));"
    if k == "buffer":
        if value.buffer_form == "view":
            return f"{pad}mln_blood_buf_write_bytes(out, ({expr}).data, ({expr}).size);"
        if value.buffer_form == "inline":
            assert value.extent is not None
            return (
                f"{pad}{{ size_t _l = strnlen((const char*)({expr}), {value.extent}); "
                f"mln_blood_buf_write_bytes(out, ({expr}), _l); }}"
            )
        if value.buffer_form == "pointer":
            if value.length == "nul":
                return f"{pad}mln_blood_buf_write_cstr(out, (const char*)({expr}));"
            assert value.length is not None and parent_expr is not None
            return f"{pad}mln_blood_buf_write_bytes(out, ({expr}), (size_t)({parent_expr}.{value.length}));"
        raise ValueError(f"Unknown buffer form: {value.buffer_form}")
    if k == "reference":
        assert value.element is not None
        return _emit_c_encode_value(
            bound, decls, value.element, f"*({expr})", indent, parent_expr
        )
    if k == "record":
        elem = slice_element(bound, value)
        if elem is not None:
            return f"{pad}c_enc_slice_{value.native}(&({expr}), out);"
        return f"{pad}c_enc_{value.native}(&({expr}), out);"
    if k == "union":
        raise ValueError("Direct union encode must pass tag from parent")
    if k == "array":
        assert value.element is not None
        if value.counted_inline:
            assert value.length is not None and parent_expr is not None
            cnt = f"(size_t)({parent_expr}.{value.length})"
        elif value.extent is not None:
            cnt = f"(size_t){value.extent}"
        else:
            assert value.length is not None and parent_expr is not None
            cnt = f"(size_t)({parent_expr}.{value.length})"
        inner = _emit_c_encode_value(
            bound, decls, value.element, f"({expr})[_i]", indent + 4, parent_expr
        )
        return (
            f"{pad}{{ size_t _n = {cnt}; mln_blood_buf_write_u64(out, (uint64_t)_n);\n"
            f"{pad}  for (size_t _i = 0; _i < _n; _i++) {{\n"
            f"{inner}\n"
            f"{pad}  }} }}"
        )
    raise ValueError(f"Unsupported C encode kind: {k} ({value.native})")


def _emit_c_decode_value(
    bound: BoundApi,
    decls: CDecls,
    value: ValuePlan,
    target: str,
    indent: int,
    parent_expr: str | None = None,
) -> str:
    pad = " " * indent
    k = value.kind
    if k == "scalar":
        suf = _c_wire_suf(value)
        ct = decls.c_type(value.ctype).removeprefix("const ")
        return f"{pad}{target} = ({ct})mln_blood_reader_{suf}(r);"
    if k in {"native_pointer", "callback"}:
        ct = decls.c_type(value.ctype).removeprefix("const ")
        return f"{pad}{target} = ({ct})(uintptr_t)mln_blood_reader_u64(r);"
    if k == "handle":
        return f"{pad}{target} = ({value.native})mln_blood_reader_u64(r);"
    if k == "enum":
        suf = _c_enum_wire_suf(value)
        return f"{pad}{target} = ({value.native})mln_blood_reader_{suf}(r);"
    if k == "buffer":
        if value.buffer_form == "view":
            return (
                f"{pad}{{ size_t _bl = 0; const uint8_t* _bp = mln_blood_reader_bytes(r, &_bl);\n"
                f"{pad}  if (_bl > 0) {{ uint8_t* _cp = (uint8_t*)mln_blood_arena_alloc(a, _bl + 1, 1); memcpy(_cp, _bp, _bl); _cp[_bl] = 0; ({target}).data = _cp; ({target}).size = _bl; }}\n"
                f"{pad}  else {{ ({target}).data = NULL; ({target}).size = 0; }} }}"
            )
        if value.buffer_form == "inline":
            assert value.extent is not None
            return (
                f"{pad}{{ size_t _bl = 0; const uint8_t* _bp = mln_blood_reader_bytes(r, &_bl);\n"
                f"{pad}  size_t _cp_n = _bl < ({value.extent} - 1) ? _bl : ({value.extent} - 1);\n"
                f"{pad}  if (_cp_n > 0) memcpy({target}, _bp, _cp_n); ({target})[_cp_n] = '\\0'; }}"
            )
        if value.buffer_form == "pointer":
            if value.length == "nul":
                return (
                    f"{pad}{{ size_t _bl = 0; const uint8_t* _bp = mln_blood_reader_bytes(r, &_bl);\n"
                    f"{pad}  {target} = mln_blood_arena_cstr(a, _bp, _bl); }}"
                )
            assert value.length is not None and parent_expr is not None
            ptr_ty = decls.c_type(value.ctype)
            return (
                f"{pad}{{ size_t _bl = 0; const uint8_t* _bp = mln_blood_reader_bytes(r, &_bl);\n"
                f"{pad}  if (_bl > 0) {{ uint8_t* _cp = (uint8_t*)mln_blood_arena_alloc(a, _bl, 1); memcpy(_cp, _bp, _bl); {target} = ({ptr_ty})_cp; }}\n"
                f"{pad}  else {{ {target} = NULL; }}\n"
                f"{pad}  {parent_expr}.{value.length} = _bl; }}"
            )
        raise ValueError(f"Unknown buffer form: {value.buffer_form}")
    if k == "reference":
        assert value.element is not None
        elem_ty = _c_type_for_value(decls, value.element, mutable=True)
        inner = _emit_c_decode_value(
            bound, decls, value.element, "*_tmp_ptr", indent + 2, parent_expr
        )
        return (
            f"{pad}{{ {elem_ty}* _tmp_ptr = ({elem_ty}*)mln_blood_arena_alloc(a, sizeof({elem_ty}), _Alignof({elem_ty}));\n"
            f"{inner}\n"
            f"{pad}  {target} = _tmp_ptr; }}"
        )
    if k == "record":
        return f"{pad}c_dec_{value.native}(r, a, cb_boxes, cb_count, &({target}));"
    if k == "array":
        assert value.element is not None
        elem_ty = _c_type_for_value(decls, value.element, mutable=True)
        ptr_cast = decls.c_type(value.ctype)
        if value.counted_inline:
            assert (
                value.length is not None
                and value.extent is not None
                and parent_expr is not None
            )
            inner = _emit_c_decode_value(
                bound, decls, value.element, f"({target})[_i]", indent + 4, parent_expr
            )
            return (
                f"{pad}{{ uint64_t _an = mln_blood_reader_u64(r);\n"
                f"{pad}  size_t _cap = (size_t)(_an < {value.extent} ? _an : {value.extent});\n"
                f"{pad}  for (size_t _i = 0; _i < _cap; _i++) {{\n"
                f"{inner}\n"
                f"{pad}  }}\n"
                f"{pad}  {parent_expr}.{value.length} = _cap; }}"
            )
        if value.extent is not None:
            inner = _emit_c_decode_value(
                bound, decls, value.element, f"({target})[_i]", indent + 4, parent_expr
            )
            return (
                f"{pad}{{ uint64_t _an = mln_blood_reader_u64(r);\n"
                f"{pad}  size_t _cap = (size_t)(_an < {value.extent} ? _an : {value.extent});\n"
                f"{pad}  for (size_t _i = 0; _i < _cap; _i++) {{\n"
                f"{inner}\n"
                f"{pad}  }} }}"
            )
        assert value.length is not None and parent_expr is not None
        inner = _emit_c_decode_value(
            bound, decls, value.element, "_arr[_i]", indent + 4, parent_expr
        )
        return (
            f"{pad}{{ uint64_t _an = mln_blood_reader_u64(r);\n"
            f"{pad}  if (_an > 0) {{\n"
            f"{pad}    {elem_ty}* _arr = ({elem_ty}*)mln_blood_arena_alloc(a, (size_t)_an * sizeof({elem_ty}), _Alignof({elem_ty}));\n"
            f"{pad}    for (size_t _i = 0; _i < (size_t)_an; _i++) {{\n"
            f"{inner}\n"
            f"{pad}    }}\n"
            f"{pad}    {target} = ({ptr_cast})_arr;\n"
            f"{pad}  }} else {{ {target} = NULL; }}\n"
            f"{pad}  {parent_expr}.{value.length} = (size_t)_an; }}"
        )
    raise ValueError(f"Unsupported C decode kind: {k} ({value.native})")


def emit_c_abi(bound: BoundApi) -> str:
    """Emit `bindings/blood/csrc/generated_c_abi.c`."""
    decls = CDecls(bound.source)
    reg_kinds = registration_kind_map(bound)
    cb_ids = callback_dispatch_ids(bound)

    lines: list[str] = [
        "/* Generated by tools/bindgen. Do not edit. */",
        '#include "mln_blood_runtime.h"',
        "#include <string.h>",
        "#include <stdlib.h>",
        "",
        "#if defined(__GNUC__) || defined(__clang__)",
        "#define MLN_BLOOD_UNUSED __attribute__((unused))",
        "#else",
        "#define MLN_BLOOD_UNUSED",
        "#endif",
        "",
        decls.emit(),
        "#define MLN_BLOOD_MAX_CB_BOXES 16",
        "",
        "static void release_cb_boxes(mln_blood_cb_box** boxes, size_t count) {",
        "    for (size_t i = 0; i < count; i++) {",
        "        mln_blood_cb_box_release(boxes[i]);",
        "    }",
        "}",
        "",
        "static void mln_blood_completion_trampoline(void* user_data, const mln_completion_result* res) {",
        "    mln_blood_future* f = (mln_blood_future*)user_data;",
        "    mln_blood_future_complete(",
        "        f,",
        "        (int32_t)res->status,",
        "        res->generation,",
        "        res->render_update_generation,",
        "        res->diagnostic.data,",
        "        res->diagnostic.size,",
        "        res",
        "    );",
        "}",
        "",
    ]

    # Forward declare all record/union/slice encoders & decoders
    for s_native in sorted(bound.slices):
        lines.append(
            f"static MLN_BLOOD_UNUSED void c_enc_slice_{s_native}(const {s_native}* v, mln_blood_buf* out);"
        )
    for val in bound.values.values():
        if (
            val.kind == "record"
            and val.native not in bound.slices
            and val.native != COMPLETION_RESULT
        ):
            lines.append(
                f"static MLN_BLOOD_UNUSED void c_enc_{val.native}(const {val.native}* v, mln_blood_buf* out);"
            )
            lines.append(
                f"static MLN_BLOOD_UNUSED void c_dec_{val.native}(mln_blood_reader* r, mln_blood_arena* a, "
                f"mln_blood_cb_box** cb_boxes, size_t* cb_count, {val.native}* out);"
            )
    lines.append("")

    # Emit callback trampolines (one C function per async registration callback)
    for reg in registration_order(bound):
        assert reg.registration is not None
        if is_sync_registration(bound, reg):
            continue
        for cb in reg.registration.callbacks:
            cb_id = cb_ids[(reg.native, cb)]
            f = next(x for x in reg.fields if x.name == cb)
            cp = bound.callbacks[f.value.native]
            td = bound.source.typedefs_by_name[cp.native]
            assert td.type.pointee is not None and td.type.pointee.kind == "function"
            c_params = []
            for p_meta, p_ct in zip(
                cp.parameters, td.type.pointee.parameters, strict=True
            ):
                c_params.append(decls.c_type(p_ct, name=p_meta.name))
            tramp_name = f"cb_tramp_{reg.native}_{cb}"
            lines.append(f"static void {tramp_name}({', '.join(c_params)}) {{")
            for p_meta in cp.parameters:
                if p_meta.name != cp.context and p_meta not in cp.arguments:
                    lines.append(f"    (void){p_meta.name};")
            lines.append(
                f"    mln_blood_cb_box* box = (mln_blood_cb_box*){cp.context};"
            )
            lines.append("    if (!box) return;")
            lines.append("    mln_blood_buf buf;")
            lines.append("    mln_blood_buf_init(&buf);")
            for p in cp.arguments:
                enc = (
                    _emit_c_encode_value(bound, decls, p.value, p.name, 4, None)
                    .replace("(out,", "(&buf,")
                    .replace(", out);", ", &buf);")
                )
                lines.append(enc)
            lines.append(
                f"    mln_blood_dispatch_cb({cb_id}u, box->reg_id, buf.data, buf.len);"
            )
            lines.append("    mln_blood_buf_destroy(&buf);")
            lines.append("}")
            lines.append("")

    # Emit slice encoders
    for s_native in sorted(bound.slices):
        s_val = bound.values[s_native]
        elem = slice_element(bound, s_val)
        assert elem is not None
        data_field = next(f.name for f in s_val.fields if f.role == "value")
        cnt_field = next(f.name for f in s_val.fields if f.role == "count")
        stride_field = next((f.name for f in s_val.fields if f.role == "stride"), None)
        lines.append(
            f"static void c_enc_slice_{s_native}(const {s_native}* v, mln_blood_buf* out) {{"
        )
        lines.append(f"    size_t n = v ? v->{cnt_field} : 0;")
        lines.append("    mln_blood_buf_write_u64(out, (uint64_t)n);")
        if stride_field:
            lines.append(
                f"    size_t stride = (v && v->{stride_field} > 0) ? (size_t)v->{stride_field} : sizeof({elem.native});"
            )
            lines.append(
                f"    const uint8_t* base = (const uint8_t*)(v ? v->{data_field} : NULL);"
            )
            lines.append("    for (size_t i = 0; i < n; i++) {")
            lines.append(
                f"        const {elem.native}* item = (const {elem.native}*)(base + i * stride);"
            )
            lines.append(f"        c_enc_{elem.native}(item, out);")
            lines.append("    }")
        else:
            lines.append("    for (size_t i = 0; i < n; i++) {")
            lines.append(f"        c_enc_{elem.native}(&v->{data_field}[i], out);")
            lines.append("    }")
        lines.append("}")
        lines.append("")

    # Helper to emit union encode/decode given tag expr and union expr
    def emit_c_union_enc(
        u_val: ValuePlan, tag_expr: str, u_expr: str, indent: int
    ) -> str:
        pad = " " * indent
        tag_val = union_tag_enum(bound, u_val)
        assert tag_val.enum_underlying is not None
        suf = _c_enum_wire_suf(tag_val)
        tag_lookup = dict(tag_val.enum_values)
        out_l = [
            f"{pad}mln_blood_buf_write_{suf}(out, ({decls.c_type(tag_val.enum_underlying)})({tag_expr}));",
            f"{pad}switch ({tag_expr}) {{",
        ]
        for f in u_val.fields:
            if not f.public:
                continue
            assert f.presence is not None and f.presence.variant is not None
            tnum = tag_lookup[f.presence.variant]
            out_l.append(f"{pad}case {tnum}: {{")
            out_l.append(
                _emit_c_encode_value(
                    bound, decls, f.value, f"({u_expr}).{f.name}", indent + 4, None
                )
            )
            out_l.append(f"{pad}    break;")
            out_l.append(f"{pad}}}")
        out_l.append(f"{pad}default: break;")
        out_l.append(f"{pad}}}")
        return "\n".join(out_l)

    def emit_c_union_dec(
        u_val: ValuePlan, tag_target: str, u_target: str, indent: int
    ) -> str:
        pad = " " * indent
        tag_val = union_tag_enum(bound, u_val)
        suf = _c_enum_wire_suf(tag_val)
        tag_lookup = dict(tag_val.enum_values)
        out_l = [
            f"{pad}{tag_target} = ({tag_val.native})mln_blood_reader_{suf}(r);",
            f"{pad}switch ({tag_target}) {{",
        ]
        for f in u_val.fields:
            if not f.public:
                continue
            assert f.presence is not None and f.presence.variant is not None
            tnum = tag_lookup[f.presence.variant]
            out_l.append(f"{pad}case {tnum}: {{")
            out_l.append(
                _emit_c_decode_value(
                    bound, decls, f.value, f"({u_target}).{f.name}", indent + 4, None
                )
            )
            out_l.append(f"{pad}    break;")
            out_l.append(f"{pad}}}")
        out_l.append(f"{pad}default: break;")
        out_l.append(f"{pad}}}")
        return "\n".join(out_l)

    # Emit record encoders & decoders
    for val in bound.values.values():
        if (
            val.kind != "record"
            or val.native in bound.slices
            or val.native == COMPLETION_RESULT
        ):
            continue

        # 1. Encoder
        lines.append(
            f"static void c_enc_{val.native}(const {val.native}* v, mln_blood_buf* out) {{"
        )
        lines.append("    (void)v; (void)out;")
        if val.registration is not None:
            lines.append("    mln_blood_buf_write_u8(out, 0u);")
        elif val.union_member is not None:
            uf = val.union_member
            tag_f = next(f.name for f in val.fields if f.role == "tag")
            lines.append(emit_c_union_enc(uf.value, f"v->{tag_f}", f"v->{uf.name}", 4))
        else:
            for f in val.fields:
                if not f.public:
                    continue
                if f.value.kind == "union":
                    assert f.value.tag is not None
                    lines.append(
                        emit_c_union_enc(
                            f.value, f"v->{f.value.tag}", f"v->{f.name}", 4
                        )
                    )
                elif f.presence and f.presence.mask and f.presence.bit:
                    lines.append(
                        f"    if ((v->{f.presence.mask} & {f.presence.bit}) != 0) {{"
                    )
                    lines.append("        mln_blood_buf_write_u8(out, 1u);")
                    lines.append(
                        _emit_c_encode_value(
                            bound, decls, f.value, f"v->{f.name}", 8, "(*v)"
                        )
                    )
                    lines.append("    } else {")
                    lines.append("        mln_blood_buf_write_u8(out, 0u);")
                    lines.append("    }")
                elif f.value.nullable:
                    if f.value.kind == "buffer" and f.value.buffer_form == "view":
                        cond = f"(v->{f.name}.data != NULL || v->{f.name}.size > 0)"
                    elif f.value.kind == "handle":
                        cond = f"(v->{f.name} != 0)"
                    else:
                        cond = f"(v->{f.name} != NULL)"
                    lines.append(f"    if {cond} {{")
                    lines.append("        mln_blood_buf_write_u8(out, 1u);")
                    lines.append(
                        _emit_c_encode_value(
                            bound, decls, f.value, f"v->{f.name}", 8, "(*v)"
                        )
                    )
                    lines.append("    } else {")
                    lines.append("        mln_blood_buf_write_u8(out, 0u);")
                    lines.append("    }")
                else:
                    lines.append(
                        _emit_c_encode_value(
                            bound, decls, f.value, f"v->{f.name}", 4, "(*v)"
                        )
                    )
        lines.append("}")
        lines.append("")

        # 2. Decoder
        lines.append(
            f"static void c_dec_{val.native}(mln_blood_reader* r, mln_blood_arena* a, "
            f"mln_blood_cb_box** cb_boxes, size_t* cb_count, {val.native}* out) {{"
        )
        lines.append("    memset(out, 0, sizeof(*out));")
        lines.append("    (void)r; (void)a; (void)cb_boxes; (void)cb_count;")
        for f in val.fields:
            if f.role == "size":
                lines.append(f"    out->{f.name} = (uint32_t)sizeof(*out);")
            elif f.role == "stride":
                # Find companion array field
                arr_f = next(
                    (
                        x
                        for x in val.fields
                        if x.value.kind == "array" and x.value.element is not None
                    ),
                    None,
                )
                if arr_f is not None and arr_f.value.element is not None:
                    lines.append(
                        f"    out->{f.name} = (uint32_t)sizeof({_c_type_for_value(decls, arr_f.value.element)});"
                    )
        if val.registration is not None:
            reg = val.registration
            if is_sync_registration(bound, val):
                lines.append("    if (mln_blood_reader_u8(r) != 0) {")
                for cb in reg.callbacks:
                    f = next(x for x in val.fields if x.name == cb)
                    cb_ct = decls.c_type(f.value.ctype)
                    lines.append(
                        f"        out->{cb} = ({cb_ct})(uintptr_t)mln_blood_reader_u64(r);"
                    )
                lines.append(
                    f"        out->{reg.user_data} = (void*)(uintptr_t)mln_blood_reader_u64(r);"
                )
                rel_f = next(x for x in val.fields if x.name == reg.release)
                rel_ct = decls.c_type(rel_f.value.ctype)
                lines.append(
                    f"        out->{reg.release} = ({rel_ct})(uintptr_t)mln_blood_reader_u64(r);"
                )
                lines.append("    }")
            else:
                rkind = reg_kinds[val.native]
                lines.append("    if (mln_blood_reader_u8(r) != 0) {")
                lines.append("        uint64_t reg_id = mln_blood_reader_u64(r);")
                lines.append(
                    f"        mln_blood_cb_box* box = mln_blood_cb_box_new({rkind}u, reg_id);"
                )
                lines.append(
                    "        if (cb_boxes && cb_count && *cb_count < MLN_BLOOD_MAX_CB_BOXES) cb_boxes[(*cb_count)++] = box;"
                )
                for cb in reg.callbacks:
                    lines.append(f"        out->{cb} = cb_tramp_{val.native}_{cb};")
                lines.append(f"        out->{reg.user_data} = box;")
                lines.append(f"        out->{reg.release} = mln_blood_cb_box_release;")
                if reg.queue is not None:
                    lines.append(
                        f"        out->{reg.queue} = (mln_delivery_queue)mln_blood_reader_u64(r);"
                    )
                lines.append("    }")
        elif val.union_member is not None:
            uf = val.union_member
            tag_f = next(f.name for f in val.fields if f.role == "tag")
            lines.append(
                emit_c_union_dec(uf.value, f"out->{tag_f}", f"out->{uf.name}", 4)
            )
        else:
            for f in val.fields:
                if not f.public:
                    continue
                if f.value.kind == "union":
                    assert f.value.tag is not None
                    lines.append(
                        emit_c_union_dec(
                            f.value, f"out->{f.value.tag}", f"out->{f.name}", 4
                        )
                    )
                elif f.presence and f.presence.mask and f.presence.bit:
                    lines.append("    if (mln_blood_reader_u8(r) != 0) {")
                    lines.append(f"        out->{f.presence.mask} |= {f.presence.bit};")
                    lines.append(
                        _emit_c_decode_value(
                            bound, decls, f.value, f"out->{f.name}", 8, "(*out)"
                        )
                    )
                    lines.append("    }")
                elif f.value.nullable:
                    lines.append("    if (mln_blood_reader_u8(r) != 0) {")
                    lines.append(
                        _emit_c_decode_value(
                            bound, decls, f.value, f"out->{f.name}", 8, "(*out)"
                        )
                    )
                    lines.append("    }")
                else:
                    lines.append(
                        _emit_c_decode_value(
                            bound, decls, f.value, f"out->{f.name}", 4, "(*out)"
                        )
                    )
        lines.append("}")
        lines.append("")

    # Emit view_begin / view_end wrappers
    for handle in owned_handles(bound):
        if handle.view_begin and handle.view_end:
            vb = view_begin_c_symbol(handle.native)
            ve = view_end_c_symbol(handle.native)
            lines.append(f"uint64_t {vb}(uint64_t handle) {{")
            lines.append(
                f"    pfn_{handle.view_begin} fn = load_{handle.view_begin}();"
            )
            lines.append(
                "    if (!fn) return mln_blood_make_error_buf(-4, mln_blood_last_load_error());"
            )
            lines.append("    void* scope = NULL;")
            lines.append(
                "    mln_diagnostic diag; memset(&diag, 0, sizeof(diag)); diag.size = (uint32_t)sizeof(diag);"
            )
            lines.append(
                f"    mln_status st = fn(({handle.native})handle, &scope, &diag);"
            )
            lines.append(
                "    if (st != MLN_STATUS_OK) return mln_blood_make_error_buf((int32_t)st, diag.message);"
            )
            lines.append("    mln_blood_buf* b = mln_blood_buf_new();")
            lines.append("    mln_blood_buf_write_u8(b, 0u);")
            lines.append("    mln_blood_buf_write_u64(b, (uint64_t)(uintptr_t)scope);")
            lines.append("    return mln_blood_buf_finish(b);")
            lines.append("}")
            lines.append("")
            lines.append(f"void {ve}(uint64_t scope) {{")
            lines.append(f"    pfn_{handle.view_end} fn = load_{handle.view_end}();")
            lines.append("    if (fn && scope != 0) fn((void*)(uintptr_t)scope);")
            lines.append("}")
            lines.append("")

    # Emit completion copiers
    for plan in bound.operations:
        if (
            plan.completion is None
            or plan.execution == "command"
            or plan.result is None
        ):
            continue
        res = plan.result
        inner = replace(res, nullable=False)
        copier_name = f"copy_res_{plan.name}"
        lines.append(
            f"static void {copier_name}(const void* raw_ptr, mln_blood_buf* out) {{"
        )
        lines.append(
            "    const mln_completion_result* res = (const mln_completion_result*)raw_ptr;"
        )
        if res.nullable:
            lines.append("    if (!res->value || res->value_count == 0) {")
            lines.append("        mln_blood_buf_write_u8(out, 0u);")
            lines.append("        return;")
            lines.append("    }")
            lines.append("    mln_blood_buf_write_u8(out, 1u);")
        if inner.kind == "array":
            assert inner.element is not None
            et = _c_type_for_value(decls, inner.element)
            lines.append("    size_t n = res->value_count;")
            lines.append(
                f"    size_t stride = res->value_size ? (size_t)res->value_size : sizeof({et});"
            )
            lines.append("    const uint8_t* base = (const uint8_t*)res->value;")
            lines.append("    mln_blood_buf_write_u64(out, (uint64_t)n);")
            lines.append("    for (size_t i = 0; i < n; i++) {")
            lines.append(
                f"        const {et}* item = (const {et}*)(base + i * stride);"
            )
            lines.append(
                _emit_c_encode_value(bound, decls, inner.element, "*item", 8, None)
            )
            lines.append("    }")
        else:
            et = _c_type_for_value(decls, inner)
            lines.append(f"    const {et}* item = (const {et}*)res->value;")
            lines.append(_emit_c_encode_value(bound, decls, inner, "*item", 4, None))
        lines.append("}")
        lines.append("")

    # Emit operation wrappers
    def emit_op_wrapper(plan: OperationPlan, *, discard: bool) -> None:
        sym = op_c_symbol(plan, discard=discard)
        fn = plan.function
        if fn.name == ABI_VERSION:
            lines.append(f"uint32_t {sym}(void) {{")
            lines.append(f"    pfn_{fn.name} f = load_{fn.name}();")
            lines.append("    return f ? f() : UINT32_MAX;")
            lines.append("}")
            lines.append("")
            return

        lines.append(f"uint64_t {sym}(const uint8_t* in_data, size_t in_len) {{")
        lines.append(f"    pfn_{fn.name} f = load_{fn.name}();")
        lines.append(
            '    if (!f) { const char* e = mln_blood_last_load_error(); return mln_blood_make_error_buf(-4, (e && *e) ? e : "symbol not found in libmaplibre-native-c"); }'
        )
        lines.append("    mln_blood_reader reader;")
        lines.append("    mln_blood_reader_init(&reader, in_data, in_len);")
        lines.append("    mln_blood_reader* r = &reader;")
        lines.append("    mln_blood_arena arena;")
        lines.append("    mln_blood_arena_init(&arena);")
        lines.append("    mln_blood_arena* a = &arena;")
        lines.append("    mln_blood_cb_box* cb_boxes_arr[MLN_BLOOD_MAX_CB_BOXES];")
        lines.append("    size_t cb_boxes_n = 0;")
        lines.append("    mln_blood_cb_box** cb_boxes = cb_boxes_arr;")
        lines.append("    size_t* cb_count = &cb_boxes_n;")
        lines.append("    (void)r; (void)a; (void)cb_boxes; (void)cb_count;")

        inputs = {p.name: p for p in plan.inputs}
        outputs = {p.name: p for p in plan.outputs}
        recv_param = plan.receiver or plan.scoped_receiver
        length_sources = {
            p.value.length: p.name
            for p in plan.inputs
            if p.value.kind in {"array", "buffer"}
            and p.value.length
            and p.value.length != "nul"
            and not p.value.length.isdigit()
        }
        text = plan.caller_sized_text
        text_skip = {text.value.length, text.result_length} if text else set()

        # Decode receiver first (matches Blood wire order)
        if recv_param is not None:
            recv_val = inputs[recv_param].value.unwrapped
            lines.append(
                f"    {recv_val.native} arg_{recv_param} = ({recv_val.native})mln_blood_reader_u64(r);"
            )

        # Decode remaining inputs in parameter order
        for p in fn.parameters:
            pname = p.name
            if plan.completion and pname == plan.completion.parameter:
                continue
            if (
                pname == recv_param
                or pname in length_sources
                or pname in text_skip
                or pname in outputs
            ):
                continue
            if text and pname == text.name:
                continue
            if pname not in inputs:
                continue
            pp = inputs[pname]
            val = pp.value
            unw = val.unwrapped
            is_opt = val.nullable or (
                val.kind == "reference"
                and val.element is not None
                and val.element.nullable
            )

            if val.kind == "array":
                assert val.element is not None
                et = _c_type_for_value(decls, val.element, mutable=True)
                lines.append(f"    {et}* arg_{pname} = NULL;")
                lines.append(f"    size_t len_{pname} = 0;")
                indent = 4
                if is_opt:
                    lines.append("    if (mln_blood_reader_u8(r) != 0) {")
                    indent = 8
                pad = " " * indent
                lines.append(f"{pad}uint64_t _an = mln_blood_reader_u64(r);")
                lines.append(f"{pad}len_{pname} = (size_t)_an;")
                lines.append(f"{pad}if (_an > 0) {{")
                lines.append(
                    f"{pad}    arg_{pname} = ({et}*)mln_blood_arena_alloc(a, (size_t)_an * sizeof({et}), _Alignof({et}));"
                )
                lines.append(f"{pad}    for (size_t _i = 0; _i < (size_t)_an; _i++) {{")
                lines.append(
                    _emit_c_decode_value(
                        bound, decls, val.element, f"arg_{pname}[_i]", indent + 8, None
                    )
                )
                lines.append(f"{pad}    }}")
                lines.append(f"{pad}}}")
                if is_opt:
                    lines.append("    }")
            elif val.kind == "buffer" and val.buffer_form == "pointer":
                ptr_ty = decls.c_type(val.ctype)
                lines.append(f"    {ptr_ty} arg_{pname} = NULL;")
                lines.append(f"    size_t len_{pname} = 0;")
                indent = 4
                if is_opt:
                    lines.append("    if (mln_blood_reader_u8(r) != 0) {")
                    indent = 8
                pad = " " * indent
                if val.length == "nul":
                    lines.append(
                        f"{pad}size_t _bl = 0; const uint8_t* _bp = mln_blood_reader_bytes(r, &_bl);"
                    )
                    lines.append(
                        f"{pad}arg_{pname} = ({ptr_ty})mln_blood_arena_cstr(a, _bp, _bl);"
                    )
                    lines.append(f"{pad}len_{pname} = _bl;")
                else:
                    lines.append(
                        f"{pad}size_t _bl = 0; const uint8_t* _bp = mln_blood_reader_bytes(r, &_bl);"
                    )
                    lines.append(f"{pad}len_{pname} = _bl;")
                    lines.append(
                        f"{pad}if (_bl > 0) {{ uint8_t* _cp = (uint8_t*)mln_blood_arena_alloc(a, _bl, 1); memcpy(_cp, _bp, _bl); arg_{pname} = ({ptr_ty})_cp; }}"
                    )
                if is_opt:
                    lines.append("    }")
            elif val.kind == "reference":
                et = _c_type_for_value(decls, unw, mutable=True)
                lines.append(f"    {et}* arg_{pname} = NULL;")
                if is_opt:
                    lines.append("    if (mln_blood_reader_u8(r) != 0) {")
                    lines.append(
                        f"        arg_{pname} = ({et}*)mln_blood_arena_alloc(a, sizeof({et}), _Alignof({et}));"
                    )
                    lines.append(
                        _emit_c_decode_value(
                            bound, decls, unw, f"(*arg_{pname})", 8, None
                        )
                    )
                    lines.append("    }")
                else:
                    lines.append(
                        f"    arg_{pname} = ({et}*)mln_blood_arena_alloc(a, sizeof({et}), _Alignof({et}));"
                    )
                    lines.append(
                        _emit_c_decode_value(
                            bound, decls, unw, f"(*arg_{pname})", 4, None
                        )
                    )
            else:
                ct = _c_type_for_value(decls, unw, mutable=True)
                lines.append(
                    f"    {ct} arg_{pname}; memset(&arg_{pname}, 0, sizeof(arg_{pname}));"
                )
                if is_opt:
                    lines.append("    if (mln_blood_reader_u8(r) != 0) {")
                    lines.append(
                        _emit_c_decode_value(bound, decls, unw, f"arg_{pname}", 8, None)
                    )
                    lines.append("    }")
                else:
                    lines.append(
                        _emit_c_decode_value(bound, decls, unw, f"arg_{pname}", 4, None)
                    )

        # Declare output variables
        for p in plan.outputs:
            if text and p.name in {text.name, text.result_length}:
                continue
            if p.name == recv_param and plan.consumes:
                continue
            unw = p.value.unwrapped
            if p.sized_by:
                assert unw.element is not None
                et = _c_type_for_value(decls, unw.element)
                lines.append(f"    size_t out_n_{p.name} = len_{p.sized_by};")
                lines.append(
                    f"    {et}* out_{p.name} = out_n_{p.name} > 0 ? "
                    f"({et}*)mln_blood_arena_alloc(a, out_n_{p.name} * sizeof({et}), _Alignof({et})) : NULL;"
                )
            else:
                ct = _c_type_for_value(decls, unw)
                lines.append(
                    f"    {ct} out_{p.name}; memset(&out_{p.name}, 0, sizeof(out_{p.name}));"
                )
                if unw.kind == "record" and any(f.role == "size" for f in unw.fields):
                    lines.append(
                        f"    out_{p.name}.size = (uint32_t)sizeof(out_{p.name});"
                    )

        # Completion setup
        if plan.completion is not None and not discard:
            copier = (
                "NULL"
                if (plan.execution == "command" or plan.result is None)
                else f"copy_res_{plan.name}"
            )
            lines.append(
                f"    mln_blood_future* fut = mln_blood_future_create({copier});"
            )
            lines.append(
                '    if (!fut) { release_cb_boxes(cb_boxes_arr, cb_boxes_n); mln_blood_arena_free(a); return mln_blood_make_error_buf(-1, "out of memory"); }'
            )
            lines.append("    mln_completion comp; memset(&comp, 0, sizeof(comp));")
            lines.append("    comp.size = (uint32_t)sizeof(comp);")
            lines.append("    comp.callback = mln_blood_completion_trampoline;")
            lines.append("    comp.user_data = fut;")
            lines.append(
                "    comp.release_user_data = mln_blood_future_release_native;"
            )

        # Diagnostic
        if fn.diagnostic:
            lines.append(
                "    mln_diagnostic diag; memset(&diag, 0, sizeof(diag)); diag.size = (uint32_t)sizeof(diag);"
            )

        # Build C call argument list
        def build_call_args(
            text_buf_expr: str = "", text_cap_expr: str = "", text_len_expr: str = ""
        ) -> str:
            c_args: list[str] = []
            for p in fn.parameters:
                pname = p.name
                if plan.completion and pname == plan.completion.parameter:
                    c_args.append("NULL" if discard else "&comp")
                elif text and pname == text.name:
                    c_args.append(text_buf_expr)
                elif text and pname == text.value.length:
                    c_args.append(text_cap_expr)
                elif text and pname == text.result_length:
                    c_args.append(text_len_expr)
                elif pname in length_sources:
                    c_args.append(f"len_{length_sources[pname]}")
                elif pname in outputs and not (pname == recv_param and plan.consumes):
                    op_param = outputs[pname]
                    if op_param.sized_by:
                        c_args.append(f"out_{pname}")
                    else:
                        c_args.append(f"&out_{pname}")
                else:
                    c_args.append(f"arg_{pname}")
            if fn.diagnostic:
                c_args.append("&diag")
            return ", ".join(c_args)

        # Call native function (special two-pass loop for caller_sized_text)
        if text is not None:
            lines.append("    size_t txt_cap = 256;")
            lines.append("    char* txt_buf = (char*)malloc(txt_cap);")
            lines.append("    size_t txt_len = 0;")
            lines.append("    mln_status st = MLN_STATUS_OK;")
            lines.append("    for (int _attempt = 0; _attempt < 4; _attempt++) {")
            lines.append(
                "        if (!txt_buf) { st = MLN_STATUS_NATIVE_ERROR; break; }"
            )
            lines.append(
                f"        st = f({build_call_args('txt_buf', 'txt_cap', '&txt_len')});"
            )
            lines.append("        if (st == MLN_STATUS_OK && txt_len < txt_cap) break;")
            lines.append("        if (txt_len >= txt_cap) {")
            lines.append("            txt_cap = txt_len + 1;")
            lines.append("            char* next = (char*)realloc(txt_buf, txt_cap);")
            lines.append(
                "            if (!next) { free(txt_buf); txt_buf = NULL; st = MLN_STATUS_NATIVE_ERROR; break; }"
            )
            lines.append("            txt_buf = next;")
            lines.append("            continue;")
            lines.append("        }")
            lines.append("        break;")
            lines.append("    }")
        else:
            call_str = f"f({build_call_args()})"
            if fn.return_type.declaration == STATUS:
                lines.append(f"    mln_status st = {call_str};")
            else:
                lines.append(f"    {call_str};")
                lines.append("    mln_status st = MLN_STATUS_OK;")

        # Handle error cleanup
        lines.append("    if (st != MLN_STATUS_OK) {")
        if text is not None:
            lines.append("        free(txt_buf);")
        if plan.completion is not None and not discard:
            lines.append("        mln_blood_future_cancel_before_submit(fut);")
        lines.append("        release_cb_boxes(cb_boxes_arr, cb_boxes_n);")
        lines.append("        mln_blood_arena_free(a);")
        diag_msg = "diag.message" if fn.diagnostic else '""'
        lines.append(
            f"        return mln_blood_make_error_buf((int32_t)st, {diag_msg});"
        )
        lines.append("    }")

        # Handle accepted_unless (e.g. mln_resource_request_set_cancel_callback)
        for reg in plan.registrations:
            if reg.accepted_unless is not None:
                lines.append(f"    if (out_{reg.accepted_unless}) {{")
                lines.append("        release_cb_boxes(cb_boxes_arr, cb_boxes_n);")
                lines.append("    }")

        # Build success wire buffer
        lines.append("    mln_blood_buf* out = mln_blood_buf_new();")
        lines.append("    mln_blood_buf_write_u8(out, 0u);")

        if plan.drain is not None:
            batch_var = f"out_{plan.drain.batch.name}"
            view_var = f"out_{plan.drain.view.name}"
            s_native = plan.drain.view.value.unwrapped.native
            lines.append(f"    if ({batch_var} != 0) {{")
            lines.append(f"        c_enc_slice_{s_native}(&{view_var}, out);")
            lines.append(
                "        pfn_mln_handle_dispose disp = load_mln_handle_dispose();"
            )
            lines.append(f"        if (disp) disp((uint64_t){batch_var}, NULL);")
            lines.append("    } else {")
            lines.append("        mln_blood_buf_write_u64(out, 0);")
            lines.append("    }")
        elif plan.completion is not None and not discard:
            lines.append("    mln_blood_buf_write_u64(out, (uint64_t)(uintptr_t)fut);")
            for imm in plan.completion.immediate_owners:
                lines.append(
                    f"    mln_blood_buf_write_u64(out, (uint64_t)out_{imm.parameter});"
                )
        else:
            if text is not None:
                lines.append("    mln_blood_buf_write_bytes(out, txt_buf, txt_len);")
                lines.append("    free(txt_buf);")
            for p in plan.outputs:
                if text and p.name in {text.name, text.result_length}:
                    continue
                if p.name == recv_param and plan.consumes:
                    continue
                unw = p.value.unwrapped
                is_abs = plan.absence is not None and plan.absence.output.name == p.name
                is_opt = is_abs or (
                    p.value.nullable
                    and any(o.parameter == p.name for o in plan.owned_outputs)
                )
                if p.sized_by:
                    assert unw.element is not None
                    lines.append(
                        f"    mln_blood_buf_write_u64(out, (uint64_t)out_n_{p.name});"
                    )
                    lines.append(
                        f"    for (size_t _i = 0; _i < out_n_{p.name}; _i++) {{"
                    )
                    lines.append(
                        _emit_c_encode_value(
                            bound, decls, unw.element, f"out_{p.name}[_i]", 8, None
                        )
                    )
                    lines.append("    }")
                elif is_opt:
                    if unw.kind == "handle":
                        cond = f"(out_{p.name} != 0)"
                    else:
                        cond = "1"
                    lines.append(f"    if {cond} {{")
                    lines.append("        mln_blood_buf_write_u8(out, 1u);")
                    lines.append(
                        _emit_c_encode_value(
                            bound, decls, unw, f"out_{p.name}", 8, None
                        )
                    )
                    lines.append("    } else {")
                    lines.append("        mln_blood_buf_write_u8(out, 0u);")
                    lines.append("    }")
                else:
                    lines.append(
                        _emit_c_encode_value(
                            bound, decls, unw, f"out_{p.name}", 4, None
                        )
                    )

        lines.append("    mln_blood_arena_free(a);")
        lines.append("    return mln_blood_buf_finish(out);")
        lines.append("}")
        lines.append("")

    seen_ops: set[str] = set()
    for plan in bound.operations:
        sym = op_c_symbol(plan)
        if sym not in seen_ops:
            seen_ops.add(sym)
            emit_op_wrapper(plan, discard=False)
        if plan.completion is not None and plan.completion.discardable:
            dsym = op_c_symbol(plan, discard=True)
            if dsym not in seen_ops:
                seen_ops.add(dsym)
                emit_op_wrapper(plan, discard=True)

    return "\n".join(lines)
