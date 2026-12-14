//@@block 00509C40
struct IZ9C40 {
    virtual bool QueryInterface(unsigned iid, void **out);
    virtual int AddRef();
    virtual int Release();
};
struct Sub9C40 : IZ9C40 {
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32();
    virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
    virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42();
    virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual void Set(int v, int a, float f, int b, int c, int d, int e);   // +0xd0
};
struct Item9C40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int GetId();          // +0x60
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35();
    virtual float GetValue();     // +0x90
};
struct List9C40 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual unsigned Count();     // +0xc
    virtual void s4();
    virtual Item9C40 *At(unsigned i);   // +0x14
};
struct Src9C40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int Find(int key);    // +0x20
    virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual IZ9C40 *Get(int h);   // +0x48
};
#pragma code_seg(".text$00509C40")
bool FUN_00509c40(int key, List9C40 *list, int unused, Src9C40 *src)
{
    IZ9C40 *obj = src->Get(src->Find(key));
    Sub9C40 *sub = 0;
    if (obj) {
        if (obj->QueryInterface(0xa9b40f05, (void **)&sub)) {
            int id = list->At(0)->GetId();
            float f = -1.0f;
            if (list->Count() > 1)
                f = list->At(1)->GetValue() * 1000.0f;
            sub->Set(id, 0, f, 0, 0, 0, 0);
        }
        if (sub)
            sub->Release();
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
