struct G27D { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void v3(int); };
struct cSC4AudioSemManager : G27D { int c; int Release(); };
#pragma code_seg(".text$004ED0B0")
int cSC4AudioSemManager::Release() { if (c == 1) { v3(1); return 0; } c--; return c; }
#pragma code_seg()
