package org.maplibre.nativeffi.gradle

import groovy.json.JsonSlurper
import java.io.File

/**
 * Libraries that every Kotlin/Native link gets without naming them: the C library, and the compiler
 * runtimes that the toolchain's driver adds, `gcc_s` on Linux and `unwind` on Android.
 */
private val implicitLinkLibraries = setOf("System", "c", "m", "gcc_s", "unwind")

/**
 * Fails when [definition]'s `linkerOpts` miss a library or framework that the static archive needs,
 * as [descriptor] records them from Cargo. The definition's options go into the klib, so every
 * consumer's link takes them, and the archive's needs change with mln-rs.
 */
fun checkDefinitionLinkerOptions(definition: File, descriptor: File) {
  val needs = (JsonSlurper().parse(descriptor) as Map<*, *>)["link"] as? Map<*, *> ?: return
  val options =
    definition
      .readLines()
      .firstOrNull { it.startsWith("linkerOpts") }
      ?.substringAfter('=')
      ?.trim()
      ?.split(Regex("\\s+"))
      .orEmpty()
  val libraries = options.filter { it.startsWith("-l") }.map { it.removePrefix("-l") }.toSet()
  val frameworks = options.zipWithNext().filter { it.first == "-framework" }.map { it.second }
  val missing =
    (needs["libraries"] as? List<*>)
      .orEmpty()
      .map { it.toString() }
      .filter {
        it !in libraries && it !in implicitLinkLibraries
      }
      .map { "-l$it" } +
      (needs["frameworks"] as? List<*>)
        .orEmpty()
        .map { it.toString() }
        .filter {
          it !in frameworks
        }
        .map { "-framework $it" }
  check(missing.isEmpty()) {
    "${definition.name} lacks linker options that the static archive needs: " +
      "${missing.joinToString(" ")}. Add them to its linkerOpts."
  }
}
