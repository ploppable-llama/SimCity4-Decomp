//@@block 00803E10
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct V380 {
    float x, y, z;
    V380() {}
    V380(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V380 operator-() const { return V380(-x, -y, -z); }
    V380 &operator=(const V380 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct M380 {
    V380 r[3];
    M380() {}
    M380(const V380 &a, const V380 &b, const V380 &c) { r[0] = a; r[1] = b; r[2] = c; }
    M380 &operator=(const M380 &o) { r[0] = o.r[0]; r[1] = o.r[1]; r[2] = o.r[2]; return *this; }
    M380(const M380 &o) { r[0] = o.r[0]; r[1] = o.r[1]; r[2] = o.r[2]; }
    __forceinline M380 operator-() const { return M380(-r[0], -r[1], -r[2]); }
};
struct Xf80 {
    unsigned char cnt, fl;
    M380 m;
    V380 t;
    float sc;
};
struct Ob80 { V4 V4 V1 virtual void GetXf(Xf80 *); };
struct VB80 { char p[8]; char *data; };
struct Ms80 { V4 virtual VB80 **Mesh(unsigned); V1 virtual char *Get(int); };
struct Ld80 { V16 V4 V4 V1 V1 V1 virtual void Light(int, void *, int, char *, int, M380 *); };
struct FV80 { unsigned **b, **e, **c; unsigned size() const { return e - b; } unsigned *operator[](unsigned i) const { return b[i]; } };
struct Rng80 { V380 *b, *e, *c; int size() const { return e - b; } };
unsigned __cdecl GDExpandVertexFormat80(int);
struct Proc80 {
    Ob80 *obj;
    Ms80 *ms;
    char p8[0xc - 8];
    FV80 fmt;
    char p14[0x24 - 0x18];
    Rng80 *nb, *ne;
    void CreateNormals();
    void LightModel(Ld80 *l, bool flip);
};
#pragma code_seg(".text$00803E10")
void Proc80::LightModel(Ld80 *l, bool flip)
{
    if (nb == ne)
        CreateNormals();
    char *x = ms->Get(0);
    x[4] |= 8;
    Xf80 xf;
    xf.m.r[0].x = 1.0f; xf.m.r[1].x = 0; xf.m.r[2].x = 0;
    xf.m.r[0].y = 0; xf.m.r[1].y = 1.0f; xf.m.r[2].y = 0;
    xf.m.r[0].z = 0; xf.m.r[1].z = 0; xf.m.r[2].z = 1.0f;
    xf.sc = 1.0f;
    xf.t.x = 0; xf.t.y = 0; xf.t.z = 0;
    xf.fl = 0;
    xf.cnt = 0;
    obj->GetXf(&xf);
    M380 r = xf.m;
    if (flip)
        r = -xf.m;
    for (unsigned i = 0; i < fmt.size(); ++i) {
        unsigned *f = fmt[i];
        if (*f == GDExpandVertexFormat80(2)) {
            VB80 **mesh = ms->Mesh(i);
            l->Light(nb[i].size(), nb[i].b, 12, (*mesh)->data + 12, 24, &r);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00803E10
