//@@block 007A66F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Surf16 { V4 V1 V1 virtual bool Lock(int); virtual void Unlock(int); V16 V4 V4 V1 V1 virtual unsigned* Pixels(); virtual int Pitch(); };
void __cdecl calc16(int a5, unsigned char a3, int* b, int* a);
#pragma code_seg(".text$007A66F0")
void __cdecl RotateBlt(Surf16* s, const unsigned* src, int a3, unsigned n, int a5)
{
    int B;
    int A;
    calc16(a5, a3, &B, &A);
    int ry = B < 0 ? n - 1 : 0;
    int rx = A < 0 ? n - 1 : 0;
    src -= ry * B + rx * A;
    if (s->Lock(0x8040))
    {
        unsigned* d = s->Pixels();
        int pitch = s->Pitch();
        if (n)
        {
            unsigned y = n;
            do
            {
                const unsigned* p = src;
                for (unsigned i = 0; i < n; ++i)
                {
                    d[i] = *p | 0xff000000;
                    p += B;
                }
                src += A;
                d = (unsigned*)((char*)d + pitch);
            } while (--y);
        }
        s->Unlock(0x8040);
    }
}
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: best draft adds the row stride before the first row and lets the inner loop's pointer carry into the next row; the original starts each row at the saved row pointer (src slot) and adds A after the row; also drops volatile
// improves: 007A66F0
