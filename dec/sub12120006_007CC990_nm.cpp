extern "C" float DAT_00b4e268;
extern char PTR_FUN_00abad18_007CC990;
extern "C" void *__cdecl memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct V2705 { float x, y; __forceinline V2705() { memset(this, 0, sizeof(*this)); } };
struct CamB705 {
    void *vt; char b4; char b5;
    float f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c, f80, f84, f88, f8c, f90, f94, f98, f9c, fa0, fa4, fa8, fac, fb0, fb4, fb8, fbc, fc0, fc4, fc8, fcc, fd0, fd4, fd8, fdc, fe0, fe4, fe8, fec, ff0, ff4, ff8, ffc;
    __forceinline CamB705();
};
struct Cam705 : CamB705 {
    V2705 a, b, c;
    float f118, f11c, f120, f124, f128;
    int i12c, i130;
    float f134, f138, f13c, f140, f144;
    char b148;
    float f14c, f150, f154, f158, f15c;
    Cam705();
};
__forceinline CamB705::CamB705()
{
    vt = &PTR_FUN_00abad18_007CC990;
    b4 = 0;
    b5 = 0;
    f08 = 0;
    f0c = 0;
    f10 = 0;
    f14 = 0;
    f18 = 0;
    f1c = 0;
    f20 = 0;
    f24 = 0;
    f28 = DAT_00b4e268;
    f2c = DAT_00b4e268;
    f30 = DAT_00b4e268;
    f34 = DAT_00b4e268;
    f38 = 0;
    f3c = 0;
    f40 = 0;
    f44 = 0;
    f48 = 0;
    f4c = 0;
    f50 = 0;
    f54 = 0;
    f58 = 0;
    f5c = 0;
    f60 = 0;
    f64 = 0;
    f68 = 0;
    f70 = 0;
    f6c = 1.0f;
    f74 = 0;
    f78 = 0;
    f7c = 0;
    f80 = 0;
    f84 = 0;
    f88 = 0;
    f8c = 0;
    f90 = 0;
    f94 = 0;
    f98 = 0;
    f9c = 0;
    fa0 = 0;
    fa4 = 0;
    fa8 = 0;
    fac = 0;
    fb0 = 0;
    fb4 = 0;
    fcc = 0;
    fd0 = 0;
    fd4 = 0;
    fd8 = 3.4028235e38f;
    fdc = 3.4028235e38f;
    fe0 = 3.4028235e38f;
    ff0 = 1.0f;
    fe4 = 3.4028235e38f;
    fe8 = 3.4028235e38f;
    fec = 3.4028235e38f;
    ff4 = 0;
    ff8 = 4.0f;
    ffc = 5.0f;
}
#pragma code_seg(".text$007CC990")
Cam705::Cam705()
{
    f124 = 0;
    f128 = 0;
    f118 = -1.5707964f;
    f11c = 0.52359879f;
    f120 = 8192.0f;
    i12c = 800;
    i130 = 600;
    f134 = 1.0f;
    f138 = 1.0f;
    f13c = DAT_00b4e268;
    f140 = DAT_00b4e268;
    f144 = DAT_00b4e268;
    b148 = 1;
    f14c = 0;
    f150 = 0;
    f154 = 0;
    b.x = 0;
    b.y = 0;
    a = b;
    c = b;
    f158 = 4096.0f;
    f15c = 4096.0f;
    fb8 = 100.0f;
    fbc = 50.0f;
    fc0 = 25.0f;
    fc4 = 12.5f;
    fc8 = 6.25f;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 007CC990
