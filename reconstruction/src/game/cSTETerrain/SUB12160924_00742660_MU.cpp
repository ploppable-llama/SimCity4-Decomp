//@@block 00742660
struct Rect2660_00742660 { int a, b; unsigned c, d; };
struct View2660_00742660 { void GetVisibleEdges(int* first, int* second); };   // 0x7F7750
extern View2660_00742660* g_b43dd8_00742660;
extern float g_b0d5dc_00742660;
struct E8_2660_00742660 { char pad_0x0[0x64]; float lo, hi; };
inline const float& Min2660_00742660(const float& a, const float& b) { return b < a ? b : a; }
inline const float& Max2660_00742660(const float& a, const float& b) { return a < b ? b : a; }
struct cSTETerrain_00742660 {
    // TODO(layout): field names unknown, offsets from the asm
    char pad_0x0[0x28]; unsigned m28, m2c; char pad_0x30[0x10]; int m40; int m44; unsigned m48, m4c;
    char pad_0x50[0x20]; float m70, m74; char pad_0x78[4]; float m7c; char pad_0x80[0x68]; E8_2660_00742660* me8;
    void FindMinAndMaxHeights_00742660(const Rect2660_00742660*, float*, float*);
    void ComputeMinAndMaxAltitudeForTerrainRedisplay(const Rect2660_00742660*, float*, float*);
};
#pragma code_seg(".text$00742660")
void cSTETerrain_00742660::ComputeMinAndMaxAltitudeForTerrainRedisplay(const Rect2660_00742660* r, float* mn, float* mx)
{
    bool b1 = false;
    bool b2 = false;
    if (r->a != m40 || r->b != m44 || r->c != m48 || r->d != m4c)
        FindMinAndMaxHeights_00742660(r, mn, mx);
    else
    {
        *mn = m70;
        *mx = m74;
    }
    if (g_b43dd8_00742660)
    {
        bool e[4];
        e[0] = false; e[1] = false; e[2] = false; e[3] = false;
        if (r->b <= 0) e[0] = true;
        if (r->c >= m28) e[1] = true;
        if (r->d >= m2c) e[2] = true;
        if (r->a <= 0) e[3] = true;
        int edge[2];
        g_b43dd8_00742660->GetVisibleEdges(&edge[0], &edge[1]);
        if (e[edge[0]] || e[edge[1]])
        {
            *mn = 0.0f;
            b1 = true;
        }
    }
    float lo = 3.4028235e38f;
    float hi = -3.4028235e38f;
    if (me8)
    {
        lo = me8->lo;
        hi = me8->hi;
    }
    if (lo > m74)
    {
        *mx = lo;
        b2 = true;
    }
    if (!b1)
    {
        if (hi < m70)
            *mn = hi;
        else
        {
            float v = *mn -= 20.0f;
            hi = Min2660_00742660(m70, hi);
            if (v < hi)
                *mn = hi;
        }
    }
    if (!b2)
    {
        float v = *mx + 20.0f;
        *mx = v;
        float m = Max2660_00742660(m74, lo);
        if (m < v)
            *mx = m;
    }
    if (*mn < 0.0f)
        *mn = 0.0f;
    if (*mx > g_b0d5dc_00742660)
        *mx = g_b0d5dc_00742660;
    if (*mx < m7c)
        *mx = m7c;
}
#pragma code_seg()
// submitted: noratheexplora
