//@@block 00726510
#include <vector>

struct Rect7_00726510 { int x0, y0, x1, y1; };
typedef std::vector<std::vector<bool> > BitGrid7_00726510;

struct G7_00726510 {
    char pad_0x00[0x2c];
    int w;                       // +0x2c
    int h;                       // +0x30
    char pad_0x34[0x80 - 0x34];
    BitGrid7_00726510 cells;              // +0x80
    char pad_0x8c[0xcc - 0x8c];
    int margin;                  // +0xcc
    void MarkRects(const std::vector<Rect7_00726510>& rects, BitGrid7_00726510& grid);
};

#pragma code_seg(".text$00726510")
void G7_00726510::MarkRects(const std::vector<Rect7_00726510>& rects, BitGrid7_00726510& grid)
{
    Rect7_00726510 bounds;
    bounds.x0 = 0;
    bounds.y0 = 0;
    bounds.x1 = w - 1;
    bounds.y1 = h - 1;
    int i, j, k;
    for (i = 0; i < w; i++)
        for (j = 0; j < h; j++)
            cells[i][j] = false;
    int n = rects.size();
    for (i = 0; i < n; i++)
    {
        Rect7_00726510 r = rects[i];
        r.x0 -= margin;
        r.y0 -= margin;
        r.x1 += margin;
        r.y1 += margin;
        if (r.x1 < bounds.x0 || r.x0 > bounds.x1 || r.y1 < bounds.y0 || r.y0 > bounds.y1)
        {
            r.x0 = r.y0 = r.x1 = r.y1 = 0;
        }
        else
        {
            if (r.x0 <= bounds.x0) r.x0 = bounds.x0;
            if (r.y0 <= bounds.y0) r.y0 = bounds.y0;
            if (r.x1 >= bounds.x1) r.x1 = bounds.x1;
            if (r.y1 >= bounds.y1) r.y1 = bounds.y1;
        }
        for (j = r.x0; j <= r.x1; j++)
            for (k = r.y0; k <= r.y1; k++)
                grid[j][k] = true;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
