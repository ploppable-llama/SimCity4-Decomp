// flags: 
// 32-bit pixels to 1:5:5:5 (alpha bit set), row by row (span-converter template).
struct SS_008284F0 { int a; unsigned int *p; int pitch; };
#pragma code_seg(".text$008284F0")
void FUN_008284f0(int w, int h, short *dst, int dpitch, int a5, int a6, int a7, SS_008284F0 s0,
    int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
    unsigned int *srow = s0.p;
    do {
        short *d = dst; unsigned int *s = srow; int n = w;
        do {
            unsigned c = *s;
            unsigned g = (c >> 6) & 0x3e0, b = (c >> 3) & 0x1f, r = (c >> 9) & 0x7c00;
            *d = (short)((g & 0x3e0) + (b & 0x1f) + (r & 0x7c00) + 0x8000);
            d++; s++;
        } while (--n);
        dst = (short *)((char *)dst + dpitch);
        srow = (unsigned int *)((char *)srow + s0.pitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 008284F0
