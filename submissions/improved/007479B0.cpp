struct Br79 { float x, y; int pad[2]; int idx; int pad2; float cnt; };
extern int *DAT_00b4bd4c;
extern const float g_InvCell_00b0d688;
class cSTETerrain79 {
public:
    void PadRectangle(int *r, int pad);
    void DoWaterErosion(int *r, int amount);
    void ApplyWaterErosionBrush(const Br79 *b, int size, int *r);
};
#pragma code_seg(".text$007479B0")
void cSTETerrain79::ApplyWaterErosionBrush(const Br79 *b, int size, int *r)
{
    int ix = (int)(g_InvCell_00b0d688 * b->x);
    int iy = (int)(g_InvCell_00b0d688 * b->y);
    r[3] = iy;
    r[1] = iy;
    r[2] = ix;
    r[0] = ix;
    PadRectangle(r, size / 2);
    int c = (int)b->cnt;
    for (int i = 0; i < c; i++)
        DoWaterErosion(r, DAT_00b4bd4c[b->idx]);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 007479B0
// cleaner: volatile-free rewrite: r[3],r[1],r[2],r[0] store order and cnt converted after PadRectangle as in the original; only the inline-asm fistp rounding (orig) vs _ftol remains
