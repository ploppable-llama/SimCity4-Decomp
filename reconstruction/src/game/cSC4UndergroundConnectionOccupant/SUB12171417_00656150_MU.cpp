#include <vector>
struct VB_656150_00656150 { virtual void vb0_00656150(); };
struct Mgr_656150_00656150 { virtual void g0_00656150(); virtual void g1_00656150(); virtual void g2_00656150(); virtual void g3_00656150(); virtual void g4_00656150(); virtual void g5_00656150(); virtual void g6_00656150(); virtual void g7_00656150(); virtual void g8_00656150(); virtual void g9_00656150(); virtual void g10_00656150(); virtual void g11_00656150(); virtual void g12_00656150(); virtual void g13_00656150(); virtual void g14_00656150(); virtual void g15_00656150(); virtual void g16_00656150(); virtual void g17_00656150(); virtual void g18_00656150(); virtual void g19_00656150(); virtual void g20_00656150(); virtual void g21_00656150(); virtual void g22_00656150(); virtual void g23_00656150(); virtual void g24_00656150(); virtual void g25_00656150(); virtual void g26_00656150(); virtual void g27_00656150(); virtual void g28_00656150(); virtual void g29_00656150(); virtual void g30_00656150(); virtual void Notify(VB_656150_00656150 *p, int code); };
extern Mgr_656150_00656150 *g_mgr_B43DD0_00656150;
struct Color_656150_00656150 { unsigned char b, g, r, a; };
struct Vertex_656150_00656150 { float x, y, z; Color_656150_00656150 color; float u, v; };
struct A_656150_00656150 { virtual void v0_00656150(); virtual void v1_00656150(); virtual void v2_00656150(); virtual void v3(); virtual void v4(); virtual void v5_00656150(); virtual void v6_00656150(); virtual void v7_00656150(); virtual void v8_00656150(); virtual void v9_00656150(); virtual void v10_00656150(); virtual void v11_00656150(); virtual void v12_00656150(); virtual void v13_00656150(); virtual void v14_00656150(); virtual void v15_00656150(); virtual void v16_00656150(); virtual void v17_00656150(); virtual void v18_00656150(); virtual void v19_00656150(); virtual void v20_00656150(); virtual void v21_00656150(); virtual void v22_00656150(); virtual void v23_00656150(); virtual void v24_00656150(); virtual void v25_00656150(); virtual void v26_00656150(); virtual void v27_00656150(); virtual void v28_00656150(); virtual void v29_00656150(); virtual void v30_00656150(); virtual void v31_00656150(); virtual void v32_00656150(); virtual void v33_00656150(); virtual void v34_00656150(); virtual void v35_00656150(); virtual void v36_00656150(); virtual void v37_00656150(); virtual void v38_00656150(); virtual void v39_00656150(); virtual void v40_00656150(); virtual void v41_00656150(); virtual void Get(void *a, void *b);
    char p4[0x2b]; unsigned char flags2f; char p30[0xc]; };
struct Sub_656150_00656150 : virtual VB_656150_00656150 { };
struct C_656150_00656150 : A_656150_00656150, Sub_656150_00656150 {
    char p40[0x6c]; std::vector<Vertex_656150_00656150> items; char pb8[0xa8]; float heights[4]; char p170[0xc]; bool x17c; char p17d[3]; char x180[0xc]; char x18c[0x44]; Vertex_656150_00656150 corners[4];
    void Reset();
};
#pragma code_seg(".text$00656150")
void C_656150_00656150::Reset()
{
    int order[4];
    order[0] = 1;
    order[1] = 0;
    order[2] = 2;
    order[3] = 3;
    items.clear();
    for (int i = 0; i <= 3; i++) {
        int k = order[i];
        Vertex_656150_00656150 vtx = corners[k];
        vtx.y = heights[k];
        vtx.color.r = 0x7f;
        vtx.color.g = 0x87;
        vtx.color.b = 0xe8;
        vtx.color.a = 0x64;
        items.push_back(vtx);
    }
    if (!x17c) {
        x17c = true;
        Get(x180, x18c);
        if (flags2f & 2)
            g_mgr_B43DD0_00656150->Notify(this, 3);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
