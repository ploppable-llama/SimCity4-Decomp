extern float g_zero_b21b00;
struct V3 {
    float x, y, z;
    V3() : x(g_zero_b21b00), y(g_zero_b21b00), z(g_zero_b21b00) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
};
extern V3 g_v3_b09a04;
extern V3 g_v3_b09904;
extern void* const vt_a94b38[]; extern void* const vt_a94ab0[]; extern void* const vt_a94a94[]; extern void* const vt_a94a30[]; extern void* const vt_a94a1c[]; extern void* const vt_a94a0c[];
struct cSC4Aircraft {
    const void* vt0; const void* vt4; const void* vt8; const void* vtc;
    char p10[0x10];
    const void* vt20;
    char p24[0x14];
    const void* vt38;
    char p3c[0x1c];
    V3 pos58;
    char p64[0x1ec - 0x64];
    cSC4Aircraft();
};
struct cSC4Airplane : cSC4Aircraft {
    int f1ec;
    int f1f0, f1f4, f1f8, f1fc, f200, f204;
    int f208, f20c, f210, f214;
    V3 v218;
    int f224;
    bool b228;
    int f22c;
    int f230;
    int f234, f238, f23c, f240, f244, f248;
    char p24c[0x2a8 - 0x24c];
    int f2a8, f2ac;
    V3 v2b0;
    V3 arr[4];
    int f2ec;
    V3 v2f0;
    int f2fc;
    float f300, f304, f308, f30c, f310, f314, f318, f31c, f320, f324, f328, f32c;
    short s330;
    int f334;
    V3 v338;
    int f344;
    bool b348;
    V3 v34c;
    cSC4Airplane();
    __forceinline int SetVtables() {
        vt0 = vt_a94b38; vt4 = vt_a94ab0; vt8 = vt_a94a94; vtc = vt_a94a30; vt20 = vt_a94a1c; vt38 = vt_a94a0c;
        return 0;
    }
};
#pragma code_seg(".text$004FCFE0")
cSC4Airplane::cSC4Airplane()
    : f1ec(SetVtables()), f208(0), f20c(0), f210(0), f214(0), f224(0), b228(false), f22c(0), f230(3),
      f234(0), f238(0), f23c(0), f240(0), f244(0), f248(0), f2a8(0), f2ac(0), f2ec(0), f2fc(0),
      f300(0.4f), f304(0.3f), f308(0.2f), f30c(1.0f), f310(0.5f), f314(0.2f), f318(0.1f), f31c(0.3f),
      f320(0.1f), f324(0.2f), f328(0.2f), f32c(0.1f), s330(0), f334(0), v338(g_v3_b09a04), f344(0), b348(false)
{
    f1f0 = 0; f1f4 = 0; f1f8 = 0; f1fc = 0; f200 = 0; f204 = 0;
    pos58.x = g_v3_b09904.x; pos58.y = g_v3_b09904.y; pos58.z = g_v3_b09904.z;
}
#pragma code_seg()
// submitted: noratheexplora
