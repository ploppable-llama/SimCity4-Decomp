#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D8(a) D4(a##P) D4(a##Q_00688100)
#define D16(a) D4(a##A_00688100) D4(a##B_00688100) D4(a##C) D4(a##D)
#define D32(a) D16(a##X) D16(a##Y)
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_00688100 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
struct Q_00688100 { virtual void v0(); virtual void v1(); virtual void Rel(); D32(a) D8(b) D1(c0) D1(c1) virtual void V45(Str_00688100 *); };
struct Pv_00688100 { virtual bool V0(unsigned, Q_00688100 **); };
struct A_00688100 { D32(a) D1(b0) D1(b1) virtual Pv_00688100 *V34(unsigned); };
struct B_00688100 { D32(a) D16(b) D8(c) virtual void V56(Str_00688100 *); };
struct Arg_00688100 { D4(a) D1(b0) D1(b1) virtual void V6(B_00688100 *); };
struct T_00688100 { void GetValue(Arg_00688100 *arg); };
#pragma code_seg(".text$00688100")
void T_00688100::GetValue(Arg_00688100 *arg)
{
    Str_00688100 s; SINIT(s);
    Pv_00688100 *p = ((A_00688100 *)((char *)this - 0xd8))->V34(0xf9e2e9e4);
    if (p) {
        Q_00688100 *q;
        if (p->V0(0x231a1c57, &q)) {
            q->V45(&s);
            q->Rel();
            ((B_00688100 *)((char *)this + 4))->V56(&s);
        }
    }
    arg->V6((B_00688100 *)((char *)this + 4));
    SFREE(s);
}
#pragma code_seg()
