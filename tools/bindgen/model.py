"""Language-neutral declarations extracted from the public C headers.

Typedef names remain distinct from their canonical representations. In
particular, handles with the same integer ABI remain different API types.
Source locations use paths relative to the include directory.
"""

from __future__ import annotations

from dataclasses import dataclass, field


@dataclass(frozen=True)
class Location:
    path: str
    line: int
    column: int

    def __str__(self) -> str:
        return f"{self.path}:{self.line}:{self.column}"


@dataclass(frozen=True)
class CType:
    kind: str
    spelling: str
    canonical: str
    declaration: str | None = None
    const: bool = False
    pointee: CType | None = None
    element: CType | None = None
    length: int | None = None
    result: CType | None = None
    parameters: tuple[CType, ...] = ()
    variadic: bool = False


@dataclass(frozen=True)
class Parameter:
    name: str
    type: CType
    metadata: dict[str, str] = field(default_factory=dict)


@dataclass(frozen=True)
class Function:
    name: str
    return_type: CType
    parameters: tuple[Parameter, ...]
    metadata: dict[str, str]
    location: Location
    documentation: str = ""
    variadic: bool = False
    # The trailing mln_diagnostic* parameter, which the frontend removes from
    # parameters because every binding supplies it the same way.
    diagnostic: bool = False


@dataclass(frozen=True)
class Field:
    name: str
    type: CType
    metadata: dict[str, str]
    location: Location
    documentation: str = ""


@dataclass(frozen=True)
class Record:
    name: str
    kind: str
    fields: tuple[Field, ...]
    location: Location
    documentation: str = ""
    complete: bool = True


@dataclass(frozen=True)
class EnumValue:
    name: str
    value: int
    documentation: str = ""


@dataclass(frozen=True)
class Enum:
    name: str
    underlying_type: CType
    values: tuple[EnumValue, ...]
    metadata: dict[str, str]
    location: Location
    documentation: str = ""


@dataclass(frozen=True)
class Constant:
    """An object-like macro whose expansion is an integer constant expression.

    `type` is the fixed-width C integer type of the expansion, such as
    `int32_t` for `8` or `uint64_t` for `UINT64_MAX`, and `value` is its value
    in that type's domain.
    """

    name: str
    value: int
    type: str
    location: Location
    documentation: str = ""


@dataclass(frozen=True)
class Typedef:
    name: str
    type: CType
    metadata: dict[str, str]
    location: Location
    documentation: str = ""
    parameters: tuple[Parameter, ...] = ()


@dataclass(frozen=True)
class Api:
    functions: tuple[Function, ...]
    records: tuple[Record, ...]
    enums: tuple[Enum, ...]
    typedefs: tuple[Typedef, ...]
    constants: tuple[Constant, ...] = ()
    runtime_exports: tuple[str, ...] = ()
    # The records, enums, typedefs, and constants that only the runtime
    # interface declares.
    runtime_types: tuple[str, ...] = ()
    # The declarations and enum values that carry native_only, which the
    # frontend leaves out.
    native_only: tuple[str, ...] = ()

    @property
    def public_functions(self) -> tuple[Function, ...]:
        return tuple(
            function
            for function in self.functions
            if function.name not in self.runtime_exports
        )

    @property
    def functions_by_name(self) -> dict[str, Function]:
        return {function.name: function for function in self.functions}

    @property
    def records_by_name(self) -> dict[str, Record]:
        return {record.name: record for record in self.records}

    @property
    def typedefs_by_name(self) -> dict[str, Typedef]:
        return {typedef.name: typedef for typedef in self.typedefs}

    @property
    def enums_by_name(self) -> dict[str, Enum]:
        return {enum.name: enum for enum in self.enums}

    @property
    def constants_by_name(self) -> dict[str, Constant]:
        return {constant.name: constant for constant in self.constants}

    def enum_for(self, type_name: str) -> Enum | None:
        """The enum whose values a type holds: the enum's own type, or for a
        bitmask enum, the `<enum>s` integer typedef that holds a set of them."""
        enums = self.enums_by_name
        if type_name in enums:
            return enums[type_name]
        enum = enums.get(type_name.removesuffix("s"))
        if (
            type_name.endswith("s")
            and enum is not None
            and enum.metadata.get("kind") == "bitmask"
        ):
            return enum
        return None


class ModelError(ValueError):
    """An input cannot be represented safely by the common model."""

    def __init__(self, diagnostics: list[str]):
        self.diagnostics = sorted(set(diagnostics))
        super().__init__("\n".join(self.diagnostics))


class Unsupported(ValueError):
    """A binding cannot lower a declaration yet, which fails generation."""


@dataclass(frozen=True)
class Lowered:
    # The generated sources, by path from the repository root.
    files: dict[str, str]
    # The reason for each declaration that the binding cannot lower, by C name.
    unsupported: dict[str, str]
    # The declarations that the binding generates, by C name.
    generated: list[str]
    # The support declarations that back the generated values calling them.
    support: tuple[str, ...] = ()
