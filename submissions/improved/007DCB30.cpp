#include <vector>
struct cRZColor { float r, g, b, a; };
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
__forceinline cRZPixel MakePixel(cRZColor c)
{
    cRZPixel px;
    px.r = FloatToByte(c.r);
    px.g = FloatToByte(c.g);
    px.b = FloatToByte(c.b);
    px.a = FloatToByte(c.a);
    return px;
}
__forceinline cRZPixel MakePixelRef(const cRZColor& c)
{
    cRZPixel px;
    px.r = FloatToByte(c.r);
    px.g = FloatToByte(c.g);
    px.b = FloatToByte(c.b);
    px.a = FloatToByte(c.a);
    return px;
}
// @place 007DCB30 ?SetColor@cS3DColorTable@@QAEXABUcRZColor@@@Z
void cS3DColorTable::SetColor(const cRZColor& c)
{
    cRZColor col(c);
    cRZPixel px = { FloatToByte(col.b), FloatToByte(col.g), FloatToByte(col.r), FloatToByte(col.a) };
    color = px;
    cache.clear();
}
// submitted: noratheexplora
// improves: 007DCB30
