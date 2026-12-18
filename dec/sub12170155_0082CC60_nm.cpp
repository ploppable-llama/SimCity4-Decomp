#include <math.h>
void __cdecl FreeMem_0082CC60(void* p);
struct FloatVec_0082CC60 {
    float* begin; float* end; float* cap;
    FloatVec_0082CC60(int n);
    unsigned size() const { return end - begin; }
};
struct Rect_0082CC60 { float x0, y0, x1, y1; };
struct Drawer_0082CC60 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void DrawPrims(char type, float* verts, unsigned count);
    void DrawEllipses(const Rect_0082CC60* rects, int count);
};
#pragma code_seg(".text$0082CC60")
void Drawer_0082CC60::DrawEllipses(const Rect_0082CC60* rects, int count)
{
    int n = count >> 1;
    FloatVec_0082CC60 v(n * 32);
    float* buf = v.begin;
    float* out = buf;
    for (int i = 0; i < n; i++) {
        float cx = (rects->x0 + rects->x1) * 0.5f;
        float cy = (rects->y0 + rects->y1) * 0.5f;
        float rx = fabs(rects->x0 - rects->x1) * 0.5f;
        float ry = fabs(rects->y0 - rects->y1);
        ry *= 0.5f;
        float ky = ry * 0.5522848f;
        float kx = rx * 0.5522848f;
        out[0] = cx + rx;  out[1] = cy;
        out[2] = cx + rx;  out[3] = cy + ky;
        out[4] = cx + kx;  out[5] = cy + ry;
        out[6] = cx;       out[7] = cy + ry;
        out[8] = cx;       out[9] = cy + ry;
        out[10] = cx - kx; out[11] = cy + ry;
        out[12] = cx - rx; out[13] = cy + ky;
        out[14] = cx - rx; out[15] = cy;
        out[16] = cx - rx; out[17] = cy;
        out[18] = cx - rx; out[19] = cy - ky;
        out[20] = cx - kx; out[21] = cy - ry;
        out[22] = cx;      out[23] = cy - ry;
        out[24] = cx;      out[25] = cy - ry;
        out[26] = cx + kx; out[27] = cy - ry;
        out[28] = cx + rx; out[29] = cy - ky;
        out[30] = cx + rx; out[31] = cy;
        out += 32;
        rects++;
    }
    DrawPrims(2, buf, (unsigned)(v.end - buf) / 2);
    if (buf) FreeMem_0082CC60(buf);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0082CC60
