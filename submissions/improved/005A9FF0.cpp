//@@block 005A9FF0
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct SV3 { float x, y, z; };
struct SV2 { float x, y; };
struct SVecV3 { SV3 *b, *e, *c; void Ins(SV3 *w, const SV3 *v, void *t, bool a, char n); };
struct SVecV2 { SV2 *b, *e, *c; void Ins(SV2 *w, const SV2 *v, void *t, char a, int n); };
static __forceinline float SLen(const float &x, const float &y, float z) { return (float)sqrt(x * x + y * y + z * z); }
struct SSub {
    void Leaf(SV3 *p, SV2 *u, int *tri, char a5);
    void Split(SVecV3 *pts, SVecV2 *uvs, int *tri, float maxLen, int a5);
};
#pragma code_seg(".text$005A9FF0")
void SSub::Split(SVecV3 *pts, SVecV2 *uvs, int *tri, float maxLen, int a5)
{
    SV3 *p = pts->b;
    SV3 *a = &p[tri[0]];
    SV3 *b = &p[tri[1]];
    SV3 *c = &p[tri[2]];
    float d[3];
    float dx0 = b->x - a->x;
    d[0] = SLen(dx0, b->y - a->y, b->z - a->z);
    float dx1 = c->x - b->x;
    d[1] = SLen(dx1, c->y - b->y, c->z - b->z);
    float dx2 = a->x - c->x;
    d[2] = SLen(dx2, a->y - c->y, a->z - c->z);
    int k;
    if (d[0] > d[1])
        k = d[0] > d[2] ? 0 : 2;
    else
        k = d[1] > d[2] ? 1 : 2;
    int i2 = tri[(k + 2) % 3];
    int i0 = tri[k];
    if (d[k] < maxLen)
    {
        Leaf(p, uvs->b, tri, a5);
        return;
    }
    SV3 *e = pts->e;
    int i1 = tri[(k + 1) % 3];
    int n = e - p;
    {
        SV3 m;
        m.x = (p[i1].x + p[i0].x) * 0.5f;
        m.y = (p[i0].y + p[i1].y) * 0.5f;
        m.z = (p[i0].z + p[i1].z) * 0.5f;
        if (pts->c != e)
        {
            if (e)
                *e = m;
            pts->e++;
        }
        else
            pts->Ins(e, &m, &pts, 1, 1);
    }
    SV2 *u = uvs->b;
    {
        SV2 mu;
        mu.x = (u[i0].x + u[i1].x) * 0.5f;
        mu.y = (u[i1].y + u[i0].y) * 0.5f;
        SV2 *ue = uvs->e;
        if (uvs->c != ue)
        {
            if (ue)
                *ue = mu;
            uvs->e++;
        }
        else
            uvs->Ins(ue, &mu, &pts, 1, 1);
    }
    int ta[3];
    ta[0] = i0; ta[1] = n; ta[2] = i2;
    int tb[3];
    tb[0] = n; tb[1] = i1; tb[2] = i2;
    Split(pts, uvs, ta, maxLen, a5);
    Split(pts, uvs, tb, maxLen, a5);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft pushes the midpoint vertex before computing its y and z (appends a partly uninitialised vertex; the original computes all three before the push) and uses volatile; clean rewrite
// improves: 005A9FF0
