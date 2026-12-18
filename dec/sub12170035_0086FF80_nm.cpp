// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
struct SndStream {
    char p0[0x1c];
    int m1c; int m20; float m24; int m28; int m2c; int m30; int m34; int m38; int m3c;
    int buf[1];
};
int __cdecl FUN_0086fe70(int blk, float a, int *pa, int *pb);
void __cdecl FUN_00870070(SndStream *st, int **src, int r);
int __cdecl FUN_00870250(SndStream *st, int *n, int **dst);
#pragma code_seg(".text$0086FF80")
int __cdecl FUN_0086ff80(SndStream *st, int n, int *src, int *dst)
{
    int total = FUN_00870250(st, &n, &dst);
    if (n != 0) {
        int r = 0;
        while (n > 0) {
            int blk = st->m2c;
            if (st->m30 < blk)
                break;
            if (st->m30 < blk * 2)
                r = 0;
            else
                r = FUN_0086fe70(blk, st->m24, &st->m1c, &st->m28);
            FUN_00870070(st, &src, r);
            total += FUN_00870250(st, &n, &dst);
        }
        if (r > 0) {
            memcpy(st->buf, src, st->m2c * 4);
            st->m34 = st->m2c;
            src += st->m2c;
        }
        if (n > 0) {
            int c = n;
            if (c > st->m30)
                c = st->m30;
            int *d = dst, *s = src;
            for (int i = c; i; i--)
                *d++ = *s++;
            st->m30 -= c;
            total += c;
        }
    }
    return total;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0086FF80
