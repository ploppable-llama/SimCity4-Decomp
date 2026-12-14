typedef unsigned int uint;
struct Buf { unsigned char* b; unsigned char* e; unsigned char* c; Buf(uint n); };
void __cdecl FUN_0090cf63(void* p);
#pragma code_seg(".text$00608F20")
void FUN_00608f20(Buf* v, uint* stride, int* pr, char flag)
{
    int &a = pr[0], &b = pr[1];
    int t = a;
    a = b;
    b = t;
    if (*stride != 0)
    {
        Buf tmp(v->e - v->b);
        int w = *stride;
        unsigned char* dst = tmp.b;
        int h = (uint)(v->e - v->b) / (uint)*stride;
        for (int x = 0; x < w; )
        {
            if (flag)
            {
                for (int y = 0; y < h; y++)
                {
                    unsigned char c = v->b[y * w + x];
                    switch (c)
                    {
                    case 2: c = 1; break;
                    case 1: c = 2; break;
                    }
                    dst[y] = c;
                }
            }
            else
            {
                for (int y = 0; y < h; y++)
                    dst[y] = v->b[y * w + x];
            }
            x++;
            dst += h;
        }
        *stride = h;
        unsigned char* old = v->b;
        v->b = tmp.b;
        v->e = tmp.e;
        v->c = tmp.c;
        if (old)
            FUN_0090cf63(old);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00608F20
// cleaner: volatile-free rewrite: reference swap of pr[0]/pr[1], for loop with x++ before dst += h; best draft relies on a volatile dst read
