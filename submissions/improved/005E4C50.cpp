// 005E5180 (grow distance levels over a byte grid) and the file-static
// custom-convention helper 005E4C50 (grid arrives in ebx), which only
// compiles that way next to its callers, so both live in this file.
struct Row_005E5180 { unsigned char *b, *e, *c; };
struct Grid_005E5180 { Row_005E5180 *b, *e, *c; };

#pragma code_seg(".text$005E4C50")
static __declspec(noinline) bool ExpandLevel(int h, int w, unsigned char level, Grid_005E5180 *g)
{
    bool changed = false;
    unsigned char next = level + 1;
    for (int y = 0; y < h; y++) {
        for (int x = 0; x < w; x++) {
            if (g->b[y].b[x] == level) {
                int yy = y - 1;
                if (yy < 0)
                    yy = 0;
                unsigned char *p = &g->b[yy].b[x];
                if (*p > next) {
                    *p = next;
                    changed = true;
                }
                yy = y + 1;
                if (yy >= h)
                    yy = h - 1;
                p = &g->b[yy].b[x];
                if (*p > next) {
                    *p = next;
                    changed = true;
                }
                int xx = x - 1;
                if (xx < 0)
                    xx = 0;
                p = &g->b[y].b[xx];
                if (*p > next) {
                    *p = next;
                    changed = true;
                }
                xx = x + 1;
                if (xx >= w)
                    xx = w - 1;
                p = &g->b[y].b[xx];
                if (*p > next) {
                    *p = next;
                    changed = true;
                }
            }
        }
    }
    return changed;
}
#pragma code_seg()

#pragma code_seg(".text$005E5180")
unsigned char GrowLevels_005E5180(Grid_005E5180 *g, unsigned char a, char d)
{
    int h = g->e - g->b;
    if (h <= 0)
        return 0;
    int w = g->b->e - g->b->b;
    unsigned char e = a + d;
    unsigned char i;
    for (i = a; i < e; i++)
        if (!ExpandLevel(h, w, i, g))
            return i;
    return i;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 005E4C50
