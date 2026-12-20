#include <string.h>
struct Color_007DC2F0 { float r, g, b, a; Color_007DC2F0(const Color_007DC2F0& o) : r(o.r), g(o.g), b(o.b), a(o.a) {} };
struct Outline_007DC2F0 {
    char pad_0x00[0x44]; bool dirty; char pad_0x45[3]; unsigned color;
    void SetOutlineColor(Color_007DC2F0 *c);
};
inline unsigned Fixed(float v) {
    float biased = v + 49152.0f;
    unsigned bits;
    memcpy(&bits, &biased, sizeof bits);
    return bits - 0x47400000u;
}
inline unsigned char ToByte_007DC2F0(float v) {
    unsigned i = Fixed(v);
    return static_cast<unsigned char>(i - (i >> 8));
}
#pragma code_seg(".text$007DC2F0")
void Outline_007DC2F0::SetOutlineColor(Color_007DC2F0 *c)
{
    Color_007DC2F0 col = *c;
    dirty = true;
    union { unsigned word; unsigned char b[4]; } pixel;
    pixel.b[2] = ToByte_007DC2F0(col.r);
    pixel.b[1] = ToByte_007DC2F0(col.g);
    pixel.b[0] = ToByte_007DC2F0(col.b);
    pixel.b[3] = ToByte_007DC2F0(col.a);
    color = pixel.word;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
