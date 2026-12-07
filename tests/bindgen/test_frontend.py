"""Compiler and contract tests with deliberately awkward C declarations."""

import unittest
from pathlib import Path
from tempfile import TemporaryDirectory

from support import parse, parse_sources, protocol_header

from tools.bindgen.frontend import parse_headers
from tools.bindgen.model import ModelError
from tools.bindgen.schema import validate


class FrontendTests(unittest.TestCase):
    def test_interface_entrypoints_separate_runtime_exports_and_reject_orphans(self):
        with TemporaryDirectory() as directory:
            root = Path(directory)
            (root / "binding-interfaces.toml").write_text(
                'public = ["public.h"]\nruntime = ["runtime.h"]\n'
            )
            (root / "public.h").write_text(
                "#pragma once\n/** The epoch. */\n#define MLN_C_VERSION 0u\n"
                + protocol_header(
                    "mln_status public_operation(mln_diagnostic *out_diagnostic);\n"
                )
            )
            (root / "runtime.h").write_text(
                '#include "public.h"\ntypedef enum runtime_kind { RUNTIME_COPY = 1 } runtime_kind;\nmln_status runtime_operation(mln_diagnostic *out_diagnostic);\n'
            )
            api = parse_headers(root)
            self.assertEqual(api.runtime_exports, ("runtime_operation",))
            self.assertEqual(api.runtime_types, ("runtime_kind",))
            self.assertEqual(
                tuple(function.name for function in api.public_functions),
                ("public_operation",),
            )
            self.assertEqual(len(api.functions), 2)
            (root / "orphan.h").write_text(
                '#pragma once\n#include "public.h"\nmln_status omitted_operation(mln_diagnostic *out_diagnostic);\n'
            )
            with self.assertRaisesRegex(
                ModelError, "outside all interface entrypoints"
            ):
                parse_headers(root)
            with (root / "public.h").open("a") as header:
                header.write('#include "orphan.h"\n')
            api = parse_headers(root)
            self.assertEqual(
                tuple(function.name for function in api.public_functions),
                ("omitted_operation", "public_operation"),
            )
            self.assertEqual(api.runtime_exports, ("runtime_operation",))
            self.assertEqual(api.runtime_types, ("runtime_kind",))

    def test_evaluates_documented_integer_macros_as_typed_constants(self):
        api = parse_sources(
            {
                "api.h": """#include <stdint.h>
/** A plain literal. */
#define MLN_DEPTH 8
/** The widest token. */
#define MLN_TOKEN UINT64_MAX
/** A null handle. */
#define MLN_NONE UINT64_C(0)
/** An expression. */
#define MLN_SUM (1u + 1u)
/** A negative value. */
#define MLN_NEGATIVE (-1)
/** Takes arguments, so declares no constant. */
#define MLN_AT(items, index) ((items)[index])
#define MLN_EMPTY
#define MLN_ATTRIBUTE __attribute__((visibility("default")))
"""
            }
        )
        self.assertEqual(
            {
                constant.name: (constant.value, constant.type)
                for constant in api.constants
            },
            {
                "MLN_DEPTH": (8, "int32_t"),
                "MLN_NEGATIVE": (-1, "int32_t"),
                "MLN_NONE": (0, "uint64_t"),
                "MLN_SUM": (2, "uint32_t"),
                "MLN_TOKEN": ((1 << 64) - 1, "uint64_t"),
            },
        )
        self.assertEqual(
            api.constants_by_name["MLN_DEPTH"].documentation, "/** A plain literal. */"
        )

    def test_rejects_an_undocumented_constant_and_a_documented_non_integer(self):
        with self.assertRaisesRegex(
            ModelError, "MLN_DEPTH: constant has no documentation"
        ):
            parse_sources({"api.h": "#define MLN_DEPTH 8\n"})
        with self.assertRaisesRegex(
            ModelError, "MLN_SCALE: a documented macro must be an integer constant"
        ):
            parse_sources({"api.h": "/** A scale. */\n#define MLN_SCALE 1.5\n"})

    def test_requires_the_abi_version_of_the_real_headers(self):
        with TemporaryDirectory() as directory:
            root = Path(directory)
            (root / "binding-interfaces.toml").write_text(
                'public = ["public.h"]\nruntime = ["public.h"]\n'
            )
            (root / "public.h").write_text("#pragma once\n" + protocol_header(""))
            with self.assertRaisesRegex(ModelError, "no header defines MLN_C_VERSION"):
                parse_headers(root)

    def test_preserves_aliases_qualifiers_callbacks_and_nested_layout(self):
        api = parse("""
typedef void (*mln_callback)(void *context, const mln_map *maps BIND("length=count"), unsigned count);
typedef struct mln_value {
    unsigned flags;
    union { int integer; double number; } value;
    const mln_map *maps BIND("length=count");
    unsigned count;
    mln_callback callback;
    int fixed[3];
} mln_value;
mln_status mln_read(mln_runtime runtime, const mln_map *map,
                   double *out_value BIND("direction=out"), mln_diagnostic *out_diagnostic);
""")
        function = api.functions_by_name["mln_read"]
        self.assertEqual(function.parameters[0].type.declaration, "mln_runtime")
        self.assertEqual(function.parameters[1].type.pointee.declaration, "mln_map")
        self.assertTrue(function.parameters[1].type.pointee.const)
        # The frontend completes the annotation with the pointer's defaults.
        self.assertEqual(
            function.parameters[2].metadata,
            {"direction": "out", "lifetime": "call", "ownership": "borrowed"},
        )
        record = api.records_by_name["mln_value"]
        self.assertEqual(
            [field.name for field in record.fields],
            ["flags", "value", "maps", "count", "callback", "fixed"],
        )
        self.assertEqual(record.fields[-1].type.length, 3)
        callback = api.typedefs_by_name["mln_callback"].type.pointee
        self.assertEqual(callback.kind, "function")
        self.assertEqual(callback.parameters[1].pointee.declaration, "mln_map")
        callback_parameters = api.typedefs_by_name["mln_callback"].parameters
        self.assertEqual(callback_parameters[1].name, "maps")
        self.assertEqual(
            callback_parameters[1].metadata,
            {
                "direction": "in",
                "length": "count",
                "lifetime": "call",
                "ownership": "borrowed",
            },
        )
        validate(api)

    def test_enum_typedef_underlying_preserves_unsigned_high_bits(self):
        api = parse("""
typedef unsigned int sample_u32;
typedef unsigned long long sample_u64;
typedef signed int sample_i32;
typedef enum mln_u32 : sample_u32 { MLN_U32_HIGH = 0xf1234567U } mln_u32;
typedef enum mln_u64 : sample_u64 { MLN_U64_HIGH = 0xf123456789abcdefULL } mln_u64;
typedef enum mln_i32 : sample_i32 { MLN_I32_NEGATIVE = -17 } mln_i32;
""")
        values = {
            item.name: item.value
            for enum in api.enums
            if enum.name in {"mln_u32", "mln_u64", "mln_i32"}
            for item in enum.values
        }
        self.assertEqual(
            values,
            {
                "MLN_U32_HIGH": 0xF1234567,
                "MLN_U64_HIGH": 0xF123456789ABCDEF,
                "MLN_I32_NEGATIVE": -17,
            },
        )

    def test_model_is_independent_of_checkout_path(self):
        source = protocol_header("""
typedef struct mln_options { union { int one; float two; } choice; } mln_options;
""")
        models = []
        for _ in range(2):
            with TemporaryDirectory() as directory:
                (Path(directory) / "api.h").write_text(source)
                models.append(parse_headers(Path(directory)))
        self.assertEqual(*models)

    def test_query_requires_a_result_and_defaults_its_payload(self):
        with self.assertRaisesRegex(ModelError, "query requires a value payload"):
            validate(
                parse("""
BIND("execution=query")
mln_status mln_query(mln_map map, const mln_completion *completion, mln_diagnostic *out_diagnostic);
""")
            )
        api = parse("""
BIND("execution=query;result=double")
mln_status mln_query(mln_map map, const mln_completion *completion, mln_diagnostic *out_diagnostic);
""")
        validate(api)
        self.assertEqual(
            api.functions_by_name["mln_query"].metadata,
            {
                "execution": "query",
                "ownership": "borrowed",
                "result": "double",
                "shape": "value",
            },
        )

    def test_metadata_typos_and_const_output_are_rejected(self):
        api = parse("""
BIND("ownershp=borrowed")
mln_status mln_read(const double *value BIND("direction=out"), mln_diagnostic *out_diagnostic);
""")
        with self.assertRaises(ModelError) as raised:
            validate(api)
        self.assertIn("unknown metadata key 'ownershp'", str(raised.exception))
        self.assertIn("output direction contradicts const", str(raised.exception))

    def test_after_release_belongs_to_an_immediate_call_on_a_released_handle(self):
        handle = """
typedef unsigned long long mln_session BIND("kind=handle;release=mln_session_release");
void mln_session_release(mln_session session);
"""
        validate(
            parse(
                handle
                + 'BIND("after_release=true")\n'
                + "mln_status mln_session_service(mln_session session, mln_diagnostic *out_diagnostic);"
            )
        )
        for function in (
            "mln_status mln_tick(mln_diagnostic *out_diagnostic);",
            "void mln_session_poke(mln_session session);",
            "mln_status mln_count(unsigned count, mln_diagnostic *out_diagnostic);",
        ):
            with (
                self.subTest(function=function),
                self.assertRaisesRegex(
                    ModelError, "after_release requires an immediate function"
                ),
            ):
                validate(parse(handle + 'BIND("after_release=true")\n' + function))

    def test_options_names_a_bag_with_each_record_member_behind_a_bit(self):
        source = """
typedef enum BIND("kind=bitmask") view_field : unsigned { ZOOM = 1, TILT = 2 } view_field;
typedef unsigned view_fields;
typedef struct view_options {
  unsigned size;
  view_fields fields;
  double zoom BIND("mask=fields;bit=ZOOM");
  double tilt BIND("mask=fields;bit=TILT");
} view_options;
typedef struct view { double zoom; double tilt; } view BIND("options=view_options");
mln_status read_view(view *out_view BIND("direction=out"), mln_diagnostic *out_diagnostic);
mln_status write_view(const view_options *options, mln_diagnostic *out_diagnostic);
"""
        validate(parse(source))
        for before, after, message in (
            ("options=view_options", "options=lens", "absent struct 'lens'"),
            (
                "double tilt; }",
                "float tilt; }",
                "view_options.tilt is double, not float",
            ),
            ("double tilt; }", "double tilt; double roll; }", "has no member 'roll'"),
            (
                'double tilt BIND("mask=fields;bit=TILT");',
                "double tilt;",
                "view_options.tilt has no presence bit",
            ),
            (
                '  double tilt BIND("mask=fields;bit=TILT");\n',
                '  double tilt BIND("mask=fields;bit=TILT");\n  double width BIND("required=true");\n',
                "options requires view_options.width to have a presence bit",
            ),
        ):
            with (
                self.subTest(message=message),
                self.assertRaisesRegex(ModelError, message),
            ):
                validate(parse(source.replace(before, after, 1)))

    def test_duplicate_metadata_is_rejected_at_the_declaration(self):
        with self.assertRaisesRegex(
            ModelError, "duplicate binding metadata 'execution'"
        ):
            parse("""
BIND("execution=immediate;execution=query") mln_status mln_duplicate(mln_diagnostic *out_diagnostic);
""")

    def test_bad_span_relation_and_scalar_encoding_are_rejected(self):
        api = parse("""
mln_status mln_bad_span(const double *items BIND("length=missing"),
                        double number BIND("encoding=json"), mln_diagnostic *out_diagnostic);
""")
        with self.assertRaises(ModelError) as raised:
            validate(api)
        self.assertIn("length names an absent parameter", str(raised.exception))
        self.assertIn("encoding requires a buffer view", str(raised.exception))

    def test_completion_requires_synchronous_acceptance_status(self):
        with self.assertRaisesRegex(ModelError, "mln_status acceptance gating"):
            validate(
                parse("""
BIND("execution=query;result=double")
void mln_broken_submission(mln_map map, const mln_completion *completion);
""")
            )

    def test_a_bitmask_enum_requires_a_flag_set_typedef(self):
        source = """
typedef enum BIND("kind=bitmask") mln_kind_flag : unsigned { MLN_KIND_FLAG_ONE = 1 } mln_kind_flag;
typedef unsigned mln_kind_flags;
typedef struct mln_record {
  mln_kind_flags kinds;
} mln_record;
"""
        validate(parse(source))
        for variant in (
            source.replace("typedef unsigned mln_kind_flags;", "").replace(
                "mln_kind_flags kinds", "unsigned kinds"
            ),
            source.replace(
                "typedef unsigned mln_kind_flags;",
                "typedef unsigned long long mln_kind_flags;",
            ),
        ):
            with (
                self.subTest(variant=variant),
                self.assertRaisesRegex(
                    ModelError,
                    "mln_kind_flag: a bitmask enum requires a mln_kind_flags "
                    "typedef of its underlying type",
                ),
            ):
                validate(parse(variant))

    def test_status_functions_report_through_a_final_diagnostic(self):
        api = parse("""
mln_status mln_resize(mln_map map, double scale, mln_diagnostic *out_diagnostic);
""")
        (function,) = api.functions
        self.assertTrue(function.diagnostic)
        self.assertEqual(
            [parameter.name for parameter in function.parameters], ["map", "scale"]
        )
        validate(api)
        for declaration in (
            "mln_status mln_resize(mln_map map, double scale);",
            "void mln_resize(mln_map map, mln_diagnostic *out_diagnostic);",
        ):
            with (
                self.subTest(declaration=declaration),
                self.assertRaisesRegex(ModelError, "final mln_diagnostic"),
            ):
                validate(parse(f"{declaration}\n"))
        with self.assertRaisesRegex(ModelError, "must be the last parameter"):
            parse(
                "mln_status mln_resize(mln_diagnostic *out_diagnostic, mln_map map);\n"
            )

    def test_native_only_declarations_leave_the_model(self):
        source = """
typedef enum BIND("native_only=true") plugin_kind : unsigned {
  PLUGIN_DRAW = 1,
} plugin_kind;
typedef struct plugin_desc { plugin_kind kind; } plugin_desc
  BIND("native_only=true");
BIND("native_only=true")
mln_status mln_plugin_register(const plugin_desc *desc, mln_diagnostic *out_diagnostic);
mln_status mln_resize(double scale, mln_diagnostic *out_diagnostic);
"""
        api = parse(source)
        validate(api)
        self.assertEqual([function.name for function in api.functions], ["mln_resize"])
        self.assertNotIn("plugin_desc", api.records_by_name)
        self.assertNotIn("plugin_kind", api.enums_by_name)
        self.assertEqual(
            set(api.native_only),
            {"mln_plugin_register", "plugin_desc", "plugin_kind", "PLUGIN_DRAW"},
        )
        with self.assertRaisesRegex(
            ModelError, "plugin_desc: a declaration without native_only reaches it"
        ):
            parse(
                source
                + "mln_status mln_describe(const plugin_desc *desc, mln_diagnostic *out_diagnostic);\n"
            )
        with self.assertRaisesRegex(ModelError, "native_only takes only true"):
            parse(
                source.replace(
                    'BIND("native_only=true")\nmln_status',
                    'BIND("native_only=false")\nmln_status',
                )
            )

    def test_native_only_union_variant_field_leaves_the_model(self):
        source = """
typedef struct plugin_host { unsigned id; } plugin_host BIND("native_only=true");
typedef enum module_kind : unsigned {
  MODULE_KIND_PATH = 1,
  MODULE_KIND_ENTRY = 2,
} module_kind;
typedef struct path_module { const char *path; } path_module;
typedef struct entry_module { const plugin_host *host; } entry_module
  BIND("native_only=true");
typedef union module_data {
  path_module path BIND("variant=MODULE_KIND_PATH");
  entry_module entry BIND("variant=MODULE_KIND_ENTRY;native_only=true");
} module_data;
typedef struct plugin_module {
  unsigned size;
  module_kind kind;
  module_data data BIND("tag=kind");
} plugin_module;
mln_status mln_load(const plugin_module *module, mln_diagnostic *out_diagnostic);
"""
        api = parse(source)
        validate(api)
        self.assertNotIn("plugin_host", api.records_by_name)
        self.assertNotIn("entry_module", api.records_by_name)
        self.assertEqual(
            [field.name for field in api.records_by_name["module_data"].fields],
            ["path"],
        )
        with self.assertRaisesRegex(
            ModelError, "native_only on a field requires a union variant"
        ):
            parse(
                """
typedef struct bad {
  unsigned visible;
  unsigned hidden BIND("native_only=true");
} bad;
mln_status mln_use(const bad *value, mln_diagnostic *out_diagnostic);
"""
            )

    def test_native_pointer_field_may_reference_native_only_function_typedef(self):
        from tools.bindgen.emitters import kotlin, python, swift, zig
        from tools.bindgen.semantic import bind

        source = """
typedef struct plugin_host plugin_host BIND("native_only=true");
BIND("native_only=true;synchronous=true")
typedef mln_status (*plugin_entry_fn)(
  const plugin_host *host, void *user_data, mln_diagnostic *out_diagnostic
);
typedef struct entry_module {
  plugin_entry_fn entry BIND("required=true;kind=native_pointer");
  void *user_data;
} entry_module;
mln_status mln_load(const entry_module *module, mln_diagnostic *out_diagnostic);
"""
        api = parse(source)
        validate(api)
        self.assertIn("entry_module", api.records_by_name)
        self.assertNotIn("plugin_host", api.typedefs_by_name)
        self.assertNotIn("plugin_entry_fn", api.typedefs_by_name)
        self.assertEqual(set(api.native_only), {"plugin_host", "plugin_entry_fn"})

        bound = bind(api)
        kotlin_out = kotlin.lower(bound)
        self.assertIn(
            "public val entry: NativePointer", "\n".join(kotlin_out.files.values())
        )

        swift_out = swift.lower(bound)
        self.assertIn(
            "unsafeBitCast(self.`entry`.addressBitPattern, to: plugin_entry_fn.self)",
            "\n".join(swift_out.files.values()),
        )

        zig_out = zig.lower(bound)
        zig_text = "\n".join(zig_out.files.values())
        self.assertIn("entry: ?*anyopaque", zig_text)
        self.assertNotIn("c.plugin_entry_fn", zig_text)

        py_out = python.lower(bound)
        py_text = "\n".join(py_out.files.values())
        self.assertIn("pub entry: *mut std::ffi::c_void", py_text)
        self.assertNotIn("plugin_entry_fn", py_text)


if __name__ == "__main__":
    unittest.main()
