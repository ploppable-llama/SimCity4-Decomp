//@@block 00689020
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void *FUN_0090cf54_00689020(unsigned);
void FUN_0090cf63_00689020(void *);
int FUN_009ef7c2_00689020(const char *);
void *FUN_005e55e0_00689020(unsigned);
void FUN_005e5620_00689020(void *);
unsigned FUN_0090fe93_00689020(const char *);
extern void *const vtbl_00a80810_00689020[];
struct Str_00689020 {
    void *const *vt; char *b, *e, *c; int n;
    __forceinline Str_00689020() {
        b = 0; e = 0; c = 0;
        char *p = (char *)FUN_0090cf54_00689020(8);
        c = p + 8; b = p; e = p; *p = 0;
        vt = vtbl_00a80810_00689020;
        n = 0;
    }
    __forceinline ~Str_00689020() {
        vt = vtbl_00a80810_00689020;
        if (b) FUN_0090cf63_00689020(b);
    }
};
struct O { V1 V1 virtual void Release(); V16 V16 V4 V4 V1 V1 virtual void GetStr(Str_00689020 *); };
struct Base { virtual bool Query(unsigned, O **); };
struct Lookup { V16 V16 V1 V1 virtual Base *Find(unsigned); };
struct Sub_00689020 {
    V1 V1 V1 virtual int Kind(); virtual unsigned Count();
    V4 V4 V4 virtual void Set(int);
    V64 V4 V4 V4 V1 V1 virtual void SetArr(char *, unsigned);
};
struct Ctx_00689020 { V4 V1 V1 virtual void Done(Sub_00689020 *); };
struct T { void GetValue_00689020(Ctx_00689020 *c); };
#pragma code_seg(".text$00689020")
void T::GetValue_00689020(Ctx_00689020 *c)
{
    Str_00689020 str;
    Sub_00689020 *s = (Sub_00689020 *)((char *)this + 4);
    O *o;
    if (s->Kind() == 3)
    {
        Base *b = ((Lookup *)((char *)this - 0xd8))->Find(0x5a293904);
        if (b && b->Query(0x231a1c57, &o))
        {
            o->GetStr(&str);
            o->Release();
            s->Set(FUN_009ef7c2_00689020(str.b));
        }
    }
    else
    {
        char *arr = (char *)FUN_005e55e0_00689020(s->Count());
        for (unsigned i = 0; i < s->Count(); i++)
        {
            Base *b = ((Lookup *)((char *)this - 0xd8))->Find(0x5a293904 + i);
            if (b && b->Query(0x231a1c57, &o))
            {
                o->GetStr(&str);
                o->Release();
                arr[i] = (char)FUN_0090fe93_00689020(str.b);
            }
        }
        s->SetArr(arr, s->Count());
        FUN_005e5620_00689020(arr);
    }
    c->Done(s);
}
#pragma code_seg()
