# Building Freedom Planet (decompilation)

This repository contains the decompiled C++ of Freedom Planet v1.21.5 plus the
Chowdren runtime it runs on. It does **not** contain any game data: graphics,
sounds and music are copyrighted and are not distributed here. You generate one
asset pack from the copy of the game you own, and put it next to the executable.

## Requirements

* CMake 3.10 or newer
* Windows: Visual Studio 2019/2022 with the C++ toolchain (the D3D9 backend is
  built with MSVC)
* Linux: GCC or Clang, plus SDL2 / OpenAL / OpenGL development packages
  (`libsdl2-dev`, `libopenal-dev`, `libgl1-mesa-dev` on Debian/Ubuntu)

SDL2 and OpenAL binaries for Windows are vendored in `Chowdren/base/lib/win32`
and `Chowdren/base/bin/win32`, so no extra setup is needed for the MSVC build.

## Build

Windows (Direct3D 9 renderer, what the retail game uses). The vendored
`SDL2.lib` / `OpenAL32.lib` in `Chowdren/base/lib/win32` are 32-bit, so the
Windows build has to be 32-bit too — same as the retail binary:

```
cmake -S . -B out -A Win32 -DAPP_PLATFORM=d3d
cmake --build out --config Release
```

Linux (portable OpenGL renderer):

```
cmake -S . -B out -DCMAKE_BUILD_TYPE=Release -DAPP_PLATFORM=generic
cmake --build out --parallel
```

The executable is `out/Release/FP.exe` (or `out/FP` on Linux). `APP_PLATFORM` is
picked automatically for the host OS when you do not pass it.

CI builds both targets on every push — see `.github/workflows/build.yml`. The
resulting `FP.exe` is attached to each run as the `FP-windows-x86` artifact
(Actions tab → run → Artifacts). Add `Assets.dat` and the two DLLs next to it
and it runs.

## The asset pack (`Assets.dat`)

`Assets.dat` holds every image, sound, shader and font of the game, indexed by
the ids in `assets.h` (`IMAGE_COUNT` is 17162 for v1.21.5). It is produced by the
Chowdren exporter in `Chowdren/`:

```
python2 -m chowdren.run "C:\Path\To\Freedom Planet\Freedom Planet.exe" out --assets Assets.dat --platform generic
```

Notes:

* the exporter is Python 2 and needs [mmfparser](https://github.com/matpow2/mmfparser)
* the `--platform` value has to match the runtime build (`generic` for the GL
  renderer, `d3d` for Direct3D)
* the exporter reads the executable of your own, legally obtained copy of
  Freedom Planet v1.21.5; nothing is downloaded

Then copy `Assets.dat` next to `FP.exe` and run it. If the file is missing the
game prints an error and exits instead of crashing inside the loaders.

Save files (`Profiles`, `records.dat`, configuration files) are written to the
directory reported by `File::get_appdata_directory()`, i.e. `%APPDATA%` on
Windows and `$HOME` on Linux.

## Repository layout

| Path | Contents |
| --- | --- |
| `frame*.cpp`, `frame*.h` | one translation unit per game frame (title, stages, menus) |
| `events_*.cpp`, `events.h` | decompiled event sheets |
| `objects*.cpp`, `objects.h` | decompiled object behaviours |
| `lists.h`, `intern.cpp`, `assets.h` | generated tables: object types, interned strings, asset ids |
| `chowconfig.h` | generated runtime configuration (window size, feature flags) |
| `Chowdren/base` | the Chowdren runtime: renderer, audio, input, file system |
| `Chowdren/chowdren` | the Python exporter/converter |

## Troubleshooting

* **`Could not open ./Assets.dat`** — build/obtain the asset pack, see above.
* **Black screen with sound** — check `chowdren_log.txt` next to the exe.
  `Could not load image` / `bad zlib header` indicates image decoding failures;
  the pack may have a different layout or encoding, or may be damaged. Run
  `python tools/inspect_assets.py Assets.dat` from this checkout to inspect
  sample images and shader 0. Its counts come from `assets.h`; they are not
  read from the pack and do not prove that the pack matches the game. Shader
  creation errors can also indicate a `d3d` / `generic` backend mismatch.
* **Nothing renders on Linux** — the generic backend needs a GPU driver with at
  least OpenGL 2.1 and the `GL_EXT_framebuffer_object` / `GL_ARB_shader_objects`
  extensions; it refuses to start otherwise.

## Portable compile checks

`tools/compile_check.sh <file.cpp>` syntax-checks individual translation units
against the GL code path without needing an SDL2/OpenGL installation (it uses
the header trees downloaded into `build/`). `tools/check_sample.sh` runs it over
a representative sample of the generated sources plus the whole runtime.
