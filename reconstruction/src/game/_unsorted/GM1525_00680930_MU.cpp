//@@block 00680930
struct Unk_680930_00680930 { virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release(); };
struct B_680930_00680930 { virtual void a0(); virtual void a1(); };
struct D_680930_00680930 : B_680930_00680930, virtual Unk_680930_00680930 {};
struct H_680930_00680930 {
    char pad_0xad[0x10];
    D_680930_00680930 *m;
    void SetParser(D_680930_00680930 *p);
};
#pragma code_seg(".text$00680930")
void H_680930_00680930::SetParser(D_680930_00680930 *p)
{
    if (m)
        m->a1();
    D_680930_00680930 *old = m;
    if (p != old)
    {
        if (p)
            p->AddRef();
        m = p;
        if (old)
            old->Release();
    }
    if (m)
        m->a0();
}
#pragma code_seg()



