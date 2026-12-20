struct O328k { virtual void v0(); virtual void v1(); virtual void Rel(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual int V1c(); };
struct L328k { unsigned a; int b; int c; L328k() {} L328k(unsigned t, int g, int i) : a(t), b(g), c(i) {} };
struct S328k { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual bool Q(L328k *l, unsigned id, O328k **out, int a, int b); };
extern S328k *DAT_00b43ca8;
char __cdecl N328_603220(int a, int b, int c, int d);
struct Ref328 { O328k *p; Ref328() : p(0) {} ~Ref328() { if (p) p->Rel(); } };
#pragma code_seg(".text$00603270")
char __cdecl F00603270(int a1, int group, int inst, int a4, int a5)
{
    L328k l(0x6534284a, group, inst);
    Ref328 o;
    if (DAT_00b43ca8->Q(&l, 0xa52160f5, &o.p, 0, 0))
        return N328_603220(a1, o.p->V1c(), a4, a5);
    return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: function takes 5 params: the orig passes a4 ([esp+0x1c]) and a5 ([esp+0x20]) to 0x603220 as N(a1, o->V1c(), a4, a5); the draft passed inst and a4
// improves: 00603270
