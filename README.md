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
| **Game code integrated** | 2,481.4 KB of 4,328.3 KB | **57.33%** | 17,447 of 19,560 |
| Game code near or better | 3,291.1 KB | 76.04% | 18,621 |
| Whole executable integrated | 3,866.1 KB of 6,449.9 KB | 59.94% | 31,928 of 35,645 |

"Integrated" counts functions merged into the source tree plus 16.7 KB of exact matches waiting to be merged. "Near" means the rebuilt bytes differ only slightly from the original.

### By region and status

![Function bytes by region and status](docs/img/progress_regions.svg)

| Region | Functions | KB | Integrated | Near or better | Matched, not integrated KB | Near KB | Draft KB | Rough KB | Not started KB | Set aside KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Game code (0x407000-0x864B60) | 19,560 | 4,328.3 | 57.33% | 76.04% | 5.2 | 809.6 | 898.8 | 132.5 | 5.9 | 0.0 |
| Framework incl. Miles (0x864B60-0x9E0000) | 12,346 | 1,495.5 | 67.19% | 77.76% | 9.1 | 158.0 | 137.3 | 192.7 | 0.2 | 2.6 |
| Libraries and runtime (elsewhere) | 3,739 | 626.2 | 60.67% | 63.20% | 2.4 | 15.8 | 6.0 | 204.4 | 20.1 | 0.0 |

### Map of the binary

![Map of the binary](docs/img/progress_map.svg)

Every function of `.text` in address order, as wide as its code and coloured as in the tables above (green integrated, blue near, purple draft, orange rough, grey not started or set aside).

### Game code over time

![Integrated game code bytes over time](docs/img/progress_trend.svg)

Cumulative game-code bytes integrated, by the day each source file last changed (`work/burn/daily.tsv`; the first point is code with no dated source file). Latest: 2,481.4 KB (57.33%); this file is rebuilt by `work/burn/mk.py` and can trail the headline numbers above.

### Where the work is

Game code that is not integrated yet, by status (1,852.0 KB in all):

| Status | Meaning | Functions | of them >= 1 KB | KB | Share of remaining |
| --- | --- | ---: | ---: | ---: | ---: |
| Matched, not integrated | exact match found; only needs merging | 51 | 0 | 5.2 | 0.28% |
| Near | a few bytes off; usually the cheapest wins | 1,174 | 231 | 809.6 | 43.72% |
| Draft | compiles, larger differences | 795 | 309 | 898.8 | 48.53% |
| Rough | first pass, structure only | 136 | 50 | 132.5 | 7.15% |
| Not started | no attempt yet | 8 | 2 | 5.9 | 0.32% |

### By function size (game code)

Cells are functions / KB.

| Size | Functions | KB | Integrated % | Integrated | Matched, not integrated | Near | Draft | Rough | Not started |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| < 64 B | 7,456 | 188.0 | 99.40% | 7,392 / 186.6 | 30 / 0.3 | 11 / 0.4 | 4 / 0.2 | 14 / 0.4 | 5 / 0.2 |
| 64-255 B | 7,626 | 1,015.6 | 93.52% | 7,207 / 948.6 | 12 / 1.3 | 271 / 44.3 | 102 / 16.8 | 33 / 4.5 | 1 / 0.2 |
| 256-1023 B | 3,721 | 1,666.0 | 65.49% | 2,632 / 1,087.6 | 9 / 3.5 | 661 / 336.8 | 380 / 216.5 | 39 / 21.6 |  |
| 1-4 KB | 714 | 1,218.1 | 19.74% | 162 / 240.5 |  | 218 / 353.4 | 284 / 521.8 | 49 / 101.1 | 1 / 1.3 |
| > 4 KB | 43 | 240.6 | 5.43% | 3 / 13.1 |  | 13 / 74.8 | 25 / 143.6 | 1 / 4.8 | 1 / 4.2 |

