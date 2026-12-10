struct Surf { char *bits; int pitch; int r[4]; };
#define CVT(c) (unsigned short)(0x8000 + (((c) >> 9) & 0x7C00) + (((c) >> 6) & 0x3E0) + (((c) >> 3) & 0x1F))
#pragma code_seg(".text$0083B490")
void __cdecl Blit1555_0083B490(const unsigned *spans, int n, Surf dst, Surf src, Surf aux, unsigned key)
{
    do
    {
        unsigned s = spans[0];
        unsigned e = spans[1];
        unsigned y = s >> 16, x = s & 0xFFFF;
        unsigned short *d = (unsigned short *)(dst.bits + dst.pitch * y + x * 2);
        const unsigned *p = (const unsigned *)(src.bits + src.pitch * y + x * 4);
        spans += 2;
        for (int len = e - s; len != 0; len--)
        {
            unsigned c = *p;
            if ((c & 0xFFFFFF) != key)
                *d = CVT(c);
            d++;
            p++;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0083B490
