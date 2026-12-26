struct TerrainView_007418F0 { void F_00752AF0(unsigned z, unsigned x); }; // 0x752AF0
struct Flags { unsigned short b0 : 5, triangles : 2, b7 : 7, lock : 1, b15 : 1; };
struct Cell_007418F0 { char pad_0x00[0x22]; Flags bits; };
struct cSTETerrain_007418F0 { char pad_0x00[0x28]; unsigned w, h; char pad_0x30[0x8]; int stride; char pad_0x3c[0x30]; Cell_007418F0 *cells; char pad_0x70[0x78]; TerrainView_007418F0 *view; bool updateView; void HideTerrainCell(unsigned x, unsigned z, bool hide); };
#pragma code_seg(".text$007418F0")
void cSTETerrain_007418F0::HideTerrainCell(unsigned x, unsigned z, bool hide)
{
    if (x < w && z < h)
    {
        unsigned index = stride * z + x;
        if (hide)
            cells[index].bits.triangles = 3;
        else
            cells[index].bits.triangles = 0;
        if (updateView) view->F_00752AF0(z, x);
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
