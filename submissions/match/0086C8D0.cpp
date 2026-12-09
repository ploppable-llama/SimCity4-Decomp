// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct IDS3DL {
    virtual long __stdcall s0() = 0; virtual long __stdcall s1() = 0; virtual long __stdcall s2() = 0; virtual long __stdcall s3() = 0;
    virtual long __stdcall s4() = 0; virtual long __stdcall s5() = 0; virtual long __stdcall s6() = 0; virtual long __stdcall s7() = 0;
    virtual long __stdcall s8() = 0; virtual long __stdcall s9() = 0; virtual long __stdcall s10() = 0; virtual long __stdcall s11() = 0;
    virtual long __stdcall s12() = 0; virtual long __stdcall s13() = 0; virtual long __stdcall s14() = 0; virtual long __stdcall s15() = 0;
    virtual long __stdcall s16() = 0; virtual long __stdcall s17() = 0; virtual long __stdcall s18() = 0;
    virtual long __stdcall SetPosition(float x, float y, float z, unsigned long apply) = 0;
};
struct Drv { char pad[0x40]; IDS3DL *l; };
extern "C" void FUN_0086ea30(int a, int b, int *v);
#pragma code_seg(".text$0086C8D0")
void FUN_0086c8d0(Drv *d, int a, int b)
{
    float v[3];
    IDS3DL *l;
    FUN_0086ea30(a, b, (int *)v);
    v[0] *= 1.0 / 65536.0;
    l = d->l;
    v[1] *= 1.0 / 65536.0;
    v[2] *= 1.0 / 65536.0;
    l->SetPosition(v[0], v[1], v[2], 0);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
