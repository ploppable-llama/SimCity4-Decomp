struct TerrainView_00741830 { void F_00752AF0(unsigned z, unsigned x); }; // 0x752AF0
struct Flags { unsigned short b0 : 5, even : 1, odd : 1, b7 : 7, lock : 1, b15 : 1; };
struct Cell_00741830 { char pad_0x00[0x22]; Flags bits; };
struct cSTETerrain_00741830 { char pad_0x00[0x28]; unsigned w, h; char pad_0x30[0x8]; int stride; char pad_0x3c[0x30]; Cell_00741830 *cells; char pad_0x70[0x78]; TerrainView_00741830 *view; bool updateView; void HideEvenTriangle(unsigned x, unsigned z, bool hide); };
#pragma code_seg(".text$00741830")
void cSTETerrain_00741830::HideEvenTriangle(unsigned x, unsigned z, bool hide)
{
    if (x < w && z < h)
    {
        unsigned index = stride * z + x;
        if (hide)
            cells[index].bits.even = 1;
        else
            cells[index].bits.even = 0;
        if (updateView) view->F_00752AF0(z, x);
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
