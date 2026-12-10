#include <algorithm>
struct R4 { int x0, y0, x1, y1; };
struct G179_W_007A71F0 {
    char pad[0xfd]; bool b1; bool b2; char pad2[0x120 - 0xff]; unsigned bits[1];
    void Inval(const R4 &r);
};
#pragma code_seg(".text$007A71F0")
void G179_W_007A71F0::Inval(const R4 &r)
{
    R4 c = r;
    c.x0 >>= 4; c.y0 >>= 4; c.x1 >>= 4; c.y1 >>= 4;
    c.x1 = std::min(c.x1, 15);
    c.y1 = std::min(c.y1, 15);
    for (int y = c.y0; y <= c.y1; y++)
        for (int x = c.x0; x <= c.x1; x++)
            bits[(x >> 5) + y] |= 1 << (x & 31);
    b1 = true;
    b2 = true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
