from __future__ import annotations

import json
import pathlib
import subprocess
import tempfile
import unittest

from sbom import SBOM_NAME, native


class NativeSbomTests(unittest.TestCase):
    def test_inventory_and_notices_describe_the_same_selected_components(self):
        with tempfile.TemporaryDirectory() as temporary:
            directory = pathlib.Path(temporary)
            source = directory / "source"
            source.mkdir()
            for arguments in (
                ["init", "--quiet"],
                [
                    "-c",
                    "user.name=SBOM Test",
                    "-c",
                    "user.email=sbom@example.com",
                    "-c",
                    "commit.gpgsign=false",
                    "commit",
                    "--quiet",
                    "--allow-empty",
                    "-m",
                    "source",
                ],
            ):
                subprocess.run(
                    ["git", "-C", str(source), *arguments],
                    check=True,
                    capture_output=True,
                )
            notice = source / "LICENSE"
            notice.write_text("Dependency copyright and terms", encoding="utf-8")
            records = [
                {
                    "name": "dependency",
                    "version": "",
                    "source": str(source),
                    "url": "http://127.0.0.1/dependency",
                    "license": "MIT",
                    "parent": "",
                    "notices": {"dependency.txt": str(notice)},
                }
            ]
            artifact = {
                "name": "linux-gnu-x64",
                "version": "0.202610.0",
                "commit": "abcdef",
                "platform": {"id": "linux-gnu-x64"},
                "backends": ["vulkan", "opengl"],
                "link": {"libraries": ["m"], "frameworks": []},
            }
            output = directory / "output"
            result = native(records, artifact, output)
            self.assertEqual(json.loads((output / SBOM_NAME).read_text()), result)
            self.assertEqual(
                (output / "licenses/dependency.txt").read_text(), notice.read_text()
            )
            dependency, system = result["components"]
            self.assertEqual(dependency["name"], "dependency")
            self.assertEqual(len(dependency["version"]), 40)
            self.assertEqual(dependency["licenses"], [{"expression": "MIT"}])
            self.assertEqual(system["scope"], "excluded")
            root = result["metadata"]["component"]
            self.assertEqual(root["bom-ref"], "native:linux-gnu-x64")
            self.assertEqual(
                [
                    item["value"]
                    for item in root["properties"]
                    if item["name"] == "maplibre:backend"
                ],
                ["vulkan", "opengl"],
            )
            graph = {
                entry["ref"]: entry["dependsOn"] for entry in result["dependencies"]
            }
            self.assertEqual(
                set(graph[root["bom-ref"]]), {dependency["bom-ref"], system["bom-ref"]}
            )
            self.assertNotIn(temporary, json.dumps(result))

            native([], artifact, output)
            self.assertFalse((output / "licenses/dependency.txt").exists())
            self.assertNotIn(
                "dependency",
                {
                    item["name"]
                    for item in json.loads((output / SBOM_NAME).read_text())[
                        "components"
                    ]
                },
            )

    def test_multiple_cargo_inventories_merge_components_graph_and_notices(self):
        with tempfile.TemporaryDirectory() as temporary:
            directory = pathlib.Path(temporary).resolve()
            workspace = directory / "workspace"
            for name, deps in (
                ("shared", ""),
                ("shaper-only", ""),
                ("c-lib", 'shared = { path = "../shared" }\n'),
                (
                    "web-shaper",
                    (
                        'shared = { path = "../shared" }\n'
                        'shaper-only = { path = "../shaper-only" }\n'
                    ),
                ),
            ):
                crate = workspace / name
                (crate / "src").mkdir(parents=True)
                (crate / "src/lib.rs").write_text("", encoding="utf-8")
                (crate / "Cargo.toml").write_text(
                    f'[package]\nname = "{name}"\nversion = "0.1.0"\n'
                    f'edition = "2021"\n\n[dependencies]\n{deps}',
                    encoding="utf-8",
                )
            (workspace / "Cargo.toml").write_text(
                '[workspace]\nresolver = "2"\n'
                'members = ["shared", "shaper-only", "c-lib", "web-shaper"]\n',
                encoding="utf-8",
            )
            subprocess.run(
                [
                    "cargo",
                    "generate-lockfile",
                    "--offline",
                    "--manifest-path",
                    str(workspace / "Cargo.toml"),
                ],
                check=True,
                capture_output=True,
            )
            metadata = json.loads(
                subprocess.check_output(
                    [
                        "cargo",
                        "metadata",
                        "--format-version",
                        "1",
                        "--locked",
                        "--offline",
                        "--manifest-path",
                        str(workspace / "Cargo.toml"),
                    ],
                    text=True,
                )
            )
            packages = {pkg["name"]: pkg for pkg in metadata["packages"]}

            def crate_entry(name: str, license_expr: str) -> dict:
                pkg = packages[name]
                return {
                    "package": {
                        "id": pkg["id"],
                        "name": pkg["name"],
                        "version": pkg["version"],
                        "source": None,
                        "repository": None,
                    },
                    "license": license_expr,
                }

            c_about = {
                "crates": [
                    crate_entry("c-lib", "BSD-2-Clause"),
                    crate_entry("shared", "MIT"),
                ],
                "licenses": [
                    {
                        "id": "BSD-2-Clause",
                        "name": "BSD 2-Clause",
                        "text": "BSD notice",
                        "used_by": [{"crate": {"name": "c-lib", "version": "0.1.0"}}],
                    },
                    {
                        "id": "MIT",
                        "name": "MIT License",
                        "text": "MIT notice",
                        "used_by": [{"crate": {"name": "shared", "version": "0.1.0"}}],
                    },
                ],
            }
            shaper_about = {
                "crates": [
                    crate_entry("web-shaper", "BSD-2-Clause"),
                    crate_entry("shared", "MIT"),
                    crate_entry("shaper-only", "MIT"),
                ],
                "licenses": [
                    {
                        "id": "BSD-2-Clause",
                        "name": "BSD 2-Clause",
                        "text": "BSD notice",
                        "used_by": [
                            {"crate": {"name": "web-shaper", "version": "0.1.0"}}
                        ],
                    },
                    {
                        "id": "MIT",
                        "name": "MIT License",
                        "text": "MIT notice",
                        "used_by": [
                            {"crate": {"name": "shared", "version": "0.1.0"}},
                            {"crate": {"name": "shaper-only", "version": "0.1.0"}},
                        ],
                    },
                ],
            }
            artifact = {
                "name": "web-wasm32-webgpu",
                "version": "0.202612.5",
                "commit": "abcdef",
                "platform": {"id": "web-wasm32"},
                "backends": ["webgpu"],
                "link": {"libraries": [], "frameworks": []},
            }
            output = directory / "output"
            result = native(
                [],
                artifact,
                output,
                [
                    (workspace / "c-lib/Cargo.toml", c_about),
                    (workspace / "web-shaper/Cargo.toml", shaper_about),
                ],
                "wasm32-unknown-unknown",
            )
            refs = [item["bom-ref"] for item in result["components"]]
            self.assertEqual(len(refs), len(set(refs)))
            self.assertEqual(
                set(refs),
                {
                    "c-lib@0.1.0",
                    "web-shaper@0.1.0",
                    "shared@0.1.0",
                    "shaper-only@0.1.0",
                },
            )
            graph = {
                entry["ref"]: set(entry["dependsOn"])
                for entry in result["dependencies"]
            }
            self.assertEqual(
                graph["native:web-wasm32-webgpu"],
                {"c-lib@0.1.0", "web-shaper@0.1.0"},
            )
            self.assertEqual(graph["c-lib@0.1.0"], {"shared@0.1.0"})
            self.assertEqual(
                graph["web-shaper@0.1.0"], {"shared@0.1.0", "shaper-only@0.1.0"}
            )
            notices = (output / "licenses/rust.md").read_text(encoding="utf-8")
            self.assertEqual(notices.count("## BSD 2-Clause (BSD-2-Clause)"), 1)
            self.assertIn("Used by: c-lib 0.1.0, web-shaper 0.1.0", notices)
            self.assertEqual(notices.count("## MIT License (MIT)"), 1)
            self.assertIn("Used by: shaper-only 0.1.0, shared 0.1.0", notices)
