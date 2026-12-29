#include <vector>
struct G195E_007E96E0_007E96E0 {
virtual void d0_007E96E0(); virtual void AddRef(); virtual void Release(); virtual void d3_007E96E0(); virtual void d4_007E96E0(); virtual void d5_007E96E0(); virtual void d6_007E96E0(); virtual void d7_007E96E0(); virtual void d8_007E96E0(); virtual void d9_007E96E0(); virtual void d10_007E96E0(); virtual void d11_007E96E0(); virtual void d12_007E96E0(); virtual void d13_007E96E0(); virtual void d14_007E96E0(); virtual void d15(); virtual void d16(); virtual void d17_007E96E0(); virtual void d18_007E96E0(); virtual void d19_007E96E0(); virtual void d20_007E96E0(); virtual void d21_007E96E0();
virtual void Exit();
};
struct G195P_007E96E0_007E96E0 { void A_007E6C60(); void B_007E9090(int x, int y); };
typedef std::vector<G195E_007E96E0_007E96E0 *> V195_007E96E0;
struct G195T_007E96E0_007E96E0 {
    char pad_0xad[0x128];
    V195_007E96E0 v1;
    V195_007E96E0 v2;
    char pad_0xad3[0x344 - 0x134 - 12];
    int f344, f348;
    bool GZOnMouseExit(int a);
};
#define PP ((G195P_007E96E0_007E96E0 *)((char *)this - 0xc))
#pragma code_seg(".text$007E96E0")
bool G195T_007E96E0_007E96E0::GZOnMouseExit(int a)
{
    f344 = 0;
    f348 = 0;
    PP->A_007E6C60();
    PP->B_007E9090(-10000, -10000);
    if (!v1.empty())
        v1.back()->Exit();
    for (int i = v2.size() - 1; i >= 0; --i) {
        if ((unsigned)i >= v2.size()) break;
        G195E_007E96E0_007E96E0 *e = v2[i];
        if (e) e->AddRef();
        e->Exit();
        e->Release();
    }
    return true;
}
#pragma code_seg()
