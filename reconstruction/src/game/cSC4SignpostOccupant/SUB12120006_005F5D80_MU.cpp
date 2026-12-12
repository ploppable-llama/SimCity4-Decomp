extern "C" void FUN_0090cf63_005F5D80(void *);
extern char PTR_FUN_00a80810_005F5D80_005F5D80;
struct Obj_5F5_005F5D80 { void Release(); };
struct Ref_5F5_005F5D80 { Obj_5F5_005F5D80 *p; __forceinline ~Ref_5F5_005F5D80() { if (p) p->Release(); } };
struct Buf_5F5_005F5D80 { void *p; __forceinline ~Buf_5F5_005F5D80() { if (p) FUN_0090cf63_005F5D80(p); } };
struct Str_5F5_005F5D80 { void *vt; Buf_5F5_005F5D80 b; __forceinline ~Str_5F5_005F5D80() { vt = &PTR_FUN_00a80810_005F5D80_005F5D80; } };
struct Vec_5F5_005F5D80 { void *b, *e, *c; __forceinline ~Vec_5F5_005F5D80() { if (b) FUN_0090cf63_005F5D80(b); } };
struct M574_5F5_005F5D80 { int z; void Dtor(); };
struct B6C_5F5_005F5D80 { int z; void Dtor(); };
struct X_5F5_005F5D80 { int z; void Dtor(); };
struct E_5F5_005F5D80 { void *vt1, *vt2; X_5F5_005F5D80 x; };
struct RefArr_5F5_005F5D80 { Ref_5F5_005F5D80 a[11]; };
struct D_5F5_005F5D80 {
    void *vt0;
    E_5F5_005F5D80 e;
    char pad0[0x6c - 0x10];
    B6C_5F5_005F5D80 b6c;
    char pad1[0x98 - 0x70];
    Str_5F5_005F5D80 s;
    char pad2[0x4bc - 0xa0];
    Vec_5F5_005F5D80 v;
    char pad3[0x548 - 0x4c8];
    RefArr_5F5_005F5D80 refs;
    M574_5F5_005F5D80 m;
    void Dtor();
};
#pragma code_seg(".text$005F5D80")
void D_5F5_005F5D80::Dtor()
{
    m.Dtor();
    refs.~RefArr_5F5_005F5D80();
    v.~Vec_5F5_005F5D80();
    s.~Str_5F5_005F5D80();
    D_5F5_005F5D80 *self = this;
    (self ? &self->b6c : 0)->Dtor();
    E_5F5_005F5D80 *pe = self ? &self->e : 0;
    (pe ? &pe->x : 0)->Dtor();
}
#pragma code_seg()
// submitted: noratheexplora
