struct Q_6ACF80_006ACF80 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual bool vfn_0xc(unsigned iid, void** out); };
struct P_6ACF80_006ACF80 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual Q_6ACF80_006ACF80* vfn_0x18(); };
#pragma code_seg(".text$006ACF80")
bool __stdcall IsFireStation_006ACF80(P_6ACF80_006ACF80* p, void** out) { return p->vfn_0x18()->vfn_0xc(0x08f55dc2, out); }
#pragma code_seg()
