// 007A6290 MV878::Show878 and the file-static custom-convention helper
// 0079E5A0 (window in edi, base id in ebx), which only compiles that way
// next to its caller, so both live in this file.
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct WB1878;
struct IW878 {
    V1 V1 virtual void Release();
    V1 V1 V1 virtual void s6();
    V16 V4 V4 V4 virtual IW878 *s35(unsigned id);
    V1 virtual bool s37(unsigned id, unsigned iid, void **out);
    V16 V16 V16 virtual void s86(WB1878 *p);
};
struct ICtl878 {
    V1 V1 virtual void Release();
    V16 V16 V16 V16 V1
    virtual void s68(int a, int b);
};
struct WB0878 { virtual void b0(); int x4; };
struct WB1878 { V4 V4 V1 V1 V1 virtual IW878 *s11(); virtual void Show878(); };
extern unsigned DAT_00ab8178[82];
char FUN_009afd4f(IW878 *w, unsigned id);
char FUN_009afcfe(IW878 *w, unsigned id, bool vis, int x);
struct ARC878 {
    IW878 *p;
    __forceinline ARC878() : p(0) {}
    __forceinline ~ARC878() { if (p) p->Release(); }
    __forceinline void **pp() { if (p) { IW878 *t = p; p = 0; t->Release(); } return (void **)&p; }
};
struct MV878 : WB0878, WB1878 {
    char pad[0x9a0 - 0xc];
    long mode;
    char pad2[0x9d8 - 0x9a4];
    char flag;
    void FUN_007a04f0(int);
    void FUN_007a5610();
    void Show878();
    __forceinline void Finish() { flag = 1; FUN_007a5610(); }
};

#pragma code_seg(".text$0079E5A0")
static __declspec(noinline) void SetControls(IW878 *w, unsigned base, unsigned n, int v)
{
    for (unsigned i = 0; i < n; i++)
    {
        ICtl878 *c = 0;
        if (w->s37(base + i, 0x22ba0121, (void **)&c))
            c->s68(2, v);
        if (c)
            c->Release();
    }
}

#pragma code_seg(".text$007A6290")
void MV878::Show878()
{
    IW878 *w = s11();
    if (!FUN_009afd4f(w, 0x8a2871c3))
        FUN_009afcfe(w, 0x8a2871b1, 1, 0);
    FUN_009afcfe(w, 0x8a2871b2, 1, 0);
    for (unsigned i = 0; i < 82; i++)
    {
        IW878 *c = w->s35(DAT_00ab8178[i]);
        if (c)
            c->s86(this);
    }
    FUN_007a04f0(0);
    if (mode == 99)
    {
        ARC878 p;
        IW878 *x;
        x = s11();
        if (x->s37(0x5001, 0x8810, p.pp()))
            p.p->s6();
        x = s11();
        if (x->s37(0x6001, 0x8810, p.pp()))
            p.p->s6();
        x = s11();
        if (x->s37(0x8001, 0x8810, p.pp()))
            p.p->s6();
        x = s11();
        if (x->s37(0x8100, 0x8810, p.pp()))
            p.p->s6();
        x = s11();
        if (x->s37(0x8003, 0x8810, p.pp()))
            p.p->s6();
        SetControls(s11(), 0x8003, 10, 0);
        mode = 0x28;
    }
    Finish();
}
#pragma code_seg()
// submitted: noratheexplora; model claude
