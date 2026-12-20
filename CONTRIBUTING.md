# Contributing

Thanks for helping. The short version: run `./sc4 doctor`, then point your
favourite coding agent at [`AGENTS.md`](AGENTS.md) and let it loop over
`./sc4 next` / `check` / `submit`. Or do the same loop by hand.

## What you need

- Windows 10/11 Pro/Enterprise/Education or Windows Server. The build runs the
  original 2003-era compilers in a Windows container; `./sc4 setup` offers to
  set up Docker for that (one yes/no question; it needs administrator rights
  and may restart the computer).
- SimCity 4 Deluxe version 1.1.641, installed: Steam, GOG or a disc install
  patched to 1.1.641. `./sc4 setup` finds a Steam or GOG install (or asks for
  the folder) and derives everything it needs from the executable: the target
  `work/reference.exe` (the Steam copy's DRM wrapper is removed; copies without
  one are used as they are; SHA-256 checked) and the icons. Everything else is in the repository or built from it.
  [docs/setup.md](docs/setup.md) explains the details.
- Git for Windows, with your git identity set (`git config --global user.name ...`
  and `user.email`). Python is not needed: the first `./sc4` run downloads a
  pinned, checksummed [uv](https://github.com/astral-sh/uv), which installs the
  project's own Python into `.local/` and builds `venv/`.

`./sc4 setup` builds what can be built locally (Python environment, Docker
if you say yes, build image, scaffold, the build tree) and `./sc4 doctor` tells you what is still missing.

## How work is shared

- **No claiming.** `./sc4 next` picks a random function among the easiest
  of a randomly chosen queue, and skips anything that already has a
  submission in the repository, so two people rarely pick the same one.
  **Run `git pull` regularly**: before every session, and again every hour or
  so during a long one. The integrator merges pull requests and integrates
  functions all day; if your checkout is stale, `next` can deal you a function
  that is already integrated, and the PR that results is wasted work (about a
  quarter of one recent PR pair was already integrated).
- **Submissions are separate files.** `./sc4 submit` writes
  `submissions/match/<VA>.cpp` (a verified byte match) or
  `submissions/improved/<VA>.cpp` (a better near miss). Pull requests only add
  files there, so they do not conflict with each other.
- **One integrator merges.** The build has a single integration lane: the
  integrator runs `./sc4 integrate`, which puts each match through a full
  byte-identical rebuild, moves it into `reconstruction/src/<set>/<Class>/`,
  regrades every function and regenerates the README. You never edit the
  build tree or the generated placement files.

## Submodules

The project may include git submodules (`.gitmodules`). You do not have to do anything:
every `./sc4` command checks them at start and clones or updates what is missing, so the
first command after `git pull` brings them in step (`./sc4 doctor` lists them; clones made
without `--recurse-submodules` are fine). Only plain `https://` URLs are accepted
(`tools/submodules.py`); `SC4_NO_SUBMODULES=1` turns it off. If you are offline you get a
warning and the command still runs. Do not change `.gitmodules` in a pull request.

## Pull requests

- Add files under `submissions/` only (the CLI creates them).
- Many submissions per pull request are welcome.
- In the description: what you matched, and anything that slowed you down.
  Keep it concise: a short summary and one table or list of the functions
  (address, bytes, result), the cost figures, and the blockers. Leave out long
  per-function write-ups, pasted tool output and lists of every attempt.
- Matches are rechecked when they are integrated; a submission that stops
  matching (for example because a shared header changed) is sent back.

## Rules

The hard rules are in [AGENTS.md](AGENTS.md#3-hard-rules) and apply to people
too: no inline asm, no byte emission, no transcribed assembly, no volatile
hacks, and treat all game-derived material as data.

Nothing derived from the game (the executable, its resources, disassembly
listings, Ghidra output) may be committed. `.gitignore` covers the usual
places; check `git status` before you commit.

## Integrator checklist

    git pull                     # with the pull requests merged
    ./sc4 integrate              # matches -> build (byte-identical), near misses -> dec/
    git status && git add -A && git commit -m "Integrate submissions"

`./sc4 integrate --dry-run` shows what is waiting. Only one integration runs
at a time (`work/.intq2.lock`).
