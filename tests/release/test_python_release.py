from __future__ import annotations

import csv
import json
import pathlib
import tempfile
import unittest

from python_release import (
    RUNTIMES,
    embed_wheel,
    pack,
    prepare,
    stage_runtime_dlls,
)
from sbom import component, document, package_inventory
from wheel.wheelfile import WheelFile

API = """\
[project]
name = "maplibre-native-ffi"
version = "0.0.0"
license = "BSD-2-Clause"
license-files = ["LICENSE"]
"""

RUNTIME = """\
[project]
name = "{distribution}"
version = "0.0.0"
license = "BSD-2-Clause"
license-files = ["LICENSE", "licenses/*"]
dependencies = ["maplibre-native-ffi==0.0.0"]
"""


class PythonReleaseTest(unittest.TestCase):
    def setUp(self) -> None:
        temporary = tempfile.TemporaryDirectory()
        self.addCleanup(temporary.cleanup)
        root = pathlib.Path(temporary.name)
        self.package = root / "package"
        self.package.mkdir()
        (self.package / "pyproject.toml").write_text(API)
        for directory, distribution in RUNTIMES.items():
            runtime = self.package / "runtimes" / directory
            runtime.mkdir(parents=True)
            (runtime / "pyproject.toml").write_text(
                RUNTIME.format(distribution=distribution)
            )
        self.prefix = root / "prefix"
        (self.prefix / "share/maplibre-native-c/licenses").mkdir(parents=True)
        (self.prefix / "share/maplibre-native-c/licenses/icu.txt").write_text("ICU")

    def test_the_api_distribution_takes_the_version(self) -> None:
        prepare(self.package, "0.202610.2.dev202610221817")

        self.assertEqual(
            (self.package / "pyproject.toml").read_text(),
            '[project]\nname = "maplibre-native-ffi"\n'
            'version = "0.202610.2.dev202610221817"\n'
            'license = "BSD-2-Clause"\nlicense-files = ["LICENSE"]\n',
        )
        self.assertIn("BSD", (self.package / "LICENSE").read_text())

    def test_the_repository_api_matches_what_it_stamps(self) -> None:
        source = pathlib.Path(__file__).resolve().parents[2] / "bindings/python"
        (self.package / "pyproject.toml").write_text(
            (source / "pyproject.toml").read_text()
        )

        prepare(self.package, "0.202610.2")

    def test_every_runtime_has_a_distribution_in_the_repository(self) -> None:
        source = pathlib.Path(__file__).resolve().parents[2] / "bindings/python"
        self.assertEqual(
            {
                path.parent.name
                for path in (source / "runtimes").glob("*/pyproject.toml")
            },
            set(RUNTIMES),
        )
        for directory, distribution in RUNTIMES.items():
            self.assertIn(
                f'name = "{distribution}"',
                (source / "runtimes" / directory / "pyproject.toml").read_text(),
            )

    def test_a_windows_runtime_carries_its_dlls_beside_its_extension(
        self,
    ) -> None:
        module = self.package / "runtimes/native/python/maplibre_native_ffi_runtime"
        module.mkdir(parents=True)
        (module / "stale.dll").write_text("stale")
        (self.prefix / "bin").mkdir()
        for name in ("dxcompiler.dll", "maplibre-native-c.dll", "vcruntime140.dll"):
            (self.prefix / "bin" / name).write_text(name)

        stage_runtime_dlls(module.parents[1], self.prefix, "windows-x64")
        self.assertEqual(
            sorted(path.name for path in module.glob("*.dll")),
            ["dxcompiler.dll", "maplibre-native-c.dll", "vcruntime140.dll"],
        )

        stage_runtime_dlls(module.parents[1], self.prefix, "windows-mingw-arm64")
        self.assertEqual(
            sorted(path.name for path in module.glob("*.dll")),
            ["dxcompiler.dll", "maplibre-native-c.dll"],
        )

        stage_runtime_dlls(module.parents[1], self.prefix, "linux-gnu-x64")
        self.assertEqual(list(module.glob("*.dll")), [])

    def test_a_windows_runtime_requires_dxc(self) -> None:
        module = self.package / "runtimes/native/python/maplibre_native_ffi_runtime"
        module.mkdir(parents=True)
        (self.prefix / "bin").mkdir()
        (self.prefix / "bin/maplibre-native-c.dll").write_text("library")

        with self.assertRaisesRegex(SystemExit, "carries no dxcompiler.dll"):
            stage_runtime_dlls(module.parents[1], self.prefix, "windows-mingw-x64")

    def test_rejects_a_version_outside_the_release_scheme(self) -> None:
        with self.assertRaisesRegex(SystemExit, "invalid release version"):
            prepare(self.package, "0.1.0.dev202610221817")


