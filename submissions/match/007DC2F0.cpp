#include <string.h>
struct Color { float r, g, b, a; Color(const Color& o) : r(o.r), g(o.g), b(o.b), a(o.a) {} };
struct Outline {
    char pad_0x00[0x44]; bool dirty; char pad_0x45[3]; unsigned color;
    void SetOutlineColor(Color *c);
};
inline unsigned Fixed(float v) {
    float biased = v + 49152.0f;
    unsigned bits;
    memcpy(&bits, &biased, sizeof bits);
    return bits - 0x47400000u;
}
inline unsigned char ToByte(float v) {
    unsigned i = Fixed(v);
    return static_cast<unsigned char>(i - (i >> 8));
}
#pragma code_seg(".text$007DC2F0")
void Outline::SetOutlineColor(Color *c)
{
    Color col = *c;
    dirty = true;
    union { unsigned word; unsigned char b[4]; } pixel;
    pixel.b[2] = ToByte(col.r);
    pixel.b[1] = ToByte(col.g);
    pixel.b[0] = ToByte(col.b);
    pixel.b[3] = ToByte(col.a);
    color = pixel.word;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
