#include <string.h>
#pragma intrinsic(memset)
extern float DAT_00b216f8;
struct __declspec(novtable) I0_491 { virtual void a0(); virtual void a1(); };
struct B4_491 {
    virtual void b0();
    char b8, b9, ba;
    int c, f10, f14, f18, f1c;
    int f20, f24;
    int f28, f2c;
    B4_491() : b8(0), b9(0), ba(0), c(0), f10(0), f14(0), f18(0), f1c(0), f28(0), f2c(0) { f20 = -1; f24 = -1; }
};
struct P8_491 { int a, b; P8_491() { memset(this, 0, sizeof(*this)); } };
struct V3_491 { float x, y, z; V3_491() : x(DAT_00b216f8), y(DAT_00b216f8), z(DAT_00b216f8) {} };
struct Z5_491 { int v[5]; Z5_491() { int* q = v; for (int i = 5; i; --i) *q++ = 0; } };
struct D_491 : I0_491, B4_491 {
    int f30, f34, f38, f3c, f40;
    char f44;
    P8_491 f48;
    char f50;
    int f54, f58, f5c, f60, f64, f68, f6c, f70, f74;
    int arr[5];      // 0x78
    int f8c, f90, f94, f98;
    int f9c, fa0;
    char fa4;
    int fa8, fac;
    unsigned mask;   // 0xb0
    int fb4;
    char fb8;
    int fbc;
    char fc0, fc1, fc2, fc3;
    V3_491 vc4;
    Z5_491 zd0;
    int fe4, fe8, fec, ff0, ff4, ff8, ffc, f100;
    int f104, f108, f10c, f110;
    D_491();
    void Set(int i, int v) { arr[i] = v; mask |= 1 << i; }
    virtual void a0();
};
#pragma code_seg(".text$00491AD0")
D_491::D_491() : f30(0), f34(0), f38(0), f3c(0), f40(0), f44(0), f50(0),
    f54(0), f58(0), f5c(0), f60(0), f64(0), f68(0), f6c(0), f70(0), f74(0),
    f9c(0), fa0(0), fa4(0), fa8(0), fac(0), fb8(1), fbc(0), fc0(0), fc1(0), fc2(0), fc3(0),
    fe4(0), fe8(0), fec(0), ff0(0), ff4(0), ff8(0), ffc(0), f100(0),
    f104(-1), f108(-1), f10c(-1), f110(-1)
{
    mask = 0;
    Set(0, 0x100); Set(1, 0x100); Set(2, 0x100); Set(3, 0x100); Set(4, 0x100);
    fb4 = 0xf;
}
#pragma code_seg()
// submitted: draft5-c; model claude-opus-5-5
// improves: 00491AD0

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00491AD0
