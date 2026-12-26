"""Build CycloneDX inventories and their accompanying license notices."""

from __future__ import annotations

import argparse
import copy
import json
import pathlib
import re
import shutil
import subprocess
from collections.abc import Sequence
from urllib.parse import quote

REPOSITORY = pathlib.Path(__file__).resolve().parents[2]
SBOM_NAME = "sbom.cdx.json"


def git(directory: pathlib.Path, *arguments: str) -> str:
    return subprocess.check_output(
        ["git", "-C", str(directory), *arguments], text=True
    ).strip()


def component(name: str, version: str, license: str, url: str = "") -> dict:
    result = {
        "type": "library",
        "bom-ref": f"{name}@{version}",
        "name": name,
        "version": version,
        "purl": f"pkg:generic/{quote(name, safe='')}@{quote(version, safe='')}",
        "licenses": [{"expression": license}],
    }
    if url:
        result["externalReferences"] = [{"type": "vcs", "url": url}]
    return result


def document(
    root: dict, components: list[dict], dependencies: dict[str, set[str]]
) -> dict:
    return {
        "$schema": "http://cyclonedx.org/schema/bom-1.6.schema.json",
        "bomFormat": "CycloneDX",
        "specVersion": "1.6",
        "version": 1,
        "metadata": {"component": root},
        "components": sorted(components, key=lambda item: item["bom-ref"]),
        "dependencies": [
            {"ref": ref, "dependsOn": sorted(children)}
            for ref, children in sorted(dependencies.items())
        ],
    }


def write_json(path: pathlib.Path, value: dict) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(
        json.dumps(value, indent=2, ensure_ascii=False) + "\n", encoding="utf-8"
    )


def stamp(inventory: dict, version: str, commit: str) -> dict:
    """Relabel project components when CI binaries become a release."""
    result = copy.deepcopy(inventory)
    refs = {}
    for item in [result["metadata"]["component"], *result["components"]]:
        if item.get("group") != "org.maplibre.nativeffi":
            continue
        old_version = item["version"]
        old_ref = item["bom-ref"]
        item["version"] = version
        if old_ref.endswith(f"@{old_version}"):
            item["bom-ref"] = old_ref.removesuffix(f"@{old_version}") + f"@{version}"
        refs[old_ref] = item["bom-ref"]
        item["purl"] = item["purl"].rsplit("@", 1)[0] + f"@{quote(version, safe='')}"
        properties = item.setdefault("properties", [])
        properties[:] = [p for p in properties if p["name"] != "maplibre:source-commit"]
        properties.append({"name": "maplibre:source-commit", "value": commit})
    for entry in result["dependencies"]:
        entry["ref"] = refs.get(entry["ref"], entry["ref"])
        entry["dependsOn"] = sorted(refs.get(ref, ref) for ref in entry["dependsOn"])
    return result


def compose(root: dict, inventories: list[dict]) -> dict:
    """Keep each artifact's dependency graph, including platform variants."""
    components = []
    dependencies = {root["bom-ref"]: set()}
    for inventory in inventories:
        inventory = copy.deepcopy(inventory)
        child = inventory["metadata"]["component"]
        prefix = child["bom-ref"] + "/"
        for item in [child, *inventory["components"]]:
            item["bom-ref"] = prefix + item["bom-ref"]
            components.append(item)
        dependencies[root["bom-ref"]].add(child["bom-ref"])
        for entry in inventory["dependencies"]:
            dependencies[prefix + entry["ref"]] = {
                prefix + ref for ref in entry["dependsOn"]
            }
    return document(root, components, dependencies)


def package_inventory(
    name: str, version: str, ecosystem: str, inventories: list[dict]
) -> dict:
    root = component(name, version, "BSD-2-Clause")
    root["group"] = "org.maplibre.nativeffi"
    purl_name = name.lower() if ecosystem == "nuget" else name
    root["purl"] = (
        f"pkg:{ecosystem}/{quote(purl_name, safe='/')}@{quote(version, safe='')}"
    )
    root["bom-ref"] = root["purl"]
    return compose(root, inventories)


def source_version(source: pathlib.Path) -> tuple[str, list[dict]]:
    commit = git(source, "rev-parse", "HEAD")
    checkout = pathlib.Path(git(source, "rev-parse", "--show-toplevel"))
    relative = source.resolve().relative_to(checkout.resolve()).as_posix()
    properties = [{"name": "maplibre:source-commit", "value": commit}]
    if relative != ".":
        properties.append({"name": "maplibre:source-path", "value": relative})
    # These copies are embedded in the engine repository rather than pinned as
    # submodules. Retain their upstream versions as well as the engine revision.
    for header, macro in (
        ("include/unicode/uvernum.h", "U_ICU_VERSION"),
        ("include/sqlite3.h", "SQLITE_VERSION"),
    ):
        path = source / header
        if path.exists():
            match = re.search(
                rf'^#define {macro}\s+"([^"]+)"', path.read_text(), re.MULTILINE
            )
            if match:
                return match[1], properties
    return commit, properties


