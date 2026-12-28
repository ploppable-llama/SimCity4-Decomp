# Setup and repository layout

How the repository is organised, which inputs a machine needs that are not in
git, and how to set one up. Contributors: `./sc4 doctor` checks all of this
and `./sc4 setup` does the parts that can be automated; see also
[CONTRIBUTING.md](../CONTRIBUTING.md) and [AGENTS.md](../AGENTS.md).

## Layout

Everything is relative to the repository root; tools and docs name paths from
there (`tools/dec.sh`, `reconstruction/src/...`).

- `reconstruction/`: the source of truth for the rebuilt executable:
  `src/` (decompiled sources, below), `include/`, `place/` (symbol bindings,
  placement maps, game copies), `scaffold/` (`simcity4.rc`, `sources.txt`;
  the rest is generated), `tools/` (objplace, mksyms, pefix), `build.bat`,
  `flags*.rsp`, `decompiled.txt`, `symbols*.txt`.
  - `src/<set>/<Class>/<file>.cpp`: sources grouped by flag set and class.
    `<set>` picks the compiler flags: `game` (/O2 game code), `o1` (framework
    /O1), `eh` and `o1eh` (with /EHsc), `od` (/Od), `icl` (Intel C++ 6.0),
    `vc6` (Visual C++ 6.0), `vc70` (Visual C++ .NET 2002). `<Class>` only groups
    files for people: the class most of a file's functions belong to (`tools/layout.py`); `_unsorted/`
    when there is none, `std/` for STL helpers. The build goes by basename
    (objects, `place/src/<name>.map`, link order), so basenames are unique
    across all of `src/`. `tools/layout.py` is the one place that knows this
    layout (`iter_sources`, `find_source`, `set_of`, `dest_for`).
