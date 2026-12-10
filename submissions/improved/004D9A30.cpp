#include <list>
struct G165_P2_004D9A30 { int a, b; };
struct G165_Act_004D9A30 { int t; G165_P2_004D9A30 a, b; G165_Act_004D9A30(int t_, const G165_P2_004D9A30 &a_, const G165_P2_004D9A30 &b_) : t(t_), a(a_), b(b_) {} };
struct G165_Clk_004D9A30 { int Get(); };
struct G165_T_004D9A30 {
    char pad[0x108];
    G165_Clk_004D9A30 clk;
    char pad1[0x120 - 0x109];
    int off;
    char pad2[0x128 - 0x124];
    std::list<G165_Act_004D9A30> acts;
    void Push(const G165_P2_004D9A30 *a, const G165_P2_004D9A30 *b);
};
#pragma code_seg(".text$004D9A30")
void G165_T_004D9A30::Push(const G165_P2_004D9A30 *a, const G165_P2_004D9A30 *b)
{
    acts.push_back(G165_Act_004D9A30(clk.Get() + off, *a, *b));
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 004D9A30
