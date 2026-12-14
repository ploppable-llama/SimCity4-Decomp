//@@block 005BC3B0
struct G26g_V3 { float x, y, z; };
struct G26g_Xf { unsigned char ver; unsigned char has; char pad[2]; float m[9]; G26g_V3 t; float s; };
struct G26g_R { float m[9]; G26g_V3 t; float s; };
struct G26g_O { char p[0x38]; unsigned n; int p3c; float ex, ez; };
__forceinline int G26g_Rnd(float f) { float t = (f - 0.5f) + 12582912.0f; int r = *(int*)&t - 0x4b400000; if (f == (float)(r + 1)) r = r + 1; return r; }
__forceinline const float& G26g_Max(const float& a, const float& b) { return a < b ? b : a; }
__forceinline const float& G26g_Min(const float& a, const float& b) { return b < a ? b : a; }
__forceinline G26g_V3 G26g_Apply(const G26g_R& r, float p_x, float p_y, float p_z)
{
    G26g_V3 v;
    v.x = r.m[0] * p_x + r.m[1] * p_y + r.m[2] * p_z;
    v.y = r.m[3] * p_x + r.m[4] * p_y + r.m[5] * p_z;
    v.z = r.m[6] * p_x + r.m[7] * p_y + r.m[8] * p_z;
    G26g_V3 w;
    w.x = v.x * r.s; w.y = v.y * r.s; w.z = v.z * r.s;
    G26g_V3 o;
    o.x = r.t.x + w.x; o.y = r.t.y + w.y; o.z = r.t.z + w.z;
    return o;
}
struct G26g_T {
    char p0[0xc]; G26g_O* o; G26g_V3 pos; int cx, cz; char dirty; char p25[0xb]; int x0, z0, x1, z1;
    void Update(const G26g_Xf* a, const G26g_Xf* b);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005BC3B0")
void G26g_T::Update(const G26g_Xf* a, const G26g_Xf* b)
{
    G26g_R r;
    r.m[0] = b->m[0];
    *W_addr(r.m[1]) = b->m[1];
    r.m[2] = b->m[2];
    r.m[6] = b->m[6];
    r.m[3] = b->m[3];
    r.m[4] = b->m[4];
    *W_addr(r.m[8]) = b->m[8];
    r.m[5] = b->m[5];
    r.m[7] = b->m[7];
    r.t = b->t;
    r.s = b->s;
    if (a->has)
    {
        if (b->has)
        {
            G26g_V3 c_514 = a->t;
            r.t = G26g_Apply(r, c_514.x, c_514.y, c_514.z);
            G26g_R q;
            q.m[0] = r.m[0] * a->m[0] + r.m[1] * a->m[3] + r.m[2] * a->m[6];
            q.m[1] = r.m[0] * a->m[1] + r.m[1] * a->m[4] + r.m[2] * a->m[7];
            q.m[2] = r.m[0] * a->m[2] + r.m[1] * a->m[5] + r.m[2] * a->m[8];
            q.m[3] = r.m[3] * a->m[0] + r.m[4] * a->m[3] + r.m[5] * a->m[6];
            q.m[4] = r.m[3] * a->m[1] + r.m[4] * a->m[4] + r.m[5] * a->m[7];
            q.m[5] = r.m[3] * a->m[2] + r.m[4] * a->m[5] + r.m[5] * a->m[8];
            q.m[6] = r.m[6] * a->m[0] + r.m[7] * a->m[3] + r.m[8] * a->m[6];
            q.m[7] = r.m[6] * a->m[1] + r.m[7] * a->m[4] + r.m[8] * a->m[7];
            r.m[3] = q.m[3];
            r.m[2] = q.m[2];
            r.m[0] = q.m[0];
            r.m[1] = q.m[1];
            r.m[5] = q.m[5];
            q.m[8] = r.m[6] * a->m[2] + r.m[7] * a->m[5] + r.m[8] * a->m[8];
            r.m[4] = q.m[4];
            r.m[7] = q.m[7];
            r.m[8] = q.m[8];
            *W_addr(r.m[6]) = q.m[6];
            r.s = r.s * a->s;
        }
        else
        {
            r.m[0] = a->m[0];
            r.m[1] = a->m[1];
            r.m[2] = a->m[2];
            r.m[7] = a->m[7];
            r.m[3] = a->m[3];
            r.m[4] = a->m[4];
            r.m[8] = a->m[8];
            r.m[5] = a->m[5];
            r.t = a->t;
            r.m[6] = a->m[6];
            r.s = a->s;
        }
    }
    pos = r.t;
    int nx = G26g_Rnd(pos.x * 0.0625f);
    int nz = G26g_Rnd(pos.z * 0.0625f);
    if (nx != cx || nz != cz)
    {
        cx = nx;
        cz = nz;
        dirty = 1;
        G26g_O* ob = o;
        if (ob->n > 0)
        {
            G26g_V3 p0;
            p0.x = ob->ex * -16.0f;
            p0.y = 0.0f;
            p0.z = ob->ez * -16.0f;
            G26g_V3 p1;
            *W_addr(p1.x) = ob->ex * 16.0f;
            p1.y = 0.0f;
            p1.z = ob->ez * 16.0f;
            G26g_V3 c0 = G26g_Apply(r, p0.x, p0.y, p0.z);
            p1 = G26g_Apply(r, p1.x, p1.y, p1.z);
            x0 = G26g_Rnd(G26g_Min(c0.x, p1.x) * 0.0625f);
            x1 = G26g_Rnd(G26g_Max(c0.x, p1.x) * 0.0625f);
            z0 = G26g_Rnd(G26g_Min(c0.z, p1.z) * 0.0625f);
            z1 = G26g_Rnd(G26g_Max(c0.z, p1.z) * 0.0625f);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: after composing a with b the draft overwrote r.s and r.t with b->s/b->t, discarding the composed translation and scale (and so the new cell and bounds). The original copies all of b (m, t, s) into the local at entry (5BC3B8-5BC40A) and stores the composed r.t into pos at 5BC656. Junk temporaries c_67/c_1372/c_446/c_702 removed
// improves: 005BC3B0
