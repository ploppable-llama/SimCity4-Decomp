//@@block 007567C0
extern char PTR_PTR_00a881c0[], PTR_PTR_00ab4380[], PTR_PTR_00a81174[], PTR_PTR_00a80784[];
extern char PTR_FUN_00ab4480[], PTR_FUN_00ab4468[], PTR_FUN_00ab4410[], PTR_FUN_00ab4400[], PTR_FUN_00ab43e8[];
struct I0_7567 { void *vt; __forceinline I0_7567() { vt = PTR_PTR_00a881c0; } };
struct RZU_7567 { void *vt; int refCount; RZU_7567(); };
struct IC_7567 { void *vt; __forceinline IC_7567() { vt = PTR_PTR_00ab4380; } };
struct I10_7567 { void *vt; __forceinline I10_7567() { vt = PTR_PTR_00a81174; } };
struct I14_7567 { void *vt; __forceinline I14_7567() { vt = PTR_PTR_00a80784; } };
struct State_7567 {
    bool b18, b19;
    int f1c, f20, f24, f28, f2c;
    bool b30, b31;
    int pad_0x34[4];
    int f44;
    bool b48, b49;
    int pad_0x4c[4];
    int f5c, f60;
    float f64, f68;
    int f6c, f70, f74;
    __forceinline State_7567() : b18(false), b19(false), f1c(0), f20(0), f24(0), f28(0), f2c(0), b30(false),
        f44(0), f5c(0), f60(0), f6c(0), f70(0), f74(0) {}
};
struct Pre_7567 : I0_7567, RZU_7567, IC_7567, I10_7567, I14_7567, State_7567 {
    __forceinline Pre_7567()
    {
        I0_7567::vt = PTR_FUN_00ab4480;
        RZU_7567::vt = PTR_FUN_00ab4468;
        IC_7567::vt = PTR_FUN_00ab4410;
        I10_7567::vt = PTR_FUN_00ab4400;
        I14_7567::vt = PTR_FUN_00ab43e8;
        b31 = true;
        b48 = true;
        b49 = true;
        f64 = 3.402823466e+38F;
        f68 = -3.402823466e+38F;
    }
};
struct Quad_7567 { int v[4]; __forceinline Quad_7567() { int *p = v; for (int i = 4; i; --i) *p++ = 0; } };
struct Seven_7567 { int v[7]; __forceinline Seven_7567() { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; } };
struct cTV3D_7567 : Pre_7567 {
    Quad_7567 q78;
    Seven_7567 f88;
    int pad_0xa4[3];
    int fb0, fb4;
    bool bb8;
    int fbc, fc0, fc4, fc8, fcc, fd0;
    int pad_0xd4[3];
    int fe0, fe4;
    cTV3D_7567();
};
#pragma code_seg(".text$007567C0")
cTV3D_7567::cTV3D_7567()
    : fb0(0), fb4(0), bb8(true), fbc(0), fc0(0), fc4(0), fc8(0), fcc(0), fd0(0), fe0(0), fe4(0)
{
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007567C0
// cleaner: real base/member struct shapes instead of W_prmw scaffolding
