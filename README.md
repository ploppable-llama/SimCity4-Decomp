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
| **Game code integrated** | 3,895.5 KB of 4,328.3 KB | **90.00%** | 19,238 of 19,561 |
| Game code near or better | 4,234.3 KB | 97.83% | 19,478 |
| Whole executable integrated | 5,729.5 KB of 6,449.9 KB | 88.83% | 34,696 of 35,649 |

"Integrated" counts functions merged into the source tree plus 8.6 KB of exact matches waiting to be merged. "Near" means the rebuilt bytes differ only slightly from the original.

### Stages of decompilation

"Decompiled" can mean three things; [docs/decompilation-levels.md](docs/decompilation-levels.md) (a draft) defines them.

| Stage | What it means | Progress | State |
| --- | --- | --- | --- |
| **Matching** | the source compiles to the original bytes | 90.00% of game code, 88.83% of the executable (bytes) | being finished |
| **Structural** | it is built like a C++ program: shared types, real classes, no tricks for the compiler | scripts find no issue in the own code of 77.77% of functions (81.98% of bytes), and in 20.79% when their types count too | rules, tools and a first survey exist; systematic repair has not started |
| **Semantic** | names and comments say what things mean | not measured | not started |

### By region and status

![Function bytes by region and status](docs/img/progress_regions.svg)

| Region | Functions | KB | Integrated | Near or better | Matched, not integrated KB | Near KB | Draft KB | Rough KB | Not started KB | Set aside KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| Game code (0x407000-0x864B60) | 19,561 | 4,328.3 | 90.00% | 97.83% | 4.7 | 338.9 | 82.7 | 11.1 | 0.1 | 0.0 |
| Framework incl. Miles (0x864B60-0x9E0000) | 12,346 | 1,495.5 | 88.62% | 97.20% | 1.9 | 128.3 | 34.8 | 4.7 | 0.2 | 2.3 |
| Libraries and runtime (elsewhere) | 3,742 | 626.2 | 81.24% | 89.02% | 2.1 | 48.7 | 26.9 | 27.2 | 14.6 | 0.0 |

### Map of the binary

![Map of the binary](docs/img/progress_map.svg)

Every function of `.text` in address order, as wide as its code and coloured as in the tables above (green integrated, blue near, purple draft, orange rough, grey not started or set aside).

### Game code over time

![Integrated game code bytes over time](docs/img/progress_trend.svg)

Cumulative game-code bytes integrated, by the day each source file last changed (`work/burn/daily.tsv`; the first point is code with no dated source file). Latest: 3,895.5 KB (90.00%); this file is rebuilt by `work/burn/mk.py` and can trail the headline numbers above.

### Structural issues

![Structural issues over time](docs/img/structure_issues.svg)

An issue is a place that breaks one of the [structural rules](docs/structural-rules.md).

- **Counted by scripts: 90,090** in 25,924 functions (third-party code left out), 3,475 per 1,000 functions; on 2026-12-03 it was 2,926. The total grows because newly matched functions bring their issues with them.
- **Seen only by a reader: about 39,000** (95% range 35,000 to 45,000). This is an estimate from a random 10% of the functions, read by a language model on 2026-12-28 and corrected by an audit. It overlaps a little with the scripts' count.
- **Nothing found is not proof:** such a function may still have problems. New rules raise the count without the code getting worse; the script counts of all dates are then computed again.

![Structural issues added and resolved](docs/img/structure_changes.svg)

Since 2026-12-03: 25,164 issues came with new functions, 8,285 appeared in existing ones and 4,465 were resolved (net changes from one day with commits to the next, `work/struct_history.tsv`). How it is measured: [docs/structural-review.md](docs/structural-review.md).

### Where the work is

Game code that is not integrated yet, by status (437.5 KB in all):

