# SimCity 4 decompilation

This project rebuilds `SimCity 4.exe` (version 1.1.641) byte-identically from
decompiled C and C++ source. Every function is rewritten by hand (or by an
agent) until the original compiler, Visual C++ .NET 2003 with the game's
flags, emits the exact bytes of the shipped executable. Then the function is
integrated into the source tree, and the whole executable is rebuilt and
compared after every integration. The repository holds the sources, the
toolchain, and the progress data that the numbers below come from.

## Progress

|  | Bytes | Share | Functions |
| --- | ---: | ---: | ---: |
| **Game code integrated** | 2,031.5 KB of 4,371.6 KB | **46.47%** | 16,501 of 19,823 |
| Game code near or better | 2,859.5 KB | 65.41% | 17,864 |
| Whole executable integrated | 3,331.5 KB of 6,449.9 KB | 51.65% | 30,423 of 35,640 |

"Integrated" counts functions merged into the source tree plus 29.5 KB of exact matches waiting to be merged. "Near" means the rebuilt bytes differ only slightly from the original.

### By region and status

![Function bytes by region and status](docs/img/progress_regions.svg)

| Region | Functions | KB | Integrated | Near or better | Matched, not integrated KB | Near KB | Draft KB | Rough KB | Not started KB | Set aside KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Game code (0x407000-0x870000) | 19,823 | 4,371.6 | 46.47% | 65.41% | 19.5 | 827.9 | 1,141.7 | 332.0 | 38.5 | 0.0 |
| Framework (0x870000-0x9E0000) | 12,082 | 1,452.1 | 64.39% | 73.46% | 4.7 | 131.6 | 161.1 | 221.5 | 0.2 | 2.6 |
| Libraries and runtime (elsewhere) | 3,735 | 626.2 | 58.29% | 59.31% | 5.3 | 6.4 | 2.9 | 232.0 | 19.9 | 0.0 |

### Game code over time

![Integrated game code bytes over time](docs/img/progress_trend.svg)

Cumulative game-code bytes integrated, by the day each source file last changed (`work/burn/daily.tsv`; the first point is code with no dated source file). Latest: 2,031.5 KB (46.47%); this file is rebuilt by `work/burn/mk.py` and can trail the headline numbers above.

### Where the work is

Game code that is not integrated yet, by status (2,359.6 KB in all):

| Status | Meaning | Functions | of them >= 1 KB | KB | Share of remaining |
| --- | --- | ---: | ---: | ---: | ---: |
| Matched, not integrated | exact match found; only needs merging | 125 | 1 | 19.5 | 0.83% |
| Near | a few bytes off; usually the cheapest wins | 1,363 | 207 | 827.9 | 35.09% |
| Draft | compiles, larger differences | 1,156 | 374 | 1,141.7 | 48.39% |
| Rough | first pass, structure only | 703 | 81 | 332.0 | 14.07% |
| Not started | no attempt yet | 100 | 11 | 38.5 | 1.63% |

### By function size (game code)

Cells are functions / KB.

| Size | Functions | KB | Integrated % | Integrated | Matched, not integrated | Near | Draft | Rough | Not started |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| < 64 B | 7,560 | 191.5 | 98.09% | 7,402 / 187.4 | 48 / 0.5 | 30 / 1.1 | 8 / 0.3 | 29 / 1.0 | 43 / 1.2 |
| 64-255 B | 7,733 | 1,029.4 | 87.24% | 6,891 / 891.6 | 48 / 6.5 | 343 / 54.3 | 168 / 27.7 | 253 / 45.7 | 30 / 3.6 |
| 256-1023 B | 3,768 | 1,685.8 | 48.36% | 1,995 / 804.0 | 28 / 11.3 | 783 / 391.8 | 606 / 332.7 | 340 / 137.3 | 16 / 8.7 |
| 1-4 KB | 719 | 1,224.3 | 9.90% | 86 / 120.1 | 1 / 1.1 | 198 / 323.5 | 345 / 620.1 | 80 / 143.2 | 9 / 16.3 |
| > 4 KB | 43 | 240.6 | 3.76% | 2 / 9.0 |  | 9 / 57.3 | 29 / 160.8 | 1 / 4.8 | 2 / 8.6 |

### Top classes by remaining bytes

Class names come from the Mac build symbols (`work/gx/winmac.tsv`) or from real class names in the Windows symbols; they cover 48.15% of all function bytes, so this is a partial view.

