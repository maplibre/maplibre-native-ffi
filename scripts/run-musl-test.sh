#!/usr/bin/env bash
# Runs a musl test executable inside Alpine, where the dynamic loader and
# graphics implementation share the ABI that the executable targets. The
# container gets the drivers of MLN_FFI_TEST_BACKEND, vulkan or opengl, and
# the executable gets MLN_FFI_DEVICE_TIMEOUT seconds, or 300.
#
# A binding that runs in its runtime's official image pins it to Alpine 3.23.
# Alpine 3.24's lavapipe (Mesa 26.1.6, LLVM 22.1.3) segfaults in its shader JIT
# now and then on arm64; Alpine edge's Mesa 26.3.1 and LLVM 23 don't.
set -euo pipefail

# The preset comes first, as for the other device runners, though the container
# needs only the executable.
: "${1:?usage: run-musl-test.sh <preset> <executable> [arguments...]}"
container_image=${MLN_FFI_MUSL_TEST_IMAGE:-alpine:3.22}
backend=${MLN_FFI_TEST_BACKEND:?MLN_FFI_TEST_BACKEND must name the backend under test}
shift
if [[ $# -eq 0 ]]; then
  echo "usage: run-musl-test.sh <preset> <executable> [arguments...]" >&2
  exit 2
fi

if [[ "$1" == */* && ! -x "$1" ]]; then
  echo "The musl test executable does not exist: $1" >&2
  exit 2
fi
# The container's working directory is the repository root, not the caller's.
if [[ "$1" == */* && "$1" != /* ]]; then
  set -- "$PWD/$1" "${@:2}"
fi

if command -v docker >/dev/null; then
  container_engine=docker
elif command -v podman >/dev/null; then
  container_engine=podman
else
  echo "Musl tests require Docker or Podman to run Alpine." >&2
  exit 2
fi

case "$backend" in
  opengl | vulkan) ;;
  *)
    echo "Unsupported musl test backend: $backend" >&2
    exit 2
    ;;
esac

# The single-quoted program expands its positional arguments inside Alpine.
# shellcheck disable=SC2016
"$container_engine" run --rm \
  --volume "$MISE_MONOREPO_ROOT:$MISE_MONOREPO_ROOT:ro" \
  --workdir "$MISE_MONOREPO_ROOT" \
  "$container_image" \
  sh -euc '
    case "$1" in
      opengl) apk add --no-cache mesa-dri-gallium mesa-egl mesa-gles ;;
      vulkan) apk add --no-cache mesa-vulkan-swrast vulkan-loader ;;
    esac
    export LIBGL_ALWAYS_SOFTWARE=true
    # Software rendering is slow, so waits stretch by the timeout scale.
    export MLN_TEST_TIMEOUT_SCALE="$3"
    export MLN_FFI_TEST_BACKEND="$1"
    timeout_seconds=$4
    shift 4
    exec timeout "$timeout_seconds" "$@"
  ' sh "$backend" "$MISE_MONOREPO_ROOT" "${MLN_TEST_TIMEOUT_SCALE:-3}" \
  "${MLN_FFI_DEVICE_TIMEOUT:-300}" "$@"
