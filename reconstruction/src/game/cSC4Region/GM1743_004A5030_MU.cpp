#define D1_004A5030(a) virtual void a();
#define D4_004A5030(a) D1_004A5030(a##0) D1_004A5030(a##1) D1_004A5030(a##2) D1_004A5030(a##3)
#define D8_004A5030(a) D4_004A5030(a##P) D4_004A5030(a##Q)
#define D16_004A5030(a) D4_004A5030(a##A) D4_004A5030(a##B) D4_004A5030(a##C) D4_004A5030(a##D)
#define D32(a) D16_004A5030(a##X) D16_004A5030(a##Y)
void *__cdecl Alloc_0090CF54_004A5030(unsigned n);
void __cdecl Free_0090CF63_004A5030(void *p);
template <class cSC4Region_004A5030> struct AP_004A5030 { cSC4Region_004A5030 *c; AP_004A5030(cSC4Region_004A5030 *x) : c(x) {} };
struct SB_004A5030 { char *b, *e; AP_004A5030<char> c; SB_004A5030() : b(0), e(0), c(0) { b = (char *)Alloc_0090CF54_004A5030(8); e = b; c.c = b + 8; } ~SB_004A5030() { if (b) Free_0090CF63_004A5030(b); } };
struct SS_004A5030 : SB_004A5030 { SS_004A5030() { *e = 0; } };
struct Str_004A5030 { void *vt; SS_004A5030 s; int z; Str_004A5030() { vt = (void *)0xa80810; z = 0; } ~Str_004A5030() { vt = (void *)0xa80810; } };
struct P4_004A5030 { D16_004A5030(a) D8_004A5030(b) D4_004A5030(c) D1_004A5030(e0) D1_004A5030(e1) D1_004A5030(e2) virtual void V31(Str_004A5030 *); };
struct O32_004A5030 { D4_004A5030(a) D1_004A5030(b) virtual void V5(int *, int *); D16_004A5030(c) D8_004A5030(d) D1_004A5030(e0) D1_004A5030(e1) virtual void V32(Str_004A5030 *); };
bool __cdecl Fn_005DC220_004A5030(Str_004A5030 *s, O32_004A5030 **o);
struct cSC4Region_004A5030 { D8_004A5030(a) D1_004A5030(b0) D1_004A5030(b1) D1_004A5030(b2) virtual P4_004A5030 **V11_004A5030(int, int); virtual void V12_004A5030(O32_004A5030 *); virtual void V13_004A5030(P4_004A5030 ***); void ReloadCity(P4_004A5030 ***a); };
#pragma code_seg(".text$004A5030")
void cSC4Region_004A5030::ReloadCity(P4_004A5030 ***a)
{
    Str_004A5030 s;
    P4_004A5030 ***a0 = a;
    (**a0)->V31(&s);
    V13_004A5030(a0);
    O32_004A5030 *o = 0;
    if (Fn_005DC220_004A5030(&s, &o))
    {
        o->V32(&s);
        V12_004A5030(o);
        int x, y;
        o->V5(&x, &y);
        *a0 = V11_004A5030(x, y);
    }
    if (o)
        o->a2();
}
#pragma code_seg()
