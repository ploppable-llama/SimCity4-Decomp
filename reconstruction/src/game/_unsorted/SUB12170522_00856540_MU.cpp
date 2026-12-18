struct Tex_00856540_00856540 {
    int pad_0x00[4];
    unsigned short* base;
    int pitch;
    unsigned width;
    unsigned height;
    int pad_0x20[2];
    unsigned offX;
    unsigned offY;
    int pad_0x30[4];
    unsigned colorKey;
};
__forceinline unsigned Expand4444_00856540_00856540(unsigned c)
{
    unsigned t = ((((((c & 0xfffff000) << 4) + (c & 0xf00)) << 4) + (c & 0xf0)) << 4) + (c & 0xf);
    t <<= 4;
    return ((t >> 4) & 0x0f0f0f0f) + t;
}
struct Surf_00856540_00856540 { char* base; int pitch; __forceinline unsigned* At(unsigned x, unsigned y) const { return (unsigned*)(base + y * pitch + x * 4); } };
#pragma code_seg(".text$00856540")
void FUN_00856540_00856540(unsigned* spans, int rows, Surf_00856540_00856540 dsts, Tex_00856540_00856540 tex)
{
    do {
        unsigned start = spans[0];
        unsigned end = spans[1];
        spans += 2;
        unsigned y = start >> 16;
        unsigned x = start & 0xffff;
        unsigned* out = dsts.At(x, y);
        unsigned u = (x + tex.offX) % tex.width;
        unsigned short* row = (unsigned short*)((char*)tex.base + ((y + tex.offY) % tex.height) * tex.pitch);
        unsigned short* src = row + u;
        for (int n = end - start; n != 0; n--) {
            unsigned c = *src;
            if ((c & 0xfff) != tex.colorKey)
                *out = Expand4444_00856540_00856540(c);
            out++;
            src++;
            if (++u >= tex.width) {
                u = 0;
                src = row;
            }
        }
    } while (--rows != 0);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
