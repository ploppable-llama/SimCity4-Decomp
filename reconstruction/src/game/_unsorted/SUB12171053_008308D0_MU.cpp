#include <math.h>
#include <vector>

struct cSpan_008308D0_008308D0
{
    int y;
    short left;
    short right;
};

struct cSpanList_008308D0_008308D0
{
    cSpanList_008308D0_008308D0();     // 0x00932170
    ~cSpanList_008308D0_008308D0();    // 0x00676DA0
    void FillPolygon(const float* points, int count);   // 0x00932700
    std::vector<cSpan_008308D0_008308D0> spans;
};

struct cISurface_008308D0_008308D0
{
    virtual void vfn_0x00_008308D0(); virtual void vfn_0x04_008308D0(); virtual void vfn_0x08_008308D0(); virtual void vfn_0x0c_008308D0();
    virtual void vfn_0x10_008308D0(); virtual void vfn_0x14_008308D0(); virtual void vfn_0x18_008308D0(); virtual void vfn_0x1c_008308D0();
    virtual void vfn_0x20_008308D0(); virtual void vfn_0x24(); virtual int GetHeight();
    virtual void vfn_0x2c_008308D0();
    virtual void vfn_0x30_008308D0(); virtual void vfn_0x34_008308D0(); virtual void vfn_0x38_008308D0(); virtual void vfn_0x3c_008308D0();
    virtual void vfn_0x40_008308D0(); virtual void vfn_0x44_008308D0(); virtual void vfn_0x48_008308D0(); virtual void vfn_0x4c_008308D0();
    virtual void vfn_0x50_008308D0();
    virtual unsigned GetPixel(int x, int y);
    virtual void SetPixel(int x, int y, unsigned pixel);
    virtual void vfn_0x5c_008308D0();
    virtual void vfn_0x60_008308D0(); virtual void vfn_0x64_008308D0(); virtual void vfn_0x68_008308D0(); virtual void vfn_0x6c_008308D0();
    virtual void vfn_0x70_008308D0(); virtual void vfn_0x74_008308D0();
    virtual unsigned MakePixel(unsigned char r, unsigned char g, unsigned char b);
    virtual void SplitPixel(unsigned pixel, unsigned char* r, unsigned char* g, unsigned char* b);
};

struct cGZDrawContextRenderToBuffer_008308D0_008308D0
{
    void* vtbl;
    int pad_0x04;
    cISurface_008308D0_008308D0* surface;
    char pad_0x0c[0x14 - 0x0c];
    int clipLeft;
    int clipTop;
    int clipRight;
    int clipBottom;
    char pad_0x24[0xb4 - 0x24];
    unsigned color;
    char pad_0xb8[0xc4 - 0xb8];
    unsigned pixel;

    void FillPolygonAA(const float* points, int count);
};






#pragma code_seg(".text$008308D0")
void cGZDrawContextRenderToBuffer_008308D0_008308D0::FillPolygonAA(const float* points, int count)
{
    int y = -1;
    if (count < 3)
        return;
    cSpanList_008308D0_008308D0 list;
    std::vector<float> pts_008308D0(count * 2);
    float minX, maxX, minY, maxY;
    minX = points[0] * 8.0f;
    maxY = minY = points[1] * 8.0f;
    maxX = minX;
    pts_008308D0[0] = points[0] * 8.0f;
    pts_008308D0[1] = points[1] * 8.0f;
    for (int i = 1; i < count; i++)
    {
        float x = points[i * 2] * 8.0f;
        float y = points[i * 2 + 1] * 8.0f;
        pts_008308D0[i * 2] = x;
        pts_008308D0[i * 2 + 1] = y;
        if (minX > x)
            minX = x;
        else if (maxX < x)
            maxX = x;
        if (minY > y)
            minY = y;
        else if (maxY < y)
            maxY = y;
    }
    int left = (int)ceil(minX - 0.5f);
    int right = (int)ceil(maxX - 0.5f);
    int top = (int)ceil(minY - 0.5f);
    int bottom = (int)ceil(maxY - 0.5f);
    left >>= 3;
    top >>= 3;
    right = (right + 7) >> 3;
    bottom = (bottom + 7) >> 3;
    list.FillPolygon(pts_008308D0.begin(), count);
    cSpan_008308D0_008308D0* it = list.spans.begin();
    cSpan_008308D0_008308D0* end = list.spans.end();
    int row = -1;
    surface->vfn_0x24();
    int height = surface->GetHeight();
    if (left < clipLeft)
        left = clipLeft;
    if (right > clipRight)
        right = clipRight;
    if (top < clipTop)
        top = clipTop;
    if (bottom > clipBottom)
        bottom = clipBottom;
    if (right <= left || bottom <= top)
        return;
    {
        std::vector<unsigned char> cover_008308D0(right - left);
        int top8 = top * 8;
        for (;;)
        {
            y = (it == end) ? -1 : it->y;
            if ((y >> 3) != row)
            {
                if (row >= 0 && row < height)
                {
                    int r = (color >> 16) & 0xff;
                    int g = (color >> 8) & 0xff;
                    int b = color & 0xff;
                    for (int x = left; x < right; x++)
                    {
                        int a = cover_008308D0[x - left] * 255 >> 6;
                        if (a > 0)
                        {
                            if (a == 255)
                            {
                                surface->SetPixel(x, row, pixel);
                            }
                            else
                            {
                                unsigned char pr, pg, pb;
                                cISurface_008308D0_008308D0* s = surface;
                                s->SplitPixel(s->GetPixel(x, row), &pr, &pg, &pb);
                                pr += ((r - pr) * a + 0x80) >> 8;
                                pg += ((g - pg) * a + 0x80) >> 8;
                                pb += ((b - pb) * a + 0x80) >> 8;
                                s = surface;
                                s->SetPixel(x, row, s->MakePixel(pr, pg, pb));
                            }
                        }
                        cover_008308D0[x - left] = 0;
                    }
                }
                row = y >> 3;
            }
            if (y >= top8 && y < bottom * 8)
            {
                int sx = it->left;
                int ex = it->right;
                if (sx < left * 8)
                    sx = left * 8;
                if (ex > right * 8)
                    ex = right * 8;
                if (ex > sx)
                {
                    int cs = sx >> 3;
                    int ce = ex >> 3;
                    if (cs == ce)
                    {
                        cover_008308D0[cs - left] += (unsigned char)(ex - sx);
                    }
                    else
                    {
                        cover_008308D0[cs - left] += 8 - (sx & 7);
                        for (cs++; cs < ce; cs++)
                            cover_008308D0[cs - left] += 8;
                        if (ex & 7)
                            cover_008308D0[ce - left] += ex - ce * 8;
                    }
                }
            }
            if (it == end)
                break;
            ++it;
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
