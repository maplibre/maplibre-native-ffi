# Strip LLVM LTO sections from a COFF static archive so Go 1.27 cgo accepts it
# in #cgo LDFLAGS (isDisallowedLTOSection).
#
# cmake -P cmake/strip_lto_archive.cmake -- <ar> <objcopy> <input> <output>
#
# ar should be llvm-ar, which can extract COFF rustc staticlibs; MSVC lib.exe
# cannot.
#
# rustc Windows staticlibs mix COFF objects with import-library members that
# share names (advapi32.dll, *_imports.lib), and object members whose archive
# names are the rustc compile path (C:\a\rust\...\foo.o). Extract-all plus
# GLOB would collapse duplicates; extracting to ${slot}/${member} misses the
# basename llvm-ar actually writes. Walk `ar t` order, extract each instance
# with xNP --output into a unique slot, and pack by basename so names and
# order stay as rustc wrote them.

set(dash 0)
while(dash LESS CMAKE_ARGC)
  if(CMAKE_ARGV${dash} STREQUAL "--")
    break()
  endif()
  math(EXPR dash "${dash}+1")
endwhile()
math(EXPR ar_i "${dash}+1")
math(EXPR objcopy_i "${dash}+2")
math(EXPR input_i "${dash}+3")
math(EXPR output_i "${dash}+4")
if(dash GREATER_EQUAL CMAKE_ARGC OR output_i GREATER_EQUAL CMAKE_ARGC)
  message(
    FATAL_ERROR
      "usage: cmake -P strip_lto_archive.cmake -- <ar> <objcopy> <input> <output>"
  )
endif()

set(ar "${CMAKE_ARGV${ar_i}}")
set(objcopy "${CMAKE_ARGV${objcopy_i}}")
set(input "${CMAKE_ARGV${input_i}}")
set(output "${CMAKE_ARGV${output_i}}")

set(scratch "${output}.lto-strip")
file(REMOVE_RECURSE "${scratch}")
file(MAKE_DIRECTORY "${scratch}")
execute_process(
  COMMAND "${ar}" t "${input}"
  OUTPUT_VARIABLE listing OUTPUT_STRIP_TRAILING_WHITESPACE
  COMMAND_ERROR_IS_FATAL ANY)
string(REPLACE "\r\n" "\n" listing "${listing}")
string(REPLACE "\r" "\n" listing "${listing}")
string(REPLACE "\n" ";" members "${listing}")

set(objects)
set(index 0)
foreach(member IN LISTS members)
  if(member STREQUAL "")
    continue()
  endif()
  # COFF archives start with linker members named / and //. `ar s` rebuilds
  # them; leave them out.
  if(member STREQUAL "/" OR member STREQUAL "//")
    continue()
  endif()
  string(REPLACE "\\" "/" member_unix "${member}")
  get_filename_component(member_name "${member_unix}" NAME)
  if(member_name STREQUAL "")
    continue()
  endif()
  math(EXPR index "${index}+1")
  string(SHA1 key "${member}")
  if(NOT DEFINED count_${key})
    set(count_${key} 0)
  endif()
  math(EXPR count_${key} "${count_${key}}+1")
  set(slot "${scratch}/${index}")
  file(MAKE_DIRECTORY "${slot}")
  # --output keeps members whose archive names are rustc compile paths from
  # writing to C:\a\rust\...; xNP matches the full name `ar t` printed.
  execute_process(
    COMMAND
      "${ar}"
      --output
      "${slot}"
      xNP
      "${count_${key}}"
      "${input}"
      "${member}"
    COMMAND_ERROR_IS_FATAL ANY)
  set(object "${slot}/${member_name}")
  if(NOT EXISTS "${object}")
    file(GLOB_RECURSE extracted LIST_DIRECTORIES FALSE "${slot}/*")
    list(LENGTH extracted extracted_n)
    if(extracted_n EQUAL 1)
      list(GET extracted 0 object)
    else()
      message(
        FATAL_ERROR
          "${ar} xNP ${count_${key}} ${input} ${member}: missing ${object}")
    endif()
  endif()
  # rustc Windows staticlibs carry import-library members named like
  # advapi32.dll that llvm-objcopy cannot parse; keep those as rustc wrote them.
  if(NOT member_name MATCHES "\\.[dD][lL][lL]$")
    execute_process(
      COMMAND
        "${objcopy}" --remove-section=.llvmbc --remove-section=.llvmcmd
        "${object}"
      RESULT_VARIABLE status
      ERROR_VARIABLE error OUTPUT_QUIET)
    if(
      status AND NOT error MATCHES
      "unsupported object file format|not recognized as a valid object")
      message(FATAL_ERROR "${objcopy} ${object}: ${error}")
    endif()
  endif()
  # Unique slot paths so duplicate basenames stay distinct on disk; ar q
  # records the basename, including advapi32.dll and colliding *.o names.
  set(packed "${slot}/${member_name}")
  if(NOT object STREQUAL packed)
    file(COPY_FILE "${object}" "${packed}")
  endif()
  set(entry "${index}/${member_name}")
  string(REPLACE "\\" "\\\\" entry "${entry}")
  string(REPLACE "\"" "\\\"" entry "${entry}")
  list(APPEND objects "\"${entry}\"")
endforeach()

file(REMOVE "${output}")
if(NOT objects)
  message(FATAL_ERROR "${input} contained no archive members to keep")
endif()
# A rustc staticlib has hundreds of members. Passing them on argv exceeds
# Windows' command-line limit (os error 206 / "name too long"). posix quoting
# keeps long COFF names intact; --format=coff avoids BSD's 16-char member-name
# limit.
set(rsp "${scratch}/members.rsp")
string(REPLACE ";" "\n" rsp_body "${objects}")
file(WRITE "${rsp}" "${rsp_body}\n")
execute_process(
  COMMAND "${ar}" --format=coff --rsp-quoting=posix qc "${output}" "@${rsp}"
  WORKING_DIRECTORY "${scratch}"
  COMMAND_ERROR_IS_FATAL ANY)
execute_process(COMMAND "${ar}" s "${output}" COMMAND_ERROR_IS_FATAL ANY)
file(REMOVE_RECURSE "${scratch}")
