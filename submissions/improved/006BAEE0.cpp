//@@block 006BAEE0
typedef unsigned int uint;
struct Bits { int pad; int w, h, c; uint** rows; void FUN_004422a0(int, int, char*); };
struct Rect { int x0, y0, x1, y1; };
void FUN_005e5620(void*);
__forceinline void SETB(uint* row, uint y) { row[y >> 5] |= 1u << (y & 31); }
struct Cells {
    Rect r; int pad; int w, h, c; uint** rows;
    void FUN_006baee0(int all);
};
#pragma code_seg(".text$006BAEE0")
void Cells::FUN_006baee0(int all)
{
    Rect n;
    n.x0 = r.x0 - 1;
    n.y0 = r.y0 - 1;
    n.x1 = r.x1 + 1;
    n.y1 = r.y1 + 1;
    Bits m;
    char fill = 0;
    m.FUN_004422a0(n.x1 - n.x0 + 1, n.y1 - n.y0 + 1, &fill);
    int offy = r.y0 - n.y0;
    int offx = r.x0 - n.x0;
    int nx = r.x1 - r.x0;
    for (int i = 0; i <= nx; ++i)
    {
        uint** p = &m.rows[offx + 1 + i];
        int ny = r.y1 - r.y0;
        for (uint j = 0; (int)j <= ny; ++j)
        {
            if (rows[i][j >> 5] & (1u << (j & 31)))
            {
                uint y = offy + j;
                SETB(p[-1], y);
                SETB(p[-2], y);
                SETB(p[0], y);
                SETB(p[-1], y - 1);
                SETB(p[-1], j + offy + 1);
                if (all == 1)
                {
                    SETB(p[-2], y - 1);
                    SETB(p[-2], j + offy + 1);
                    SETB(p[0], y - 1);
                    SETB(p[0], j + offy + 1);
                }
            }
        }
    }
    r = n;
    uint oldw = w;
    uint** old = rows;
    w = m.w;
    h = m.h;
    c = m.c;
    rows = m.rows;
    if (old)
    {
        for (uint k = 0; k < oldw; k++)
            FUN_005e5620(old[k]);
        FUN_005e5620(old);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: clean rewrite of the dilation: the draft read ny before setting it (it was assigned only at the end of the first column), pre-incremented y so every set bit was shifted one row down, and set p[-1] bit y-1 relative to the wrong row; the original sets centre/left/right at row offy+j plus centre rows y-1 and y+1 (and the four diagonals when all == 1); volatile removed
// improves: 006BAEE0
