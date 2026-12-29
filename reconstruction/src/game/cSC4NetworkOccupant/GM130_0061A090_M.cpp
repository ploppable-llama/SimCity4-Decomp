struct G130X_0061A090 { virtual void v0(); virtual void AddRef(); virtual void Release();
    G130X_0061A090 *Ctor_00915D6D(void *p); };
struct G130P_0061A090 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void Set(unsigned iid, G130X_0061A090 *x, int f); virtual void b0(); virtual void b1(); virtual void Rem(unsigned iid, int f); };
struct G130C_0061A090 {
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void Fn2C(int f);
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void FnC8();
    char pad_0x4[0xc - 4];
    G130P_0061A090 sub;
    char pad_0x10[0x164 - 0x10];
    void *ovr;
    void SetConnectionPathIDOverride(void *p);
};
void *__cdecl G130New_005E55E0(unsigned n);
#pragma code_seg(".text$0061A090")
void G130C_0061A090::SetConnectionPathIDOverride(void *p)
{
    if (!p) {
        sub.Rem(0x4835c6a9, 0);
    } else {
        G130X_0061A090 *x = (G130X_0061A090 *)G130New_005E55E0(0x14);
        if (x) x = x->Ctor_00915D6D(p); else x = 0;
        if (x) x->AddRef();
        sub.Set(0x4835c6a9, x, 0);
        if (x) x->Release();
    }
    ovr = p;
    FnC8();
    Fn2C(0x2000);
}
#pragma code_seg()
