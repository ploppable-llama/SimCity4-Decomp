
void FUN_0090cf63(void *);
void *FUN_009eeb70(void *, void *, unsigned);
struct SV { unsigned short *b, *e, *c; };
struct SVV { SV *b, *e; };
struct BV {
  unsigned char *b, *e, *c;
  void FUN_004618e0(unsigned char *, int, unsigned char *);
  __forceinline void erase(unsigned char *first, unsigned char *last)
  {
      unsigned char *end = e;
      if (last == end)
      {
          e = first;
      }
      else
      {
          int n = end - last;
          e = (unsigned char *)FUN_009eeb70(first, last, n) + n;
      }
  }
};
struct BVV { BV *b, *e, *c; void FUN_00461120(int, BV *); };
struct X {
  char pad_0x0[0x958];
  unsigned __int64 scale;
  void FUN_007a2380(BVV *, int, int, int);
  void Build(SVV *src, int a3, int a4, int a5);
};
#pragma code_seg(".text$007A2AE0")
void X::Build(SVV *src, int a3, int a4, int a5)
{
    int n = src->e - src->b;
    int w = src->b->e - src->b->b;
    BVV v;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    BV zero;
    zero.b = 0;
    zero.e = 0;
    zero.c = 0;
    v.FUN_00461120(n, &zero);
    if (n > 0)
    {
        unsigned char fill = 0;
        BV *rows = v.b;
        for (int i = 0; i < n; i++)
        {
            BV *row = rows + i;
            if ((unsigned)w < (row->e - row->b))
            {
                row->erase(row->b + w, row->e);
            }
            else
            {
                row->FUN_004618e0(row->e, w - (row->e - row->b), &fill);
            }
            for (int x = 0; x < w; x++)
            {
                unsigned val = (unsigned)((src->b[i].b[x] * scale) >> 16);
                if (val > 0xff)
                {
                    val = 0xff;
                }
                row->b[x] = (unsigned char)val;
            }
        }
    }
    FUN_007a2380(&v, a3, a4, a5);
    BV *vb = v.b;
    BV *ve = v.e;
    for (BV *r = vb; r != ve; ++r)
    {
        if (r->b)
        {
            FUN_0090cf63(r->b);
        }
    }
    if (vb)
    {
        FUN_0090cf63(vb);
    }
}




#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 007A2AE0
