extern "C" void FUN_0090cf63(void *);
extern char PTR_FUN_00a80810_005F5D80;
struct Obj_5F5 { void Release(); };
struct Ref_5F5 { Obj_5F5 *p; __forceinline ~Ref_5F5() { if (p) p->Release(); } };
struct Buf_5F5 { void *p; __forceinline ~Buf_5F5() { if (p) FUN_0090cf63(p); } };
struct Str_5F5 { void *vt; Buf_5F5 b; __forceinline ~Str_5F5() { vt = &PTR_FUN_00a80810_005F5D80; } };
struct Vec_5F5 { void *b, *e, *c; __forceinline ~Vec_5F5() { if (b) FUN_0090cf63(b); } };
struct M574_5F5 { int z; void Dtor(); };
struct B6C_5F5 { int z; void Dtor(); };
struct X_5F5 { int z; void Dtor(); };
struct E_5F5 { void *vt1, *vt2; X_5F5 x; };
struct RefArr_5F5 { Ref_5F5 a[11]; };
struct D_5F5 {
    void *vt0;
    E_5F5 e;
    char pad0[0x6c - 0x10];
    B6C_5F5 b6c;
    char pad1[0x98 - 0x70];
    Str_5F5 s;
    char pad2[0x4bc - 0xa0];
    Vec_5F5 v;
    char pad3[0x548 - 0x4c8];
    RefArr_5F5 refs;
    M574_5F5 m;
    void Dtor();
};
#pragma code_seg(".text$005F5D80")
void D_5F5::Dtor()
{
    m.Dtor();
    refs.~RefArr_5F5();
    v.~Vec_5F5();
    s.~Str_5F5();
    D_5F5 *self = this;
    (self ? &self->b6c : 0)->Dtor();
    E_5F5 *pe = self ? &self->e : 0;
    (pe ? &pe->x : 0)->Dtor();
}
#pragma code_seg()
// submitted: noratheexplora
