void * __cdecl Memmove_009EEB70(void *d, const void *s, unsigned n);
struct R56_005563C0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct O56_005563C0 {
    virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual void Shutdown(int f);
};
struct C56_005563C0 {
    char pad_0xad[0x2c4]; O56_005563C0 **b, **e; char pad_0xad2[0x10]; R56_005563C0 *obj;
    bool Base_005602F0();
    bool Shutdown();
};
#pragma code_seg(".text$005563C0")
bool C56_005563C0::Shutdown()
{
    bool r = Base_005602F0();
    if (obj) {
        R56_005563C0 *o = obj;
        obj = 0;
        o->Release();
    }
    O56_005563C0 **p = b;
    while (p != e) {
        O56_005563C0 *q = *p;
        if (q) {
            q->Shutdown(0);
            q->Release();
        }
        ++p;
    }
    O56_005563C0 **f = b;
    O56_005563C0 **l = e;
    O56_005563C0 **e2 = e;
    if (l == e2)
        e = f;
    else {
        unsigned n = (char *)e2 - (char *)l;
        e = (O56_005563C0 **)((char *)Memmove_009EEB70(f, l, n) + n);
    }
    return r;
}
#pragma code_seg()

