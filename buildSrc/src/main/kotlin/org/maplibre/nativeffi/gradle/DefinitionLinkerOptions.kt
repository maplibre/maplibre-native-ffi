package org.maplibre.nativeffi.gradle

import groovy.json.JsonSlurper
import java.io.File

/**
 * Libraries that every Kotlin/Native link gets without naming them: the C library, and the compiler
 * runtimes that the toolchain's driver adds, `gcc_s` on Linux and `unwind` on Android.
 */
private val implicitLinkLibraries = setOf("System", "c", "m", "gcc_s", "unwind")

/**
 * Fails when [definition]'s `linkerOpts` differ from the libraries and frameworks that the static
 * archive needs, as [descriptor] records them from Cargo: when they miss one, or name one that the
 * archive doesn't need. The definition's options go into the klib, so every consumer's link takes
 * them, and the archive's needs change with mln-rs.
 */
fun checkDefinitionLinkerOptions(definition: File, descriptor: File) {
  val needs = (JsonSlurper().parse(descriptor) as Map<*, *>)["link"] as? Map<*, *> ?: return
  val neededLibraries = (needs["libraries"] as? List<*>).orEmpty().map { it.toString() }.toSet()
  val neededFrameworks = (needs["frameworks"] as? List<*>).orEmpty().map { it.toString() }.toSet()
  val options =
    definition
      .readLines()
      .firstOrNull { it.startsWith("linkerOpts") }
      ?.substringAfter('=')
      ?.trim()
      ?.split(Regex("\\s+"))
      .orEmpty()
  val libraries = options.filter { it.startsWith("-l") }.map { it.removePrefix("-l") }.toSet()
  val frameworks =
    options.zipWithNext().filter { it.first == "-framework" }.map { it.second }.toSet()
  val missing =
    (neededLibraries - libraries - implicitLinkLibraries).map { "-l$it" } +
      (neededFrameworks - frameworks).map { "-framework $it" }
  val unneeded =
    (libraries - neededLibraries).map { "-l$it" } +
      (frameworks - neededFrameworks).map { "-framework $it" }
  check(missing.isEmpty() && unneeded.isEmpty()) {
    buildList {
        if (missing.isNotEmpty()) {
          add("lacks linker options that the static archive needs: ${missing.joinToString(" ")}")
        }
        if (unneeded.isNotEmpty()) {
          add(
            "has linker options that the static archive doesn't need: ${unneeded.joinToString(" ")}",
          )
        }
      }
      .joinToString("; ", prefix = "${definition.name} ", postfix = ". Make its linkerOpts match.")
  }
}
