"""Emit Blood status, public types, wire codecs, and callback dispatchers."""

from __future__ import annotations

from tools.bindgen.names import pascal
from tools.bindgen.protocol import COMPLETION_RESULT, STATUS
from tools.bindgen.semantic import (
    BoundApi,
    FieldPlan,
    ValuePlan,
    required_callbacks,
    required_member,
)

from .blood import (
    WIRE_SCALAR_SUFFIX,
    constant_name,
    doc,
    enum_prefix,
    enum_variant,
    ident,
    owned_handles,
    scalar_type,
    status_variant,
    type_name,
    union_type_name,
)


def union_tag_enum(bound: BoundApi, u_val: ValuePlan) -> ValuePlan:
    """Resolve the enum ValuePlan that tags a union ValuePlan."""
    assert u_val.tag is not None
    for rec in bound.values.values():
        if rec.kind != "record":
            continue
        if any(f.value.native == u_val.native for f in rec.fields):
            for f in rec.fields:
                if f.role == "tag" and f.name == u_val.tag:
                    return f.value
    raise ValueError(
        f"Could not find tag enum for union {u_val.native} (tag={u_val.tag})"
    )


def is_text_buffer(value: ValuePlan) -> bool:
    return value.encoding != "bytes"


def slice_element(bound: BoundApi, value: ValuePlan) -> ValuePlan | None:
    if value.native not in bound.slices:
        return None
    for f in value.fields:
        if (
            f.role == "value"
            and f.value.kind == "array"
            and f.value.element is not None
        ):
            return f.value.element
    return None


def is_sync_registration(bound: BoundApi, reg: ValuePlan) -> bool:
    assert reg.registration is not None
    return any(
        bound.callbacks[
            next(f for f in reg.fields if f.name == cb).value.native
        ].synchronous
        for cb in reg.registration.callbacks
    )


def registration_event_name(reg: ValuePlan) -> str:
    return f"{type_name(reg.native)}Event"


def registration_order(bound: BoundApi) -> list[ValuePlan]:
    """Stable deterministic ordering of callback registration descriptors (1-based kind IDs)."""
    regs = [v for v in bound.values.values() if v.registration is not None]
    regs.sort(key=lambda v: v.native)
    return regs


def registration_kind_map(bound: BoundApi) -> dict[str, int]:
    return {v.native: idx + 1 for idx, v in enumerate(registration_order(bound))}


def callback_dispatch_ids(bound: BoundApi) -> dict[tuple[str, str], int]:
    """Stable 1-based dispatch IDs for every (registration_native, callback_field_name)."""
    out: dict[tuple[str, str], int] = {}
    next_id = 1
    for reg in registration_order(bound):
        assert reg.registration is not None
        for cb in reg.registration.callbacks:
            out[(reg.native, cb)] = next_id
            next_id += 1
    return out


