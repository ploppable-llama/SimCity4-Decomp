// @place 00847880 _FUN_00847880
#include "sc4_mmx.h"
#define PIX(p) { unsigned v = MulColor(0xffffffff, color); *p++ = (unsigned short)(((v & 0xf800f8) * 0x21 + (v & 0xfc00) * 8) >> 8); }
#define ARGS int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, unsigned color
extern "C" void __cdecl FUN_00847880(unsigned *spans, int count, unsigned char *base, unsigned stride, ARGS)
{
    unsigned *s = spans;
    do {
        unsigned a = s[0];
        unsigned b = s[1];
        s += 2;
        unsigned short *p = (unsigned short *)(base + stride * (a >> 16)) + (a & 0xffff);
        for (int n = b - a; n != 0; --n) PIX(p)
    } while (--count);
    SC4_EMMS();
}
// submitted: mmx-b; model opus
// improves: 00847880
