//@@block 00863BC0
#pragma code_seg(".text$0085F6E0")
void __cdecl FUN_00863bc0_0085F6E0(unsigned *r, int n, int base, int stride,
  int a5, int a6, int a7, int a8, int a9, int a10, unsigned a11, unsigned a12, int a13, int a14,
  unsigned a15, unsigned a16, int a17, int a18, int a19, int a20, unsigned a21)
{
    do
    {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        a17 = (int)(a & 0xffff);
        a5 = (int)(a >> 16);
        unsigned char *d = (unsigned char *)(base + a5 * stride + a17);
        unsigned x = (a17 + a15) % a11;
        unsigned short *row = (unsigned short *)(((a16 + a5) % a12) * a10 + a9);
        unsigned short *s;
        s = row + x;
        for (int c = b - a; c != 0; --c)
        {
            if ((*s & 0xfff) != a21)
            {
                *d = 0xff;
            }
            ++d;
            ++s;
            if (++x >= a11)
            {
                x = 0;
                s = row;
            }
        }
    }
    while (--n);
}
// submitted: noratheexplora; model claude-opus-5-5