### Top classes by remaining bytes

Class names come from the Mac build symbols (`work/gx/winmac.tsv`) or from real class names in the Windows symbols; they cover 48.78% of all function bytes, so this is a partial view.

| Class | Functions | KB | Integrated | Remaining KB | Near KB | Draft KB | Rough or not started KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `cSC4SubBudgetWindow` | 34 | 72.2 | 20.57% | 57.4 | 29.1 | 28.2 | 0.0 |
| `cSC4TrafficSimulator` | 52 | 55.1 | 17.68% | 45.3 | 32.4 | 10.6 | 2.3 |
| `cSC4ViewInputControlQuery` | 90 | 59.9 | 36.43% | 38.1 | 16.2 | 20.6 | 1.3 |
| `cSC4NetworkTool` | 94 | 55.0 | 38.86% | 33.6 | 6.2 | 22.3 | 5.1 |
| `cSC4View3DWin` | 154 | 59.0 | 46.09% | 31.8 | 31.5 | 0.3 | 0.0 |
| `cSC4WinLotConfigurationEditor` | 84 | 44.6 | 42.21% | 25.8 | 10.6 | 15.1 | 0.0 |
| `cSC4App` | 50 | 36.5 | 35.82% | 23.4 | 15.7 | 3.9 | 3.9 |
| `cSTETerrain` | 90 | 37.0 | 40.53% | 22.0 | 12.8 | 6.6 | 2.6 |
| `cSC4Helicopter` | 35 | 27.8 | 24.52% | 21.0 | 7.0 | 14.0 | 0.0 |
| `cSTETerrainView3D` | 58 | 31.0 | 39.71% | 18.7 | 5.4 | 9.4 | 4.0 |
| `cSC4ResidentialSimulator` | 87 | 31.6 | 48.93% | 16.1 | 7.0 | 7.0 | 2.2 |
| `cSC4CitySituationManager` | 99 | 30.2 | 48.51% | 15.5 | 11.8 | 3.8 | 0.0 |
| `cSC4Watercraft` | 46 | 26.8 | 42.02% | 15.5 | 6.7 | 7.6 | 1.1 |
| `cGZWinGrid` | 76 | 24.0 | 38.87% | 14.6 | 6.4 | 2.8 | 5.4 |
| `cSC4ZoneDeveloper` | 23 | 20.9 | 30.67% | 14.5 | 1.7 | 12.8 | 0.0 |
| `cSC4PowerSimulator` | 66 | 21.9 | 37.24% | 13.7 | 4.7 | 9.0 | 0.0 |
| `(anonymous_namespace)` | 55 | 21.4 | 37.74% | 13.3 | 3.5 | 9.8 | 0.0 |
| `cSC4ModelMaker` | 48 | 25.5 | 47.84% | 13.3 | 5.4 | 6.6 | 1.3 |
| `cSC4ConstructionOccupant` | 32 | 22.0 | 39.65% | 13.3 | 4.7 | 5.9 | 2.6 |
| `cHTMLDocument` | 71 | 25.7 | 48.73% | 13.2 | 12.9 | 0.3 | 0.0 |
| `cSC4MySim` | 64 | 27.3 | 51.75% | 13.2 | 1.2 | 12.0 | 0.0 |
| `cSC4PathInfo` | 46 | 17.9 | 26.99% | 13.0 | 1.2 | 10.7 | 1.1 |
| `cSC4ViewInputControlPlaceLot` | 24 | 20.4 | 37.28% | 12.8 | 4.1 | 7.6 | 1.1 |
| `cSC4WinMapView` | 27 | 19.4 | 35.81% | 12.5 | 4.4 | 8.1 | 0.0 |
| `cSC4LightingManager` | 38 | 19.2 | 35.96% | 12.3 | 5.1 | 4.3 | 2.9 |

<sub>Last updated 2026-12-18 (newest date in the progress data).</sub>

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
