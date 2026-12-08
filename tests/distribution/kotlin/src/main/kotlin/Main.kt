import kotlin.system.exitProcess
import org.maplibre.nativeffi.RenderBackendFlag
import org.maplibre.nativeffi.cVersion
import org.maplibre.nativeffi.getLibraryCapabilities
import org.maplibre.nativeffi.loadNativeLibrary

fun main() {
  loadNativeLibrary()
  println("C API version: ${cVersion()}")
  if (getLibraryCapabilities().renderBackends == RenderBackendFlag.NONE) {
    exitProcess(1)
  }
}
