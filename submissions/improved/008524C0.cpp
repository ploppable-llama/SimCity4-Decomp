struct Surf { char *bits; int pitch; int r[4]; };
#define CVT(c) (unsigned short)(0xF000 + (((c) >> 12) & 0xF00) + (((c) >> 8) & 0xF0) + (((c) >> 4) & 0xF))
#pragma code_seg(".text$008524C0")
void __cdecl Blit4444_008524C0(const unsigned *spans, int n, Surf dst, Surf src, Surf aux, unsigned key)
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
// improves: 008524C0