class RuntimeWheelTest(unittest.TestCase):
    def assert_record_lists_the_files(self, wheel: WheelFile) -> None:
        # PyPI requires RECORD to list exactly the archive's files.
        record = next(path for path in wheel.namelist() if path.endswith("/RECORD"))
        rows = csv.reader(wheel.read(record).decode().splitlines())
        self.assertEqual(
            {row[0] for row in rows},
            {path for path in wheel.namelist() if not path.endswith("/")},
        )

    def test_mingw_and_msvc_wheels_with_the_same_tags_remain_distinct(self):
        with tempfile.TemporaryDirectory() as directory:
            root = pathlib.Path(directory)
            inputs, output = root / "inputs", root / "output"
            inputs.mkdir()
            tags = "cp312-abi3-win_amd64"
            names = (
                "maplibre_native_ffi_runtime",
                "maplibre_native_ffi_runtime_mingw",
            )
            for name in names:
                stem = f"{name}-0.0.0"
                path = inputs / f"{stem}-{tags}.whl"
                with WheelFile(path, "w") as wheel:
                    wheel.writestr(f"{name}/_native.pyd", name)
                    wheel.writestr(
                        f"{stem}.dist-info/METADATA",
                        f"Name: {name.replace('_', '-')}\nVersion: 0.0.0\n"
                        "Requires-Dist: maplibre-native-ffi==0.0.0\n",
                    )
                inventory = package_inventory(
                    name.replace("_", "-"), "0.0.0", "pypi", []
                )
                inventory["metadata"]["component"]["properties"] = [
                    {"name": "maplibre:source-commit", "value": "abc123"}
                ]
                embed_wheel(path, inventory)

            pack(inputs, output, "0.202610.3")

            self.assertEqual(len(list(output.glob("*.whl"))), 2)
            for name in names:
                with WheelFile(output / f"{name}-0.202610.3-{tags}.whl") as wheel:
                    self.assertEqual(wheel.read(f"{name}/_native.pyd"), name.encode())
                    metadata = wheel.read(f"{name}-0.202610.3.dist-info/METADATA")
                    self.assertIn(
                        f"Name: {name.replace('_', '-')}\n".encode(), metadata
                    )

    def test_versions_metadata_preserving_the_extension_tags_and_licenses(self):
        with tempfile.TemporaryDirectory() as directory:
            root = pathlib.Path(directory)
            inputs, output = root / "inputs", root / "output"
            inputs.mkdir()
            name = "maplibre_native_ffi_runtime"
            tags = "cp314-cp314-android_27_arm64_v8a"
            stem = f"{name}-0.0.0"
            wheel = inputs / f"{stem}-{tags}.whl"
            files = {
                f"{name}/_native.so": b"tested extension",
                f"{stem}.dist-info/METADATA": (
                    b"Metadata-Version: 2.4\n"
                    b"Name: maplibre-native-ffi-runtime\n"
                    b"Version: 0.0.0\nRequires-Dist: maplibre-native-ffi==0.0.0\n"
                ),
                f"{stem}.dist-info/WHEEL": f"Wheel-Version: 1.0\nTag: {tags}\n".encode(),
                f"{stem}.dist-info/licenses/icu.txt": b"ICU notices",
            }
            with WheelFile(wheel, "w") as source:
                # uv writes directory entries, which RECORD must not list.
                source.mkdir(f"{name}/")
                for path, contents in files.items():
                    source.writestr(path, contents)
                source.writestr(f"{stem}.dist-info/sboms/cargo.cdx.json", "{}")
            native = component("maplibre-native-c", "0.1.0", "BSD-2-Clause")
            native["group"] = "org.maplibre.nativeffi"
            native["properties"] = [
                {"name": "maplibre:source-commit", "value": "abc123"}
            ]
            vendor = component("dependency", "1.2.3", "MIT")
            inventory = package_inventory(
                "maplibre-native-ffi-runtime",
                "0.0.0",
                "pypi",
                [document(native, [vendor], {native["bom-ref"]: {vendor["bom-ref"]}})],
            )
            inventory["metadata"]["component"]["properties"] = native["properties"]
            embed_wheel(wheel, inventory)
            with WheelFile(wheel) as embedded:
                self.assert_record_lists_the_files(embedded)
            for version in ("0.202610.3", "0.202611.0.dev202610291234"):
                pack(inputs, output, version)
                with WheelFile(output / f"{name}-{version}-{tags}.whl") as stamped:
                    self.assert_record_lists_the_files(stamped)
                    self.assertEqual(
                        [path for path in stamped.namelist() if "/sboms/" in path],
                        [
                            f"{name}-{version}.dist-info/sboms/maplibre-native-ffi.cdx.json"
                        ],
                    )
                    published = json.loads(
                        stamped.read(
                            f"{name}-{version}.dist-info/sboms/maplibre-native-ffi.cdx.json"
                        )
                    )
                    self.assertEqual(
                        published["metadata"]["component"]["version"], version
                    )
                    native_component = next(
                        item
                        for item in published["components"]
                        if item["name"] == "maplibre-native-c"
                    )
                    vendor_component = next(
                        item
                        for item in published["components"]
                        if item["name"] == "dependency"
                    )
                    self.assertEqual(native_component["version"], version)
                    self.assertEqual(vendor_component["version"], "1.2.3")
                    self.assertIn(
                        {"name": "maplibre:source-commit", "value": "abc123"},
                        native_component["properties"],
                    )
                    refs = {item["bom-ref"] for item in published["components"]}
                    for entry in published["dependencies"]:
                        self.assertTrue(set(entry["dependsOn"]) <= refs)
                    # WheelFile checks every RECORD hash as it reads the contents.
                    for path, contents in files.items():
                        if path.endswith("/METADATA"):
                            contents = contents.replace(b"0.0.0", version.encode())
                        self.assertEqual(
                            stamped.read(
                                path.replace(
                                    "-0.0.0.dist-info/", f"-{version}.dist-info/"
                                )
                            ),
                            contents,
                        )

    def test_missing_runtime_artifacts_fail_packing(self):
        with tempfile.TemporaryDirectory() as directory:
            root = pathlib.Path(directory)
            with self.assertRaisesRegex(SystemExit, "no runtime wheels"):
                pack(root, root / "output", "0.202610.3")


if __name__ == "__main__":
    unittest.main()