| Class | Functions | KB | Integrated | Remaining KB | Near KB | Draft KB | Rough or not started KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `cSC4SubBudgetWindow` | 34 | 72.2 | 6.72% | 67.4 | 24.8 | 38.2 | 4.4 |
| `cSC4ViewInputControlQuery` | 90 | 59.9 | 19.31% | 48.3 | 15.5 | 31.1 | 1.7 |
| `cSC4TrafficSimulator` | 48 | 50.6 | 11.01% | 45.0 | 19.2 | 24.3 | 1.5 |
| `cSC4NetworkTool` | 94 | 55.0 | 22.47% | 42.7 | 8.7 | 25.6 | 8.3 |
| `cSC4View3DWin` | 154 | 59.0 | 39.85% | 35.5 | 33.8 | 0.3 | 1.3 |
| `cSC4WinLotConfigurationEditor` | 84 | 44.6 | 40.19% | 26.7 | 9.8 | 16.9 | 0.0 |
| `cSC4App` | 49 | 34.2 | 23.65% | 26.1 | 12.1 | 10.1 | 3.9 |
| `cSTETerrain` | 88 | 34.8 | 33.40% | 23.2 | 8.9 | 13.2 | 1.1 |
| `cSC4Helicopter` | 35 | 27.8 | 21.23% | 21.9 | 5.8 | 16.1 | 0.0 |
| `cSTETerrainView3D` | 58 | 31.0 | 30.50% | 21.5 | 5.3 | 12.2 | 4.0 |
| `cSC4CitySituationManager` | 99 | 30.2 | 39.24% | 18.3 | 9.1 | 9.1 | 0.1 |
| `cSC4ResidentialSimulator` | 86 | 29.0 | 38.03% | 18.0 | 5.2 | 10.6 | 2.2 |
| `cSC4PowerSimulator` | 66 | 21.9 | 21.55% | 17.2 | 4.8 | 12.4 | 0.0 |
| `cSC4ModelMaker` | 48 | 25.5 | 33.23% | 17.0 | 6.1 | 10.9 | 0.0 |
| `cSC4WinMapView` | 27 | 19.4 | 15.88% | 16.3 | 4.9 | 11.4 | 0.0 |
| `cSC4Watercraft` | 46 | 26.8 | 40.55% | 15.9 | 6.5 | 8.3 | 1.1 |
| `cSC4MySim` | 64 | 27.3 | 43.17% | 15.5 | 2.9 | 12.6 | 0.0 |
| `cSC4ZoneDeveloper` | 23 | 20.9 | 27.23% | 15.2 | 3.5 | 11.7 | 0.0 |
| `cSC4ConstructionOccupant` | 32 | 22.0 | 32.73% | 14.8 | 5.8 | 6.4 | 2.6 |
| `(anonymous_namespace)` | 55 | 21.4 | 33.00% | 14.3 | 4.6 | 9.8 | 0.0 |
| `cSC4PollutionSimulator` | 90 | 22.9 | 38.12% | 14.2 | 3.5 | 9.0 | 1.7 |
| `cGZWinGrid` | 77 | 23.1 | 38.62% | 14.2 | 4.4 | 4.2 | 5.6 |
| `cHTMLDocument` | 71 | 25.7 | 45.03% | 14.1 | 12.9 | 1.3 | 0.0 |
| `cSC4PathInfo` | 45 | 17.4 | 19.60% | 14.0 | 1.7 | 10.2 | 2.0 |
| `cSC4PlumbingSimulator` | 34 | 18.2 | 23.60% | 13.9 | 4.6 | 9.2 | 0.0 |

<sub>Last updated 2026-12-12 (newest date in the progress data).</sub>

## Building

The build runs in a Windows container with the original compilers. See
[docs/setup.md](docs/setup.md) for setup, and for how to check one function.

## Contributing

Pick a function, match it, send it in:

    ./sc4 doctor                       # what this machine still needs (docs/setup.md)
    ./sc4 next                         # a random function from the easiest of a random queue
    ./sc4 check .local/work/<VA>/<VA>.cpp
    ./sc4 submit .local/work/<VA>/<VA>.cpp <VA>

Or point your coding agent at [AGENTS.md](AGENTS.md): it has everything an
agent needs to run that loop on its own. [CONTRIBUTING.md](CONTRIBUTING.md)
explains how work is shared (no claiming, separate submission files, one
integrator). On Windows use `sc4.cmd`.

<sub>The progress section is generated by `tools/mkreadme.py` from
`work/fndb.tsv` and `work/burn/daily.tsv` (`./sc4 readme`). Edit
`docs/README.tpl.md`, not `README.md`.</sub>
