// flags: eh
struct Val4C8CE0_004C8CE0
{
    virtual void v0_004C8CE0(); virtual void v1_004C8CE0(); virtual void v2_004C8CE0(); virtual void v3(); virtual void v4();
    virtual void v5_004C8CE0(); virtual void v6_004C8CE0(); virtual void v7_004C8CE0(); virtual void v8_004C8CE0(); virtual void v9_004C8CE0();
    virtual float *Get();
};
struct Mgr4C8CE0_004C8CE0 { virtual void a0_004C8CE0(); virtual void a1_004C8CE0(); virtual void a2(); virtual void a3_004C8CE0(); virtual void b0_004C8CE0(); virtual void b1_004C8CE0(); virtual void b2_004C8CE0(); virtual void b3_004C8CE0(); virtual void c0_004C8CE0(); virtual void c1_004C8CE0(); virtual void c2_004C8CE0(); virtual void c3_004C8CE0(); virtual void d0_004C8CE0(); virtual void d1_004C8CE0(); virtual void d2_004C8CE0(); virtual void d3_004C8CE0(); virtual void e0_004C8CE0(); virtual void e1_004C8CE0(); virtual void e2_004C8CE0(); virtual void e3_004C8CE0(); virtual void f0_004C8CE0(); virtual void f1(); virtual void f2(); virtual void f3_004C8CE0(); virtual void g0_004C8CE0(); virtual void g1_004C8CE0(); virtual void g2_004C8CE0(); virtual void g3_004C8CE0(); virtual Val4C8CE0_004C8CE0 *Find(unsigned id); };
extern Mgr4C8CE0_004C8CE0 *DAT_00b43d64_004C8CE0;
bool __cdecl FUN_004c6ca0_004C8CE0(int a, int b, int v);
#pragma code_seg(".text$004C8CE0")
bool FUN_004c8ce0_004C8CE0(int a, int b, bool on, int)
{
    if (on) {
        Val4C8CE0_004C8CE0 *v = DAT_00b43d64_004C8CE0->Find(0xc921ceeb);
        if (v)
            return FUN_004c6ca0_004C8CE0(a, b, (int)(*v->Get() * 100.0f));
        return FUN_004c6ca0_004C8CE0(a, b, 0);
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
