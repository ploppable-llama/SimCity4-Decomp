struct O328k { virtual void v0(); virtual void v1(); virtual void Rel(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual int V1c(); };
struct L328k { unsigned a; int b; int c; };
struct S328k { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual bool Q(L328k *l, unsigned id, O328k **out, int a, int b); };
extern S328k *DAT_00b43ca8;
char __cdecl N328_603220(int a, int b, int c, int d);
#pragma code_seg(".text$00603270")
char __cdecl F00603270(int a1, int group, int inst, int a4)
{
    L328k l;
    l.a = 0x6534284a;
    l.b = group;
    l.c = inst;
    O328k *o = 0;
    if (DAT_00b43ca8->Q(&l, 0xa52160f5, &o, 0, 0))
    {
        char r = N328_603220(a1, o->V1c(), inst, a4);
        if (o)
        {
            o->Rel();
        }
        return r;
    }
    if (o)
    {
        o->Rel();
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft calls slot 7 (+0x1c) with three args (a4,a5,a1) although the orig pushes none for it, and calls 0x603220 as (obj, result) instead of (a1, result, inst, a4) (orig pushes a4, inst, result, a1); obj is a separate local (lands in the group param slot)
// improves: 00603270
