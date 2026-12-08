#include <maplibre_native_c.h>
#include <stdio.h>

int main(void) {
  printf("C API version: %u\n", mln_c_version());
  mln_library_capabilities capabilities = {
    .size = sizeof(mln_library_capabilities),
  };
  if (mln_library_get_capabilities(&capabilities, NULL) != MLN_STATUS_OK) {
    return 1;
  }
  return capabilities.render_backends == 0;
}
