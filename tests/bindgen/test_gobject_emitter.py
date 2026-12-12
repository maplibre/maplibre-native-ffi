"""Test the GObject library's generated enums."""

import unittest

from support import emitted, parse

from tools.bindgen.emitters import gobject
from tools.bindgen.schema import validate

ENUMS = "src/maplibre-native-ffi-enums.h"


class GObjectEmitterTests(unittest.TestCase):
    def test_a_bitmask_with_a_bit_past_32_is_an_integer_with_constants(self):
        api = parse(
            """
typedef enum BIND("kind=bitmask") mln_wide_flag : uint64_t {
  MLN_WIDE_FLAG_HIGH = 1ULL << 40,
} mln_wide_flag;
typedef uint64_t mln_wide_flags;
mln_status mln_widen(mln_wide_flags flags, mln_diagnostic *out_diagnostic);
""",
            defines=("MLN_PROTOCOL_STANDARD_TYPES",),
        )
        validate(api)
        lowered = emitted(gobject, api)
        # A wider bitmask is an integer type with a constant for each bit.
        self.assertIn("typedef guint64 MaplibreNativeFfiWideFlag;\n", lowered[ENUMS])
        self.assertIn(
            "#define MAPLIBRE_NATIVE_FFI_WIDE_FLAG_HIGH"
            " ((MaplibreNativeFfiWideFlag)G_GUINT64_CONSTANT(1099511627776))\n",
            lowered[ENUMS],
        )
        self.assertNotIn(
            "G_DEFINE_FLAGS_TYPE", lowered["src/maplibre-native-ffi-enums.c"]
        )

    def test_wrap_operation_does_not_collide_with_internal_handle_wrapper(self):
        api = parse(
            """
typedef uint64_t mln_device BIND("kind=handle;release=mln_device_release");
void mln_device_release(mln_device device);
mln_status mln_device_wrap(
  uint32_t descriptor,
  mln_device *out_device BIND("direction=out"),
  mln_diagnostic *out_diagnostic
);
""",
            defines=("MLN_PROTOCOL_STANDARD_TYPES",),
        )
        validate(api)
        result = gobject.lower(api)
        self.assertEqual(result.unsupported, {})
        lowered = emitted(gobject, api)
        handles_c = lowered["src/maplibre-native-ffi-handles.c"]
        private_h = lowered["src/maplibre-native-ffi-handles-private.h"]
        self.assertIn("maplibre_native_ffi_device_wrap_handle(", private_h)
        self.assertEqual(
            handles_c.count(
                "MaplibreNativeFfiDevice* maplibre_native_ffi_device_wrap("
            ),
            1,
        )
        self.assertEqual(
            handles_c.count(
                "MaplibreNativeFfiDevice* maplibre_native_ffi_device_wrap_handle("
            ),
            1,
        )

    def test_inline_text_is_a_string_that_fails_the_call_when_it_does_not_fit(
        self,
    ):
        api = parse(
            """
typedef uint64_t mln_probe BIND("kind=handle;release=mln_probe_release");
void mln_probe_release(mln_probe probe);
typedef struct mln_probe_label { char name[16]; double weight; } mln_probe_label;
mln_status mln_probe_label_set(
  mln_probe probe, const mln_probe_label* label, mln_diagnostic* out_diagnostic
);
mln_status mln_probe_label_get(
  mln_probe probe, mln_probe_label* out_label BIND("direction=out"),
  mln_diagnostic* out_diagnostic
);
""",
            defines=("MLN_PROTOCOL_STANDARD_TYPES",),
        )
        validate(api)
        self.assertEqual(gobject.lower(api).unsupported, {})
        lowered = emitted(gobject, api)
        values_c = lowered["src/maplibre-native-ffi-values.c"]
        handles_c = lowered["src/maplibre-native-ffi-handles.c"]
        # The member is ordinary text, which a new value holds empty.
        self.assertIn(
            "const char* maplibre_native_ffi_probe_label_get_name(",
            lowered["src/maplibre-native-ffi-values.h"],
        )
        self.assertIn('self->name = g_strdup("");', values_c)
        # Text that doesn't fit fails the call before it reaches native code.
        self.assertIn(
            "maplibre_native_ffi_call_copy_text(call, out->name, sizeof out->name,"
            ' self->name, "MaplibreNativeFfiProbeLabel.name");',
            " ".join(values_c.split()).replace("( ", "(").replace(" )", ")"),
        )
        self.assertIn("maplibre_native_ffi_call_check(&call_, error)", handles_c)
        # A read stops at the first NUL, or at the end of the array.
        self.assertIn(
            "maplibre_native_ffi_text_new_sized(in->name, sizeof in->name)",
            values_c,
        )


if __name__ == "__main__":
    unittest.main()
