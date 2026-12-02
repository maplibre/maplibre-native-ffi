from __future__ import annotations

import datetime
import hashlib
import io
import json
import os
import pathlib
import plistlib
import stat
import subprocess
import tarfile
import tempfile
import unittest
import zipfile
from unittest import mock

from native_package_release import (
    ARTIFACTS_NAME,
    XCFRAMEWORK_NAME,
    package_presets,
    prepare_assets,
    sbom_path,
)
from release_version import next_release, require_current_month, validate_tag
from sbom import SBOM_NAME, component, document
from swift_artifact_bundle import ARTIFACT, BUNDLE_NAME, TRIPLES
from zig_package import PACKAGE_NAME as ZIG_PACKAGE_NAME
from zig_package import zig_hash

REPOSITORY = pathlib.Path(__file__).resolve().parents[2]


def run_git(repository: pathlib.Path, *arguments: str) -> None:
    subprocess.run(["git", *arguments], cwd=repository, check=True, capture_output=True)


def initialize_repository(repository: pathlib.Path) -> None:
    run_git(repository, "init", "--quiet")
    run_git(repository, "config", "user.name", "Release Test")
    run_git(repository, "config", "user.email", "release@example.com")
    run_git(repository, "config", "commit.gpgSign", "false")
    run_git(repository, "config", "tag.gpgSign", "false")
    run_git(repository, "commit", "--quiet", "--allow-empty", "-m", "initial")


def add_bytes(archive: tarfile.TarFile, name: str, content: bytes) -> None:
    member = tarfile.TarInfo(name)
    member.mode = 0o644
    member.mtime = 1
    member.size = len(content)
    archive.addfile(member, io.BytesIO(content))


FRAMEWORK_PLIST = plistlib.dumps(
    {"CFBundleShortVersionString": "0.1.0", "CFBundleVersion": "0.1.0"}
)
IOS_PLIST = "MaplibreNativeC.xcframework/ios-arm64/MaplibreNativeC.framework/Info.plist"
MACOS_FRAMEWORK = "MaplibreNativeC.xcframework/macos-arm64/MaplibreNativeC.framework"
MACOS_PLIST = f"{MACOS_FRAMEWORK}/Versions/A/Resources/Info.plist"
IOS_DSYM_PLIST = (
    "MaplibreNativeC.xcframework/ios-arm64/dSYMs/"
    "MaplibreNativeC.framework.dSYM/Contents/Info.plist"
)


def add_symlink(archive: zipfile.ZipFile, name: str, target: str) -> None:
    member = zipfile.ZipInfo(name)
    member.create_system = 3
    member.external_attr = (stat.S_IFLNK | 0o755) << 16
    archive.writestr(member, target)


def create_xcframework(path: pathlib.Path) -> None:
    with zipfile.ZipFile(path, "w") as archive:
        archive.writestr("MaplibreNativeC.xcframework/Info.plist", b"xcframework")
        archive.writestr(IOS_PLIST, FRAMEWORK_PLIST)
        archive.writestr(MACOS_PLIST, FRAMEWORK_PLIST)
        archive.writestr(IOS_DSYM_PLIST, FRAMEWORK_PLIST)
        for platform, resources in (
            ("ios-arm64", IOS_PLIST.removesuffix("Info.plist") + "Resources"),
            ("macos-arm64", MACOS_PLIST.removesuffix("/Info.plist")),
        ):
            archive.writestr(
                f"{resources}/{SBOM_NAME}", json.dumps(inventory(platform))
            )
        add_symlink(archive, f"{MACOS_FRAMEWORK}/Headers", "Versions/Current/Headers")


PLATFORM = {
    "id": "linux-gnu-x64",
    "rustTarget": "x86_64-unknown-linux-gnu",
    "zigTarget": "x86_64-linux-gnu",
    "android": None,
    "defaultBackend": "vulkan",
}


BACKENDS = ("vulkan", "opengl")


def descriptor(preset: str, backends: tuple[str, ...] = BACKENDS) -> dict:
    return {
        "schemaVersion": 0,
        "name": preset,
        "version": "0.1.0",
        "commit": None,
        "platform": PLATFORM | {"id": preset},
        "backends": list(backends),
        "openglContextProvider": "egl" if "opengl" in backends else None,
        "link": {"libraries": ["m"], "frameworks": []},
    }


