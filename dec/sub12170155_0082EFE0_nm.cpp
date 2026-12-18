#include <vector>

struct Pt_0082EFE0 { float x, y; };
struct cGZDrawContext_0082EFE0
{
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

    char pad_0x04[0xa0 - 4];
    std::vector<float> verts;

    void TesselateLineAdd(const float* seg);   // 0x82EE10
    void DrawCubicBeziers(const float* pts, int count);
};

#pragma code_seg(".text$0082EFE0")
void cGZDrawContext_0082EFE0::DrawCubicBeziers(const float* pts, int count)
{
    int curves = count >> 2;
    verts.clear();
    for (; curves > 0; curves--)
    {
        Pt_0082EFE0 k[4];   // polynomial coefficients (k[3] unused)
        const Pt_0082EFE0* ctrl = (const Pt_0082EFE0*)pts + 1;
        float x0 = pts[0];
        float y0 = pts[1];
        float x1 = ctrl[0].x, x2 = ctrl[1].x, x3 = ctrl[2].x;
        k[0].x = (x3 - x0) - (x2 - x1) * 3.0f;
        k[1].x = (x2 + x0) * 3.0f - x1 * 6.0f;
        k[2].x = (x1 - x0) * 3.0f;
        float y1 = ctrl[0].y, y2 = ctrl[1].y, y3 = ctrl[2].y;
        k[0].y = (y3 - y0) - (y2 - y1) * 3.0f;
        k[1].y = (y0 + y2) * 3.0f - y1 * 6.0f;
        k[2].y = (y1 - y0) * 3.0f;
        float px = pts[0];
        float py = pts[1];
        pts += 8;
        for (int i = 0; i < 16; i++)
        {
            float t = (i + 1) * 0.0625;
            float nx = ((k[0].x * t + k[1].x) * t + k[2].x) * t + x0;
            float ny = ((k[0].y * t + k[1].y) * t + k[2].y) * t + y0;
            float seg[4];
            seg[0] = px;
            seg[1] = py;
            seg[2] = nx;
            seg[3] = ny;
            TesselateLineAdd(seg);
            px = nx;
            py = ny;
        }
    }
    DrawPrims(7, verts.begin(), verts.size() / 2);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0082EFE0
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0082EFE0
