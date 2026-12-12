struct G241S6_008544E0 { int a[6]; };
struct G241S8_008544E0 { unsigned a[6]; };
struct G241BS_008544E0 { int base; int stride; };
struct ARGB_008544E0 { unsigned a, r, g, b; };
inline unsigned Cv_008544E0(unsigned c) { ARGB_008544E0 p; p.a = (c & 0xf0) << 8; p.r = 0xf00; p.g = 0xf0; p.b = 0xf; return (p.a & 0xf000) + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) | 0xffff0000; }
#define SRC(row, v) Cv_008544E0(*(unsigned char*)((row) + ((v) >> 16)))
#pragma code_seg(".text$008544E0")
void FUN_008544E0(unsigned* p, int n, G241BS_008544E0 bs, G241S6_008544E0 s1, G241S6_008544E0 s2, G241S8_008544E0 s3)
{
    unsigned a = s3.a[3] >> 28;
    do
    {
        unsigned x = p[0];
        unsigned y = p[1];
        p += 2;
        unsigned lo = x & 0xffff;
        unsigned hi = x >> 16;
        unsigned short* d = (unsigned short*)(hi * bs.stride + bs.base + lo * 2);
        unsigned row = (((s3.a[1] * hi + s2.a[5]) >> 16) * s1.a[5]) + s1.a[4];
        unsigned v = s3.a[0] * lo + s2.a[4];
        int c = y - x;
        while (c != 0)
        {
            if (s3.a[4]) {
            unsigned t = SRC(row, v);
            unsigned dv = *d;
            unsigned g = ((t & 0xf0) - (dv & 0xf0)) * a + ((((dv & 0xfffffff0) + 8) << 4));
            unsigned rb = ((t & 0xf0f) - (dv & 0xf0f)) * a + ((dv & 0xffffff0f) << 4) + 0x808;
            *d = (unsigned short)((((g & 0xf00) + (rb & 0xf0f0)) >> 4) | 0xf000);
            }
            d++;
            v += s3.a[0];
            c--;
        }
        n--;
    }
    while (0 != n);
}
#pragma code_seg()
// submitted: noratheexplora
