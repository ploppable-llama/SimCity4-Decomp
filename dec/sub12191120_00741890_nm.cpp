struct TerrainView { void F_00752AF0(unsigned z, unsigned x); }; // 0x752AF0
struct Flags { unsigned short b0 : 5, even : 1, odd : 1, b7 : 7, lock : 1, b15 : 1; };
struct Cell { char pad_0x00[0x22]; Flags bits; };
struct cSTETerrain { char pad_0x00[0x28]; unsigned w, h; char pad_0x30[0x8]; int stride; char pad_0x3c[0x30]; Cell *cells; char pad_0x70[0x78]; TerrainView *view; bool updateView; void HideOddTriangle(unsigned x, unsigned z, bool hide); };
#pragma code_seg(".text$00741890")
void cSTETerrain::HideOddTriangle(unsigned x, unsigned z, bool hide)
{
    if (x < w && z < h)
    {
        Flags &b = cells[stride * z + x].bits;
        if (hide) b.odd = 1; else b.odd = 0;
        if (updateView) view->F_00752AF0(z, x);
    }

}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// fixes-bug: The previous draft clears a temporary instead of clearing bit 0x40 in the terrain cell.
// improves: 00741890