def inventory(name: str) -> dict:
    root = component("maplibre-native-c", "0.1.0", "BSD-2-Clause")
    root["bom-ref"] = f"native:{name}"
    root["group"] = "org.maplibre.nativeffi"
    local = component("mln-rs-c", "0.1.0", "BSD-2-Clause")
    local["group"] = "org.maplibre.nativeffi"
    vendor = component("vendor", "1.2.3", "MIT")
    return document(
        root,
        [local, vendor],
        {
            root["bom-ref"]: {local["bom-ref"]},
            local["bom-ref"]: {vendor["bom-ref"]},
            vendor["bom-ref"]: set(),
        },
    )


def ar_archive(member: str) -> bytes:
    """A GNU archive that holds `member`, whose content is its name."""
    content = member.encode()
    header = f"{member + '/':<16}{0:<12}{0:<6}{0:<6}{644:<8}{len(content):<10}`\n"
    return b"!<arch>\n" + header.encode() + content + b"\n" * (len(content) % 2)


def create_archive(
    path: pathlib.Path, preset: str, backends: tuple[str, ...] = BACKENDS
) -> None:
    root = f"maplibre-native-c-{preset}"
    with tarfile.open(path, "w:gz") as archive:
        add_bytes(
            archive,
            f"{root}/Frameworks/MaplibreNativeC.framework/Info.plist",
            FRAMEWORK_PLIST,
        )
        add_bytes(
            archive,
            f"{root}/share/pkgconfig/maplibre-native-c.pc",
            b"Name: maplibre-native-c\nVersion: 0.1.0\n",
        )
        add_bytes(
            archive,
            f"{root}/share/maplibre-native-c/artifact.json",
            json.dumps(descriptor(preset, backends)).encode(),
        )
        add_bytes(archive, f"{root}/lib/libmaplibre-native-c.so", b"binary")
        add_bytes(archive, f"{root}/lib/libmaplibre-native-c.a", ar_archive("c.o"))
        add_bytes(archive, f"{root}/include/maplibre_native_c.h", b"// header\n")
        add_bytes(archive, f"{root}/share/maplibre-native-c/LICENSE", b"license\n")
        for relative in (
            "share/maplibre-native-c",
            "Frameworks/MaplibreNativeC.framework/Resources",
        ):
            add_bytes(
                archive,
                f"{root}/{relative}/{SBOM_NAME}",
                json.dumps(inventory(preset)).encode(),
            )


GOBJECT_ARCHIVE = "maplibre-native-ffi-gobject-linux-gnu-x64.tar.gz"
GOBJECT_PKG_CONFIG = "share/pkgconfig/maplibre-native-ffi-gobject-0.pc"
GOBJECT_LIBRARY = "lib/libmaplibre-native-ffi-gobject-0.so.0"


def create_gobject_archive(path: pathlib.Path) -> None:
    root = component("maplibre-native-ffi-gobject", "0.0.0", "BSD-2-Clause")
    root["group"] = "org.maplibre.nativeffi"
    with tarfile.open(path, "w:gz") as archive:
        add_bytes(
            archive,
            GOBJECT_PKG_CONFIG,
            b"Name: maplibre-native-ffi-gobject-0\nVersion: 0.0.0\n",
        )
        add_bytes(archive, GOBJECT_LIBRARY, b"binary")
        add_bytes(
            archive,
            f"share/maplibre-native-ffi-gobject/{SBOM_NAME}",
            json.dumps(document(root, [], {root["bom-ref"]: set()})).encode(),
        )


