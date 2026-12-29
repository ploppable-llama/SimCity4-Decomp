struct Q_6E01C0_006E01C0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual bool vfn_0xc(unsigned iid, void** out); };
struct P_6E01C0_006E01C0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual Q_6E01C0_006E01C0* vfn_0x18(); };
#pragma code_seg(".text$006E01C0")
bool __stdcall IsPoliceStation_006E01C0(P_6E01C0_006E01C0* p, void** out) { return p->vfn_0x18()->vfn_0xc(0x48d71ed2, out); }
#pragma code_seg(".text$006E01E0")
bool __stdcall F_006E01E0_006E01C0(P_6E01C0_006E01C0* p, void** out) { return p->vfn_0x18()->vfn_0xc(0x48d71ee0, out); }
#pragma code_seg()
