//@@block 005B2B50
#include <algorithm>
#include <memory>
struct FV { float v; FV(float a) : v(a) {} };
extern float DAT_00b22d70;
struct V3g { float x, y, z; };
extern V3g DAT_00b0a668;
extern char DAT_00a9ebe4[], DAT_00aa0ea0[], DAT_00aa0e58[];
struct A5b { void FUN_005b9f00(); };
struct A5e { void FUN_005ec690(); };
#define I_(o) (*(int*)((char*)this+(o)))
struct V3f {
    float x, y, z;
    __forceinline V3f() : x(DAT_00b22d70), y(DAT_00b22d70), z(DAT_00b22d70) {}
    __forceinline V3f(const FV &v) { std::fill_n((FV*)&x, 3u, v); }
    __forceinline V3f(const V3g& o) : x(o.x), y(o.y), z(o.z) {}
};
struct V3r {
    float x, y, z;
    __forceinline void Init() { x = DAT_00b22d70; y = DAT_00b22d70; z = DAT_00b22d70; }
};
struct Mat3 {
    V3f r[3];
    __forceinline Mat3() {}
    __forceinline void Id() {
        float* m = &r[0].x;
        m[3] = 0; m[6] = 0; m[0] = 1.0f; m[1] = 0; m[4] = 1.0f; m[7] = 0; m[2] = 0; m[5] = 0; m[8] = 1.0f;
    }
};
struct Tr {
    unsigned char a, b; Mat3 m; V3f t; float s;
    __forceinline Tr() : a(0), b(0) {
        m.Id();
        s = 1.0f; t.x = 0; t.y = 0; t.z = 0;
        b = 0; a = 0;
    }
};
struct SO {
    V3f s; V3f o;
    __forceinline SO() { s.x = 1.0f; s.y = 1.0f; s.z = 1.0f; o.x = 0; o.y = 0; o.z = 0; }
};
struct H5 {
    char pad[0x70];
    __forceinline H5() {
        I_(0) = (int)DAT_00a9ebe4;
        ((A5b*)((char*)this + 4))->FUN_005b9f00();
        I_(0) = (int)DAT_00aa0ea0;
        I_(4) = (int)DAT_00aa0e58;
        I_(0x24) = 0;
        ((A5e*)((char*)this + 0x28))->FUN_005ec690();
        I_(0x68) = 0; I_(0x6c) = 0;
    }
};
struct X5B {
    H5 h;
    V3f a;
    V3f b;
    int p88;
    Tr tr1;
    Tr tr2;
    int mfc, m100, m104;
    char p108[0x18];
    double m120;
    char p128[8];
    double m130;
    int p138;
    V3f m13c;
    int m148;
    int p14c;
    V3f m150;
    int p15c;
    V3f m160;
    V3f m16c;
    V3f m178;
    int m184, m188, m18c, m190;
    V3f m194;
    SO m1a0;
    V3f m1b8;
    float m1c4, m1c8, m1cc, m1d0;
    V3f m1d4;
    char p1e0[8];
    int m1e8, m1ec, m1f0, m1f4, m1f8, m1fc;
    SO m200;
    unsigned char m218, m219;
    X5B();
};
#pragma code_seg(".text$005B2B50")
X5B::X5B()
    : mfc(0), m100(0), m104(0), m120(0.0), m130(-1.0),
      m13c(DAT_00b22d70), m148(0), m150(DAT_00b22d70),
      m16c(DAT_00b22d70), m178(DAT_00b22d70),
      m184(0), m188(1), m18c(1), m190(0),
      m1c4(1.0f), m1c8(1.0f), m1cc(1.0f), m1d0(1.0f), m1d4(DAT_00b0a668),
      m1e8(0), m1ec(0), m1f0(0), m1f4(0), m1f8(0), m1fc(0),
      m218(0), m219(0)
{
}
#pragma code_seg()






















// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005B2B50
