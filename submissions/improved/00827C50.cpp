// 32-bit x8r8g8b8 -> 1:5:5:5 blit (sibling of 00827BB0).
struct Surface_00827C50 { unsigned short* bits; int pitch; int a, b, c, d; };
#pragma code_seg(".text$00827C50")
void Blit8888To1555_00827C50(int w, int h, Surface_00827C50 dst, Surface_00827C50 src)
{
    unsigned short* dp = dst.bits;
    unsigned* sp = (unsigned*)src.bits;
    do {
        unsigned short* d = dp;
        unsigned* s = sp;
        int n = w;
        do {
            unsigned c = *s;
            *d = (unsigned short)((((c >> 6) & 0x3e0) + ((c >> 3) & 0x1f) + ((c >> 9) & 0x7c00)) | 0x8000);
            d++;
            s++;
        } while (--n);
        dp = (unsigned short*)((char*)dp + dst.pitch);
        sp = (unsigned*)((char*)sp + src.pitch);
    } while (--h);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00827C50
