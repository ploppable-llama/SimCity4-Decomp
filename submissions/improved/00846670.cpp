unsigned short __cdecl F845450(unsigned w, int m, unsigned s);
#pragma code_seg(".text$00846670")
void __cdecl F846670(unsigned *r, int n, int base, int stride,
  int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19,
  unsigned color, int flag)
{
    unsigned sh = color >> 27;
    do
    {
        unsigned x0 = r[0];
        unsigned x1 = r[1];
        unsigned short *p = (unsigned short *)(base + (x0 >> 16) * stride + (x0 & 0xffff) * 2);
        r += 2;
        for (int c = x1 - x0; c != 0; --c)
        {
            if (flag)
                *p = F845450(*p, -1, sh);
            ++p;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00846670
// cleaner: volatile and generator scaffolding replaced by plain C++ with real types
