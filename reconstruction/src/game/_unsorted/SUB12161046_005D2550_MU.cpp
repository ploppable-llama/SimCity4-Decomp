struct O { virtual void v0_005D2550(); virtual void v1_005D2550(); virtual void Release(); virtual void v3(); virtual void S4(); virtual void v5_005D2550(); virtual void v6_005D2550(); virtual void S7(); };
struct X0_005D2550 { virtual void x0(); };
struct B1_005D2550 { virtual void y0_005D2550(); ~B1_005D2550(); };
struct B2_005D2550 {
    virtual void v0_005D2550(); virtual void v1_005D2550(); virtual void v2_005D2550(); virtual void v3(); virtual void v4(); virtual void v5_005D2550(); virtual void v6_005D2550(); virtual bool IsInit_005D2550();
    char pad[0x1c0];
    O *a;
    O *b;
    void Fini_005D2550();
    void Shutdown() { if (IsInit_005D2550()) { a->S7(); a->S4(); Fini_005D2550(); } }
};
struct C : X0_005D2550, B1_005D2550, B2_005D2550 { ~C(); };
#pragma code_seg(".text$005D2550")
C::~C()
{
    Shutdown();
    if (a) { O *t = a; a = 0; t->Release(); }
    if (b) { O *t = b; b = 0; t->Release(); }
    if (b) b->Release();
    if (a) a->Release();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
