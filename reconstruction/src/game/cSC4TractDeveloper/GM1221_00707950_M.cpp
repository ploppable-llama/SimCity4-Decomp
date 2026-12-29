//@@block 00707950
struct St338 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
 virtual void V7(unsigned short *v); virtual void V8(void *p); virtual void V9(void *p); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
 virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual bool V18(); };
void FUN_005d9fa0(St338 *s, void *p);
struct Vec338 { unsigned *d, *e, *f; void M6bdf10(unsigned n, unsigned *fill); };
struct W338 { char pad_0xad[0x74]; char a74[0x9c]; Vec338 v; int s11c, s120; char f124; bool Read(St338 *s); };
#pragma code_seg(".text$00707950")
bool W338::Read(St338 *s)
{
    unsigned short ver;
    s->V7(&ver);
    if (ver > 3)
    {
        return false;
    }
    s->V8(&s11c);
    s->V8(&s120);
    if (2 <= ver)
    {
        unsigned n;
        FUN_005d9fa0(s, &f124);
        void * a_13 = &n;
        s->V9(a_13);
        unsigned fill = 0;
        v.M6bdf10(n, &fill);
        for (unsigned i = 0; i < n; ++i)
        {
            s->V9(&v.d[i]);
        }
    }
    else
    {
        f124 = 1;
        unsigned fill = 0;
        v.M6bdf10(3, &fill);
        v.d[0] = 0x2000;
        v.d[1] = 0x2001;
        v.d[2] = 0x2002;
    }
    if (ver >= 3)
    {
        s->V8(&a74);
    }
    return !s->V18();
}
#pragma code_seg()