- `buildroot/`: the build tree, **the only folder mounted in the container**
  (at `C:\SimCity4`). git tracks only the open-source third-party sources
  `build.bat` compiles (`buildroot/ThirdParty/{lua-5.0, STLport-4.6.0, STLport-4.5.3, scion,
  zlib-1.1.3, jpeg-6a, libpng-1.0.5}`, with the project's patches).
  `buildroot/SC4000Projects/Ep1` is a copy of `reconstruction/` made by
  `tools/sync.py`, and `buildroot/try` is compile scratch; neither is tracked.
- `dec/`: worker output. Matched code is integrated into `reconstruction/src`
  by `tools/intq2.py`, one integration at a time, and every integration must
  end with an IDENTICAL build. git tracks only the current best draft of each
  unfinished function; see `tools/git_dec.py`.
- `tools/`: the toolchain. `dec.sh` compiles and checks one file, `build.sh`
  builds and compares, `sync.py` copies `reconstruction/` into `buildroot/`,
  `cbox.sh` runs the build service container, `intq2.py` integrates,
  `fndb.py` is the per-function database, `gen_scaffold.py` regenerates the
  scaffold, and `layout.py` knows where sources live.
- `work/`: docs and process data. `HANDBOOK.md` (**read this first**: the
  whole process), `fndb.tsv` (status of every function), `functions_all.tsv`,
  worker ledgers, `status_page.html`, and the pipelines: `gx/` (game-match
  lists, drafts, status page generator), `burn/` (wave dealing, detached
  integration jobs, worker prompt), `prm/` (permuter), `sim/` (similar-
  function search), `cookbook/`, `fp1/`, `llm/` (local-LLM worker), `pl1/`.
  Worker reports are kept in `bt/*_report.md`; other worker scratch is not
  tracked.
- `docs/`: `STATE.md` (current state, goals, the wave/integration procedure,
  the owner's standing rules) and `external_sources.md` (the community
  material outside git).
- `buildenv/`: Dockerfile and scripts for the build image (VS .NET 2003 C++
  plus Intel C++ 6.0) and the four toolchain zips, which come from the
  prerequisites git submodule (`prereq/`, cloned automatically by `./sc4`):
  `vs2003_vc71.zip` and `icl60_ia32.zip` (copied into `buildenv/` and unpacked
  into the image), `vc6.zip` (Visual C++ 6 for the Miles code) and
  `vs2002_vc70.zip` (Visual C++ .NET 2002 for part of the sound code). `./sc4 setup`
  unpacks the last two into `buildroot/ThirdParty/VC6` and `VC70`; they are not in the image.
- `venv/`: the project's Python environment (not tracked), built by
  `tools/bootstrap.ps1` with a pinned uv (`.local/uv/`) and a Python uv
  downloads into `.local/python/`; no system Python is used. The launchers run
  the bootstrap on first use; `./sc4 setup` re-syncs it with `requirements.txt`.
- `external/`, `ext/`, `dl/`: community RE repos and data (not tracked;
  `docs/external_sources.md`).
- `submissions/`: contributions waiting for the integrator: `match/` (verified
  byte matches) and `improved/` (better near misses), written by `./sc4 submit`.
- `.local/`: per-contributor scratch (`./sc4 next` work folders; not tracked).
- `sc4`, `sc4.cmd`, `tools/sc4.py`: the contributor command line.
- `AGENTS.md`, `CLAUDE.md`: instructions for coding agents.
- `.claude/agents/`: the project's own batch-worker agent definitions.

## Inputs that are not in git

git holds no binaries taken from the game and no intermediates. `./sc4 setup`
derives the first two rows from the installed game: it finds a Steam install
(registry and `steamapps/libraryfolders.vdf`) or a GOG install (GOG's registry
entries, `C:\GOG Games`), or asks for the folder (`--game
<folder>` to choose), then turns `Apps/SimCity 4.exe` into the target with
`tools/make_reference.py`: a Steam copy (SteamStub `.bind` section) is
unwrapped; a copy without the wrapper (GOG, retail disc) has the same sections and
differs only in header bytes the Steam tool zeroed (DOS stub, Rich header, the
linker's Intel C++ compile records in the header padding), which are zeroed
the same way (and the PE checksum, if set). The result must hash to the target's SHA-256;
anything else is refused with the file version it found. Then the icons are
extracted with `tools/extract_icons.py`. (A Steam copy and a GOG copy of 1.1.641 have
been verified to produce the target; a contributor reported a Steam copy that reports
1.1.641 but did not hash to it, so not every Steam install is known to work. Patched
retail disc copies have not been checked.) When a copy is refused, setup prints which
part differs from the target (headers, or a section by name): please include that
line when you report it.

| Input | What | Where it comes from |
|---|---|---|
| `work/reference.exe` | target exe, SHA-256 `ac4b612d...98c0d1` (below) | `SimCity 4.exe` 1.1.641, without the Steam DRM wrapper (`./sc4 setup`) |
| `reconstruction/scaffold/res/` | 3 icons used by `scaffold/simcity4.rc` | the original exe's icon resources (`./sc4 setup`) |
| `external/`, `ext/` | community RE data the worker tools read | `docs/external_sources.md` |

`sh tools/pack_inputs.sh inputs.tar` still packs those two (handy without
the game installed). STLport is built, not carried:
`tools/build_stlport.py` (run by `./sc4 setup`) builds STLport 4.6.0's static
library with its stock `vc7.mak` and the 32 STLport 4.5.3 library objects
from `buildroot/ThirdParty/STLport-4.5.3`; `--check` compares a fresh build
with the installed one (code, data, relocations and symbols; debug records
such as the compiler's install path are ignored). Add `--caches` to also carry the slow-to-rebuild
analysis caches under `work` (fndb scan, similarity, types, facts).
Copy `external/` and `ext/` separately.

## Setting up a new machine

The quick way: `./sc4 setup` (Python environment via uv; Docker in
Windows-container mode after one yes/no question; build image, scaffold,
container, build tree), then
`./sc4 doctor` until nothing required is missing. Right after Docker is
installed, `docker` can answer "permission denied" until you sign out of
Windows and back in (or restart): the installer adds you to the
`docker-users` group, which only takes effect at the next login. `./sc4
doctor` says so when it sees that error. By hand:

    git clone --recurse-submodules <this repo> SC4Decomp && cd SC4Decomp
    tar -xf inputs.tar                     # from pack_inputs.sh
    # copy external/ and ext/ next to it
    powershell -ExecutionPolicy Bypass -File tools/bootstrap.ps1 -EnsureOnly   # uv + Python + venv
    (cd buildenv && docker build -t icl-vs2003:latest .)
    sh tools/cbox.sh ensure                # start the build service container
    venv/Scripts/python.exe tools/gen_scaffold.py work/reference.exe work/functions_all.tsv \
        reconstruction/scaffold reconstruction/decompiled.txt reconstruction/place/libs/ranges.txt
    python tools/sync.py                   # reconstruction/ -> buildroot/
    sh tools/build.sh

Expected: `BUILD OK`, then pecmp prints `IDENTICAL`
(SHA-256 `ac4b612d44dd3f39a31993bf03cae43d1118ed09ab00e85e5839e7b29d98c0d1`).
A full clean build takes about 8.5 minutes. Then run
`venv/Scripts/python.exe tools/fndb.py scan` and `tools/fndb.py build` (or
unpack the `--caches` tar) before dealing worker lists.

Paths are relative to the repository, so the clone can live anywhere. Shell
scripts `cd` relative to their own location, Python tools derive the project
directory from `__file__`, and docs and worker prompts name paths relative to
the repository root (for example `external/...`, `buildroot/ThirdParty/...`). The
container mounts `buildroot/` as `C:\SimCity4`; that path is inside the container
and stays fixed. The transcript readers (`tools/txstats.py`,
`work/gx/txcost.py`) find Claude Code's subagent transcripts for this repo
under `~/.claude/projects/`; set `SC4_SUBAGENTS` to override.

## Updating an existing clone

When a toolchain zip was added (Visual C++ .NET 2002, 28 Dec 2026), a clone made before gets it with:

    git pull
    git submodule update --init --recursive   # ./sc4 also does this at every start
    ./sc4 setup                               # unpacks what is missing; the Docker image stays as it is

`./sc4 doctor` then shows `buildroot/ThirdParty/VC70` as ok.

## Check one decompiled file

    ./sc4 check dec/q_004AB3F0.cpp        # compile in the container, grade each function
    sh tools/dec.sh dec/q_004AB3F0.cpp    # the raw checker it wraps

The first line of a dec file picks the flags: `// flags: o1` (framework /O1),
`eh` (add /EHsc), `icl` (Intel C++ 6.0), `vc6` (Visual C++ 6.0), `vc70` (Visual C++
.NET 2002). A bare `// flags: vc70` gives `/O2 /G5`, what the sound code needs, spelled
out without `/Gy`; a literal `/O2` puts functions in COMDATs, which the linker drops when
nothing calls them.

## Integrating and committing (integrator)

    ./sc4 integrate                               # everything below, for submissions/

By hand, after integrations:

    venv/Scripts/python.exe tools/fndb.py build   # regrade after integrations
    venv/Scripts/python.exe tools/git_dec.py      # stage the current best dec drafts
    git add -A && git commit

## Status and docs

- `work/status_page.html`: progress page (regenerated by `work/gx/gen_status.py`).
- `work/HANDBOOK.md`: environment, build internals, dec.sh/check.py/intq2
  mechanics, worker orchestration, cl 7.1 codegen catalog. Start there.
- `docs/STATE.md`: current state, goals, standing rules, wave and
  integration procedure. Read it after the handbook.
- `work/burn/prompt_common.txt`, `work/burn/RULES_1126.md`: the current
  worker prompt and near-miss rules.

`tools/vm/` holds the retired XP-VM build scripts.
