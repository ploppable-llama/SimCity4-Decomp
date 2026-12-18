// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
//@@block 0086FDC0
struct SndStream
{
    char p0[0x1c];
    int m1c;
    int m20;
    float m24;
    int m28;
    int m2c;
    int m30;
    int m34;
    int m38;
};
int __cdecl FUN_0086fe70(int blk, float a, int *pa, int *pb);
#pragma code_seg(".text$0086FDC0")
#pragma code_seg(".text$0086FDC0")
int __cdecl FUN_0086fdc0(SndStream *st, int n)
{
    if (n <= st->m38)
        return 0;
    int left = n - st->m38;
    int a = st->m1c;
    int r = 0;
    int total = 0;
    int b = st->m28;
    int avail = st->m30;
    if (left > 0) {
        while (left > 0) {
            int blk = st->m2c;
            if (avail < blk)
                break;
            if (avail < blk * 2)
                r = 0;
            else {
                r = FUN_0086fe70(blk, st->m24, &a, &b);
                if (r >= 0) blk = st->m2c; else blk = st->m2c * 2;
            }
            int used = blk + r;
            total += blk;
            avail -= blk;
            if (left <= used) {
                left = 0;
                break;
            }
            left -= used;
        }
        if (r > 0)
            total += st->m2c;
        if (left > 0) {
            if (left > avail)
                total += avail;
            else
                total += left;
        }
    }
    if (total <= st->m34)
        return 0;
    return total - st->m34;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0086FDC0
