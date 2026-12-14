#include <vector>
struct cRZColor {
    float r, g, b, a;
    cRZColor(const cRZColor& o) : r(o.r), g(o.g), b(o.b), a(o.a) {}
};
struct cRZPixel { unsigned char b, g, r, a; };
__forceinline unsigned char FloatToByte(float f)
{
    union { float f; int i; } u;
    u.f = f + 49152.0f;
    int i = u.i - 0x47400000;
    return (unsigned char)(i - ((unsigned int)i >> 8));
}
struct cS3DColorTable {
    char pad[0x2c];
    cRZPixel color;
    std::vector<unsigned int> cache;
    void SetColor(const cRZColor& c);
};
#pragma code_seg(".text$007DCB30")
void cS3DColorTable::SetColor(const cRZColor& c)
{
    cRZColor col = c;
    cRZPixel px;
    px.r = FloatToByte(col.r);
    px.g = FloatToByte(col.g);
    px.b = FloatToByte(col.b);
    px.a = FloatToByte(col.a);
    color = px;
    cache.clear();
}
#pragma code_seg()
// submitted: noratheexplora
