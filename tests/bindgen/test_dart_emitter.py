"""Run generated Dart values and operations against a C implementation."""

import shutil
import sys
import unittest
from pathlib import Path
from tempfile import TemporaryDirectory

from support import (
    FIXTURES,
    PROTOCOLS_STUB,
    ROOT,
    parse,
    parse_sources,
    protocol_header,
    require_tool,
)

from tools.bindgen.compiler import compile_api
from tools.bindgen.emitters import dart, dart_native
from tools.bindgen.schema import validate

BINDING = ROOT / "bindings/dart"


class DartEmitterTests(unittest.TestCase):
    def test_generated_values_and_keyword_parameters_round_trip(self):
        dart_tool = require_tool(self, "dart", BINDING)
        clang = require_tool(self, "clang")
        header = protocol_header(
            groups=(
                "caller_sized_output",
                "caller_sized_text",
                "values",
                "keywords",
                "defaults",
            )
        )
        api = parse_sources({"api.h": header})
        validate(api)
        with TemporaryDirectory() as directory:
            root = Path(directory)
            library = root / (
                "libprobe.dylib" if sys.platform == "darwin" else "libprobe.so"
            )
            clang.run(
                self,
                "-std=c2x",
                "-shared",
                "-fPIC",
                f"-I{FIXTURES}",
                str(PROTOCOLS_STUB),
                "-o",
                str(library),
                cwd=root,
            )
            (root / "render").mkdir()
            shutil.copy(BINDING / "lib/src/render/native_pointer.dart", root / "render")
            shutil.copy(BINDING / "lib/src/values.dart", root)
            (root / "internal/callback").mkdir(parents=True)
            shutil.copy(
                BINDING / "lib/src/internal/callback/native_registration.dart",
                root / "internal/callback",
            )
            # The probe groups name no handle owners, so an empty library
            # stands in for the runtime that the binding's values import.
            (root / "runtime").mkdir()
            (root / "runtime/runtime.dart").write_text("export '../runtime.dart';\n")
            (root / "generated_values.dart").write_text(
                dart.lower(api).files[dart.VALUES]
            )
            (root / "generated_operations.dart").write_text(
                dart.lower(api).files[dart.OPERATIONS]
            )
            (root / "maplibre_native_c.g.dart").write_text(
                dart_native.generate(compile_api(api))
            )
            shutil.copy(BINDING / "lib/src/internal/c/native_asset.dart", root)
            for path in (FIXTURES / "probes/dart").glob("*.dart"):
                shutil.copy(path, root)
            dart_tool.run(
                self,
                "run",
                str(root / "main.dart"),
                cwd=root,
                env={"MLN_PROBE_LIBRARY": str(library)},
                timeout=300,
            )

    def test_inline_text_is_a_string_written_in_place_and_read_back(self):
        api = parse("""
typedef struct mln_probe_label { char name[16]; double weight; } mln_probe_label;
mln_status mln_map_probe_label_set(
  mln_map map, const mln_probe_label* label, mln_diagnostic* out_diagnostic
);
mln_status mln_map_probe_label_get(
  mln_map map, mln_probe_label* out_label BIND("direction=out"),
  mln_diagnostic* out_diagnostic
);
""")
        validate(api)
        lowered = dart.lower(api)
        self.assertEqual(lowered.unsupported, {})
        self.assertIn("this.name = ''", lowered.files[dart.VALUES])
        self.assertIn("final String name;", lowered.files[dart.VALUES])
        operations = lowered.files[dart.OPERATIONS]
        self.assertIn("writeInlineUtf8(value.name, result.ref.name, 16);", operations)
        self.assertIn("name: readInlineUtf8(source.name),", operations)


if __name__ == "__main__":
    unittest.main()
