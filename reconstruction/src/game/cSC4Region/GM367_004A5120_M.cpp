#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D8(a) D4(a##P_004A5120) D4(a##Q)
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
#define D32(a) D16(a##X) D16(a##Y)
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_004A5120 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
struct P_004A5120 { D1(a0) virtual void V1(); virtual void V2(); D1(a3) D8(b) D4(c) D4(d) D4(e) D4(f) D1(h0) D1(h1) D1(h2) virtual void V31(Str_004A5120 *); };
void __cdecl Fn_0091A1A6(Str_004A5120 *s);
struct cSC4Region_004A5120 { D8(a) D4(b) D1(c0) virtual void V13(P_004A5120 **); void DeleteCity(P_004A5120 **a); };
#pragma code_seg(".text$004A5120")
void cSC4Region_004A5120::DeleteCity(P_004A5120 **a)
{
    P_004A5120 *p = *(P_004A5120 **)*a;
    if (p) p->V1();
    Str_004A5120 s; SINIT(s);
    p->V31(&s);
    V13(a);
    Fn_0091A1A6(&s);
    SFREE(s);
    p->V2();
}
#pragma code_seg()
