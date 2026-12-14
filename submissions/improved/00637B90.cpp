struct Portion { int a, b, c, d; };
struct PVec { Portion *first, *last; };
struct Plane { float a, b, c, d; };
struct Range { float lo, hi; };
struct Cell { unsigned x, z; char pad[0x50]; float h[4]; Range r[4]; Range mm[4]; };
struct E12 { unsigned first, last; int type; };
struct Pt { int x, z; };
extern unsigned DAT_00aa8b30[4];
extern unsigned DAT_00aa8b20[4];
struct NetTool {
    char p0[0x54]; E12 *m54; char p58[0x60 - 0x58]; Pt *m60; char p64[0x78 - 0x64]; int m78;
    char p7c[0x238 - 0x7c]; float m238; char p23c[0x2b0 - 0x23c]; float m2b0;
    void FUN_00637780(Plane *, int, int, int, int);
    Cell *FUN_00633220(int);
    void ApplyPlaneConstraintToRegularCells(PVec &v);
};
#pragma code_seg(".text$00637B90")
void NetTool::ApplyPlaneConstraintToRegularCells(PVec &v)
{
    int n = m78;
    int hi = -1;
    bool valid = false;
    int loData, hiData;
    float inv;
    Plane pl;
    for (int i = 0; i < n; i++, n = m78)
    {
        if (m54[i].type != 0)
            continue;
        if (i > hi || !valid)
        {
            int lo = -1;
            hi = 0x7fffffff;
            for (Portion *p = v.first; p != v.last; p++)
            {
                if (p->b < i && lo < p->b)
                {
                    lo = p->b;
                    loData = p->d;
                }
                if (p->a > i && hi > p->a)
                {
                    hi = p->a;
                    hiData = p->c;
                }
            }
            if (lo == -1)
            {
                lo = i;
                loData = 0;
            }
            if (hi == 0x7fffffff)
            {
                hi = n - 1;
                hiData = 0;
            }
            FUN_00637780(&pl, lo, hi, loData, hiData);
            if (pl.b == 0.0f)
                return;
            valid = true;
            inv = -1.0f / pl.b;
        }
        for (unsigned j = m54[i].first; j <= m54[i].last; j++)
        {
            Pt *pt = &m60[j];
            Cell *c = FUN_00633220((pt->z << 16) + pt->x);
            float *h = c->h;
            Range *r = c->r;
            for (int k = 0; k < 4; k++, h++, r++)
            {
                float wx = (float)(DAT_00aa8b30[k] + c->x) * m238;
                float wz = (float)(DAT_00aa8b20[k] + c->z) * m238;
                float y = (wx * pl.a + wz * pl.c + pl.d) * inv;
                float lo = y - m2b0;
                float up = y + m2b0;
                if (*h < lo)
                    lo = *h;
                else if (up < *h)
                    up = *h;
                if (r->lo < lo)
                    r->lo = lo;
                if (up < r->hi)
                    r->hi = up;
                if (r->hi < r->lo && r->lo - r->hi <= 0.01f)
                    r->hi = r->lo;
                float hv = *h;
                if (y > hv)
                {
                    r[4].hi = y;
                    r[4].lo = hv;
                }
                else
                {
                    r[4].lo = y;
                    r[4].hi = hv;
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00637B90
