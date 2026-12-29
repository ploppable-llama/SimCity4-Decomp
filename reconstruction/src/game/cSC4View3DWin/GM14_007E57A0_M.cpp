struct G14Cam { int Get(); };
struct cSC4View3DWin_007E57A0 { char pad_u1[0xf0]; G14Cam* cam; char q[0x364-0xf4]; int lim; bool CanZoomOut(); };
#pragma code_seg(".text$007E57A0")
bool cSC4View3DWin_007E57A0::CanZoomOut() { return cam->Get() > lim; }
#pragma code_seg()
