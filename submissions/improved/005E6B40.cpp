//@@block 005E6B40
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Vc3 {
    float x, y, z;
    __forceinline Vc3() {}
    __forceinline Vc3(float a, float b, float c) { x = a; y = b; z = c; } int _pad_prm[3]; };
__forceinline Vc3 operator+(const Vc3& a, const Vc3& b) { return Vc3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline Vc3 operator*(const Vc3& a, float s) { return Vc3(a.x * s, a.y * s, a.z * s); }
struct Mx3 {
    Vc3 r0, r1, r2;
    __forceinline Mx3() {}
    __forceinline Mx3(Vc3 a, Vc3 b, Vc3 c) { r0 = a; r1 = b; r2 = c; } int _pad_prm[1]; };
__forceinline Vc3 operator*(const Mx3& m, const Vc3& v)
{
    return Vc3(m.r0.x * v.x + m.r0.y * v.y + m.r0.z * v.z,
               m.r1.x * v.x + m.r1.y * v.y + m.r1.z * v.z,
               m.r2.x * v.x + m.r2.y * v.y + m.r2.z * v.z);
}
__forceinline Vc3 RowMul(const Vc3& a, const Mx3& b)
{
    return Vc3(a.x * b.r0.x + a.y * b.r1.x + a.z * b.r2.x,
               a.x * b.r0.y + a.y * b.r1.y + a.z * b.r2.y,
               a.x * b.r0.z + a.y * b.r1.z + a.z * b.r2.z);
}
__forceinline Mx3 Mul(const Mx3& a, const Mx3& b) { return Mx3(RowMul(a.r0, b), RowMul(a.r1, b), RowMul(a.r2, b)); }
struct XB { Mx3 m; Vc3 t; int s; };
__forceinline void CopyB(XB& d, const XB& s)
{
    d.m.r0.x = s.m.r0.x; d.m.r0.y = s.m.r0.y; d.m.r0.z = s.m.r0.z;
    d.m.r1.x = s.m.r1.x; d.m.r1.y = s.m.r1.y; d.m.r1.z = s.m.r1.z;
    d.m.r2.x = s.m.r2.x; d.m.r2.y = s.m.r2.y; d.m.r2.z = s.m.r2.z;
    d.t.x = s.t.x; d.t.y = s.t.y; d.t.z = s.t.z;
    d.s = s.s;
}
struct Xf {
    unsigned char f0, f1;
    XB b;
    __forceinline void Init() {
        b.m.r0.x = 1.0f; b.m.r1.x = 0.0f; b.m.r2.x = 0.0f;
        b.m.r0.y = 0.0f; b.m.r1.y = 1.0f; b.m.r2.y = 0.0f;
        b.m.r0.z = 0.0f; b.m.r1.z = 0.0f; b.m.r2.z = 1.0f;
        b.s = 1.0f; b.t.x = 0.0f; b.t.y = 0.0f; b.t.z = 0.0f;
        f1 = 0; f0 = 0;
    } int _pad_prm[1]; };
__forceinline void Compose(Xf& out, const Xf& a, const Xf& b)
{
    XB c;
    CopyB(c, a.b);
    unsigned char fl = a.f1;
    if (b.f1) {
        if (fl) {
            c.t = c.t + (c.m * b.b.t) * c.s;
            Vc3 w2 = RowMul(c.m.r2, b.b.m);
            Vc3 w1 = RowMul(c.m.r1, b.b.m);
            Vc3 w0 = RowMul(c.m.r0, b.b.m);
            c.m.r0.x = w0.x; c.m.r0.y = w0.y; c.m.r0.z = w0.z;
            c.m.r1.x = w1.x; c.m.r1.y = w1.y; c.m.r1.z = w1.z;
            c.m.r2.x = w2.x; c.m.r2.y = w2.y; c.m.r2.z = w2.z;
            c.s = c.s * b.b.s;
            fl = b.f1 | fl;
        } else {
            CopyB(c, b.b);
            fl = b.f1;
        }
    }
    out.f0 = 0;
    out.f1 = fl;
    CopyB(out.b, c);
}
struct Quat { float x, y, z, w; };
extern const float g_b0a8bc;
__forceinline void FromAxisAngle(Quat& q, Vc3 a, float half)
{
    float inv = g_b0a8bc / (float)sqrt(a.x * a.x + a.y * a.y + a.z * a.z);
    q.x = a.x * inv;
    q.y = a.y * inv;
    q.z = a.z * inv;
    float s = (float)sin(half);
    q.x = q.x * s;
    q.y = q.y * s;
    q.z = q.z * s;
    q.w = (float)cos(half);
}
__forceinline void QuatToMx(Mx3& o, const Quat& q)
{
    float yy = q.y * q.y * 2.0f;
    float xx = q.x * q.x * 2.0f;
    float zz = q.z * q.z * 2.0f;
    o.r2.z = 1.0f - xx - yy;
    o.r1.y = 1.0f - xx - zz;
    o.r0.x = 1.0f - yy - zz;
    float xz = q.z * q.x * 2.0f;
    float xy = q.y * q.x * 2.0f;
    float xw = q.x * q.w * 2.0f;
    float yz = q.z * q.y * 2.0f;
    float yw = q.y * q.w * 2.0f;
    float zw = q.z * q.w * 2.0f;
    o.r0.y = xy + zw;
    o.r0.z = xz - yw;
    o.r1.x = xy - zw;
    o.r1.z = yz + xw;
    o.r2.x = xz + yw;
    o.r2.y = yz - xw;
}
struct G1RC { virtual void a0(); virtual void a1(); virtual void Release(); };
struct G1Anim : virtual G1RC { V4 V4 V1 V1 V1 virtual int GetIndex(); };
struct G1Key { Vc3 pos; Vc3 axis; float angle; };
struct G1Keys { G1Key *begin; };
struct G1Part { V4 V1 virtual bool IsActive(); V1 V1 virtual void SetTransform(Xf *x); V1 V1 virtual void SetParam(int id, Vc3 *v, int n); };
struct G1Node { int color; G1Node *parent; G1Node *left; G1Node *right; char key[0x24 - 0x10]; G1Part *part; G1Keys *keys; };
struct G1Occ { virtual bool QueryInterface(unsigned int iid, void **out); V4 V4 virtual void GetTransform(Xf *x); };
struct G1Obj { int p0; G1Occ *occ; G1Node *header; int count; bool Update(int a1, const Vc3 *scale, float k); };
#pragma code_seg(".text$005E6B40")
bool G1Obj::Update(int a1, const Vc3 *scale, float k)
{
    G1Node *x;
    if (occ && count)
    {
        Xf xf;
        xf.Init();
        G1Occ * c_64 = occ;
        c_64->GetTransform(&xf);
        G1Anim *anim = 0;
        a1 = (int)(0);
        if (occ->QueryInterface(0xa818edd8, (void **)&anim))
        {
            a1 = anim->GetIndex();
        }
        G1Node *n = header->left;
        while (n != header)
        {
            G1Part * c_146 = n->part;
            if (c_146 && c_146->IsActive())
            {
                Xf r;
                r.Init();
                G1Key *key;
                if (n->keys && (key = &n->keys->begin[a1]) != 0)
                {
                    Quat q;
                    FromAxisAngle(q, key->axis, key->angle * -0.5f);
                    Mx3 T;
                    QuatToMx(T, q);
                    Vc3 w2 = RowMul(r.b.m.r2, T);
                    {
                        Vc3 w1 = RowMul(r.b.m.r1, T);
                        Vc3 w0 = RowMul(r.b.m.r0, T);
                        r.b.m.r0.x = w0.x;
                        r.b.m.r0.y = w0.y;
                        r.b.m.r0.z = w0.z;
                        r.b.m.r1.x = w1.x;
                        r.b.m.r1.y = w1.y;
                        r.b.m.r1.z = w1.z;
                    }
                    r.b.m.r2.x = w2.x;
                    r.b.m.r2.y = w2.y;
                    r.b.m.r2.z = w2.z;
                    r.f1 |= 4;
                    r.f0++;
                    r.b.t = key->pos;
                    r.f1 |= 1;
                    r.f0++;
                }
                Xf out;
                Compose(out, xf, r);
                n->part->SetTransform(&out);
                Vc3 sc(k * scale->x, k * scale->y, k * scale->z);
                n->part->SetParam(0xf, &sc, 1);
            }
            x = n;
            if (x->right)
            {
                x = x->right;
                while (x->left)
                {
                    x = x->left;
                }
            }
            else
            {
                G1Node *y = x->parent;
                while (x == y->right)
                {
                    x = y;
                    y = y->parent;
                }
                if (x->right != y)
                {
                    x = y;
                }
            }
            n = x;
        }
        if (anim)
        {
            anim->Release();
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: each part's SetTransform received an uninitialised Xf (out_s1) instead of the composed transform (original copies the composed xf from [esp+0xc0..] into [esp+0x158..] and passes that)
// improves: 005E6B40
