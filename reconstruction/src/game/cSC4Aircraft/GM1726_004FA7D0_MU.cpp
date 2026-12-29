template<int N> struct Idx_004FA7D0 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_004FA7D0<N>); };
template<> struct Fill<0> { virtual void f(Idx_004FA7D0<0>); };
struct g88St_004FA7D0 { int a; int id; };
struct g88Pil_004FA7D0 { char pad_0xad[0x144]; int mode; char pad_0x148[0x1ac-0x148]; float spd; };
struct g88Base_004FA7D0 : Fill<55> {
    virtual g88Pil_004FA7D0* GetPilot_004FA7D0();    // e0
    virtual int HasState_004FA7D0(int);     // e4
    bool HandleEnterState(g88St_004FA7D0*); // 0x511450
};
struct g88Heli_004FA7D0 : g88Base_004FA7D0 {
    char pad_0x4[0x1e8-4]; bool flag;
    bool HandleEnterState_004FA7D0(g88St_004FA7D0* st);
};
#pragma code_seg(".text$004FA7D0")
bool g88Heli_004FA7D0::HandleEnterState_004FA7D0(g88St_004FA7D0* st)
{
flag = (st && st->id == 0x10) || HasState_004FA7D0(0x10); if (flag) { g88Pil_004FA7D0* p = GetPilot_004FA7D0(); if (p) { p->mode = 0xf; p->spd = 2000.0f; } } return g88Base_004FA7D0::HandleEnterState(st);
}
#pragma code_seg()
