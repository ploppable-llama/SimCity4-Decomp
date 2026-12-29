#include <vector>
struct G1748R_419840_00419840 { virtual void v0_00419840(); virtual void AddRef(); virtual void Release(); };
struct G1748P_419840_00419840 {
    G1748R_419840_00419840 *p;
    G1748P_419840_00419840(G1748R_419840_00419840 *r) : p(r) { if (p) p->AddRef(); }
    G1748P_419840_00419840(const G1748P_419840_00419840 &o) : p(o.p) { if (p) p->AddRef(); }
    ~G1748P_419840_00419840() { if (p) p->Release(); }
};
struct G1748C_419840_00419840 {
    char pad_0xad[0x74];
    std::vector<G1748P_419840_00419840> v;
    void PushContextAdvice(G1748R_419840_00419840 *s);
};
#pragma code_seg(".text$00419840")
void G1748C_419840_00419840::PushContextAdvice(G1748R_419840_00419840 *s)
{
    G1748P_419840_00419840 r(s);
    v.push_back(r);
}
#pragma code_seg()