def cargo_components(
    about: dict,
    target: str,
    manifest: pathlib.Path = REPOSITORY / "third_party/mln-rs/ffi/c/Cargo.toml",
    flags: tuple[str, ...] = (),
) -> tuple[list[dict], dict[str, set[str]], str]:
    packages = {entry["package"]["id"]: entry for entry in about["crates"]}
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
                str(manifest.resolve()),
                "--filter-platform",
                target,
                *flags,
            ],
            cwd=REPOSITORY,
        )
    )
    refs = {}
    components = []
    root = ""
    for package_id, entry in packages.items():
        package = entry["package"]
        item = component(
            package["name"],
            package["version"],
            entry["license"],
            package.get("repository") or "",
        )
        if package["source"] and package["source"].startswith("registry+"):
            item["purl"] = (
                f"pkg:cargo/{quote(package['name'])}@{quote(package['version'])}"
            )
            item["bom-ref"] = item["purl"]
        else:
            item["group"] = "org.maplibre.nativeffi"
            if package_id == metadata["resolve"]["root"]:
                root = item["bom-ref"]
        refs[package_id] = item["bom-ref"]
        components.append(item)
    dependencies = {}
    for node in metadata["resolve"]["nodes"]:
        if node["id"] not in refs:
            continue
        dependencies[refs[node["id"]]] = {
            refs[dep["pkg"]]
            for dep in node["deps"]
            if dep["pkg"] in refs
            and any(kind["kind"] is None for kind in dep["dep_kinds"])
        }
    if not root:
        raise ValueError(f"cargo-about inventory has no root crate for {manifest}")
    return components, dependencies, root


def cargo_notices(about: dict | Sequence[dict]) -> str:
    inventories = [about] if isinstance(about, dict) else list(about)
    grouped: dict[tuple[str, str, str], set[str]] = {}
    for inventory in inventories:
        for license in inventory["licenses"]:
            key = (license["id"], license["name"], license["text"])
            grouped.setdefault(key, set()).update(
                f"{user['crate']['name']} {user['crate']['version']}"
                for user in license["used_by"]
            )
    sections = ["# Rust dependency notices\n"]
    for (license_id, name, text), users in sorted(grouped.items()):
        sections.append(
            f"## {name} ({license_id})\n\n"
            f"Used by: {', '.join(sorted(users))}\n\n```\n{text}\n```\n"
        )
    return "\n".join(sections)


def native(
    records: list[dict],
    artifact: dict,
    output: pathlib.Path,
    abouts: Sequence[tuple[pathlib.Path, dict]] = (),
    rust_target: str = "",
) -> dict:
    root = component(
        "maplibre-native-c",
        artifact["version"],
        "BSD-2-Clause",
        "https://github.com/maplibre/maplibre-native-ffi",
    )
    root["bom-ref"] = f"native:{artifact['name']}"
    root["group"] = "org.maplibre.nativeffi"
    root["properties"] = [
        {"name": "maplibre:platform", "value": artifact["platform"]["id"]},
        *(
            {"name": "maplibre:backend", "value": backend}
            for backend in artifact["backends"]
        ),
        {"name": "maplibre:source-commit", "value": artifact["commit"]},
    ]
    components = []
    refs = {}
    notices = {"maplibre-native-ffi.txt": REPOSITORY / "LICENSE"}
    for record in records:
        version = record["version"]
        properties = []
        if record["source"]:
            source_revision, properties = source_version(pathlib.Path(record["source"]))
            version = version or source_revision
        if not version:
            raise ValueError(f"{record['name']} has no version or source revision")
        item = component(record["name"], version, record["license"], record["url"])
        if properties:
            item["properties"] = properties
        refs[record["name"]] = item["bom-ref"]
        components.append(item)
        for name, path in record["notices"].items():
            path = pathlib.Path(path)
            if name in notices and notices[name] != path:
                raise ValueError(f"conflicting notice: {name}")
            notices[name] = path
    dependencies = {root["bom-ref"]: set()}
    for record in records:
        parent = refs[record["parent"]] if record["parent"] else root["bom-ref"]
        dependencies.setdefault(parent, set()).add(refs[record["name"]])
        dependencies.setdefault(refs[record["name"]], set())
    seen_components = {item["bom-ref"] for item in components}
    for manifest, about in abouts:
        crates, graph, crate_root = cargo_components(about, rust_target, manifest)
        for item in crates:
            if item["bom-ref"] not in seen_components:
                seen_components.add(item["bom-ref"])
                components.append(item)
        for ref, children in graph.items():
            dependencies.setdefault(ref, set()).update(children)
        dependencies[root["bom-ref"]].add(crate_root)
    for name in sorted(
        set(artifact["link"]["libraries"] + artifact["link"]["frameworks"])
    ):
        ref = f"system:{name}"
        components.append(
            {
                "type": "library",
                "name": name,
                "bom-ref": ref,
                "scope": "excluded",
                "properties": [{"name": "maplibre:provided-by", "value": "host"}],
            }
        )
        dependencies[root["bom-ref"]].add(ref)
    # Recreate the generated directory so removing a dependency also removes its
    # notice from the next install and package.
    shutil.rmtree(output, ignore_errors=True)
    (output / "licenses").mkdir(parents=True)
    for name, path in sorted(notices.items()):
        shutil.copyfile(path, output / "licenses" / name)
    if abouts:
        (output / "licenses/rust.md").write_text(
            cargo_notices([about for _, about in abouts]), encoding="utf-8"
        )
    result = document(root, components, dependencies)
    write_json(output / SBOM_NAME, result)
    return result


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest="command", required=True)
    native_parser = commands.add_parser("native")
    native_parser.add_argument("--records", required=True, type=pathlib.Path)
    native_parser.add_argument("--artifact", required=True, type=pathlib.Path)
    native_parser.add_argument("--output", required=True, type=pathlib.Path)
    native_parser.add_argument(
        "--cargo-about",
        action="append",
        default=[],
        metavar=("MANIFEST", "INVENTORY"),
        nargs=2,
        type=pathlib.Path,
    )
    native_parser.add_argument("--rust-target", default="")
    args = parser.parse_args()
    native(
        json.loads(args.records.read_text()),
        json.loads(args.artifact.read_text()),
        args.output,
        [
            (manifest, json.loads(inventory.read_text()))
            for manifest, inventory in args.cargo_about
        ],
        args.rust_target,
    )


if __name__ == "__main__":
    main()
