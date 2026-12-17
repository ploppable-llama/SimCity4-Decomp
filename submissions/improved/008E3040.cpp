// Software rasterizer: viewport setup (names inferred).
// Replaces a volatile draft that also read gTmpX1/gTmpY1 into the view params before storing x + w / y + h there.

extern float gVX0;       // 0x00B603C4
extern float gVY0;       // 0x00B603C8
extern float gVNearRcp;  // 0x00B603CC
extern float gVDepthK;   // 0x00B603D0
extern float gVX1;       // 0x00B5CAD8
extern float gVY1;       // 0x00B5CADC
// 0x00B5CAE0: seven floats set together (TODO(layout))
struct sViewParams
{
    float scale, x0, y0, x1, y1, nearZ, farZ;
    void Set(const float &s, const float &ax0, const float &ay0, const float &ax1, const float &ay1, const float &n, const float &f)
    {
        scale = s; x0 = ax0; y0 = ay0; x1 = ax1; y1 = ay1; nearZ = n; farZ = f;
    }
};
extern sViewParams gViewParams;   // 0x00B5CAE0
extern float gVNear;     // 0x00B5CAFC
extern float gVFar;      // 0x00B5CB00
extern float gTmpX1;     // 0x00B16128
extern float gTmpY1;     // 0x00B1612C
struct sRastSlot { unsigned int used; unsigned int pad_0x04[7]; };
extern sRastSlot gSlots[0x7C];   // 0x00B5EAC4 .. 0x00B5F744 (TODO(layout))
extern const float kOne; // 0x00A81228

#pragma code_seg(".text$008E3040")
void __cdecl SetViewport(float x, float y, float w, float h, float n, float f)
{
    gVX0 = x;
    gVY0 = y;
    gVX1 = x + w;
    gVY1 = y + h;
    gVNear = n;
    gVFar = f;
    gTmpX1 = x + w;
    gTmpY1 = y + h;
    gViewParams.Set(1.0f, gVX0, gVY0, gTmpX1, gTmpY1, gVNear, gVFar);
    gVNearRcp = kOne / n;
    gVDepthK = kOne / (kOne / f - gVNearRcp);
    for (int i = 0; i < 0x7C; i++)
        gSlots[i].used = 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: volatile draft; it also copied gTmpX1/gTmpY1 into the view params before x + w / y + h were stored there
// improves: 008E3040
