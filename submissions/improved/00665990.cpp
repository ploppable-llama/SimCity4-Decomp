#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IRect { int l, t, r, b;
  bool Contains(int x, int y) const { return x >= l && y >= t && x < r && y < b; }
  int W() const { return r - l; } int H() const { return b - t; } };
struct cGZWinColorPicker2 {
    V64 V16 V4 V4 V1 V1 V1 V1 virtual void Redraw();
    char pad_0x4[0xd4];
    bool alphaHueDrag, satValDrag;
    char pad_0xda[2];
    float color[4];
    float sat, val;
    char pad_0xf4[0x104 - 0xf4];
    IRect satValRect;
    int colorValue;
    bool PointToAlphaHue(int x, int y, float *c, bool force);
    int ComputeColor(const float *c, float s, float v);
    bool GZSetCapture();
    __forceinline bool PointToSatVal(int x, int y)
    {
        if (!satValRect.Contains(x, y))
            return false;
        float fs = (float)(x - satValRect.l) / (satValRect.W() - 1);
        float fv = (float)(y - satValRect.t) / (satValRect.H() - 1);
        float half = fs * 0.5f;
        if (fv < half || 1.0f - half < fv)
            return false;
        sat = fs;
        if (fs < 0.0f)
            sat = 0.0f;
        else if (fs > 1.0f)
        {
            sat = 1.0f;
            val = 0.0f;
            return true;
        }
        else if (fs < 1.0f)
            ;
        else
        {
            val = 0.0f;
            return true;
        }
        float v = (fv - half) / (1.0f - fs);
        val = v;
        if (v < 0.0f)
            val = 0.0f;
        else if (v > 1.0f)
            val = 1.0f;
        return true;
    }
    bool GZOnMouseDownL(int x, int y, int flags);
};
#pragma code_seg(".text$00665990")
bool cGZWinColorPicker2::GZOnMouseDownL(int x, int y, int flags)
{
    if ((alphaHueDrag = PointToAlphaHue(x, y, color, false)) != 0 || (satValDrag = PointToSatVal(x, y)) != 0)
    {
        colorValue = ComputeColor(color, sat, val);
        Redraw();
        GZSetCapture();
    }
    return true;
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 00665990
