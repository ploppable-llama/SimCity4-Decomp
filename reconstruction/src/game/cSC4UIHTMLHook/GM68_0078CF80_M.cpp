struct G68P_0078CF80 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void AddRef(); };
struct G68S_0078CF80 { bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$0078CF80")
bool G68S_0078CF80::QueryInterface(unsigned id, void **out){ if (id == 1 || id == 0xc49b192c) { *out = ((char *)this - 8) ? (void *)this : 0; ((G68P_0078CF80 *)((char *)this - 8))->AddRef(); return true; } return false; }
#pragma code_seg()
