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
| **Game code integrated** | 3,849.3 KB of 4,328.3 KB | **88.93%** | 19,141 of 19,561 |
| Game code near or better | 4,223.6 KB | 97.58% | 19,456 |
| Whole executable integrated | 5,631.1 KB of 6,449.9 KB | 87.31% | 34,399 of 35,648 |

"Integrated" counts functions merged into the source tree plus 9.0 KB of exact matches waiting to be merged. "Near" means the rebuilt bytes differ only slightly from the original.

### By region and status

![Function bytes by region and status](docs/img/progress_regions.svg)

| Region | Functions | KB | Integrated | Near or better | Matched, not integrated KB | Near KB | Draft KB | Rough KB | Not started KB | Set aside KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Game code (0x407000-0x864B60) | 19,561 | 4,328.3 | 88.93% | 97.58% | 4.7 | 374.3 | 93.5 | 11.1 | 0.1 | 0.0 |
| Framework incl. Miles (0x864B60-0x9E0000) | 12,346 | 1,495.5 | 86.78% | 95.41% | 1.9 | 129.1 | 53.7 | 12.5 | 0.2 | 2.3 |
| Libraries and runtime (elsewhere) | 3,741 | 626.2 | 77.30% | 87.16% | 2.5 | 61.7 | 29.0 | 35.2 | 16.1 | 0.0 |

### Map of the binary

![Map of the binary](docs/img/progress_map.svg)

Every function of `.text` in address order, as wide as its code and coloured as in the tables above (green integrated, blue near, purple draft, orange rough, grey not started or set aside).

### Game code over time

![Integrated game code bytes over time](docs/img/progress_trend.svg)

Cumulative game-code bytes integrated, by the day each source file last changed (`work/burn/daily.tsv`; the first point is code with no dated source file). Latest: 3,849.3 KB (88.93%); this file is rebuilt by `work/burn/mk.py` and can trail the headline numbers above.

### Where the work is

Game code that is not integrated yet, by status (483.6 KB in all):

| Status | Meaning | Functions | of them >= 1 KB | KB | Share of remaining |
| --- | --- | ---: | ---: | ---: | ---: |
| Matched, not integrated | exact match found; only needs merging | 39 | 1 | 4.7 | 0.96% |
| Near | a few bytes off; usually the cheapest wins | 315 | 114 | 374.3 | 77.39% |
| Draft | compiles, larger differences | 80 | 27 | 93.5 | 19.33% |
| Rough | first pass, structure only | 20 | 3 | 11.1 | 2.30% |
| Not started | no attempt yet | 5 | 0 | 0.1 | 0.02% |

### By function size (game code)

Cells are functions / KB.

| Size | Functions | KB | Integrated % | Integrated | Matched, not integrated | Near | Draft | Rough | Not started |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| < 64 B | 7,458 | 188.1 | 99.79% | 7,412 / 187.4 | 29 / 0.3 | 3 / 0.0 | 2 / 0.1 | 7 / 0.2 | 5 / 0.1 |
| 64-255 B | 7,626 | 1,015.6 | 98.26% | 7,513 / 997.1 | 5 / 0.9 | 76 / 13.0 | 28 / 4.1 | 4 / 0.5 |  |
| 256-1023 B | 3,721 | 1,666.0 | 95.48% | 3,566 / 1,589.1 | 4 / 1.6 | 122 / 60.5 | 23 / 12.0 | 6 / 2.8 |  |
| 1-4 KB | 713 | 1,216.8 | 77.63% | 587 / 942.7 | 1 / 1.9 | 98 / 203.6 | 24 / 60.9 | 3 / 7.6 |  |
| > 4 KB | 43 | 241.9 | 53.09% | 24 / 128.4 |  | 16 / 97.1 | 3 / 16.4 |  |  |

### Top classes by remaining bytes

Class names come from the Mac build symbols (`work/gx/winmac.tsv`) or from real class names in the Windows symbols; they cover 52.01% of all function bytes, so this is a partial view.

| Class | Functions | KB | Integrated | Remaining KB | Near KB | Draft KB | Rough or not started KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `cSC4NetworkTool` | 106 | 76.4 | 65.52% | 26.3 | 16.2 | 10.2 | 0.0 |
| `cSC4SubBudgetWindow` | 34 | 72.2 | 67.96% | 23.1 | 23.1 | 0.0 | 0.0 |
| `cSC4ParticlesEffect` | 18 | 20.9 | 31.41% | 14.3 | 14.3 | 0.0 | 0.0 |
| `cSTEOverlayManager` | 48 | 20.5 | 34.14% | 13.5 | 9.2 | 4.3 | 0.0 |
| `cSC4ViewInputControlQuery` | 90 | 59.7 | 77.46% | 13.5 | 13.5 | 0.0 | 0.0 |
| `cSC4TrafficSimulator` | 54 | 57.1 | 77.61% | 12.8 | 12.8 | 0.0 | 0.0 |
| `cSC4Watercraft` | 50 | 34.8 | 64.60% | 12.3 | 12.3 | 0.0 | 0.0 |
| `cSTETerrain` | 95 | 40.0 | 70.79% | 11.7 | 8.9 | 2.8 | 0.0 |
| `cHTMLDocument` | 71 | 25.7 | 56.06% | 11.3 | 11.3 | 0.0 | 0.0 |
| `cSC4Helicopter` | 36 | 29.9 | 69.35% | 9.2 | 9.2 | 0.0 | 0.0 |
| `cSC4App` | 52 | 42.4 | 79.20% | 8.8 | 8.8 | 0.0 | 0.0 |
| `cSC4PlumbingSimulator` | 34 | 18.2 | 56.36% | 7.9 | 7.9 | 0.0 | 0.0 |
| `cSC4Airplane` | 32 | 25.0 | 69.24% | 7.7 | 7.7 | 0.0 | 0.0 |
| `cSTETerrainView3D` | 59 | 31.3 | 75.85% | 7.6 | 6.8 | 0.8 | 0.0 |
| `cSC4ModelBasedParticlesEffect` | 9 | 11.3 | 34.74% | 7.4 | 1.4 | 6.0 | 0.0 |
| `SC4ViewUtilities` | 27 | 14.0 | 50.63% | 6.9 | 6.9 | 0.0 | 0.0 |
| `cRZHTTPClient` | 19 | 14.3 | 51.71% | 6.9 | 0.0 | 3.8 | 3.1 |
| `cHtmlEntities` | 1 | 6.8 | 0.00% | 6.8 | 6.8 | 0.0 | 0.0 |
| `cSC4WinMapView` | 28 | 20.3 | 67.62% | 6.6 | 0.0 | 6.6 | 0.0 |
| `cGZDrawContextRenderToHardware` | 6 | 8.0 | 18.49% | 6.5 | 6.3 | 0.2 | 0.0 |
| `cSC4ModelRegEffects` | 5 | 6.9 | 7.98% | 6.4 | 6.4 | 0.0 | 0.0 |
| `cGZWin` | 165 | 18.0 | 64.61% | 6.4 | 6.4 | 0.0 | 0.0 |
| `cSC4PowerLineTool` | 18 | 9.3 | 34.31% | 6.1 | 0.0 | 6.1 | 0.0 |
| `cSC4WinCalloutBox` | 26 | 8.1 | 29.91% | 5.7 | 5.7 | 0.0 | 0.0 |
| `cSC4DispatchVehicleView` | 22 | 13.6 | 59.38% | 5.5 | 5.5 | 0.0 | 0.0 |

<sub>Last updated 2026-12-28 (newest date in the progress data).</sub>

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
