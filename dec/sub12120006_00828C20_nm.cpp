// flags: 
// 32-bit pixels to 4:4:4:4 (alpha 0xF), row by row (span-converter template).
struct SS_00828C20 { int a; unsigned int *p; int pitch; };
#pragma code_seg(".text$00828C20")
void FUN_00828c20(int w, int h, short *dst, int dpitch, int a5, int a6, int a7, SS_00828C20 s0,
    int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
    unsigned int *srow = s0.p;
    do {
        short *d = dst; unsigned int *s = srow; int n = w;
        do {
            unsigned c = *s;
            unsigned g = (c >> 8) & 0xf0, b = (c >> 4) & 0xf, r = (c >> 12) & 0xf00;
            *d = (short)((g & 0xf0) + (b & 0xf) + (r & 0xf00) + 0xf000);
            d++; s++;
        } while (--n);
        dst = (short *)((char *)dst + dpitch);
        srow = (unsigned int *)((char *)srow + s0.pitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00828C20
