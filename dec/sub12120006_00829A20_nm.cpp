struct IU { virtual bool QI(unsigned id, void **out); virtual int AddRef(); virtual int Release(); };
struct IR : IU { virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); };
struct Q337h { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual char v6(IU *a, IU *b, int c); };
struct Q337 { char pad[0x20]; char f20[0x14]; int f34; char *f38; char pad2[0x400]; Q337h *h; char pad3[4]; bool flag; char Do(IU *a, IU *b, int c); };
#pragma code_seg(".text$00829A20")
char Q337::Do(IU *a, IU *b, int c)
{
    if (flag)
        return h->v6(a, b, c);
    f38 = f20;
    f34 = 0;
    IR *r = 0;
    b->QI(0xab300b2b, (void **)&r);
    r->v6();
    if (r) r->Release();
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the volatile draft calls a->v6() after the QueryInterface; the original calls slot 6 on the queried pointer r
// improves: 00829A20
