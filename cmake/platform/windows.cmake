# The DLL links the dynamic CRT that Rust's MSVC targets default to, so the
# static archive links into hosts that do the same, such as Swift. The runtime
# DLLs that it imports install beside it, as Microsoft allows an application to
# carry them, so a host needs no Visual C++ redistributable installed.
#
# VsDevCmd names the redistributable's directory in VCToolsRedistDir. Another
# host's /winsysroot tree has none, so a cross build installs no runtime unless
# that variable names a copy, and the package check refuses its package.
#
# Rust code imports one runtime DLL on either architecture: vcruntime140.dll,
# for the C runtime's startup and unwinding support.
set(MLN_FFI_MSVC_RUNTIME_DLLS vcruntime140.dll)

function(mln_ffi_bundle_msvc_runtime target)
  # Read on every configure, so that a later environment takes effect.
  set(redist "$ENV{VCToolsRedistDir}")
  if(NOT IS_DIRECTORY "${redist}")
    if(CMAKE_HOST_WIN32)
      message(FATAL_ERROR "VsDevCmd set no VCToolsRedistDir")
    endif()
    message(STATUS "No Visual C++ redistributable to install beside the DLL")
    return()
  endif()
  # VsDevCmd ends the directory with a separator, which would leave the
  # version, its last component, empty.
  file(TO_CMAKE_PATH "${redist}" redist)
  string(REGEX REPLACE "/+$" "" redist "${redist}")
  file(GLOB crt_dirs LIST_DIRECTORIES true
       "${redist}/${MLN_FFI_TARGET_ARCHITECTURE}/Microsoft.VC*.CRT")
  list(LENGTH crt_dirs crt_dir_count)
  if(NOT crt_dir_count EQUAL 1)
    message(
      FATAL_ERROR
        "Expected one Microsoft.VC*.CRT directory under "
        "${redist}/${MLN_FFI_TARGET_ARCHITECTURE}")
  endif()
  set(runtime_dlls "")
  foreach(dll IN LISTS MLN_FFI_MSVC_RUNTIME_DLLS)
    if(NOT EXISTS "${crt_dirs}/${dll}")
      message(FATAL_ERROR "${crt_dirs} has no ${dll}")
    endif()
    list(APPEND runtime_dlls "${crt_dirs}/${dll}")
  endforeach()
  set_property(
    TARGET ${target}
    APPEND
    PROPERTY MLN_FFI_INSTALL_RUNTIME_FILES ${runtime_dlls})
  get_filename_component(version "${redist}" NAME)
  mln_ffi_add_component(
    ${target} msvc-runtime
    https://learn.microsoft.com/cpp/windows/redistributing-visual-cpp-files
    LicenseRef-Microsoft-Visual-Cpp-Redistributable VERSION "${version}")
endfunction()

# D3D12 compiles its shaders with DXC, which the library loads from beside
# itself. MLN_FFI_DXC_DIR and MLN_FFI_DXC_VERSION, which mise sets, name the
# release; without them nothing installs, and the package check fails.
function(mln_ffi_bundle_dxc target)
  # Read on every configure, so that a later environment takes effect.
  set(dxc "$ENV{MLN_FFI_DXC_DIR}")
  if(NOT IS_DIRECTORY "${dxc}")
    message(STATUS "No DXC to install beside the DLL")
    return()
  endif()
  file(TO_CMAKE_PATH "${dxc}" dxc)
  set(dll "bin/${MLN_FFI_TARGET_ARCHITECTURE}/dxcompiler.dll")
  if(NOT EXISTS "${dxc}/${dll}")
    message(FATAL_ERROR "${dxc} has no ${dll}")
  endif()
  set(version "$ENV{MLN_FFI_DXC_VERSION}")
  if(NOT version)
    message(FATAL_ERROR "MLN_FFI_DXC_VERSION names no version of ${dxc}")
  endif()
  set_property(
    TARGET ${target}
    APPEND
    PROPERTY MLN_FFI_INSTALL_RUNTIME_FILES "${dxc}/${dll}")
  # The package carries the license files of DXC's release as they come.
  mln_ffi_add_component(
    ${target}
    dxc
    https://github.com/microsoft/DirectXShaderCompiler
    "NCSA AND MIT AND LicenseRef-Microsoft-DirectX-Shader-Compiler"
    VERSION
    "${version}"
    NOTICES
    "${dxc}/LICENSE-LLVM.txt"
    "dxc-llvm.txt"
    "${dxc}/LICENCE-MIT.txt"
    "dxc-mit.txt"
    "${dxc}/LICENSE-MS.txt"
    "dxc-ms.txt")
endfunction()

function(mln_ffi_configure_platform_dependencies target)
  # The MinGW targets link their runtime and unwinder statically.
  if(NOT MINGW)
    mln_ffi_bundle_msvc_runtime(${target})
  endif()
  mln_ffi_bundle_dxc(${target})
  set_target_properties(
    ${target}
    PROPERTIES MLN_FFI_SHARED_SUPPORTED TRUE MLN_FFI_ARCHIVE_FORMAT coff)
endfunction()
