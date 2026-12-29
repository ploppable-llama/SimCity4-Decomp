#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D8(a) D4(a##P) D4(a##Q_00454DA0)
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
#define D32(a) D16(a##X) D16(a##Y)
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_00454DA0 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
struct Q_00454DA0 { D8(a) D1(b0) D1(b1) virtual void V10(Str_00454DA0 *); };
struct T_00454DA0 { D8(a) D4(b) D1(c0) D1(c1) D1(c2) virtual bool V15(Str_00454DA0 *, int); char pad_0xad[0x4c]; Q_00454DA0 *q; bool SaveCity(int a); };
#pragma code_seg(".text$00454DA0")
bool T_00454DA0::SaveCity(int a)
{
    bool r = false;
    if (q) {
        Str_00454DA0 s; SINIT(s);
        q->V10(&s);
        if (s.b != s.e && V15(&s, a))
            r = true;
        SFREE(s);
    }
    return r;
}
#pragma code_seg()
