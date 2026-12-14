//@@block 007551C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct WVert { float x, y, z, w; };
extern WVert *DAT_00b4c790[4];
extern int DAT_00b4c744, DAT_00b4c748, DAT_00b4c74c, DAT_00b4c750;
extern int DAT_00b4c6fc, DAT_00b4c700;
extern float DAT_00b0d72c;
bool FUN_005d7420(float *s, float *d, float *a, float *b, float *out);
struct WT { char pad[0x3bc]; float q0[2]; float q1[2]; float q2[2]; float q3[2]; };
struct SC4DrawContext {
    char pad[0x24]; WT *f24; char pad28[0xbc - 0x28]; int fbc;
    void EnableCullFaceFlag_007d2850(int f);
    void EnableTextureStateFlag_007d3ef0(int a, int b);
    void SetIndexBuffer_007d2980(int a, int b);
    void SetDepthFunc_007d28a0(int f);
    void SetDepthOffset_007d4480(int o);
    void SetVertexBuffer_007d2970(int a, int n, WVert *v);
    void DrawPrimsIndexed_007d29c0(int t, int start, int n);
};
struct WSrc { V16 V1 V1 V1 V1 virtual void vpadn1_0(); virtual float v21(); V1 V1 V1 V4 virtual float v29(); };
__forceinline int WRoundDn(float x) {
    float t = x - 0.5f + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    int j = i + 1;
    if (x == (float)j) i = j;
    return i;
}
__forceinline int WRoundUp(float x) {
    float t = 0.5f + x + 12582912.0f;
    int i = *(int *)&t - 0x4b400000;
    int j = i - 1;
    if (x == (float)j) i = j;
    return i;
}
struct cSTETerrainView3D {
    char pad[0x20]; WSrc *f20; char pad24[0x5c - 0x24]; int f5c, f60;
    bool DrawWaterBox_007551C0(SC4DrawContext *dc);
};
#pragma code_seg(".text$007551C0")
bool cSTETerrainView3D::DrawWaterBox_007551C0(SC4DrawContext *dc)
{
    float lvl = f20->v29();
    if (f20->v21() > lvl)
    {
        return true;
    }
    WT *t = dc->f24;
    dc->EnableCullFaceFlag_007d2850(0);
    dc->EnableTextureStateFlag_007d3ef0(0, 0);
    dc->SetIndexBuffer_007d2980(DAT_00b4c700, DAT_00b4c6fc);
    dc->SetDepthFunc_007d28a0(1);
    int savedOff = dc->fbc;
    int i = 0;
    for (WVert **pv = DAT_00b4c790; pv < DAT_00b4c790 + 4; pv++, i++)
    {
        if (i == f5c || i == f60) dc->SetDepthOffset_007d4480(-1); else dc->SetDepthOffset_007d4480(-5);
        int odd = i & 1;
        float S[2], D[2], r[4];
        S[0] = (*pv)[0].x;
        S[1] = (*pv)[1].z;
        int idx = DAT_00b4c748;
        if (!odd)
        {
            idx = DAT_00b4c744;
        }
        D[0] = (*pv)[idx].x - (*pv)[0].x;
        D[1] = (*pv)[idx].z - (*pv)[0].z;
        FUN_005d7420(S, D, t->q0, t->q1, &r[2]);
        FUN_005d7420(S, D, t->q2, t->q3, &r[0]);
        int lo, hi;
        if (r[2 + odd] < r[odd])
        {
            lo = WRoundDn(DAT_00b0d72c * r[2 + odd]);
            hi = WRoundUp(DAT_00b0d72c * r[odd]);
        }
        else
        {
            lo = WRoundDn(DAT_00b0d72c * r[odd]);
            hi = WRoundUp(DAT_00b0d72c * r[2 + odd]);
        }
        if (pv == &DAT_00b4c790[1] || pv == &DAT_00b4c790[2])
        {
            int a = idx - hi;
            hi = idx - lo;
            lo = a;
        }
        int n = DAT_00b4c750;
        if (!odd)
        {
            n = DAT_00b4c74c;
        }
        int mx = n - 1;
        if (lo < 0)
        {
            lo = 0;
        }
        else if (lo > mx)
        {
            lo = mx;
        }
        if (hi > mx)
        {
            hi = mx;
        }
        else if (hi < 0)
        {
            hi = 0;
        }
        dc->SetVertexBuffer_007d2970(1, DAT_00b4c74c * 2, *pv);
        int start = -1;
        int k;
        for (k = lo; k <= hi; k++)
        {
            if ((*pv)[k].y > (*pv)[n + k].y)
            {
                if (start < 0)
                {
                    start = k - 1;
                    if (start < 0)
                    {
                        start = 0;
                    }
                }
            }
            else if (start >= 0)
            {
                int cnt = (k - start) * 2;
                if (cnt > 0)
                {
                    dc->DrawPrimsIndexed_007d29c0(0, start * 6, cnt * 3);
                }
                start = -1;
            }
        }
        if (start >= 0)
        {
            if (k > mx)
            {
                k = mx;
            }
            int cnt = (k - start) * 2;
            if (cnt > 0)
            {
                dc->DrawPrimsIndexed_007d29c0(0, start * 6, cnt * 3);
            }
        }
    }
    dc->SetDepthOffset_007d4480(savedOff);
    dc->SetDepthFunc_007d28a0(3);
    dc->EnableTextureStateFlag_007d3ef0(1, 0);
    dc->EnableCullFaceFlag_007d2850(1);
    return true;
}
#pragma code_seg()
// submitted: wave22-b; model claude-opus-5-5
// fixes-bug: best draft writes the global scale (DAT_00b0d72c = DAT_00b0d72c * r) and for i==1/2 sets hi = idx instead of idx - lo
// improves: 007551C0
// submitted: noratheexplora
// improves: 007551C0
