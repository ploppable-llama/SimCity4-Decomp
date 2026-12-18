//@@block 0064BFD0
#include <vector>
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
#pragma intrinsic(cos, sin)
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    __forceinline V3 operator-(const V3& o) const { return V3(x - o.x, y - o.y, z - o.z); }
    __forceinline V3 operator+(const V3& o) const { return V3(x + o.x, y + o.y, z + o.z); }
};
struct M3 {
    V3 c0, c1, c2;
    __forceinline void SetX(const V3& r) { c0.x = r.x; c1.x = r.y; c2.x = r.z; }
    __forceinline void SetZ(const V3& r) { c0.z = r.x; c1.z = r.y; c2.z = r.z; }
    __forceinline V3 operator*(const V3& v) const {
        return V3(c0.x * v.x + c1.x * v.y + c2.x * v.z,
                  c0.y * v.x + c1.y * v.y + c2.y * v.z,
                  c0.z * v.x + c1.z * v.y + c2.z * v.z);
    }
};
struct K9Var { int a, b; unsigned int t; };
struct K9Props;
bool __cdecl K9_GetProp(K9Props* p, unsigned int id, K9Var* v);
struct K9Res {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual K9Props* GetProps();
};
struct K9Occ {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual K9Res* GetRes();
};
struct K9Vtx { float x, y, z; unsigned char c[4]; float u, v; };
extern float g_aa9b18[4];
extern float g_aa9b28[4];
struct K9Pole {
    char p0[0x24];
    K9Occ occ;              // 0x24
    char p28[0xa0 - 0x28];
    float px, py, pz;       // 0xa0
    char pac[0xe8 - 0xac];
    std::vector<K9Vtx> verts;           // 0xe8
    void CreateFloor();
};
#pragma code_seg(".text$0064BFD0")
void K9Pole::CreateFloor()
{
    float pts[4][2] = { { -1.0f, -1.0f }, { -1.0f, 1.0f }, { 1.0f, 1.0f }, { 1.0f, -1.0f } };
    M3 m;
    m.c0.x = 1.0f; m.c1.x = 0.0f; m.c2.x = 0.0f;
    m.c0.z = 0.0f; m.c1.z = 0.0f; m.c2.z = 1.0f;
    K9Var var;
    var.a = 0;
    var.b = 0;
    var.t = 0;
    K9Props* props = occ.GetRes()->GetProps();
    if (K9_GetProp(props, 0x27812821, &var)) {
        unsigned int t = var.t & 0xffff0000;
        if (t == 0x5030000 || t == 0x5040000) {
            float c = (float)cos(0.7853981633974483);
            float s = (float)sin(0.7853981633974483);
            V3 X(1.0f, 0.0f, 0.0f);
            V3 Z(0.0f, 0.0f, 1.0f);
            m.SetX(X * c - Z * s);
            m.SetZ(X * s + Z * c);
        }
    }
    verts.clear();
    K9Vtx v;
    v.c[2] = 0xff; v.c[1] = 0xff; v.c[0] = 0xff; v.c[3] = 0xff;
    for (int i = 0; i < 4; ++i) {
        V3 r = m * V3(0.5f * (pts[i][0] * 10.0f), 0.0f, 0.5f * (pts[i][1] * 10.0f));
        v.y = py;
        v.u = g_aa9b18[i];
        v.v = g_aa9b28[i];
        v.x = r.x + px;
        v.z = r.z + pz;
        verts.push_back(v);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0064BFD0
