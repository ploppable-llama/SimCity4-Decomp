#include <vector>
extern float DAT_00b22a80;
struct Rnd { int state[0x273]; Rnd(int seed); };
extern void* PTR_00a9dbb8[]; extern void* PTR_00a9db30[]; extern void* PTR_00a9db14[];
extern void* PTR_00a9dab0[]; extern void* PTR_00a9da9c[]; extern void* PTR_00a9da8c[];
struct Z6 { int a, b, c, d, e, f; Z6() : a(0), b(0), c(0), d(0), e(0), f(0) {} };
struct V3 { int x, y, z; V3(int a, int b, int c) : x(a), y(b), z(c) {} V3(const V3& o) : x(o.x), y(o.y), z(o.z) {} };
struct E2 { int x, y; E2() : x(0), y(0) {} E2(const E2& o) : x(o.x), y(o.y) {} };
struct E { int a; E2 bc; int d; E() : a(0), d(0) {} };

// cSC4Automaton base (0x1e4 bytes; six vptrs)
struct Auto {
    void* vt0; void* vt4; void* vt8; void* vtc;
    int pad_0x10[4];
    void* vt20;
    int pad_0x24;
    unsigned id28;
    int pad_0x2c;
    unsigned short s30; unsigned char c32; unsigned char c33;
    int pad_0x34;
    void* vt38;
    int pad_0x3c[106];
    Auto(int kind, V3 pos);
};
struct AutoW : Auto {
    __forceinline AutoW() : Auto(0, V3(0, 0, 0))
    {
        vt0 = PTR_00a9dbb8; vt4 = PTR_00a9db30; vt8 = PTR_00a9db14;
        vtc = PTR_00a9dab0; vt20 = PTR_00a9da9c; vt38 = PTR_00a9da8c;
    }
};
struct RndH { int i324; int pad_0x328[47]; Rnd rnd; RndH() : i324(0), rnd(-1) {} };
// cSC4Watercraft
struct W : AutoW {
    int i1e4, i1e8, i1ec, i1f0;
    float f1f4, f1f8, f1fc, f200, f204, f208;
    int pad_0x20c[3];
    int i218, i21c, i220, i224;
    float f228, f22c, f230, f234, f238, f23c;
    int pad_0x240[3];
    int i24c, i250, i254, i258;
    float f25c, f260, f264, f268, f26c, f270;
    int pad_0x274[3];
    int i280, i284;
    int pad_0x288[7];
    std::vector<E> v2a4;
    int pad_0x2b0[14];
    float f2e8, f2ec, f2f0, f2f4, f2f8, f2fc, f300, f304, f308, f30c, f310, f314;
    int i318, i31c, i320;
    RndH r324;
    Z6 zdb0;
    W();
};
#pragma code_seg(".text$0056D9A0")
W::W()
    : i1e4(0), i1e8(0), i1ec(0), i1f0(0),
      f1f4(DAT_00b22a80), f1f8(DAT_00b22a80), f1fc(DAT_00b22a80), f200(DAT_00b22a80), f204(DAT_00b22a80), f208(DAT_00b22a80),
      i218(0), i21c(0), i220(0), i224(0),
      f228(DAT_00b22a80), f22c(DAT_00b22a80), f230(DAT_00b22a80), f234(DAT_00b22a80), f238(DAT_00b22a80), f23c(DAT_00b22a80),
      i24c(0), i250(0), i254(0), i258(0),
      f25c(DAT_00b22a80), f260(DAT_00b22a80), f264(DAT_00b22a80), f268(DAT_00b22a80), f26c(DAT_00b22a80), f270(DAT_00b22a80),
      i280(0), i284(0),
      v2a4(11),
      f2e8(DAT_00b22a80), f2ec(DAT_00b22a80), f2f0(DAT_00b22a80), f2f4(DAT_00b22a80), f2f8(DAT_00b22a80), f2fc(DAT_00b22a80),
      f300(DAT_00b22a80), f304(DAT_00b22a80), f308(DAT_00b22a80), f30c(DAT_00b22a80), f310(DAT_00b22a80), f314(DAT_00b22a80),
      i318(0), i31c(0), i320(0),
      zdb0()
{
    c33 |= 0x10;
    id28 = 0x897f7ec2;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0056D9A0