class ReleaseVersionTest(unittest.TestCase):
    def setUp(self) -> None:
        self.temporary_directory = tempfile.TemporaryDirectory()
        self.addCleanup(self.temporary_directory.cleanup)
        self.repository = pathlib.Path(self.temporary_directory.name)
        initialize_repository(self.repository)
        self.now = datetime.datetime.now(datetime.UTC)
        self.month = self.now.strftime("%Y%m")

    def tag(self, name: str) -> None:
        run_git(self.repository, "tag", name)

    def test_the_first_release_has_no_previous_tag(self) -> None:
        tag = f"v0.{self.month}.0"
        self.tag(tag)

        version, previous = validate_tag(tag, repository=self.repository, now=self.now)

        self.assertEqual(version, f"0.{self.month}.0")
        self.assertEqual(previous, "")

    def test_rejects_a_stale_month(self) -> None:
        previous = (self.now.replace(day=1) - datetime.timedelta(days=1)).strftime(
            "%Y%m"
        )
        with self.assertRaisesRegex(SystemExit, "current UTC month"):
            require_current_month(f"0.{previous}.0", now=self.now)

    def test_legacy_core_and_binding_tags_continue_the_revisions(self) -> None:
        self.tag(f"core/v0.{self.month}.0")
        self.tag(f"bindings/kotlin/v0.{self.month}.0")
        self.tag(f"core/v0.{self.month}.1")
        self.tag(f"bindings/kotlin/v0.{self.month}.1")
        tag = f"v0.{self.month}.2"
        self.tag(tag)

        version, previous = validate_tag(tag, repository=self.repository, now=self.now)

        self.assertEqual(version, f"0.{self.month}.2")
        self.assertIn(
            previous, {f"core/v0.{self.month}.1", f"bindings/kotlin/v0.{self.month}.1"}
        )

    def test_rejects_a_version_that_a_legacy_tag_published(self) -> None:
        self.tag(f"bindings/kotlin/v0.{self.month}.0")
        tag = f"v0.{self.month}.0"
        self.tag(tag)

        with self.assertRaisesRegex(SystemExit, "not newer"):
            validate_tag(tag, repository=self.repository, now=self.now)

    def test_rejects_a_revision_gap(self) -> None:
        self.tag(f"v0.{self.month}.0")
        tag = f"v0.{self.month}.2"
        self.tag(tag)

        with self.assertRaisesRegex(SystemExit, r"expected \[0, 1, 2\]"):
            validate_tag(tag, repository=self.repository, now=self.now)

    def test_rejects_a_legacy_tag(self) -> None:
        tag = f"core/v0.{self.month}.0"
        self.tag(tag)

        with self.assertRaisesRegex(SystemExit, "expected vAPI_EPOCH"):
            validate_tag(tag, repository=self.repository, now=self.now)

    def test_the_next_release_follows_this_months_latest_tag(self) -> None:
        self.tag(f"core/v0.{self.month}.0")
        self.tag(f"v0.{self.month}.1")

        version = next_release(repository=self.repository, now=self.now)

        self.assertEqual(str(version), f"0.{self.month}.2")

    def test_the_next_release_starts_a_new_month_at_revision_zero(self) -> None:
        previous = (self.now.replace(day=1) - datetime.timedelta(days=1)).strftime(
            "%Y%m"
        )
        self.tag(f"v1.{previous}.3")

        version = next_release(repository=self.repository, now=self.now)

        self.assertEqual(str(version), f"1.{self.month}.0")

    def test_the_first_release_is_revision_zero_of_epoch_zero(self) -> None:
        version = next_release(repository=self.repository, now=self.now)

        self.assertEqual(str(version), f"0.{self.month}.0")


