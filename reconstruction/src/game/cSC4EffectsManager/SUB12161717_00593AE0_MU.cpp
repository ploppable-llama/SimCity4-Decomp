struct G163_E_00593AE0_00593AE0 { void Set_005BFF80(void *d); virtual void v0_00593AE0(); virtual void AddRef(); int pad[5]; int a, b, c; };
struct G163_K_00593AE0_00593AE0 { unsigned a, b; G163_K_00593AE0_00593AE0(unsigned x, unsigned y) { a = x; b = y; } };
struct G163_H_00593AE0_00593AE0 { int Has_0058EF90(G163_K_00593AE0_00593AE0 *k); };
struct G163_S_00593AE0_00593AE0 {
    char pad[0xac];
    char *descs;
    char pad2[0xd00 - 0xb0];
    G163_H_00593AE0_00593AE0 h;
    int Find_0058F2E0_00593AE0(G163_K_00593AE0_00593AE0 k);
    G163_E_00593AE0_00593AE0 *New_00590A60_00593AE0();
    void Act_005921B0_00593AE0();
    bool Create(unsigned a, unsigned b, G163_E_00593AE0_00593AE0 **out);
};
#pragma code_seg(".text$00593AE0")
bool G163_S_00593AE0_00593AE0::Create(unsigned a, unsigned b, G163_E_00593AE0_00593AE0 **out)
{
    if (out == 0) return false;
    int idx = Find_0058F2E0_00593AE0(G163_K_00593AE0_00593AE0(a, b));
    if (idx < 0) {
        G163_K_00593AE0_00593AE0 k(a, b);
        if (!h.Has_0058EF90(&k)) return false;
    }
    G163_E_00593AE0_00593AE0 *e = New_00590A60_00593AE0();
    e->a = a;
    e->b = b;
    e->c = idx;
    if (idx >= 0) {
        e->Set_005BFF80(descs + idx * 0x38);
        Act_005921B0_00593AE0();
    }
    *out = e;
    e->AddRef();
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