class BloodTypes:
    """Shared Blood type-naming, default, Copy/Eq/Show, and wire codec helpers."""

    def __init__(self, bound: BoundApi) -> None:
        self.bound = bound
        self.owners = {h.native for h in owned_handles(bound)}
        self.holders = {
            member.value.native: value
            for value in bound.values.values()
            if (member := value.union_member) is not None
        }
        self._copy_cache: dict[str, bool] = {}
        self._eq_cache: dict[str, bool] = {}
        self._default_cache: dict[str, bool] = {}

    def public(self, value: ValuePlan) -> str:
        """Non-optional Blood type spelling for a ValuePlan."""
        k = value.kind
        if k == "scalar":
            return scalar_type(value.ctype)
        if k in {"native_pointer", "callback"}:
            return "u64"
        if k == "handle":
            return type_name(value.native)
        if k == "buffer":
            return "str" if is_text_buffer(value) else "Vec<u8>"
        if k == "array":
            assert value.element is not None
            return f"Vec<{self.public(value.element)}>"
        if k == "reference":
            assert value.element is not None
            return self.public(value.element)
        if k == "enum":
            return type_name(value.native)
        if k == "union":
            return union_type_name(self.bound, value)
        if k == "record":
            elem = slice_element(self.bound, value)
            if elem is not None:
                return f"Vec<{self.public(elem)}>"
            return type_name(value.native)
        raise ValueError(f"Unsupported Blood ValuePlan kind: {k} ({value.native})")

    def is_optional_field(self, field: FieldPlan) -> bool:
        if field.presence and field.presence.mask:
            return True
        return bool(field.value.nullable)

    def field_blood_type(self, field: FieldPlan) -> str:
        base = self.public(field.value)
        if self.is_optional_field(field):
            return f"Option<{base}>"
        return base

    def is_copy(self, value: ValuePlan) -> bool:
        k = value.kind
        if k in {"scalar", "native_pointer", "handle", "enum", "callback"}:
            return True
        if k in {"buffer", "array"}:
            return False
        if k == "reference":
            assert value.element is not None
            return self.is_copy(value.element)
        if value.native in self._copy_cache:
            return self._copy_cache[value.native]
        if k == "record":
            if value.native in self.bound.slices:
                self._copy_cache[value.native] = False
                return False
            if value.registration is not None:
                self._copy_cache[value.native] = True
                return True
            if value.union_member is not None:
                res = self.is_copy(value.union_member.value)
                self._copy_cache[value.native] = res
                return res
            res = all(self.is_copy(f.value) for f in value.fields if f.public)
            self._copy_cache[value.native] = res
            return res
        if k == "union":
            res = all(self.is_copy(f.value) for f in value.fields if f.public)
            self._copy_cache[value.native] = res
            return res
        return False

    def is_eq_show(self, value: ValuePlan) -> bool:
        k = value.kind
        if k == "callback":
            return False
        if k in {"scalar", "native_pointer", "handle", "enum", "buffer"}:
            return True
        if k == "array":
            assert value.element is not None
            return self.is_eq_show(value.element)
        if k == "reference":
            assert value.element is not None
            return self.is_eq_show(value.element)
        if value.native in self._eq_cache:
            return self._eq_cache[value.native]
        if k == "record":
            if value.registration is not None:
                res = not is_sync_registration(self.bound, value)
                self._eq_cache[value.native] = res
                return res
            if value.union_member is not None:
                res = self.is_eq_show(value.union_member.value)
                self._eq_cache[value.native] = res
                return res
            res = all(self.is_eq_show(f.value) for f in value.fields if f.public)
            self._eq_cache[value.native] = res
            return res
        if k == "union":
            res = all(self.is_eq_show(f.value) for f in value.fields if f.public)
            self._eq_cache[value.native] = res
            return res
        return False

    def default_expr(self, value: ValuePlan) -> str | None:
        """Default Blood expression for a non-required, non-optional field, or None."""
        k = value.kind
        if k == "scalar":
            st = scalar_type(value.ctype)
            if st == "bool":
                return "false"
            if st in {"f32", "f64"}:
                return "0.0"
            return f"0{st}"
        if k in {"native_pointer", "callback"}:
            return "0u64"
        if k == "handle":
            return f"{type_name(value.native)}.null()"
        if k == "buffer":
            return '""' if is_text_buffer(value) else "[]"
        if k == "array":
            return "[]"
        if k == "reference":
            assert value.element is not None
            return self.default_expr(value.element)
        if k == "enum":
            if value.enum_kind == "bitmask":
                return f"{type_name(value.native)} {{}}"
            if value.enum_values:
                zero = [m for m, v in value.enum_values if v == 0]
                first = zero[0] if zero else value.enum_values[0][0]
                return f"{type_name(value.native)}.{enum_variant(value, first)}"
            return None
        if k == "union":
            if value.empty_variants:
                uname = union_type_name(self.bound, value)
                vname = self.empty_variant_name(value, value.empty_variants[0][0])
                return f"{uname}.{vname}"
            return None
        if k == "record":
            if value.native in self.bound.slices:
                return "[]"
            if value.registration is not None:
                if required_callbacks(value):
                    return None
                return f"{type_name(value.native)} {{}}"
            if value.union_member is not None:
                return self.default_expr(value.union_member.value)
            if all(
                not required_member(f) and self.field_default_expr(f) is not None
                for f in value.fields
                if f.public
            ):
                return f"{type_name(value.native)} {{}}"
            return None
        return None

    def field_default_expr(self, field: FieldPlan) -> str | None:
        if required_member(field):
            return None
        if self.is_optional_field(field):
            return ".None"
        return self.default_expr(field.value)

    def empty_variant_name(self, union_val: ValuePlan, c_const: str) -> str:
        tag_val = union_tag_enum(self.bound, union_val)
        if tag_val.kind == "enum":
            return enum_variant(tag_val, c_const)
        return pascal(c_const.removeprefix("MLN_").lower())

    def union_variant_name(self, field: FieldPlan) -> str:
        return pascal(field.name)

    def callback_fn_type(self, cb_native: str) -> str:
        cp = self.bound.callbacks[cb_native]
        args = ["u64"]
        for p in cp.arguments:
            args.append(self.public(p.value))
        return f"fn({', '.join(args)}) -> ()"

    def encode_fn_name(self, value: ValuePlan) -> str:
        return f"enc_{value.native}"

    def decode_fn_name(self, value: ValuePlan) -> str:
        return f"dec_{value.native}"

    def encode_expr(self, value: ValuePlan, expr: str, writer: str = "w") -> str:
        k = value.kind
        if k == "scalar":
            st = scalar_type(value.ctype)
            suf = WIRE_SCALAR_SUFFIX[st]
            return f"{writer}.write_{suf}({expr})"
        if k in {"native_pointer", "callback"}:
            return f"{writer}.write_u64({expr})"
        if k == "handle":
            return f"{writer}.write_u64({expr}.raw())"
        if k == "buffer":
            if is_text_buffer(value):
                return f"{writer}.write_str({expr})"
            return f"{writer}.write_bytes({expr}.view_of())"
        if k == "reference":
            assert value.element is not None
            return self.encode_expr(value.element, expr, writer)
        if k == "enum":
            assert value.enum_underlying is not None
            st = scalar_type(value.enum_underlying)
            suf = WIRE_SCALAR_SUFFIX[st]
            return f"{writer}.write_{suf}({expr}.to_raw())"
        if k in {"record", "union"}:
            if k == "record" and value.native in self.bound.slices:
                elem = slice_element(self.bound, value)
                assert elem is not None
                return self.encode_array_block(elem, expr, writer)
            return f"{self.encode_fn_name(value)}({expr}, mut {writer})"
        if k == "array":
            assert value.element is not None
            return self.encode_array_block(value.element, expr, writer)
        raise ValueError(f"Cannot encode {value.native} ({k})")

    def encode_array_block(self, elem: ValuePlan, expr: str, writer: str) -> str:
        inner = self.encode_expr(elem, "item", writer)
        return (
            f"{writer}.write_u64({expr}.len())\n"
            f"    for item in {expr} {{\n"
            f"        {inner}\n"
            f"    }}"
        )

    def decode_expr(self, value: ValuePlan, reader: str = "r") -> str:
        k = value.kind
        if k == "scalar":
            st = scalar_type(value.ctype)
            suf = WIRE_SCALAR_SUFFIX[st]
            return f"{reader}.read_{suf}()"
        if k in {"native_pointer", "callback"}:
            return f"{reader}.read_u64()"
        if k == "handle":
            return f"{type_name(value.native)}.from_raw({reader}.read_u64())"
        if k == "buffer":
            if is_text_buffer(value):
                return f"{reader}.read_str()"
            return f"{reader}.read_bytes()"
        if k == "reference":
            assert value.element is not None
            return self.decode_expr(value.element, reader)
        if k == "enum":
            assert value.enum_underlying is not None
            st = scalar_type(value.enum_underlying)
            suf = WIRE_SCALAR_SUFFIX[st]
            return f"{type_name(value.native)}.from_raw({reader}.read_{suf}())"
        if k == "record":
            elem = slice_element(self.bound, value)
            if elem is not None:
                return f"dec_slice_{value.native}(mut {reader})"
            return f"{self.decode_fn_name(value)}(mut {reader})"
        if k == "union":
            return f"{self.decode_fn_name(value)}(mut {reader})"
        if k == "array":
            assert value.element is not None
            # Caller handles array decoding via helper loop or inline block.
            raise ValueError(
                f"Array decode should use decode_array_block: {value.native}"
            )
        raise ValueError(f"Cannot decode {value.native} ({k})")

    def needs_native_in_encode(
        self, value: ValuePlan, seen: set[str] | None = None
    ) -> bool:
        return False

    def is_input_only(self, value: ValuePlan, seen: set[str] | None = None) -> bool:
        if seen is None:
            seen = set()
        if value.native in seen:
            return False
        seen.add(value.native)
        if value.registration is not None:
            return True
        if value.element is not None and self.is_input_only(value.element, seen):
            return True
        return any(self.is_input_only(f.value, seen) for f in value.fields if f.public)


