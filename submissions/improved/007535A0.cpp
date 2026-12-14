//@@block 007535A0
template<class T> __forceinline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
template<class T> __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
struct Cell { int a; float h; char pad[0x18]; };
extern int* g_b4c6d4;
extern int* g_b4c6d8;
extern char* g_b4c6d0;
extern char* g_b4c6cc;
extern int g_b4c74c;
extern Cell* g_b4c758;
extern Cell* g_b4c75c;
struct View3D {
    char p0[0x8c]; int r0, r1, r2, top0, top1, top2, bot0, bot1, bot2;
    void ComputeMinimumVisibleHtAtDrawRows(int a, float* buf);
    void ComputeHeightBasedCullingInfoForDrawFrustum(int a);
};



#pragma code_seg(".text$007535A0")
void View3D::ComputeHeightBasedCullingInfoForDrawFrustum(int arg)
{
    float mv[257];
    ComputeMinimumVisibleHtAtDrawRows(arg, mv);
    int hi = r2;
    bool f1 = false, f2 = false, f3 = false;
    int lo = r1;
    top0 = r1;
    top1 = r1;
    bot0 = r1;
    bot1 = r1;
    int row = r0;
    int prev = row - 1;
    while (row < r1)
    {
        int c = g_b4c6d8[row];
        int e = g_b4c6d4[row];
        if (c >= e)
        {
            g_b4c6d0[row] = 0;
            g_b4c6cc[row] = 0;
            row++, prev++;
            continue;
        }
        int idx = g_b4c74c * row + c;
        float maxH = -3.4028235e38f;
        float minH = 3.4028235e38f;
        float maxW = -3.4028235e38f;
        for (; c < e; c++, idx++)
        {
            if (maxH < g_b4c758[idx].h)
                maxH = g_b4c758[idx].h;
            if (g_b4c758[idx].h < minH)
                minH = g_b4c758[idx].h;
            if (g_b4c75c[idx].h > maxW)
                maxW = g_b4c75c[idx].h;
        }
        g_b4c6d0[row] = (char)(maxH >= mv[row] ? 1 : 0);
        g_b4c6cc[row] = (char)(maxW >= mv[row] && maxW > minH ? 1 : 0);
        char t = g_b4c6d0[row];
        if (t || g_b4c6cc[row])
        {
            if (!f1)
            {
                f1 = true;
                lo = row > 0 ? prev : 0;
            }
            if (t)
            {
                if (!f2)
                {
                    f2 = true;
                    top0 = row > 0 ? prev : 0;
                }
                top1 = prev + 3;
            }
            if (g_b4c6cc[row])
            {
                if (!f3)
                {
                    f3 = true;
                    bot0 = row > 0 ? prev : 0;
                }
                bot1 = prev + 3;
            }
            if (row < r2)
                hi = prev + 2;
        }
        row++, prev++;
    }
    r0 = Max(lo, r0);
    r2 = Min(hi, r2);
    r1 = r2 + 1;
    top0 = Max(top0, r0);
    top1 = Min(top1, r1);
    bot0 = Max(bot0, r0);
    bot1 = Min(bot1, r1);
    top2 = top1 - 1;
    bot2 = bot1 - 1;
}
#pragma code_seg()



// submitted: noratheexplora
// fixes-bug: same as 007539D0: row global computed from an unset maxW; used volatile
// improves: 007535A0
