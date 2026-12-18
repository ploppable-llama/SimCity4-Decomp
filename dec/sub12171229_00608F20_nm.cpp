typedef unsigned int uint;
struct Buf { unsigned char* b; unsigned char* e; unsigned char* c; Buf(uint n); };
void __cdecl FUN_0090cf63(void* p);
#pragma code_seg(".text$00608F20")
void FUN_00608f20(Buf* v, uint* stride, int* pr, char flag)
{
    int y = 0;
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
                for (y = 0; y < h; y++)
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
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00608F20
