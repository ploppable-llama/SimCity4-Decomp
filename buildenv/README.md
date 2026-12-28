# icl-build-env — Intel C++ 6.0 + Visual Studio .NET 2003 build container

A Windows Server Core container with:

- **Visual Studio .NET 2003 C++ toolchain** (VC 7.1, `cl.exe` 13.10): compiler, linker,
  CRT/STL, ATL/MFC, the bundled Platform SDK (`windows.h`, `user32.lib`, ...),
  `rc`, `midl`, `nmake`.
- **Intel C++ Compiler 6.0 (IA-32)** (`icl.exe`, `xilink.exe`), using the VS2003
  headers, libraries and linker.

## What's in the folder

| File                                  | Purpose                                                       |
|---------------------------------------|---------------------------------------------------------------|
| `prepare_zips.ps1`                    | **One-off:** original installers → two small prepared zips    |
| `icl60_ia32.zip`, `vs2003_vc71.zip`   | Prepared zips (~9 MB + ~55 MB) that unpack into `C:\Program Files (x86)` |
| `Dockerfile`                          | Unpacks the prepared zips, configures, verifies               |
| `setup_env.ps1`                       | Unpacks the prepared zips + sets the environment (container or native) |
| `verify.ps1`                          | Smoke test: builds and runs a C++/Win32 program with each compiler |
| `build_env.bat`                       | `cmd.exe` wrapper for a native `setup_env.ps1` run            |
| `Install-DockerWindowsContainers.ps1` | Installs Docker with Windows containers                       |
| `icl_installer.zip`, `VS2003.zip`     | Original installer media, only needed by `prepare_zips.ps1`   |

The prepared zips live in the prerequisites submodule (`prereq/`; `./sc4` clones it, and `./sc4 setup`
copies the two image zips into this folder before `docker build`), together with `vc6.zip` (Visual C++ 6) and
`vs2002_vc70.zip` (Visual C++ .NET 2002, `cl` 13.00.9466). Those two are not part of the image: `./sc4 setup`
unpacks them into `buildroot/ThirdParty/VC6` and `buildroot/ThirdParty/VC70`, which the container sees through
the `buildroot/` mount, so adding one needs no image rebuild.
`prepare_zips.ps1` and the original installer media are not in this folder.

The project uses the image as `icl-vs2003:latest`; `tools/cbox.sh`
runs it as this checkout's service container (`sc4b-<hash>`) with `buildroot/` mounted at
`C:\SimCity4`.

## Step 1 (once): prepare the zips

```powershell
docker run --rm -v "${PWD}:C:\src" mcr.microsoft.com/windows/servercore:ltsc2025 `
  powershell -NoProfile -ExecutionPolicy Bypass -File C:\src\prepare_zips.ps1
```

This takes about 2 minutes and writes `icl60_ia32.zip` and `vs2003_vc71.zip` next to the
script. You can also run it natively: `msiexec /a` only extracts files into `C:\_prep`.

How it works: neither original setup program runs headless on modern Server Core.
VS2003's Platform Installer wants IE6/.NET 1.1 and a GUI, and Intel's InstallShield
bootstrapper hangs. Both products are MSI packages, so the script runs `msiexec /a`
(an administrative install, which only extracts files) and lays the files out the way
a normal install does. For VS2003 this step is required: the Platform SDK only exists
in cabinets embedded in `vs_setup.msi`. The VS tree is then trimmed to the
command-line C++ toolchain. The IDE, wizards, samples, CRT/MFC source, .NET SDK,
J#/VB/C# and so on are left out, which takes ~975 MB down to ~235 MB on disk.

## Step 2: build the image

```powershell
docker build -t icl-vs2003:latest .
```

This takes about a minute, and only the prepared zips and scripts are sent as build
context. The build runs `verify.ps1` and fails if a toolchain is broken.

## Building a source tree

Mount the source folder at `C:\build` (the image's working directory) and run the
build there. Outputs land straight in the host folder.

```powershell
# One-shot build
docker run --rm --isolation=process -v "C:\src\myproj:C:\build" icl-vs2003 cmd /c "nmake"

# Interactive shell (cmd); cl / icl / link / lib / nmake / rc / midl are on PATH
docker run --rm -it --isolation=process -v "C:\src\myproj:C:\build" icl-vs2003
```

**Use `--isolation=process` with bind mounts.** On Windows 11, Docker defaults to
Hyper-V isolation, and there VC 7.1's `link.exe` writes its output through a memory
mapping that doesn't reach a mounted host folder. The `.exe` comes out the right size
but filled with zeros ("file is corrupted and unreadable"), and the build still
reports success. Process isolation needs a host whose Windows build is compatible
with the image (this works on Windows 11 24H2/25H2 with `ltsc2025`). If you can only
use Hyper-V isolation, build inside the container and copy the results out:

```powershell
docker run --rm -v "C:\src\myproj:C:\src" icl-vs2003 cmd /c `
  "robocopy C:\src C:\work /E >nul & cd /d C:\work && nmake && robocopy C:\work C:\src *.exe *.dll *.lib *.pdb >nul"
```

Choosing a compiler: both share the same `INCLUDE`/`LIB`, so the same makefile works
with either, e.g. `nmake CC=cl` vs `nmake CC=icl` (link with `link` or `xilink`).

The image has no `devenv`, so `.sln`/`.vcproj` files can't be built directly. Use a
makefile or build script that calls `cl`/`icl`/`link`.

## Native install (no Docker)

Run as administrator, with the prepared zips next to the script:

```powershell
powershell -NoProfile -ExecutionPolicy Bypass -File .\setup_env.ps1
powershell -NoProfile -ExecutionPolicy Bypass -File .\verify.ps1
```

This unpacks into `C:\Program Files (x86)`, copies `msvcr71.dll`/`msvcp71.dll` to
`SysWOW64`, and sets Machine-wide `PATH`, `INCLUDE`, `LIB`, `ICL_HOME`,
`INTEL_LICENSE_FILE`, `VSINSTALLDIR` and `VCINSTALLDIR`.

## Not included

- The VS2003 IDE (`devenv`) and .NET 1.1 tools.
- Intel's Itanium (IA-64) compiler and the Enhanced Debugger.
