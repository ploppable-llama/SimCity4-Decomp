//@@block 0064BFD0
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
struct K9VVec {
    K9Vtx* b; K9Vtx* e; K9Vtx* cap;
    static K9Vtx* Copy(K9Vtx* f, K9Vtx* l, K9Vtx* d, char* tag, int z);
    void Insert(K9Vtx* at, const K9Vtx* v, char* tag, int n, bool m);
    __forceinline void clear() { char tag; e = Copy(e, e, b, &tag, 0); }
    __forceinline void push_back(const K9Vtx& v) {
        if (e != cap) { if (e) *e = v; ++e; }
        else { char tag; Insert(e, &v, &tag, 1, 1); }
    }
};
extern float g_aa9b18[4];
extern float g_aa9b28[4];
struct K9Pole {
    char p0[0x24];
    K9Occ occ;              // 0x24
    char p28[0xa0 - 0x28];
    float px, py, pz;       // 0xa0
    char pac[0xe8 - 0xac];
    K9VVec verts;           // 0xe8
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
    if (K9_GetProp(occ.GetRes()->GetProps(), 0x27812821, &var)) {
        unsigned int t = var.t & 0xffff0000;
        if (t == 0x5030000 || t == 0x5040000) {
            float c = (float)cos(0.7853981633974483);
            float s = (float)sin(0.7853981633974483);
            V3 X(1.0f, 0.0f, 0.0f);
            V3 Z(0.0f, 0.0f, 1.0f);
            V3 r0 = X * c - Z * s;
            V3 r2 = X * s + Z * c;
            m.c0.x = r0.x; m.c1.x = r0.y; m.c2.x = r0.z;
            m.c0.z = r2.x; m.c1.z = r2.y; m.c2.z = r2.z;
        }
    }
    verts.clear();
    K9Vtx v;
    v.c[0] = 0xff; v.c[1] = 0xff; v.c[2] = 0xff; v.c[3] = 0xff;
    for (int i = 0; i < 4; ++i) {
        V3 r = m * V3(pts[i][0] * 10.0f * 0.5f, 0.0f, pts[i][1] * 10.0f * 0.5f);
        v.y = py;
        v.u = g_aa9b18[i];
        v.v = g_aa9b28[i];
        v.x = r.x + px;
        v.z = r.z + pz;
        verts.push_back(v);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: cSC4PowerPoleOccupant::CreateFloor: best draft calls GetProps through slot 10 (+0x28, orig slot 7 +0x1c), puts the occupant at +0x25 (orig +0x24), tests (var.t = 0) instead of var.t, uses r.z before computing it and sets the vertex colours after the loop; now quad corners rotated by the optional pi/4 matrix, pushed with colour 0xffffffff
// improves: 0064BFD0