def emit_status(bound: BoundApi) -> str:
    """Emit `bindings/blood/src/generated_status.blood`."""
    status_val = bound.values[STATUS]
    variants = [
        (status_variant(name), code, name)
        for name, code in status_val.enum_values
        if code != 0
    ]
    lines = [
        "// Generated by tools/bindgen. Do not edit.",
        "",
        "namespace maplibre",
        "",
        "/// Error kinds returned by `libmaplibre_native_c` or the Blood binding runtime.",
        "@derive(Copy, Eq, Show)",
        "pub enum ErrorKind {",
    ]
    for vname, _code, cname in variants:
        comment = doc(bound, cname, "    ")
        if comment:
            lines.append(comment.rstrip("\n"))
        lines.append(f"    {vname}")
    lines.extend(
        [
            "    InvalidString",
            "    AbiVersionMismatch",
            "    LibraryLoadFailed",
            "    AlreadyCompleted",
            "    OutOfMemory",
            "    UnknownStatus",
            "}",
            "",
            "pub fn error_kind_from_raw(raw: i32) -> ErrorKind {",
            "    match raw {",
        ]
    )
    for vname, code, _cname in variants:
        lines.append(f"        {code}i32 => .{vname}")
    lines.extend(
        [
            "        _ => .UnknownStatus",
            "    }",
            "}",
            "",
            "pub fn error_kind_to_raw(kind: ErrorKind) -> Option<i32> {",
            "    match kind {",
        ]
    )
    for vname, code, _cname in variants:
        lines.append(f"        .{vname} => .Some({code}i32)")
    lines.extend(
        [
            "        _ => .None",
            "    }",
            "}",
            "",
            "/// Status codes reported in snapshots and frame results.",
            "@derive(Copy, Eq, Show)",
            "pub enum Status {",
            "    Ok",
        ]
    )
    for vname, _code, _cname in variants:
        lines.append(f"    {vname}")
    lines.extend(
        [
            "    Unknown(i32)",
            "}",
            "",
            "pub fn Status.to_raw(v: Status) -> i32 {",
            "    match v {",
            "        .Ok => 0i32",
        ]
    )
    for vname, code, _cname in variants:
        lines.append(f"        .{vname} => {code}i32")
    lines.extend(
        [
            "        .Unknown(raw) => raw",
            "    }",
            "}",
            "",
            "pub fn Status.from_raw(raw: i32) -> Status {",
            "    match raw {",
            "        0i32 => .Ok",
        ]
    )
    for vname, code, _cname in variants:
        lines.append(f"        {code}i32 => .{vname}")
    lines.extend(
        [
            "        other => .Unknown(other)",
            "    }",
            "}",
            "",
        ]
    )
    return "\n".join(lines)


