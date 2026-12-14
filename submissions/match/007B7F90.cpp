//@@block 007B7F90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" unsigned int strlen(const char*);
#pragma intrinsic(strlen)
extern int DAT_00a80810;
extern char* DAT_00b0dbdc;
char* FUN_0090cf54(unsigned n);
void FUN_0090cf63(void* p);
void FUN_009eeb70(char* d, char* s, unsigned n);
char FUN_00910928(char* s, unsigned n, int f);
struct Std {
    char* b; char* e; char* c;
    void FUN_00407fa0(const char* a, const char* z, void* d);
    void FUN_00408a70(char* a, char* z, void* d);
    void FUN_00417a70(char c);
    unsigned char FUN_004081d0(char* a, char* z, void* d);
    void FUN_004425c0(unsigned pos, unsigned n);
};
struct RZS {
    void* vt; Std s; int x;
    __forceinline void init() {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = FUN_0090cf54(8);
        s.b = p; s.e = p; s.c = p + 8;
        *p = 0;
        vt = &DAT_00a80810;
        x = 0;
    }
    __forceinline void kill() {
        char* p = s.b;
        vt = &DAT_00a80810;
        if (p) FUN_0090cf63(p);
    }
};
struct VZ { V4 V4 V4 V1 virtual void f34(int v); };
void FUN_005f9bf0(RZS* a, RZS* b);
void FUN_005f8970(RZS* a, RZS* b, int c);
char FUN_0091917d(RZS* a, RZS* b, int c);
char FUN_0091a686(RZS* a, RZS* b, RZS* c);
struct Date {
    int a, b;
    void FUN_00913177();
    int FUN_00912964();
    void FUN_009128bf();
};
struct B3 { V1 V1 V1 virtual int fc(); };
struct B2 { V4 V4 virtual B3* f20(); };
struct B1 { V16 V16 V1 V1 virtual B2* f88(); };
struct Src { V4 V4 V4 virtual void f30(RZS* s); };
struct Tm {
    V4 V4 V4 V1 virtual int f34();
    V1 virtual int f3c();
    V1   V1 V1 V4 virtual int f5c();
};
struct Clock { V4 V1 virtual void f14(Date* d); V1 virtual Tm* f1c(); };
struct Sink { V4 V4 V1 V1 virtual void f28(int a, int b, int n, RZS* s, int k); };
struct LM { V16 V16 V4 V1 V1 virtual Sink* f98(int a); };
LM* FUN_00913d7a();
extern Src* DAT_00b43cec;
extern B1* DAT_00b43c94;
extern Clock* DAT_00b43d5c;
struct G { char FUN_007b7f90(RZS* a, RZS* w); };
#pragma code_seg(".text$007B7F90")
char G::FUN_007b7f90(RZS* a, RZS* w)
{
    RZS s0;
    RZS s1;
    RZS s2;
    RZS s3;
    struct { Date d14, d1c; } dd;
    s0.init();
    s1.init();
    s2.init();
    const char* src = DAT_00b0dbdc;
    s3.s.b = 0;
    s3.s.e = 0;
    s3.s.c = 0;
    s3.s.FUN_00407fa0(src, src + strlen(src), &w);
    s3.vt = &DAT_00a80810;
    s3.x = 0;
    if (DAT_00b43cec)
    {
        DAT_00b43cec->f30(&s0);
    }
    else
    {
        ((VZ*)&s0)->f34(DAT_00b43c94->f88()->f20()->fc());
    }
    if ((unsigned)(s0.s.e - s0.s.b) > 0x20)
    {
        char* first = s0.s.b + 0x20;
        char* last = s0.s.e;
        if (first != last)
        {
            FUN_009eeb70(first, last, 1);
            s0.s.e += first - last;
        }
        while (s0.s.b != s0.s.e)
        {
            if (FUN_00910928(s0.s.b, s0.s.e - s0.s.b, -2))
            {
                break;
            }
            s0.s.FUN_004425c0(s0.s.e - s0.s.b - 1, 1);
        }
    }
    FUN_005f9bf0(&s0, &s1);
    FUN_005f8970(&s1, &s1, 0x30);
    Clock* clk = DAT_00b43d5c;
    if (clk)
    {
        Sink* sink = FUN_00913d7a()->f98(0);
        if (sink)
        {
            Tm* tm = clk->f1c();
            dd.d14.FUN_00913177();
            clk->f14(&dd.d1c);
            int n = tm->f34();
            n -= dd.d1c.FUN_00912964();
            if (n > 10000)
            {
                n += -10000 - ((unsigned)(n - 10001) / 10000) * 10000;
            }
            sink->f28(tm->f5c(), tm->f3c(), n, &s2, 4);
            dd.d14.FUN_009128bf();
        }
    }
    Std* ws = &w->s;
    RZS* c_150 = *(RZS* *)&w;
    if (!(&s1.s == ws))
    {
        ws->FUN_00408a70(s1.s.b, s1.s.e, &w);
    }
    ws->FUN_00417a70('-');
    ws->FUN_004081d0(s2.s.b, s2.s.e, &w);
    FUN_0091917d(c_150, c_150, 0);
    if (FUN_0091a686(a, c_150, &s3))
    {
        ws->FUN_004425c0(0, a->s.e - a->s.b);
        s3.kill();
        s2.kill();
        s1.kill();
        s0.kill();
        return 1;
    }
    s3.kill();
    s2.kill();
    s1.kill();
    s0.kill();
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
