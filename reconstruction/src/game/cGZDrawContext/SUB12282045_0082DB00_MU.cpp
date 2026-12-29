#include <math.h>
#include <vector>
#include <algorithm>

struct cGZDrawContext_0082DB00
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

    char pad_0x04[0x44 - 4];
    bool antialias;
    char pad_0x45[0xa0 - 0x45];
    std::vector<float> verts;

    void DrawEllipses(const float* rects, int count);   // 0x0082CC60: the same outline as Bezier curves
    void OutlineEllipses(const float* rects, int count);
};

#define PUSH_QUAD() \
    verts.push_back(q[0]); verts.push_back(q[1]); verts.push_back(q[2]); verts.push_back(q[3]); \
    verts.push_back(q[4]); verts.push_back(q[5]); verts.push_back(q[6]); verts.push_back(q[7]);

#pragma code_seg(".text$0082DB00")
// Draws the outline of the ellipse in each rectangle (x0, y0, x1, y1), one pixel wide, with quads between the
// ellipse and the same ellipse moved out by a pixel; that direction turns by 90 degrees at each quarter. count is
// the number of corner points, two for each rectangle.
void cGZDrawContext_0082DB00::OutlineEllipses(const float* rects, int count)
{
    if (antialias)
    {
        DrawEllipses(rects, count);
        return;
    }
    int n = count >> 1;
    verts.clear();
    while (n-- > 0)
    {
        float cx = (rects[2] + rects[0]) * 0.5f;
        float cy = (rects[3] + rects[1]) * 0.5f;
        float rx = fabsf(rects[0] - rects[2]) * 0.5f;
        float ry = fabsf(rects[1] - rects[3]) * 0.5f;
        rects += 4;
        float r = rx > ry ? rx : ry;
        int segs = 1;
        if (r > 1.0)
            segs = (int)ceil(sqrt(r));
        int half = (segs + 1) >> 1;
        int steps = half * 8;
        int quarter = half * 2;
        float step = (float)(6.28318 / steps);
        float angle = 0.0f;
        float q[8] = { 0 };
        float dx = 1.0f;
        float dy = 0.0f;
        int seg = antialias ? -steps : half - 1;
        for (int k = 0; k <= steps; k++)
        {
            q[0] = q[6];
            q[1] = q[7];
            q[2] = q[4];
            q[3] = q[5];
            double c = cos(angle);
            double s = sin(angle);
            if (antialias)
            {
                q[4] = (rx - 1.0f) * c + cx;
                q[5] = (ry - 1.0f) * s + cy;
                q[6] = (rx + 1.0f) * c + cx;
                q[7] = (ry + 1.0f) * s + cy;
            }
            else
            {
                q[4] = cx + rx * c;
                q[5] = cy + ry * s;
                q[6] = dx + cx + rx * c;
                q[7] = dy + cy + ry * s;
            }
            if (angle != 0.0f)
            {
                PUSH_QUAD()
            }
            if (++seg >= quarter)
            {
                std::swap(dx, dy);
                dx = -dx;
                q[0] = q[6];
                q[1] = q[7];
                q[2] = q[4];
                q[3] = q[5];
                seg = 0;
                q[4] = cx + rx * c;
                q[5] = cy + ry * s;
                q[6] = dx + cx + rx * c;
                q[7] = cy + ry * s + dy;
                PUSH_QUAD()
            }
            angle += step;
        }
    }
    DrawNoTransform(7, verts.begin(), verts.size() / 2);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