def _derive_attr(is_copy: bool, is_eq_show: bool) -> str:
    parts: list[str] = []
    if is_copy:
        parts.append("Copy")
    if is_eq_show:
        parts.extend(["Eq", "Show"])
    return f"@derive({', '.join(parts)})" if parts else ""


def _indent_lines(text: str, spaces: int) -> str:
    pad = " " * spaces
    return "\n".join(pad + line if line else "" for line in text.splitlines())


def _emit_encode_stmt(bt: BloodTypes, value: ValuePlan, expr: str, indent: int) -> str:
    pad = " " * indent
    if value.kind == "array":
        assert value.element is not None
        inner = _emit_encode_stmt(bt, value.element, "item", indent + 4)
        return (
            f"{pad}w.write_u64({expr}.len())\n"
            f"{pad}for item in {expr} {{\n"
            f"{inner}\n"
            f"{pad}}}"
        )
    if value.kind == "record" and value.native in bt.bound.slices:
        elem = slice_element(bt.bound, value)
        assert elem is not None
        inner = _emit_encode_stmt(bt, elem, "item", indent + 4)
        return (
            f"{pad}w.write_u64({expr}.len())\n"
            f"{pad}for item in {expr} {{\n"
            f"{inner}\n"
            f"{pad}}}"
        )
    call = bt.encode_expr(value, expr, "w")
    if (
        value.kind in {"record", "union"}
        and value.registration is None
        and bt.needs_native_in_encode(value)
    ):
        call += "?"
    return f"{pad}{call}"


def _emit_decode_into(
    bt: BloodTypes, value: ValuePlan, var_name: str, indent: int
) -> str:
    pad = " " * indent
    if value.kind == "array":
        assert value.element is not None
        elem_ty = bt.public(value.element)
        elem_code = _emit_decode_into(bt, value.element, "elem_val", indent + 4)
        return (
            f"{pad}let {var_name}_n = r.read_u64()\n"
            f"{pad}let {var_name} = Vec.with_capacity<{elem_ty}>({var_name}_n)\n"
            f"{pad}for _ in 0..{var_name}_n {{\n"
            f"{elem_code}\n"
            f"{pad}    {var_name}.push(move elem_val)\n"
            f"{pad}}}"
        )
    return f"{pad}let {var_name} = {bt.decode_expr(value, 'r')}"


