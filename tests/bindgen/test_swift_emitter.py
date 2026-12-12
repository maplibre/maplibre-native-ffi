"""Compile generated Swift with the handwritten runtime and run it against C."""

import unittest
from pathlib import Path
from tempfile import TemporaryDirectory

from support import (
    FIXTURES,
    PROTOCOLS_STUB,
    ROOT,
    emitted,
    parse_sources,
    protocol_header,
    require_tool,
    run,
)

from tools.bindgen.emitters import swift
from tools.bindgen.schema import validate

RUNTIME = ROOT / "bindings/swift/Sources/MaplibreNativeFFI"
RUNTIME_DEFINES = ("MLN_PROTOCOL_COMPLETION_RUNTIME", "MLN_PROTOCOL_ABI_VERSION")

# Text that a record holds in a fixed char array. Native echoes the label, after
# it checks that every byte past the terminator is zero, and fills the whole
# array without a terminator when the weight is negative.
INLINE_TEXT = """
typedef struct mln_probe_label {
  char name[8];
  double weight;
} mln_probe_label;
mln_status mln_probe_label_echo(
  mln_probe_label input, mln_probe_label* out_label BIND("direction=out"),
  mln_diagnostic* out_diagnostic
);
"""
INLINE_TEXT_STUB = """
#include <string.h>

#include "api.h"

mln_status mln_probe_label_echo(
  mln_probe_label input, mln_probe_label* out_label,
  mln_diagnostic* out_diagnostic
) {
  (void)out_diagnostic;
  const char* nul = memchr(input.name, 0, sizeof(input.name));
  size_t end = nul ? (size_t)(nul - input.name) : sizeof(input.name);
  for (size_t index = end; index < sizeof(input.name); index++) {
    if (input.name[index] != 0) {
      return MLN_STATUS_INVALID_STATE;
    }
  }
  *out_label = input;
  if (input.weight < 0) {
    memset(out_label->name, 'x', sizeof(out_label->name));
  }
  return MLN_STATUS_OK;
}
"""
INLINE_TEXT_PROBE = """
import Foundation

func check(
  _ condition: Bool,
  _ message: @autoclosure () -> String,
  line: Int = #line
) {
  if !condition {
    FileHandle.standardError.write(Data("line \\(line): \\(message())\\n".utf8))
    exit(1)
  }
}

for name in ["", "héllo", "abcdefg"] {
  let label = ProbeLabel(name: name, weight: 2)
  let echoed = try probeLabelEcho(input: label)
  check(echoed == label, "round trip: \\(echoed)")
}
try check(probeLabelEcho(input: ProbeLabel()).name == "", "default name")
try check(
  probeLabelEcho(input: ProbeLabel(name: "a", weight: -1)).name == "xxxxxxxx",
  "unterminated name"
)
for name in ["abcdefgh", "abcdefé", "a\\u{0}b"] {
  do {
    _ = try probeLabelEcho(input: ProbeLabel(name: name))
    check(false, "accepted \\(name.debugDescription)")
  } catch let error as MaplibreError {
    check(error.status == .invalidArgument, "status: \\(error)")
  }
}
"""


class SwiftEmitterTests(unittest.TestCase):
    def test_generated_values_and_keyword_parameters_round_trip(self):
        header = protocol_header(
            groups=(
                "caller_sized_output",
                "caller_sized_text",
                "values",
                "defaults",
                "keywords",
                "absent_handle",
                "strided_records",
                "counted_inline_array",
            ),
            defines=RUNTIME_DEFINES,
        )
        self.run_probe(header, FIXTURES / "probes/swift/main.swift", version_check=True)

    def test_inline_text_round_trips_and_rejects_what_does_not_fit(self):
        header = protocol_header(INLINE_TEXT, defines=RUNTIME_DEFINES)
        self.run_probe(header, INLINE_TEXT_PROBE, INLINE_TEXT_STUB)

    def run_probe(
        self,
        header: str,
        main: Path | str,
        stub: str = "",
        *,
        version_check: bool = False,
    ) -> None:
        """Compile the bindings that `header` generates with the runtime and
        `main`, link them with the protocol stub and `stub`, and run them, then
        again with a mismatched C ABI version when `version_check` is set."""
        swiftc = require_tool(self, "swiftc", ROOT / "bindings/swift")
        clang = require_tool(self, "clang")
        api = parse_sources({"api.h": header})
        validate(api)
        with TemporaryDirectory() as directory:
            root = Path(directory)
            # Generated code imports the C declarations as MaplibreNativeC.
            (root / "include").mkdir()
            (root / "include/api.h").write_text(header)
            (root / "include/module.modulemap").write_text(
                'module MaplibreNativeC {\n  header "api.h"\n  export *\n}\n'
            )
            sources = []
            for path, text in emitted(swift, api).items():
                sources.append(root / "generated" / path)
                sources[-1].parent.mkdir(parents=True, exist_ok=True)
                sources[-1].write_text(text)
            # Platform extensions extend the real API's generated records,
            # which the probe API lacks.
            for path in RUNTIME.rglob("*.swift"):
                if not {"Generated", "Platform"} & set(path.relative_to(RUNTIME).parts):
                    sources.append(path)
            if isinstance(main, str):
                (root / "probe").mkdir()
                (root / "probe/main.swift").write_text(main)
                main = root / "probe/main.swift"
            sources.append(main)
            objects = [root / "protocols_stub.o"]
            clang.run(
                self,
                "-std=c2x",
                "-c",
                "-fPIC",
                f"-I{FIXTURES}",
                str(PROTOCOLS_STUB),
                "-o",
                str(objects[0]),
                cwd=root,
            )
            if stub:
                (root / "stub.c").write_text(stub)
                objects.append(root / "stub.o")
                clang.run(
                    self,
                    "-std=c2x",
                    "-c",
                    "-fPIC",
                    f"-I{root / 'include'}",
                    str(root / "stub.c"),
                    "-o",
                    str(objects[1]),
                    cwd=root,
                )
            swiftc.run(
                self,
                "-swift-version",
                "6",
                # The package builds the binding module with this feature,
                # which keeps an operation on its caller's executor until it
                # submits.
                "-enable-upcoming-feature",
                "NonisolatedNonsendingByDefault",
                # A factory calls the runtime's global helpers by this module's
                # name, since its handle's own helpers shadow them.
                "-module-name",
                "MaplibreNativeFFI",
                "-I",
                str(root / "include"),
                *map(str, sources),
                *map(str, objects),
                "-o",
                str(root / "probe.out"),
                cwd=root,
                timeout=300,
            )
            run(self, [str(root / "probe.out")], root)
            if version_check:
                run(
                    self,
                    [str(root / "probe.out")],
                    root,
                    env={"MLN_PROBE_C_VERSION": "1"},
                )


if __name__ == "__main__":
    unittest.main()
