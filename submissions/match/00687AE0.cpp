#define V1(p) virtual void p();
#define V4(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3)
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
#define V64(p) V16(p##a) V16(p##b) V16(p##c) V16(p##d)
extern void *__cdecl FUN_005e55e0(unsigned);
extern void __cdecl FUN_005e5620(void *);
struct Sub { V1(a) V1(b) V1(c) virtual int Kind(); virtual unsigned Count(); V16(d) V4(e) V1(f) virtual void Set(int); V64(g) V4(h) V4(i) V1(j) V1(k) V1(l) virtual void SetArr(int *, unsigned); };
struct Ctx687 { V4(a) V1(b) V1(c) virtual void Done(Sub *); };
struct O { V1(a) V1(b) virtual void Release(); V16(c) V4(d) V4(e) V1(f) V1(g) V1(h) virtual int Idx(); };
struct Base { virtual char Query(unsigned, O **); };
struct Lookup { V16(a) V16(b) V1(c) V1(d) virtual Base *Find(unsigned); };
struct EntryView687 { void F(Ctx687 *c); };
#pragma code_seg(".text$00687AE0")
void EntryView687::F(Ctx687 *c)
{
    Sub *s = (Sub *)((char *)this + 4);
    O *o;
    int *arr;
    o = 0;
    if (s->Kind() == 6)
    {
        Base *b = ((Lookup *)((char *)this - 0xd8))->Find(0x46c60dbf);
        if (b && b->Query(0x412ce496, &o))
        {
            int idx = o->Idx();
            s->Set((*(int **)((char *)this + 0x28))[idx]);
            o->Release();
        }
    }
    else
    {
        unsigned bytes = s->Count() << 2;
        arr = (int *)FUN_005e55e0(bytes);
        for (unsigned i = 0; i < s->Count(); i++)
        {
            Base *b = ((Lookup *)((char *)this - 0xd8))->Find(0x46c60dbf + i);
            O **out = &o;
            if (b && b->Query(0x412ce496, out))
            {
                arr[i] = (*(int **)((char *)this + 0x28))[o->Idx()];
                o->Release();
            }
        }
        s->SetArr(arr, s->Count());
        FUN_005e5620(arr);
    }
    c->Done(s);
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
