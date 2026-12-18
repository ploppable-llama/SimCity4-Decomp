#include <vector>
struct VB_656BF0_00656BF0 { virtual void vb0_00656BF0(); };
struct Mgr_656BF0_00656BF0 { virtual void g0_00656BF0(); virtual void g1_00656BF0(); virtual void g2_00656BF0(); virtual void g3_00656BF0(); virtual void g4_00656BF0(); virtual void g5_00656BF0(); virtual void g6_00656BF0(); virtual void g7_00656BF0(); virtual void g8_00656BF0(); virtual void g9_00656BF0(); virtual void g10_00656BF0(); virtual void g11_00656BF0(); virtual void g12_00656BF0(); virtual void g13_00656BF0(); virtual void g14_00656BF0(); virtual void g15_00656BF0(); virtual void g16_00656BF0(); virtual void g17_00656BF0(); virtual void g18_00656BF0(); virtual void g19_00656BF0(); virtual void g20_00656BF0(); virtual void g21_00656BF0(); virtual void g22_00656BF0(); virtual void g23_00656BF0(); virtual void g24_00656BF0(); virtual void g25_00656BF0(); virtual void g26_00656BF0(); virtual void g27_00656BF0(); virtual void g28_00656BF0(); virtual void g29_00656BF0(); virtual void g30_00656BF0(); virtual void Notify(VB_656BF0_00656BF0 *p, int code); };
extern Mgr_656BF0_00656BF0 *g_mgr_B43DD0_00656BF0;
struct SX006240D0_006240D0_00656BF0 { char d[24]; };
struct A_656BF0_00656BF0 { virtual void v0_00656BF0(); virtual void v1_00656BF0(); virtual void v2_00656BF0(); virtual void v3(); virtual void v4(); virtual void v5_00656BF0(); virtual void v6_00656BF0(); virtual void v7_00656BF0(); virtual void v8_00656BF0(); virtual void v9_00656BF0(); virtual void v10_00656BF0(); virtual void v11_00656BF0(); virtual void v12_00656BF0(); virtual void v13_00656BF0(); virtual void v14_00656BF0(); virtual void v15_00656BF0(); virtual void v16_00656BF0(); virtual void v17_00656BF0(); virtual void v18_00656BF0(); virtual void v19_00656BF0(); virtual void v20_00656BF0(); virtual void v21_00656BF0(); virtual void v22_00656BF0(); virtual void v23_00656BF0(); virtual void v24_00656BF0(); virtual void v25_00656BF0(); virtual void v26_00656BF0(); virtual void v27_00656BF0(); virtual void v28_00656BF0(); virtual void v29_00656BF0(); virtual void v30_00656BF0(); virtual void v31_00656BF0(); virtual void v32_00656BF0(); virtual void v33_00656BF0(); virtual void v34_00656BF0(); virtual void v35_00656BF0(); virtual void v36_00656BF0(); virtual void v37_00656BF0(); virtual void v38_00656BF0(); virtual void v39_00656BF0(); virtual void v40_00656BF0(); virtual void v41_00656BF0(); virtual void Get(void *a, void *b);
    char p4[0x2b]; unsigned char flags2f; char p30[0xc]; };
struct Sub_656BF0_00656BF0 : virtual VB_656BF0_00656BF0 { };
struct C_656BF0_00656BF0 : A_656BF0_00656BF0, Sub_656BF0_00656BF0 {
    char p40[0x6c]; std::vector<SX006240D0_006240D0_00656BF0> items; char pb8[0xc4]; bool x17c; char p17d[3]; char x180[0xc]; char x18c[4];
    void Reset_656150_00656BF0();
    void Update(int a, int b);
};
#pragma code_seg(".text$00656BF0")
void C_656BF0_00656BF0::Update(int a, int b)
{
    if (a == 0)
        items.clear();
    else
        Reset_656150_00656BF0();
    if (!x17c) {
        x17c = true;
        Get(x180, x18c);
        if (flags2f & 2)
            g_mgr_B43DD0_00656BF0->Notify(this, 3);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
