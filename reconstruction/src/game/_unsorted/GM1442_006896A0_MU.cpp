//@@block 006896A0
#define V1_006896A0(p) virtual void p();
#define V4_006896A0(p) V1_006896A0(p##0) V1_006896A0(p##1) V1_006896A0(p##2) V1_006896A0(p##3)
#define V16_006896A0(p) V4_006896A0(p##a) V4_006896A0(p##b) V4_006896A0(p##c) V4_006896A0(p##d)
#define V64_006896A0(p) V16_006896A0(p##a) V16_006896A0(p##b) V16_006896A0(p##c) V16_006896A0(p##d)
extern void *__cdecl FUN_005e55e0_006896A0(unsigned);
extern void __cdecl FUN_005e5620_006896A0(void *);
extern void *__cdecl FUN_0090cf54_006896A0(unsigned);
extern void __cdecl FUN_0090cf63_006896A0(void *);
extern double __cdecl FUN_009f0cd8_006896A0(const char *);
struct StdStr_006896A0 { char *b; char *e; char *c; StdStr_006896A0() { b = 0; e = 0; c = 0; b = (char *)FUN_0090cf54_006896A0(8); c = b + 8; e = b; *b = 0; } ~StdStr_006896A0() { if (b) FUN_0090cf63_006896A0(b); } };
struct IStr_006896A0 { virtual void sv_006896A0(); ~IStr_006896A0() {} };
struct Str_006896A0 : StdStr_006896A0, IStr_006896A0 { int x; Str_006896A0() { x = 0; } };
struct Sub_006896A0 { V1_006896A0(a) V1_006896A0(b) V1_006896A0(c) virtual int Kind(); virtual unsigned Count(); V16_006896A0(d) V16_006896A0(e) V1_006896A0(f) virtual void Set(float); V64_006896A0(g) V4_006896A0(h) V1_006896A0(i) V1_006896A0(j) V1_006896A0(k) virtual void SetArr(float *, unsigned); };
struct Ctx_006896A0 { V4_006896A0(a) V1_006896A0(b) V1_006896A0(c) virtual void Done(Sub_006896A0 *); };
struct O { V1_006896A0(a) V1_006896A0(b) virtual void Release(); V16_006896A0(c) V16_006896A0(d) V4_006896A0(e) V4_006896A0(f) V1_006896A0(g) V1_006896A0(h) virtual void GetStr(Str_006896A0 *); };
struct Base { virtual char Query(unsigned, O **); };
struct Lookup { V16_006896A0(a) V16_006896A0(b) V1_006896A0(c) V1_006896A0(d) virtual Base *Find(unsigned); };
struct T { void GetValue_006896A0(Ctx_006896A0 *c); };
#pragma code_seg(".text$006896A0")
void T::GetValue_006896A0(Ctx_006896A0 *c)
{
    Str_006896A0 str;
    Sub_006896A0 *s = (Sub_006896A0 *)((char *)this + 4);
    O *o;
    if (s->Kind() == 10) {
        Base *b = ((Lookup *)((char *)this - 0xd8))->Find(0xda4fb6f6);
        if (b && b->Query(0x231a1c57, &o)) {
            o->GetStr(&str);
            o->Release();
            s->Set((float)FUN_009f0cd8_006896A0(str.b));
        }
    } else {
        float *arr = (float *)FUN_005e55e0_006896A0(s->Count() << 2);
        for (unsigned i = 0; i < s->Count(); i++) {
            Base *b = ((Lookup *)((char *)this - 0xd8))->Find(0xda4fb6f6 + i);
            if (b && b->Query(0x231a1c57, &o)) {
                o->GetStr(&str);
                o->Release();
                arr[i] = (float)FUN_009f0cd8_006896A0(str.b);
            }
        }
        s->SetArr(arr, s->Count());
        FUN_005e5620_006896A0(arr);
    }
    c->Done(s);
}
#pragma code_seg()












