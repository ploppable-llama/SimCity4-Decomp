struct Cell_744_007443C0 { float depth; char pad_0x4[0x20]; };
struct Grid_744_007443C0 { char pad_0x0[0x18]; Cell_744_007443C0* cells; };
struct Rect_744_007443C0 { int x0, y0, x1, y1; };
struct Terrain_744_007443C0 {
    char pad_0x0[0x24]; Grid_744_007443C0* grid; char pad_0x28[0x10]; int stride;
    void GetWaterDepths(const Rect_744_007443C0& r, float* out, int rowStride, int colStride);
};
#pragma code_seg(".text$007443C0")
void Terrain_744_007443C0::GetWaterDepths(const Rect_744_007443C0& r, float* out, int rowStride, int colStride)
{
    int base = stride * r.y0 + r.x0;
    int w = r.x1 - r.x0;
    int h = r.y1 - r.y0;
    if (w >= 0 && h >= 0) {
        do {
            float* p = out;
            for (int i = 0; i <= w; i++) {
                p[0] = grid->cells[base + i].depth;
                p += colStride;
            }
            base += stride;
            out += rowStride;
        } while (h-- != 0);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
