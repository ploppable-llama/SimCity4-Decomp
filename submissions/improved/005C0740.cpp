//@@block 005C0740
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Vc3 {
    float x, y, z;
    __forceinline Vc3() {}
    __forceinline Vc3(float a, float b, float c) { x = a; y = b; z = c; }
};
__forceinline Vc3 operator+(const Vc3& a, const Vc3& b) { return Vc3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline Vc3 operator*(const Vc3& a, float s) { return Vc3(a.x * s, a.y * s, a.z * s); }
struct Mx3 {
    Vc3 r0, r1, r2;
    __forceinline Mx3() {}
    __forceinline Mx3(Vc3 a, Vc3 b, Vc3 c) { r0 = a; r1 = b; r2 = c; }
};
__forceinline Vc3 operator*(const Mx3& m, const Vc3& v)
{
    return Vc3(m.r0.x * v.x + m.r0.y * v.y + m.r0.z * v.z,
               m.r1.x * v.x + m.r1.y * v.y + m.r1.z * v.z,
               m.r2.x * v.x + m.r2.y * v.y + m.r2.z * v.z);
}
__forceinline Vc3 RowMul(float a_x, float a_y, float a_z, const Mx3& b)
{
    return Vc3(a_x * b.r0.x + a_y * b.r1.x + a_z * b.r2.x,
               a_x * b.r0.y + a_y * b.r1.y + a_z * b.r2.y,
               a_x * b.r0.z + a_y * b.r1.z + a_z * b.r2.z);
}
__forceinline Mx3 Mul(const Mx3& a, const Mx3& b) { return Mx3(RowMul(a.r0.x, a.r0.y, a.r0.z, b), RowMul(a.r1.x, a.r1.y, a.r1.z, b), RowMul(a.r2.x, a.r2.y, a.r2.z, b)); }
struct XB { Mx3 m; Vc3 t; float s; };
__forceinline void CopyB(XB& d, const XB& s)
{
    d.m.r0.x = s.m.r0.x; d.m.r0.y = s.m.r0.y; d.m.r0.z = s.m.r0.z;
    d.m.r1.x = s.m.r1.x; d.m.r1.y = s.m.r1.y; d.m.r1.z = s.m.r1.z;
    d.m.r2.x = s.m.r2.x; d.m.r2.y = s.m.r2.y; d.m.r2.z = s.m.r2.z;
    d.t.x = s.t.x; d.t.y = s.t.y; d.t.z = s.t.z;
    d.s = s.s;
}
struct Xf { unsigned char f0, f1; XB b; };
__forceinline void Compose(Xf& out, const Xf& a, const Xf& b)
{
    XB c;
    CopyB(c, a.b);
    unsigned char fl = a.f1;
    if (b.f1) {
        if (fl) {
            c.t = c.t + (c.m * b.b.t) * c.s;
            c.m = Mul(c.m, b.b.m);
            c.s = c.s * b.b.s;
            fl = fl | b.f1;
        } else {
            CopyB(c, b.b);
            fl = b.f1;
        }
    }
    out.f0 = 0;
    out.f1 = fl;
    CopyB(out.b, c);
}
struct H2Obj { V1 V1 V1 virtual void Apply(Xf *x, void *ctx); V1 V1 V1 virtual void AddRef(); virtual void Release(); };
struct H2Entry {
    Xf xf; H2Obj *obj; int id; int p40;
    H2Entry();
    H2Entry *Copy(const H2Entry &o);
};
struct H2Tag { int _pad_prm[10]; };
struct H2Vec {
    H2Entry *start; H2Entry *finish; H2Entry *eos;
    void InsertOverflow(H2Entry *pos, const H2Entry &x, const H2Tag &t, unsigned int n, unsigned char atEnd);
};
struct H2Owner {
    char p0[0xa4]; char ctx[0xdc - 0xa4]; Xf xf; H2Vec vec;
    bool Add(H2Obj *o, const Xf *x);
};
#pragma code_seg(".text$005C0740")
bool H2Owner::Add(H2Obj *o, const Xf *x)
{
    H2Tag tag;
    {
        H2Entry e;
        if (vec.eos != vec.finish)
        {
            if (vec.finish)
            {
                vec.finish->Copy(e);
            }
            ++vec.finish;
        }
        else
        {
            vec.InsertOverflow(vec.finish, e, tag, 1, true);
        }
        if (e.obj)
        {
            e.obj->Release();
        }
    }
    H2Entry &b = vec.finish[-1];
    b.id = -1;
    b.xf.f0++;
    CopyB(b.xf.b, x->b);
    b.xf.f1 = x->f1;
    H2Obj *old = b.obj;
    H2Obj * c_47 = o;
    o = c_47;
    if (o != b.obj)
    {
        if (o)
        {
            o->AddRef();
        }
        b.obj = o;
        if (old)
        {
            old->Release();
        }
    }
    Xf out;
    Compose(out, xf, b.xf);
    b.obj->Apply(&out, ctx);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft passes an uninitialised transform to Apply and composes the owner and entry transforms only after the return (dead); now Compose(out, xf, b.xf) then Apply(&out, ctx), volatile removed
// improves: 005C0740
