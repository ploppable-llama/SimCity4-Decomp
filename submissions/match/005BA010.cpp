#include <algorithm>
#pragma code_seg(".text$005BA010")
bool F_005BA010(int key, unsigned a, unsigned b)
{
    unsigned bh = b & 0xffff0000, ah = a & 0xffff0000;
    unsigned bl = b & 0xffff, al = a & 0xffff;
    return key == std::max(ah, bh) + std::max(al, bl);
}
#pragma code_seg()
// submitted: noratheexplora
