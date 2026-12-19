//@@block 004A5640
#include <vector>

struct RgCell { int x; int y; int r; };

struct RgRect { int x0, y0, x1, y1; };
struct RgImg {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual RgRect* GetRect();                                                            // +0x30
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual unsigned GetPixel(int x, int y, unsigned char* r, unsigned char* g, unsigned char* b); // +0x54
    virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
    virtual void Release(unsigned v);                                                     // +0x7c
};
struct RgRegion { char pad_0x00[0x44]; std::vector<RgCell> cities; void ParseCityLocations(RgImg* img); };

#pragma code_seg(".text$004A5640")


void RgRegion::ParseCityLocations(RgImg* img)
{
    RgRect* rc = img->GetRect();
    int w = rc->x1 - rc->x0;
    int h = rc->y1 - rc->y0;
    std::vector<bool> used(w * h, false);
    cities.clear();
    for (int y = 0, yo = 0; y < h; ++y, yo += w)
    {
        for (int x = 0; x < w; ++x)
        {
            if (used[yo + x])
                continue;
            unsigned char c1, c2, c3;
            unsigned px = img->GetPixel(x, y, &c1, &c2, &c3);
            img->Release(px);
            int s = (c1 == 0xff) + (c2 == 0xff ? 2 : 0) + (c3 == 0xff ? 4 : 0);
            if (s == 0 || (s & (s - 1)) != 0 || x + s > w || y + s > h)
                continue;
            int yy = yo;
            for (int j = 0; j < s; ++j, yy += w)
                for (int i = 0; i < s; ++i)
                    used[yy + i + x] = true;
            RgCell cell;
            cell.x = x;
            cell.y = y;
            cell.r = s >> 1;
            cities.push_back(cell);
        }
    }
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: recorded draft calls GetPixel/Release through vtable slots +0x58/+0x80; the original uses +0x54/+0x7c
// improves: 004A5640