| Status | Meaning | Functions | of them >= 1 KB | KB | Share of remaining |
| --- | --- | ---: | ---: | ---: | ---: |
| Matched, not integrated | exact match found; only needs merging | 39 | 1 | 4.7 | 1.07% |
| Near | a few bytes off; usually the cheapest wins | 240 | 106 | 338.9 | 77.47% |
| Draft | compiles, larger differences | 58 | 23 | 82.7 | 18.91% |
| Rough | first pass, structure only | 20 | 3 | 11.1 | 2.54% |
| Not started | no attempt yet | 5 | 0 | 0.1 | 0.02% |

### By function size (game code)

Cells are functions / KB.

| Size | Functions | KB | Integrated % | Integrated | Matched, not integrated | Near | Draft | Rough | Not started |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| < 64 B | 7,458 | 188.1 | 99.79% | 7,412 / 187.4 | 29 / 0.3 | 3 / 0.0 | 2 / 0.1 | 7 / 0.2 | 5 / 0.1 |
| 64-255 B | 7,626 | 1,015.6 | 98.83% | 7,547 / 1,002.8 | 5 / 0.9 | 54 / 9.0 | 16 / 2.4 | 4 / 0.5 |  |
| 256-1023 B | 3,721 | 1,666.0 | 96.60% | 3,617 / 1,607.8 | 4 / 1.6 | 77 / 44.6 | 17 / 9.2 | 6 / 2.8 |  |
| 1-4 KB | 713 | 1,216.8 | 79.05% | 598 / 960.0 | 1 / 1.9 | 91 / 192.6 | 20 / 54.7 | 3 / 7.6 |  |
| > 4 KB | 43 | 241.9 | 54.91% | 25 / 132.8 |  | 15 / 92.7 | 3 / 16.4 |  |  |

### Top classes by remaining bytes

Class names come from the Mac build symbols (`work/gx/winmac.tsv`) or from real class names in the Windows symbols; they cover 52.04% of all function bytes, so this is a partial view.

| Class | Functions | KB | Integrated | Remaining KB | Near KB | Draft KB | Rough or not started KB |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `cSC4NetworkTool` | 107 | 76.8 | 65.19% | 26.7 | 16.8 | 9.9 | 0.0 |
| `cSC4SubBudgetWindow` | 34 | 72.2 | 67.96% | 23.1 | 23.1 | 0.0 | 0.0 |
| `cSC4ParticlesEffect` | 17 | 20.1 | 32.61% | 13.6 | 13.6 | 0.0 | 0.0 |
| `cSC4ViewInputControlQuery` | 90 | 59.7 | 77.46% | 13.5 | 13.5 | 0.0 | 0.0 |
| `cSTEOverlayManager` | 48 | 20.5 | 43.16% | 11.7 | 7.4 | 4.3 | 0.0 |
| `cHTMLDocument` | 71 | 25.7 | 56.06% | 11.3 | 11.3 | 0.0 | 0.0 |
| `cSC4Watercraft` | 50 | 34.8 | 68.29% | 11.0 | 11.0 | 0.0 | 0.0 |
| `cSTETerrain` | 95 | 40.0 | 77.72% | 8.9 | 7.8 | 1.1 | 0.0 |
| `cSC4App` | 52 | 42.4 | 79.20% | 8.8 | 8.8 | 0.0 | 0.0 |
| `cSC4TrafficSimulator` | 54 | 57.1 | 85.34% | 8.4 | 8.4 | 0.0 | 0.0 |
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
| `cSC4PowerLineTool` | 18 | 9.3 | 34.31% | 6.1 | 2.8 | 3.3 | 0.0 |
| `cSC4WinCalloutBox` | 26 | 8.1 | 29.91% | 5.7 | 5.7 | 0.0 | 0.0 |
| `cSC4DispatchVehicleView` | 22 | 13.6 | 59.38% | 5.5 | 5.5 | 0.0 | 0.0 |
| `cGZPersistResourceFactory` | 10 | 6.1 | 8.99% | 5.5 | 0.0 | 5.5 | 0.0 |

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
`work/fndb.tsv`, `work/burn/daily.tsv` and `work/struct_history.tsv` (`./sc4 readme`). Edit
`docs/README.tpl.md`, not `README.md`.</sub>
