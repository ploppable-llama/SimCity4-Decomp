#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> __forceinline const T& Min_52B0(const T& a, const T& b) { return b < a ? b : a; }
template <class T> __forceinline const T& Max_52B0(const T& a, const T& b) { return a < b ? b : a; }
struct Col_52B0 { float a, r, g, b; };
struct Pick_52B0 {
    V64 V16 V4 V4 V4 virtual void Update();
    int p4[54];
    float dc, e0, e4, e8, ec, f0;
    int pf4[8];
    unsigned c114;
    void SetColor(unsigned c);
};
#pragma code_seg(".text$006652B0")
void Pick_52B0::SetColor(unsigned c)
{
    c114 = c;
    Col_52B0 k;
    k.a = (float)(c >> 24) * 0.003921569f;
    k.r = (float)((c >> 16) & 0xff) * 0.003921569f;
    k.g = (float)((c >> 8) & 0xff) * 0.003921569f;
    k.b = (float)(c & 0xff) * 0.003921569f;
    float lo = Min_52B0(Min_52B0(k.r, k.g), k.b);
    float hi = Max_52B0(Max_52B0(k.r, k.g), k.b);
    dc = k.a;
    float r = k.r, g = k.g, b = k.b;
    ec = hi - lo;
    if (hi - lo <= 0.0f)
    {
        e4 = 0.0f;
        e8 = 0.0f;
        f0 = 0.0f;
        e0 = 1.0f;
    }
    else
    {
        if (hi == r)
        {
            e0 = 1.0f;
            if (lo == g)
            {
                e8 = (b - lo) / (hi - lo);
                e4 = 0.0f;
            }
            else
            {
                e8 = 0.0f;
                e4 = (g - lo) / (hi - lo);
            }
        }
        else if (hi == g)
        {
            e4 = 1.0f;
            if (lo == r)
            {
                e0 = 0.0f;
                e8 = (b - lo) / (hi - lo);
            }
            else
            {
                e0 = (r - lo) / (hi - lo);
                e8 = 0.0f;
            }
        }
        else
        {
            e8 = 1.0f;
            if (lo == r)
            {
                e0 = 0.0f;
                e4 = (g - lo) / (hi - lo);
            }
            else
            {
                e0 = (r - lo) / (hi - lo);
                e4 = 0.0f;
            }
        }
        f0 = lo / (hi - lo);
    }
    Update();
}
#pragma code_seg()
// submitted: noratheexplora
