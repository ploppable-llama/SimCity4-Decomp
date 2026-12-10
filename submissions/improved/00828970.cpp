struct SS_00828970 { int a; unsigned short *p; int pitch; };
#pragma code_seg(".text$00828970")
void FUN_00828970_00828970(int w, int h, short *dst, int dpitch, int a5, int a6, int a7, SS_00828970 s0,
    int b11, int b12, int b13, int b14, int b15, int b16, int b17, int b18, int b19, int b20, unsigned key)
{
    unsigned short *srow = s0.p;
    do {
        short *d = dst; unsigned short *s = srow; int n = w;
        do {
            unsigned c = *s;
            if ((c & 0xffff) != key)
                *d = (short)(((c >> 4) & 0xf00) + ((c >> 3) & 0xf0) + ((c >> 1) & 0xf) - 0x1000);
            d++; s++;
        } while (--n);
        dst = (short *)((char *)dst + dpitch);
        srow = (unsigned short *)((char *)srow + s0.pitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00828970
