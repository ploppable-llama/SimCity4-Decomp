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
| **Game code integrated** | 2,361.2 KB of 4,371.6 KB | **54.01%** | 17,348 of 19,824 |
| Game code near or better | 3,110.3 KB | 71.15% | 18,519 |
| Whole executable integrated | 3,725.1 KB of 6,449.9 KB | 57.75% | 31,646 of 35,645 |

"Integrated" counts functions merged into the source tree plus 30.0 KB of exact matches waiting to be merged. "Near" means the rebuilt bytes differ only slightly from the original.

### By region and status

![Function bytes by region and status](docs/img/progress_regions.svg)

| Region | Functions | KB | Integrated | Near or better | Matched, not integrated KB | Near KB | Draft KB | Rough KB | Not started KB | Set aside KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Game code (0x407000-0x870000) | 19,824 | 4,371.6 | 54.01% | 71.15% | 18.4 | 749.1 | 1,050.9 | 200.2 | 10.3 | 0.0 |
| Framework (0x870000-0x9E0000) | 12,082 | 1,452.1 | 67.77% | 77.90% | 9.1 | 147.2 | 128.6 | 189.6 | 0.2 | 2.6 |
| Libraries and runtime (elsewhere) | 3,739 | 626.2 | 60.65% | 63.17% | 2.4 | 15.7 | 5.7 | 204.9 | 20.1 | 0.0 |

### Game code over time

![Integrated game code bytes over time](docs/img/progress_trend.svg)

Cumulative game-code bytes integrated, by the day each source file last changed (`work/burn/daily.tsv`; the first point is code with no dated source file). Latest: 2,361.2 KB (54.01%); this file is rebuilt by `work/burn/mk.py` and can trail the headline numbers above.

### Where the work is

Game code that is not integrated yet, by status (2,028.8 KB in all):

| Status | Meaning | Functions | of them >= 1 KB | KB | Share of remaining |
| --- | --- | ---: | ---: | ---: | ---: |
| Matched, not integrated | exact match found; only needs merging | 107 | 1 | 18.4 | 0.91% |
| Near | a few bytes off; usually the cheapest wins | 1,171 | 200 | 749.1 | 36.92% |
| Draft | compiles, larger differences | 1,031 | 348 | 1,050.9 | 51.80% |
| Rough | first pass, structure only | 260 | 73 | 200.2 | 9.87% |
| Not started | no attempt yet | 14 | 3 | 10.3 | 0.51% |

### By function size (game code)

Cells are functions / KB.

| Size | Functions | KB | Integrated % | Integrated | Matched, not integrated | Near | Draft | Rough | Not started |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| < 64 B | 7,562 | 191.7 | 98.98% | 7,463 / 189.3 | 40 / 0.4 | 21 / 0.8 | 7 / 0.3 | 21 / 0.7 | 10 / 0.2 |
| 64-255 B | 7,732 | 1,029.3 | 91.88% | 7,179 / 941.0 | 38 / 4.7 | 306 / 49.7 | 142 / 24.1 | 66 / 9.6 | 1 / 0.2 |
| 256-1023 B | 3,768 | 1,685.8 | 60.51% | 2,462 / 1,007.9 | 28 / 12.1 | 644 / 321.6 | 534 / 294.0 | 100 / 50.1 |  |
| 1-4 KB | 719 | 1,224.3 | 16.07% | 135 / 195.6 | 1 / 1.1 | 188 / 306.6 | 322 / 584.8 | 72 / 134.9 | 1 / 1.3 |
| > 4 KB | 43 | 240.6 | 3.76% | 2 / 9.0 |  | 12 / 70.5 | 26 / 147.6 | 1 / 4.8 | 2 / 8.6 |

### Top classes by remaining bytes

Class names come from the Mac build symbols (`work/gx/winmac.tsv`) or from real class names in the Windows symbols; they cover 48.60% of all function bytes, so this is a partial view.

| Class | Functions | KB | Integrated | Remaining KB | Near KB | Draft KB | Rough or not started KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `cSC4SubBudgetWindow` | 34 | 72.2 | 7.82% | 66.6 | 27.1 | 35.1 | 4.4 |
| `cSC4TrafficSimulator` | 51 | 54.2 | 17.23% | 44.8 | 32.8 | 9.4 | 2.6 |
| `cSC4ViewInputControlQuery` | 90 | 59.9 | 29.74% | 42.1 | 14.9 | 25.9 | 1.3 |
| `cSC4NetworkTool` | 94 | 55.0 | 30.96% | 38.0 | 8.0 | 23.8 | 6.2 |
| `cSC4View3DWin` | 154 | 59.0 | 45.14% | 32.4 | 28.9 | 2.1 | 1.3 |
| `cSC4WinLotConfigurationEditor` | 84 | 44.6 | 42.21% | 25.8 | 9.3 | 16.5 | 0.0 |
| `cSC4App` | 49 | 34.2 | 34.66% | 22.3 | 9.6 | 8.9 | 3.9 |
| `cSTETerrain` | 89 | 36.4 | 38.77% | 22.3 | 11.1 | 8.6 | 2.6 |
| `cSC4Helicopter` | 35 | 27.8 | 24.52% | 21.0 | 4.9 | 16.1 | 0.0 |
| `cSTETerrainView3D` | 58 | 31.0 | 38.92% | 18.9 | 3.9 | 11.1 | 4.0 |
| `cSC4ResidentialSimulator` | 87 | 31.6 | 48.93% | 16.1 | 5.9 | 8.0 | 2.2 |
| `cSC4CitySituationManager` | 99 | 30.2 | 46.75% | 16.1 | 7.7 | 8.3 | 0.0 |
| `cSC4Watercraft` | 46 | 26.8 | 42.02% | 15.5 | 6.1 | 8.3 | 1.1 |
| `cSC4WinMapView` | 27 | 19.4 | 21.69% | 15.2 | 4.4 | 10.8 | 0.0 |
| `cSC4ModelMaker` | 48 | 25.5 | 41.43% | 14.9 | 5.9 | 7.7 | 1.3 |
| `cSC4PowerSimulator` | 66 | 21.9 | 32.00% | 14.9 | 5.3 | 9.6 | 0.0 |
| `cGZWinGrid` | 76 | 24.0 | 38.87% | 14.6 | 6.4 | 2.8 | 5.4 |
| `cSC4ZoneDeveloper` | 23 | 20.9 | 30.67% | 14.5 | 1.7 | 12.8 | 0.0 |
| `cSC4ConstructionOccupant` | 32 | 22.0 | 36.77% | 13.9 | 4.2 | 7.1 | 2.6 |
| `(anonymous_namespace)` | 55 | 21.4 | 37.74% | 13.3 | 4.5 | 8.8 | 0.0 |
| `cHTMLDocument` | 71 | 25.7 | 48.73% | 13.2 | 12.9 | 0.3 | 0.0 |
| `cSC4MySim` | 64 | 27.3 | 51.75% | 13.2 | 1.2 | 12.0 | 0.0 |
| `cSC4PathInfo` | 45 | 17.4 | 24.74% | 13.1 | 1.2 | 10.2 | 1.7 |
| `cSC4ViewInputControlPlaceLot` | 24 | 20.4 | 37.28% | 12.8 | 1.5 | 8.8 | 2.5 |
| `cSC4LightingManager` | 38 | 19.2 | 35.96% | 12.3 | 5.1 | 4.3 | 2.9 |

<sub>Last updated 2026-12-16 (newest date in the progress data).</sub>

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