def emit_types(bound: BoundApi) -> str:
    """Emit `bindings/blood/src/generated_types.blood`."""
    bt = BloodTypes(bound)
    reg_kinds = registration_kind_map(bound)
    cb_ids = callback_dispatch_ids(bound)

    lines: list[str] = [
        "// Generated by tools/bindgen. Do not edit.",
        "",
        "namespace maplibre",
        "",
    ]

    # 1. Public constants + C_VERSION
    abi_ver = bound.source.constants_by_name.get("MLN_C_VERSION")
    if abi_ver is not None:
        lines.append(f"pub const C_VERSION: u32 = {abi_ver.value}u32")
    from .blood import SCALARS

    for constant in bound.public_constants:
        c_doc = doc(bound, constant.name)
        if c_doc:
            lines.append(c_doc.rstrip("\n"))
        st = SCALARS[constant.type]
        lines.append(
            f"pub const {constant_name(constant)}: {st} = {constant.value}{st}"
        )
    lines.append("")

    # 2. Enums (open & bitmask), excluding mln_status (handled by ErrorKind)
    for val in bound.values.values():
        if val.kind != "enum" or val.native == STATUS:
            continue
        assert val.enum_underlying is not None
        raw_ty = scalar_type(val.enum_underlying)
        tname = type_name(val.native)
        c_doc = doc(bound, val.native)
        if c_doc:
            lines.append(c_doc.rstrip("\n"))

        if val.enum_kind == "bitmask":
            prefix = enum_prefix(val)
            bit_fields: list[tuple[str, int, str]] = []
            for cname, cval in val.enum_values:
                short = (
                    cname[len(prefix) :]
                    if prefix and cname.startswith(prefix)
                    else cname
                )
                fname = short.lower()
                if not fname or fname[0].isdigit():
                    fname = "bit_" + fname
                bit_fields.append((ident(fname), cval, cname))
            lines.append("@derive(Copy, Eq, Show)")
            lines.append(f"pub struct {tname} {{")
            for fname, _cval, cname in bit_fields:
                f_doc = doc(bound, cname, "    ")
                if f_doc:
                    lines.append(f_doc.rstrip("\n"))
                lines.append(f"    pub {fname}: bool = false")
            lines.append("}")
            lines.append("")
            lines.append(f"pub fn {tname}.to_raw(v: {tname}) -> {raw_ty} {{")
            lines.append(f"    let bits: {raw_ty} = 0{raw_ty}")
            for fname, cval, _cname in bit_fields:
                lines.append(f"    if v.{fname} {{ bits = bits | {cval}{raw_ty} }}")
            lines.append("    bits")
            lines.append("}")
            lines.append("")
            lines.append(f"pub fn {tname}.from_raw(raw: {raw_ty}) -> {tname} {{")
            lines.append(f"    {tname} {{")
            for fname, cval, _cname in bit_fields:
                lines.append(f"        {fname}: (raw & {cval}{raw_ty}) != 0{raw_ty}")
            lines.append("    }")
            lines.append("}")
            lines.append("")
        else:
            lines.append("@derive(Copy, Eq, Show)")
            lines.append(f"pub enum {tname} {{")
            seen_vals: set[int] = set()
            unique_members: list[tuple[str, int, str]] = []
            for cname, cval in val.enum_values:
                if cval in seen_vals:
                    continue
                seen_vals.add(cval)
                vname = enum_variant(val, cname)
                unique_members.append((vname, cval, cname))
                m_doc = doc(bound, cname, "    ")
                if m_doc:
                    lines.append(m_doc.rstrip("\n"))
                lines.append(f"    {vname}")
            seen_vnames = {vname for vname, _, _ in unique_members}
            catch_all = "Other" if "Unknown" in seen_vnames else "Unknown"
            lines.append(f"    {catch_all}({raw_ty})")
            lines.append("}")
            lines.append("")
            lines.append(f"pub fn {tname}.to_raw(v: {tname}) -> {raw_ty} {{")
            lines.append("    match v {")
            for vname, cval, _cname in unique_members:
                lines.append(f"        .{vname} => {cval}{raw_ty}")
            lines.append(f"        .{catch_all}(raw) => raw")
            lines.append("    }")
            lines.append("}")
            lines.append("")
            lines.append(f"pub fn {tname}.from_raw(raw: {raw_ty}) -> {tname} {{")
            lines.append("    match raw {")
            for vname, cval, _cname in unique_members:
                lines.append(f"        {cval}{raw_ty} => .{vname}")
            lines.append(f"        other => .{catch_all}(other)")
            lines.append("    }")
            lines.append("}")
            lines.append("")

    # 3. Unions (both sole-member wrapper records and standalone unions)
    emitted_unions: set[str] = set()
    for val in bound.values.values():
        if val.kind != "union":
            continue
        emitted_unions.add(val.native)
        holder = bt.holders.get(val.native)
        uname = union_type_name(bound, val)
        doc_key = holder.native if holder is not None else val.native
        c_doc = doc(bound, doc_key)
        if c_doc:
            lines.append(c_doc.rstrip("\n"))
        drv = _derive_attr(bt.is_copy(val), bt.is_eq_show(val))
        if drv:
            lines.append(drv)
        lines.append(f"pub enum {uname} {{")
        tag_val = union_tag_enum(bound, val)
        assert tag_val.enum_underlying is not None
        tag_raw_ty = scalar_type(tag_val.enum_underlying)
        tag_suf = WIRE_SCALAR_SUFFIX[tag_raw_ty]
        tag_lookup = dict(tag_val.enum_values)

        u_vnames: set[str] = set()
        for cname, _cval in val.empty_variants:
            evname = bt.empty_variant_name(val, cname)
            u_vnames.add(evname)
            lines.append(f"    {evname}")
        for f in val.fields:
            if not f.public:
                continue
            vname = bt.union_variant_name(f)
            u_vnames.add(vname)
            pty = bt.public(f.value)
            lines.append(f"    {vname}({pty})")
        u_catch_all = "Other" if "Unknown" in u_vnames else "Unknown"
        lines.append(f"    {u_catch_all}({tag_raw_ty})")
        lines.append("}")
        lines.append("")

        # Encode union
        input_only = bt.is_input_only(val)
        enc_name = bt.encode_fn_name(holder if holder is not None else val)
        lines.append(f"pub fn {enc_name}(v: {uname}, mut w: wire.Writer) {{")
        lines.append("    match v {")
        for cname, cval in val.empty_variants:
            evname = bt.empty_variant_name(val, cname)
            lines.append(f"        .{evname} => w.write_{tag_suf}({cval}{tag_raw_ty})")
        for f in val.fields:
            if not f.public:
                continue
            assert f.presence is not None and f.presence.variant is not None
            tag_num = tag_lookup[f.presence.variant]
            vname = bt.union_variant_name(f)
            enc_body = _emit_encode_stmt(bt, f.value, "inner", 12)
            lines.append(f"        .{vname}(inner) => {{")
            lines.append(f"            w.write_{tag_suf}({tag_num}{tag_raw_ty})")
            lines.append(enc_body)
            lines.append("        }")
        lines.append(f"        .{u_catch_all}(raw) => w.write_{tag_suf}(raw)")
        lines.append("    }")
        lines.append("}")
        lines.append("")
        if holder is not None:
            # Alias under union's native name if referenced directly
            u_enc = bt.encode_fn_name(val)
            if u_enc != enc_name:
                lines.append(f"pub fn {u_enc}(v: {uname}, mut w: wire.Writer) {{")
                lines.append(f"    {enc_name}(v, mut w)")
                lines.append("}")
                lines.append("")

        # Decode union (skip input-only unions that contain callback registrations)
        if not input_only:
            dec_name = bt.decode_fn_name(holder if holder is not None else val)
            lines.append(f"pub fn {dec_name}(mut r: wire.Reader) -> {uname} {{")
            lines.append(f"    let tag = r.read_{tag_suf}()")
            lines.append("    match tag {")
            for cname, cval in val.empty_variants:
                evname = bt.empty_variant_name(val, cname)
                lines.append(f"        {cval}{tag_raw_ty} => .{evname}")
            for f in val.fields:
                if not f.public:
                    continue
                assert f.presence is not None and f.presence.variant is not None
                tag_num = tag_lookup[f.presence.variant]
                vname = bt.union_variant_name(f)
                dec_body = _emit_decode_into(bt, f.value, "inner", 12)
                lines.append(f"        {tag_num}{tag_raw_ty} => {{")
                lines.append(dec_body)
                lines.append(f"            .{vname}(move inner)")
                lines.append("        }")
            lines.append(f"        other => .{u_catch_all}(other)")
            lines.append("    }")
            lines.append("}")
            lines.append("")
            if holder is not None:
                u_dec = bt.decode_fn_name(val)
                if u_dec != dec_name:
                    lines.append(f"pub fn {u_dec}(mut r: wire.Reader) -> {uname} {{")
                    lines.append(f"    {dec_name}(mut r)")
                    lines.append("}")
                    lines.append("")

    # 4. Callback registration structs (channel-backed for async, CFn-backed for synchronous)
    for reg in registration_order(bound):
        assert reg.registration is not None
        rname = type_name(reg.native)
        c_doc = doc(bound, reg.native)
        if is_sync_registration(bound, reg):
            if c_doc:
                lines.append(c_doc.rstrip("\n"))
            lines.append("@derive(Copy)")
            lines.append(f"pub struct {rname} {{")
            for cb in reg.registration.callbacks:
                lines.append(
                    f"    pub {ident(cb)}: Option<std.ffi.CFn<fn(Option<std.ffi.MutPtr<u8>>) -> ()>> = .None"
                )
            lines.append("    pub context: u64 = 0u64")
            lines.append(
                "    pub release_context: Option<std.ffi.CFn<fn(Option<std.ffi.MutPtr<u8>>) -> ()>> = .None"
            )
            lines.append("}")
            lines.append("")
            enc_name = bt.encode_fn_name(reg)
            lines.append(f"pub fn {enc_name}(v: {rname}, mut w: wire.Writer) {{")
            checks = " && ".join(
                f"v.{ident(cb)}.is_none()" for cb in reg.registration.callbacks
            )
            lines.append(f"    if {checks} {{")
            lines.append("        w.write_u8(0u8)")
            lines.append("        return")
            lines.append("    }")
            lines.append("    w.write_u8(1u8)")
            for cb in reg.registration.callbacks:
                lines.append(
                    f"    if v.{ident(cb)} is .Some(cf) {{ w.write_u64(cf.raw()) }} else {{ w.write_u64(0u64) }}"
                )
            lines.append("    w.write_u64(v.context)")
            lines.append(
                "    if v.release_context is .Some(rf) { w.write_u64(rf.raw()) } else { w.write_u64(0u64) }"
            )
            lines.append("}")
            lines.append("")
            continue

        # Async registration: channel-backed event type + Copy handle struct
        ev_name = registration_event_name(reg)
        cbs = reg.registration.callbacks
        if len(cbs) == 1:
            f = next(x for x in reg.fields if x.name == cbs[0])
            cp = bound.callbacks[f.value.native]
            all_copy = all(bt.is_copy(p.value) for p in cp.arguments)
            all_eq = all(bt.is_eq_show(p.value) for p in cp.arguments)
            ev_drv = _derive_attr(all_copy, all_eq)
            if ev_drv:
                lines.append(ev_drv)
            lines.append(f"pub struct {ev_name} {{")
            if not cp.arguments:
                lines.append("    pub _unit: u8 = 0u8")
            else:
                for p in cp.arguments:
                    lines.append(f"    pub {ident(p.name)}: {bt.public(p.value)}")
            lines.append("}")
            lines.append("")
        else:
            all_copy = True
            all_eq = True
            for cb in cbs:
                f = next(x for x in reg.fields if x.name == cb)
                cp = bound.callbacks[f.value.native]
                all_copy = all_copy and all(bt.is_copy(p.value) for p in cp.arguments)
                all_eq = all_eq and all(bt.is_eq_show(p.value) for p in cp.arguments)
            ev_drv = _derive_attr(all_copy, all_eq)
            if ev_drv:
                lines.append(ev_drv)
            lines.append(f"pub enum {ev_name} {{")
            for cb in cbs:
                f = next(x for x in reg.fields if x.name == cb)
                cp = bound.callbacks[f.value.native]
                vname = pascal(cb)
                if not cp.arguments:
                    lines.append(f"    {vname}")
                else:
                    flds = ", ".join(
                        f"{ident(p.name)}: {bt.public(p.value)}" for p in cp.arguments
                    )
                    lines.append(f"    {vname} {{ {flds} }}")
            lines.append("}")
            lines.append("")

        if c_doc:
            lines.append(c_doc.rstrip("\n"))
        lines.append("@derive(Copy, Eq, Show)")
        lines.append(f"pub struct {rname} {{")
        lines.append("    priv box_id: u64 = 0u64")
        if reg.registration.queue is not None:
            lines.append("    pub queue: Option<DeliveryQueue> = .None")
        lines.append("}")
        lines.append("")
        lines.append(
            f"/// Creates a channel-backed `{rname}` and its receiving channel.\n"
            f"/// The channel closes automatically when native releases the registration.\n"
            f"pub fn {rname}.channel(capacity: u64 = 0u64) -> ({rname}, std.sync.Channel<{ev_name}>) {{\n"
            f"    let ch = std.sync.Channel.new<{ev_name}>(capacity)\n"
            f"    let sink = ch.sink()\n"
            f"    let box_id = box_sink<{ev_name}>(move sink)\n"
            f"    ({rname} {{ box_id }}, move ch)\n"
            f"}}"
        )
        lines.append("")
        lines.append(
            f"pub fn {rname}.is_empty(v: {rname}) -> bool {{ v.box_id == 0u64 }}"
        )
        lines.append(
            f"/// Releases an unused `{rname}` that was not registered with native.\n"
            f"pub fn {rname}.dispose(mut v: {rname}) {{\n"
            f"    drop_sink_box<{ev_name}>(v.box_id)\n"
            f"    v.box_id = 0u64\n"
            f"}}"
        )
        lines.append("")

        enc_name = bt.encode_fn_name(reg)
        lines.append(f"pub fn {enc_name}(v: {rname}, mut w: wire.Writer) {{")
        lines.append("    if v.box_id == 0u64 {")
        lines.append("        w.write_u8(0u8)")
        lines.append("        return")
        lines.append("    }")
        lines.append("    w.write_u8(1u8)")
        lines.append("    w.write_u64(v.box_id)")
        if reg.registration.queue is not None:
            lines.append("    if v.queue is .Some(q) {")
            lines.append("        w.write_u64(q.raw())")
            lines.append("    } else {")
            lines.append("        w.write_u64(0u64)")
            lines.append("    }")
        lines.append("}")
        lines.append("")

    # 5. Ordinary records (not slices, not sole-member union wrappers, not registrations, not completion_result)
    for val in bound.values.values():
        if (
            val.kind != "record"
            or val.native in bound.slices
            or val.union_member is not None
            or val.registration is not None
            or val.native == COMPLETION_RESULT
        ):
            continue
        tname = type_name(val.native)
        c_doc = doc(bound, val.native)
        if c_doc:
            lines.append(c_doc.rstrip("\n"))
        drv = _derive_attr(bt.is_copy(val), bt.is_eq_show(val))
        if drv:
            lines.append(drv)
        pub_fields = [f for f in val.fields if f.public]
        lines.append(f"pub struct {tname} {{")
        for f in pub_fields:
            f_doc = doc(bound, f"{val.native}.{f.name}", "    ")
            if f_doc:
                lines.append(f_doc.rstrip("\n"))
            fty = bt.field_blood_type(f)
            dflt = bt.field_default_expr(f)
            if dflt is not None:
                lines.append(f"    pub {ident(f.name)}: {fty} = {dflt}")
            else:
                lines.append(f"    pub {ident(f.name)}: {fty}")
        lines.append("}")
        lines.append("")

        # Encode record
        input_only = bt.is_input_only(val)
        enc_name = bt.encode_fn_name(val)
        lines.append(f"pub fn {enc_name}(v: {tname}, mut w: wire.Writer) {{")
        if not pub_fields:
            lines.append("    let _ = v")
            lines.append("    let _ = w")
        for f in pub_fields:
            fname = f"v.{ident(f.name)}"
            if bt.is_optional_field(f):
                inner_enc = _emit_encode_stmt(bt, f.value, "opt_val", 8)
                lines.append(f"    if {fname} is .Some(opt_val) {{")
                lines.append("        w.write_u8(1u8)")
                lines.append(inner_enc)
                lines.append("    } else {")
                lines.append("        w.write_u8(0u8)")
                lines.append("    }")
            else:
                lines.append(_emit_encode_stmt(bt, f.value, fname, 4))
        lines.append("}")
        lines.append("")

        # Decode record (skip records containing callback registrations — input-only)
        dec_name = bt.decode_fn_name(val)
        if not input_only:
            lines.append(f"pub fn {dec_name}(mut r: wire.Reader) -> {tname} {{")
            if not pub_fields:
                lines.append("    let _ = r")
                lines.append(f"    {tname} {{}}")
            else:
                field_assigns: list[str] = []
                for idx, f in enumerate(pub_fields):
                    tmp = f"f_{idx}"
                    if bt.is_optional_field(f):
                        inner_dec = _emit_decode_into(bt, f.value, "opt_val", 8)
                        lines.append(
                            f"    let {tmp}: {bt.field_blood_type(f)} = if r.read_u8() != 0u8 {{"
                        )
                        lines.append(inner_dec)
                        lines.append("        .Some(move opt_val)")
                        lines.append("    } else {")
                        lines.append("        .None")
                        lines.append("    }")
                    else:
                        lines.append(_emit_decode_into(bt, f.value, tmp, 4))
                    field_assigns.append(f"        {ident(f.name)}: move {tmp}")
                lines.append(f"    {tname} {{")
                lines.extend(field_assigns)
                lines.append("    }")
            lines.append("}")
            lines.append("")

    # 6. Slice decoders
    for s_native in sorted(bound.slices):
        s_val = bound.values[s_native]
        elem = slice_element(bound, s_val)
        assert elem is not None
        elem_ty = bt.public(elem)
        lines.append(
            f"pub fn dec_slice_{s_native}(mut r: wire.Reader) -> Vec<{elem_ty}> {{"
        )
        lines.append("    let n = r.read_u64()")
        lines.append(f"    let out = Vec.with_capacity<{elem_ty}>(n)")
        lines.append("    for _ in 0..n {")
        lines.append(_emit_decode_into(bt, elem, "item", 8))
        lines.append("        out.push(move item)")
        lines.append("    }")
        lines.append("    out")
        lines.append("}")
        lines.append("")

    # 7. Unified @c_fn callback dispatcher and releaser (zero std.Unsafe!)
    lines.append('@c_fn("mln_blood_dispatch_cb")')
    lines.append("pub fn dispatch_callback(kind: u32, reg_id: u64, payload: [u8]) {")
    lines.append("    if reg_id == 0u64 { return }")
    lines.append("    let r = wire.Reader.new(payload)")
    lines.append("    match kind {")
    for reg in registration_order(bound):
        assert reg.registration is not None
        if is_sync_registration(bound, reg):
            continue
        ev_name = registration_event_name(reg)
        cbs = reg.registration.callbacks
        for cb in cbs:
            cb_id = cb_ids[(reg.native, cb)]
            f = next(x for x in reg.fields if x.name == cb)
            cp = bound.callbacks[f.value.native]
            lines.append(f"        {cb_id}u32 => {{")
            field_inits: list[str] = []
            for idx, p in enumerate(cp.arguments):
                vname = f"arg_{idx}"
                lines.append(_emit_decode_into(bt, p.value, vname, 12))
                field_inits.append(f"{ident(p.name)}: move {vname}")
            if len(cbs) == 1:
                if not cp.arguments:
                    ev_expr = f"{ev_name} {{}}"
                else:
                    ev_expr = f"{ev_name} {{ {', '.join(field_inits)} }}"
            else:
                vname = pascal(cb)
                if not cp.arguments:
                    ev_expr = f"{ev_name}.{vname}"
                else:
                    ev_expr = f"{ev_name}.{vname} {{ {', '.join(field_inits)} }}"
            lines.append(f"            let ev = {ev_expr}")
            lines.append(
                f"            let _ = std.hot.try_with_box<std.sync.Sink<{ev_name}>, ()>(reg_id) {{ sink =>"
            )
            lines.append("                let _ = sink.try_send(move ev)")
            lines.append("            }")
            lines.append("        }")
    lines.append("        _ => ()")
    lines.append("    }")
    lines.append("}")
    lines.append("")

    lines.append('@c_fn("mln_blood_release_cb")')
    lines.append("pub fn release_callback(kind: u32, reg_id: u64) {")
    lines.append("    if reg_id == 0u64 { return }")
    lines.append("    match kind {")
    for reg in registration_order(bound):
        if is_sync_registration(bound, reg):
            continue
        rkind = reg_kinds[reg.native]
        ev_name = registration_event_name(reg)
        lines.append(f"        {rkind}u32 => {{")
        lines.append(f"            drop_sink_box<{ev_name}>(reg_id)")
        lines.append("        }")
    lines.append("        _ => ()")
    lines.append("    }")
    lines.append("}")
    lines.append("")

    return "\n".join(lines)
