#include <vector>

struct cPoint_0082EFE0 { float x, y; };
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
    virtual void vfn_0xb0(); virtual void DrawNoTransform(char type, float* verts, unsigned count);

    char pad_0x04[0xa0 - 4];
    std::vector<float> verts;

    void TesselateLineAdd(const float* seg);   // 0x82EE10
    void DrawCubicBeziers(const cPoint_0082EFE0* pts, int count);
};

#pragma code_seg(".text$0082EFE0")
// Draws cubic Bezier curves given by four control points each; count is the number of control points.
// Every curve becomes 16 straight pieces, which TesselateLineAdd turns into quads.
void cGZDrawContext_0082EFE0::DrawCubicBeziers(const cPoint_0082EFE0* pts, int count)
{
    int curves = count >> 2;
    verts.clear();
    while (curves-- > 0)
    {
        const cPoint_0082EFE0 &p0 = pts[0], &p1 = pts[1];
        const cPoint_0082EFE0 &p2 = pts[2], &p3 = pts[3];
        // polynomial coefficients of t^3, t^2 and t; the constant term is p0, k[3] is not used
        cPoint_0082EFE0 k[4];
        float x0 = p0.x, x1 = p1.x, x2 = p2.x, x3 = p3.x;
        k[0].x = x3 - x0 - 3.0f * (x2 - x1);
        k[1].x = 3.0f * (x0 + x2) - 6.0f * x1;
        k[2].x = 3.0f * (x1 - x0);
        float y1 = p1.y, y2 = p2.y, y3 = p3.y, y0 = p0.y;
        k[0].y = y3 - y0 - 3.0f * (y2 - y1);
        k[1].y = 3.0f * (y0 + y2) - 6.0f * y1;
        k[2].y = 3.0f * (y1 - y0);
        float px = p0.x;
        float py = p0.y;
        pts += 4;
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
    DrawNoTransform(7, verts.begin(), verts.size() / 2);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
