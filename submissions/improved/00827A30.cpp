// flags: 
// Colour-keyed 565 -> 1555 span converter (span template; key compared on the low 16 bits).
struct SS { int a; unsigned short *p; int pitch; };
#pragma code_seg(".text$00827A30")
void FUN_00827a30(int w, int h, unsigned short *dst, int dpitch, int a5, int a6, int a7, SS s0,
    int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
    unsigned short *srow = s0.p;
    do {
        unsigned short *d = dst; unsigned short *s = srow; int n = w;
        do {
            unsigned c = *s;
            if ((unsigned short)c != key) {
                unsigned t = c >> 1;
                *d = (unsigned short)(((t & 0x3e0 & 0x3e0) + (t & 0x7c00 & 0xfc00) + (c & 0x1f)) | 0x8000);
            }
            d++; s++;
        } while (--n);
        dst = (unsigned short *)((char *)dst + dpitch);
        srow = (unsigned short *)((char *)srow + s0.pitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00827A30
