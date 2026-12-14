//@@block 00687CA0
#define V1(p) virtual void p();
#define V4(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3)
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
#define V64(p) V16(p##a) V16(p##b) V16(p##c) V16(p##d)
extern void *__cdecl FUN_005e55e0(unsigned);
extern void __cdecl FUN_005e5620(void *);
struct Sub { V1(a) V1(b) V1(c) virtual int Kind(); virtual unsigned Count(); V4(d) V4(e) V1(f) virtual void Set(unsigned char); V64(g) V4(h) V4(i) V4(j) V1(k) V1(l) V1(m) virtual void SetArr(unsigned char *, unsigned); };
struct Ctx { V4(a) V1(b) V1(c) virtual void Done(Sub *); };
struct O { V1(a) V1(b) virtual void Release(); V16(c) V4(d) V4(e) V1(f) V1(g) V1(h) virtual int Idx(); };
struct Base { virtual char Query(unsigned, O **); };
struct Lookup { V16(a) V16(b) V1(c) V1(d) virtual Base *Find(unsigned); };
struct T { void F(Ctx *c); };
#pragma code_seg(".text$00687CA0")
void T::F(Ctx *c)
{
    Sub *s = (Sub *)((char *)this + 4);
    O *o = 0;
    if (s->Kind() == 2)
    {
        Base *b = ((Lookup *)((char *)this - 0xd8))->Find(0xc7c34b1a);
        if (b && b->Query(0x412ce496, &o))
        {
            unsigned a_24 = (*(unsigned char **)((char *)this + 0x28))[o->Idx()];
            s->Set(a_24);
            o->Release();
        }
        c->Done(s);
    }
    else
    {
        unsigned char *arr = (unsigned char *)FUN_005e55e0(s->Count());
        unsigned char i = 0;
        while (i < s->Count())
        {
            Base *b = ((Lookup *)((char *)this - 0xd8))->Find(0xc7c34b1a + i);
            if (b && b->Query(0x412ce496, &o))
            {
                arr[i] = (*(unsigned char **)((char *)this + 0x28))[o->Idx()];
                o->Release();
            }
            ++i;
        }
        s->SetArr(arr, s->Count());
        FUN_005e5620(arr);
        c->Done(s);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft declares the array free 0x5E5620 __stdcall, but the integrated callee is __cdecl (original has add esp,4 after the call); the draft leaks 4 bytes of stack per call
// improves: 00687CA0