class NativePackageReleaseTest(unittest.TestCase):
    def setUp(self) -> None:
        self.temporary_directory = tempfile.TemporaryDirectory()
        self.addCleanup(self.temporary_directory.cleanup)
        self.repository = pathlib.Path(self.temporary_directory.name)
        initialize_repository(self.repository)
        self.release_dir = self.repository / "release"
        self.release_dir.mkdir()
        self.preset = "linux-gnu-x64"
        self.sha = "b" * 40
        self.version = "0.202608.0"
        self.write_presets(self.preset)
        self.xcframework = self.release_dir / XCFRAMEWORK_NAME
        create_xcframework(self.xcframework)
        self.gobject = self.release_dir / GOBJECT_ARCHIVE
        create_gobject_archive(self.gobject)
        self.write_zig_sources()

    def test_native_package_gaps_match_the_ci_package_planner(self) -> None:
        from tools.ci import gaps, plan

        self.write_presets(self.preset, "linux-gnu-arm64")
        entry = gaps.Entry(
            0,
            {
                "bindings": ("c",),
                "platforms": ("linux-gnu",),
                "archs": ("x64",),
                "operations": ("package",),
            },
            "path-known",
            "native packaging integration needed",
            None,
        )
        targets = plan.targets(
            json.loads((REPOSITORY / "CMakePresets.json").read_text())
        )
        with mock.patch.object(gaps, "load_gaps", return_value=(936, [entry])):
            self.assertEqual(package_presets(self.repository), ["linux-gnu-arm64"])
            self.assertNotIn(
                self.preset,
                {
                    t.preset
                    for t in plan.consumed(
                        "dotnet-nuget",
                        [t for t in targets if t.platform == "linux-gnu"],
                    )
                },
            )
            self.assertIn(
                self.preset,
                {
                    r["preset"]
                    for r in plan.plan(
                        json.loads((REPOSITORY / "CMakePresets.json").read_text()),
                        False,
                        ["linux-x64"],
                    )["matrix"]
                },
            )

    def write_zig_sources(self) -> None:
        manifest = (REPOSITORY / "build.zig.zon").read_text()
        (self.repository / "build.zig.zon").write_text(manifest)
        (self.repository / "build.zig").write_text("// build\n")
        (self.repository / "LICENSE").write_text("license\n")
        (self.repository / "README.md").write_text("not packaged\n")
        sources = self.repository / "bindings/zig/src"
        sources.mkdir(parents=True)
        (sources / "maplibre_native_ffi.zig").write_text("// binding\n")

    def write_presets(self, *presets: str) -> None:
        """Writes the repository's hidden presets and its presets of `presets`."""
        configure = [
            preset
            for preset in json.loads((REPOSITORY / "CMakePresets.json").read_text())[
                "configurePresets"
            ]
            if preset.get("hidden", False) or preset["name"] in presets
        ]
        (self.repository / "CMakePresets.json").write_text(
            json.dumps({"configurePresets": configure})
        )

    def archive(
        self, preset: str | None = None, backends: tuple[str, ...] = BACKENDS
    ) -> pathlib.Path:
        preset = preset or self.preset
        archive = self.release_dir / f"maplibre-native-c-{preset}.tar.gz"
        create_archive(archive, preset, backends)
        return archive

    def prepare(
        self, version: str | None = None, *, sign_apple_sdk: bool = False
    ) -> None:
        environment = {
            "CI_RUN_URL": "https://github.com/maplibre/repo/actions/runs/1",
            "GITHUB_REPOSITORY": "maplibre/repo",
            "GITHUB_RUN_ID": "2",
            "PUBLISH_PREVIOUS_TAG": "v0.202607.0",
            "PUBLISH_SHA": self.sha,
            "PUBLISH_TAG": f"v{self.version}",
        }
        with mock.patch.dict(os.environ, environment, clear=False):
            prepare_assets(
                self.release_dir,
                version or self.version,
                self.repository,
                sign_apple_sdk=sign_apple_sdk,
            )

    def assert_assets(self, version: str, title: str) -> str:
        archive = self.archive()
        self.prepare(version)

        with tarfile.open(archive, "r:gz") as package:
            pkg_config = package.extractfile(
                f"maplibre-native-c-{self.preset}/share/pkgconfig/maplibre-native-c.pc"
            ).read()
            stamped = json.load(
                package.extractfile(
                    f"maplibre-native-c-{self.preset}/share/maplibre-native-c/artifact.json"
                )
            )
        checksums = dict(
            reversed(line.split("  "))
            for line in (self.release_dir / "SHA256SUMS").read_text().splitlines()
        )
        notes = (self.release_dir / "RELEASE_NOTES.md").read_text()

        self.assertIn(f"Version: {version}".encode(), pkg_config)
        self.assertEqual(
            stamped,
            descriptor(self.preset) | {"version": version, "commit": self.sha},
        )
        self.assertEqual(
            checksums,
            {
                path.name: hashlib.sha256(path.read_bytes()).hexdigest()
                for path in (
                    archive,
                    self.gobject,
                    self.xcframework,
                    self.release_dir / BUNDLE_NAME,
                    self.release_dir / ZIG_PACKAGE_NAME,
                    self.release_dir / ARTIFACTS_NAME,
                    sbom_path(archive),
                    sbom_path(self.gobject),
                    sbom_path(self.xcframework),
                    sbom_path(self.release_dir / BUNDLE_NAME),
                )
            },
        )
        self.assertEqual(
            json.loads((self.release_dir / ARTIFACTS_NAME).read_text()),
            {
                "schemaVersion": 0,
                "tag": f"v{self.version}",
                "version": version,
                "commit": self.sha,
                "platforms": [PLATFORM],
                "artifacts": [
                    {
                        "platform": "linux-gnu-x64",
                        "backends": list(BACKENDS),
                        "archive": archive.name,
                        "sha256": checksums[archive.name],
                        "sbom": self.sbom_reference(archive, checksums),
                    }
                ],
                "xcframework": {
                    "archive": self.xcframework.name,
                    "sha256": checksums[self.xcframework.name],
                    "sbom": self.sbom_reference(self.xcframework, checksums),
                },
            },
        )
        self.assertIn(title, notes)
        self.assertIn(f"/commit/{self.sha}", notes)
        return notes

    def sbom_reference(self, archive: pathlib.Path, checksums: dict) -> dict:
        name = sbom_path(archive).name
        return {
            "file": name,
            "url": f"https://github.com/maplibre/maplibre-native-ffi/releases/download/v{self.version}/{name}",
            "sha256": checksums[name],
        }

    def test_sboms_follow_release_versions_graphs_and_final_archive_checksums(
        self,
    ) -> None:
        archive = self.archive()
        version = self.version
        self.prepare()
        with tarfile.open(archive, "r:gz") as package:
            embedded = [
                json.load(package.extractfile(member))
                for member in package
                if member.isfile() and member.name.endswith(SBOM_NAME)
            ]
        self.assertEqual(len(embedded), 2)
        self.assertEqual(embedded[0], embedded[1])
        result = json.loads(sbom_path(archive).read_text())
        root = result["metadata"]["component"]
        self.assertEqual(root["version"], version)
        self.assertEqual(
            root["externalReferences"][-1]["hashes"],
            [
                {
                    "alg": "SHA-256",
                    "content": hashlib.sha256(archive.read_bytes()).hexdigest(),
                }
            ],
        )
        self.assertNotIn("externalReferences", embedded[0]["metadata"]["component"])
        local, vendor = result["components"]
        self.assertEqual(local["version"], version)
        self.assertTrue(local["purl"].endswith(f"@{version}"))
        self.assertIn(
            {"name": "maplibre:source-commit", "value": self.sha}, local["properties"]
        )
        self.assertEqual(vendor["version"], "1.2.3")
        graph = {entry["ref"]: entry["dependsOn"] for entry in result["dependencies"]}
        self.assertEqual(graph[root["bom-ref"]], [local["bom-ref"]])
        self.assertEqual(graph[local["bom-ref"]], [vendor["bom-ref"]])
        combined = json.loads(sbom_path(self.xcframework).read_text())
        refs = [item["bom-ref"] for item in combined["components"]]
        self.assertEqual(len(refs), len(set(refs)))
        self.assertEqual(len(refs), 6)
        self.assertTrue(any("ios-arm64" in ref for ref in refs))
        self.assertTrue(any("macos-arm64" in ref for ref in refs))
        for entry in combined["dependencies"]:
            self.assertTrue(set(entry["dependsOn"]) <= set(refs))

    def test_swift_bundles_have_a_triple_for_each_platform_ci_bundles(self) -> None:
        from tools.ci import plan

        targets = plan.targets(
            json.loads((REPOSITORY / "CMakePresets.json").read_text())
        )
        self.assertEqual(
            {
                f"{target.platform}-{target.architecture}"
                for target in plan.consumed("swift-artifact-bundles", targets)
            },
            set(TRIPLES),
        )

    def test_a_swift_bundle_merges_each_platforms_archives(self) -> None:
        self.archive()
        self.archive("linux-gnu-arm64")
        create_gobject_archive(
            self.release_dir / "maplibre-native-ffi-gobject-linux-gnu-arm64.tar.gz"
        )
        self.write_presets(self.preset, "linux-gnu-arm64")
        self.prepare()
        root = f"{ARTIFACT}.artifactbundle"
        with zipfile.ZipFile(self.release_dir / BUNDLE_NAME) as bundle:
            info = json.loads(bundle.read(f"{root}/info.json"))
            library = bundle.read(f"{root}/linux-gnu-x64/libmaplibre-native-c.a")
            static = bundle.read(f"{root}/include/maplibre_native_c_static.h")
            header = bundle.read(f"{root}/include/MaplibreNativeC/maplibre_native_c.h")
            descriptor = json.loads(
                bundle.read(f"{root}/linux-gnu-x64/share/artifact.json")
            )
        self.assertEqual(
            info["artifacts"][ARTIFACT]["variants"],
            [
                {
                    "path": f"{platform}/libmaplibre-native-c.a",
                    "supportedTriples": [triple],
                    "staticLibraryMetadata": {
                        "headerPaths": ["include"],
                        "moduleMapPath": "include/module.modulemap",
                    },
                }
                for platform, triple in (
                    ("linux-gnu-arm64", "aarch64-unknown-linux-gnu"),
                    ("linux-gnu-x64", "x86_64-unknown-linux-gnu"),
                )
            ],
        )
        self.assertEqual(info["artifacts"][ARTIFACT]["version"], self.version)
        self.assertIn(b"c.o/", library)
        self.assertIn(b"#define MLN_STATIC", static)
        self.assertEqual(header, b"// header\n")
        self.assertEqual(descriptor["version"], self.version)
        self.assertEqual(descriptor["backends"], list(BACKENDS))

    def test_refuses_an_incomplete_native_release(self) -> None:
        self.write_presets("linux-gnu-arm64", self.preset)
        self.archive()

        with self.assertRaisesRegex(SystemExit, "missing"):
            self.prepare()

    def test_refuses_a_release_without_a_gobject_archive(self) -> None:
        self.archive()
        self.gobject.unlink()

        with self.assertRaisesRegex(SystemExit, f"missing {GOBJECT_ARCHIVE}"):
            self.prepare()

    def test_gobject_archive_carries_the_release_version(self) -> None:
        self.archive()
        self.prepare()

        with tarfile.open(self.gobject, "r:gz") as package:
            pkg_config = package.extractfile(GOBJECT_PKG_CONFIG).read()
            library = package.extractfile(GOBJECT_LIBRARY).read()
        root = json.loads(sbom_path(self.gobject).read_text())["metadata"]["component"]

        self.assertIn(f"Version: {self.version}".encode(), pkg_config)
        self.assertEqual(library, b"binary")
        self.assertEqual(root["version"], self.version)
        self.assertIn(
            {"name": "maplibre:source-commit", "value": self.sha}, root["properties"]
        )
        self.assertEqual(
            root["externalReferences"][-1]["hashes"][0]["content"],
            hashlib.sha256(self.gobject.read_bytes()).hexdigest(),
        )

    def test_published_archive_is_reproducible_and_preserves_its_payload(self) -> None:
        archive = self.archive()
        self.prepare()
        first_digest = hashlib.sha256(archive.read_bytes()).hexdigest()
        self.prepare()

        self.assertEqual(first_digest, hashlib.sha256(archive.read_bytes()).hexdigest())
        with tarfile.open(archive, "r:gz") as package:
            library = package.extractfile(
                f"maplibre-native-c-{self.preset}/lib/libmaplibre-native-c.so"
            ).read()
        self.assertEqual(library, b"binary")

    def test_a_web_archive_needs_no_pkg_config_file(self) -> None:
        self.archive()
        web = "web-wasm32-webgpu"
        self.write_presets(self.preset, web)
        archive = self.archive(web, ("webgpu",))
        root = f"maplibre-native-c-{web}"
        descriptor_name = f"{root}/share/maplibre-native-c/artifact.json"
        web_descriptor = descriptor(web, ("webgpu",)) | {
            "platform": PLATFORM
            | {
                "id": web,
                "rustTarget": "wasm32-unknown-unknown",
                "zigTarget": None,
                "defaultBackend": "webgpu",
            }
        }
        with tarfile.open(archive, "r:gz") as source:
            members = [
                (member, source.extractfile(member).read())
                for member in source
                if not member.name.endswith(".pc")
            ]
        with tarfile.open(archive, "w:gz") as output:
            for member, content in members:
                if member.name == descriptor_name:
                    content = json.dumps(web_descriptor).encode()
                    member.size = len(content)
                output.addfile(member, io.BytesIO(content))

        self.prepare()

        with tarfile.open(archive, "r:gz") as package:
            stamped = json.load(package.extractfile(descriptor_name))
        self.assertEqual(stamped["version"], self.version)

    def test_refuses_a_platform_without_its_default_backend(self) -> None:
        self.archive(backends=("opengl",))

        with self.assertRaisesRegex(SystemExit, "default backend, vulkan"):
            self.prepare()

    def test_refuses_a_release_without_the_xcframework(self) -> None:
        self.archive()
        self.xcframework.unlink()

        with self.assertRaisesRegex(SystemExit, f"missing {XCFRAMEWORK_NAME}"):
            self.prepare()

    def test_relabels_every_framework_with_the_bundle_version(self) -> None:
        archive = self.archive()
        self.prepare()

        with tarfile.open(archive, "r:gz") as package:
            packaged = plistlib.load(
                package.extractfile(
                    f"maplibre-native-c-{self.preset}/Frameworks/"
                    "MaplibreNativeC.framework/Info.plist"
                )
            )
        with zipfile.ZipFile(self.xcframework) as xcframework:
            combined = [
                plistlib.loads(xcframework.read(name))
                for name in (IOS_PLIST, MACOS_PLIST, IOS_DSYM_PLIST)
            ]
            link = xcframework.getinfo(f"{MACOS_FRAMEWORK}/Headers")
            link_target = xcframework.read(link)

        for plist in (packaged, *combined):
            self.assertEqual(plist["CFBundleShortVersionString"], self.version)
            self.assertEqual(plist["CFBundleVersion"], self.version)
        self.assertTrue(stat.S_ISLNK(link.external_attr >> 16))
        self.assertEqual(link_target, b"Versions/Current/Headers")

    def test_release_assets_include_version_provenance_and_checksums(self) -> None:
        notes = self.assert_assets(self.version, f"MapLibre Native FFI {self.version}.")

        self.assertIn(f"/compare/v0.202607.0...v{self.version}", notes)

    def test_signing_sees_final_versions_and_checksums_cover_its_output(self) -> None:
        self.archive()

        def sign(archive: pathlib.Path) -> None:
            with zipfile.ZipFile(archive, "a") as bundle:
                for name in (IOS_PLIST, MACOS_PLIST, IOS_DSYM_PLIST):
                    self.assertEqual(
                        plistlib.loads(bundle.read(name))["CFBundleVersion"],
                        self.version,
                    )
                bundle.writestr(
                    "MaplibreNativeC.xcframework/_CodeSignature/CodeResources",
                    b"signature",
                )

        with mock.patch("native_package_release.sign_archive", side_effect=sign):
            self.prepare(sign_apple_sdk=True)
        checksum = hashlib.sha256(self.xcframework.read_bytes()).hexdigest()
        self.assertIn(
            f"{checksum}  {XCFRAMEWORK_NAME}",
            (self.release_dir / "SHA256SUMS").read_text(),
        )

    def test_release_notes_are_the_tag_message_below_its_title(self) -> None:
        message = (
            f"MapLibre Native FFI {self.version}\n\nA theme.\n\n## Fixes\n\n- A fix.\n"
        )
        run_git(
            self.repository,
            "tag",
            "-a",
            "--cleanup=verbatim",
            "-m",
            message,
            f"v{self.version}",
        )

        notes = self.assert_assets(
            self.version,
            "A theme.\n\n## Fixes\n\n- A fix.\n\n[Full changelog]",
        )

        self.assertNotIn(f"MapLibre Native FFI {self.version}", notes)

    def test_zig_package_declares_each_native_archive_lazily(self) -> None:
        archive = self.archive()
        self.prepare()

        with tarfile.open(self.release_dir / ZIG_PACKAGE_NAME, "r:gz") as package:
            names = package.getnames()
            manifest = (
                package.extractfile("maplibre-native-ffi-zig/build.zig.zon")
                .read()
                .decode()
            )
            pin = json.load(
                package.extractfile(
                    "maplibre-native-ffi-zig/bindings/zig/native_release.json"
                )
            )

        self.assertEqual(
            names,
            [
                "maplibre-native-ffi-zig/LICENSE",
                "maplibre-native-ffi-zig/bindings/zig/native_release.json",
                "maplibre-native-ffi-zig/bindings/zig/src/maplibre_native_ffi.zig",
                "maplibre-native-ffi-zig/build.zig",
                "maplibre-native-ffi-zig/build.zig.zon",
            ],
        )
        self.assertEqual(
            pin, json.loads((self.release_dir / ARTIFACTS_NAME).read_text())
        )
        self.assertIn(f'.version = "{self.version}",', manifest)
        self.assertIn(
            f'        .@"{archive.name}" = .{{\n'
            '            .url = "https://github.com/maplibre/maplibre-native-ffi/'
            f'releases/download/v{self.version}/{archive.name}",\n'
            f'            .hash = "{zig_hash(archive)}",\n'
            "            .lazy = true,\n"
            "        },\n",
            manifest,
        )

    def test_zig_fetches_the_zig_package(self) -> None:
        self.archive()
        self.prepare()

        package_hash = zig_hash(self.release_dir / ZIG_PACKAGE_NAME)

        self.assertTrue(
            package_hash.startswith(f"maplibre_native_ffi-{self.version}-"),
            package_hash,
        )


if __name__ == "__main__":
    unittest.main()
