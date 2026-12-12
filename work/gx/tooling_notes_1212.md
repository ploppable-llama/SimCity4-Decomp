# Contributor tooling notes (noratheexplora, with Claude Opus 5.5), 12 Dec 2026
1 packet tool calls bare `sh` (tools/pkt.py:55, keep.py, mkthunks.py, intq2.py, modelcheck.py): fails from PowerShell via sc4.cmd.
2 `sc4 next` deals a function again right after `sc4 release` (released-with-note ones return).
3 queues still deal already-integrated functions (e.g. 0061C170).
4 integrator pre-check refuses matches that emit a second copy of an STL template (005C7F40, 005A1920, 004B1B60, 00679530; e.g. vector<uint>::operator= at 0x408C40 already placed elsewhere).
5 no route to replace an integrated volatile source with a clean match (0087517F).
6 no clean route for matched static helpers whose caller does not match yet (004933A0 family).
7 packet warnings ("file-static helper", "not MSVC") fire on ordinary functions.
8 Miles Sound System (0x864E00-0x874340) often needs `// flags: vc6`; packets do not suggest it. Family 0086D280/D480/D7A0/D7D0 (0x104-byte table entries + tail call) unmatched: cl 7.1 uses imul, VC6 won't tail-call.
9 tip: file-static register-argument helpers matched as `static __declspec(noinline)` in the same file as the caller (families 0078EAC0, 007DB6A0, 007BDE90, 0058E720, 0048F380).
