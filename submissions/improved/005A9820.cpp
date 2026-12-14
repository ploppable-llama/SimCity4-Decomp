//@@block 005A9820
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Vc3 { float x, y, z; };
struct Vc2 { float x, y; };
struct P1Elem {
    Vc3 n; Vc3 b; Vc3 a; float u0, v0, u1, v1, u2, v2;
    P1Elem();
    P1Elem *Copy(const P1Elem &o); int _pad_prm[2]; };
struct P1Tag { int _pad_prm[3]; };
struct P1Vec {
    P1Elem *start; P1Elem *finish; P1Elem *eos;
    void InsertOverflow(P1Elem *pos, const P1Elem &x, const P1Tag &t, unsigned int n, bool atEnd);
};
struct P1Node { char p0[0x18]; unsigned char flag; char p19[0x44 - 0x19]; int idx; };
struct P1Base { V4 V4 V1 V1 V1 virtual void Add(P1Node *n); };
extern float g_b0a57c;
struct P1Mesh {
    W_prmw<int> p0; P1Base base; char p8[0x90 - 0x8];
    Vc3 m0, m1, m2; Vc3 t; float s;
    char pc4[0x220 - 0xc4];
    P1Vec vec;
    P1Node *MakeNode(Vc3 *c);
    void AddTri(const Vc3 *v, const Vc2 *uv, const int *idx, unsigned char flag);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005A9820")
void P1Mesh::AddTri(const Vc3 *v, const Vc2 *uv, const int *idx, unsigned char flag)
{
    int i2 = idx[2];
    float a0, a1, a2;
    a1 = m0.y;
    a2 = m0.z;
    a0 = m0.x;
    Vc3 r1 = m1, r2 = m2, tt = t;
    Vc3 e1, e2, c, sm;
    e1.x = v[idx[0]].x - v[idx[1]].x;
    const Vc3 * c_771 = v;
    e1.y = c_771[idx[0]].y - c_771[idx[1]].y;
    e1.z = c_771[idx[0]].z - c_771[idx[1]].z;
    e2.x = c_771[i2].x - c_771[idx[1]].x;
    e2.y = c_771[i2].y - c_771[idx[1]].y;
    e2.z = c_771[i2].z - c_771[idx[1]].z;
    sm.x = e2.x + e1.x;
    *W_addr(sm.y) = e2.y + e1.y;
    *W_addr(sm.z) = e2.z + e1.z;
    c.x = sm.x * (g_b0a57c * 0.33333334f);
    c.y = sm.y * (g_b0a57c * 0.33333334f);
    c.z = sm.z * (g_b0a57c * 0.33333334f);
    Vc3 A, B, C, d;
    d.x = a0 * e1.x + a1 * e1.y + a2 * e1.z;
    d.y = r1.x * e1.x + r1.y * e1.y + r1.z * e1.z;
    d.z = r2.x * e1.x + r2.y * e1.y + r2.z * e1.z;
    A.y = d.y * s;
    A.x = s * d.x;
    A.z = d.z * s;
    d.y = r1.x * e2.x + r1.y * e2.y + r1.z * e2.z;
    d.x = a0 * e2.x + a1 * e2.y + a2 * e2.z;
    B.x = s * d.x;
    B.y = d.y * s;
    d.z = r2.x * e2.x + r2.y * e2.y + r2.z * e2.z;
    d.x = a0 * c.x + a1 * c.y + a2 * c.z;
    B.z = d.z * s;
    d.y = r1.x * c.x + r1.y * c.y + r1.z * c.z;
    d.z = r2.x * c.x + r2.y * c.y + r2.z * c.z;
    C.x = s * d.x;
    C.y = d.y * s;
    C.z = d.z * s;
    Vc3 p = c_771[idx[1]];
    d.x = a0 * p.x + a1 * p.y + a2 * p.z;
    d.y = r1.x * p.x + r1.y * p.y + r1.z * p.z;
    d.z = r2.x * p.x + r2.y * p.y + r2.z * p.z;
    p.x = s * d.x;
    p.y = d.y * s;
    p.z = d.z * s;
    Vc3 P;
    P.x = tt.x + p.x;
    P.y = tt.y + p.y;
    P.z = tt.z + p.z;
    Vc2 d1, d2, u;
    d1.x = uv[idx[0]].x - uv[idx[1]].x;
    *W_addr(d1.y) = uv[idx[0]].y - uv[idx[1]].y;
    const Vc2 * c_5 = uv;
    *W_addr(d2.y) = c_5[i2].y - c_5[idx[1]].y;
    d2.x = c_5[i2].x - c_5[idx[1]].x;
    u.x = c_5[idx[1]].x;
    u.y = c_5[idx[1]].y;
    int n = vec.finish - vec.start;
    P1Elem e;
    e.n.x = -C.x;
    *W_addr(e.n.y) = -C.y;
    e.n.z = -C.z;
    e.v0 = u.y;
    e.a = A;
    e.b = B;
    e.u0 = u.x;
    e.v1 = u.y + d2.y;
    e.u1 = u.x + d2.x;
    e.v2 = u.y + d1.y;
    e.u2 = u.x + d1.x;
    {
        P1Tag tag;
        if (vec.finish != vec.eos)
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
    }
    Vc3 cen;
    cen.x = P.x + C.x;
    cen.y = P.y + C.y;
    cen.z = P.z + C.z;
    P1Node *nd = MakeNode(&cen);
    nd->flag = flag;
    int *ps_idx = &nd->idx;
    *ps_idx = n;
    base.Add(nd);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: MakeNode got an uninitialised cen_s1 instead of the computed centroid cen (original passes [esp+0x3c] = P + C); e.u2 was set after the element was pushed (original fills u2 before the push); dead copy of the polymorphic base removed. Two volatile casts removed (they were what held the 0.609 register layout)
// improves: 005A9820
