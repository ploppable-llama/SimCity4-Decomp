// Runs the asm kernels of sc4_mmx.h against their portable versions on the real CPU.
// Built and run in the build container by `python tools/mmx_equiv.py --cpp` (exact flags,
// so SC4_SUPPORTS_MMX is defined and MulColor is the inline-asm kernel).
#include <stdio.h>
#include "sc4_mmx.h"
#ifndef SC4_SUPPORTS_MMX
#error build with the exact flags (/DSC4_SUPPORTS_MMX)
#endif
unsigned __int64 g_sc4MmxRound = 0x0080008000800080ui64;

int main()
{
    unsigned bad = 0, n = 0;
    for (int lane = 0; lane < 4; ++lane)
        for (unsigned s = 0; s < 256; ++s)
            for (unsigned c = 0; c < 256; ++c) {
                unsigned m = ~(0xFFu << (8 * lane));
                unsigned a = (0x5A3C96F1u & m) | (s << (8 * lane));
                unsigned b = (0xA5C3690Eu & m) | (c << (8 * lane));
                unsigned x = MulColor(a, b), y = Sc4MulColorPortable(a, b);
                ++n;
                if (x != y && bad++ < 5)
                    printf("MulColor(%08X,%08X): asm %08X portable %08X\n", a, b, x, y);
            }
    unsigned r = 12345;
    for (int i = 0; i < 1000000; ++i) {
        unsigned a = r = r * 1103515245u + 12345u, b = r = r * 1103515245u + 12345u;
        a ^= a >> 7; b ^= b << 9;
        ++n;
        if (MulColor(a, b) != Sc4MulColorPortable(a, b) && bad++ < 5)
            printf("MulColor(%08X,%08X) differs\n", a, b);
    }
    SC4_EMMS();
    printf("MulColor: %u cases, %u mismatches\n", n, bad);
    if (!bad)
        printf("ALL OK\n");
    return bad != 0;
}
