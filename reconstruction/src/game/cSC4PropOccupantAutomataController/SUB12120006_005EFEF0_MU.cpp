extern "C" void FUN_0090cf63_005EFEF0(void *);
extern char PTR_FUN_00aa4d28_005EFEF0, PTR_FUN_00aa4cc8_005EFEF0, PTR_FUN_00aa4cb8_005EFEF0,
    PTR_FUN_00aa4c30_005EFEF0, PTR_FUN_00aa4c14_005EFEF0, PTR_FUN_00aa4bb0_005EFEF0,
    PTR_FUN_00aa4b98_005EFEF0, PTR_FUN_00a80810_005EFEF0_005EFEF0;
struct Unk_5EF_005EFEF0 { virtual void A(); virtual void B(); virtual void Release(); };
struct Buf_5EF_005EFEF0 { void *p; __forceinline ~Buf_5EF_005EFEF0() { if (p) FUN_0090cf63_005EFEF0(p); } };
struct Str_5EF_005EFEF0 { void *vt; Buf_5EF_005EFEF0 b; __forceinline ~Str_5EF_005EFEF0() { vt = &PTR_FUN_00a80810_005EFEF0_005EFEF0; } };
struct Ref_5EF_005EFEF0 { Unk_5EF_005EFEF0 *p; __forceinline ~Ref_5EF_005EFEF0() { if (p) p->Release(); } };
struct X_5EF_005EFEF0 { void *vt3, *vt4, *vt5; int pad[4]; void *vt6; void Dtor(); };
struct E_5EF_005EFEF0 { void *vt1, *vt2; X_5EF_005EFEF0 x; };
struct D_5EF_005EFEF0 {
    void *vt0;
    E_5EF_005EFEF0 e;
    int pad[0x10];
    Ref_5EF_005EFEF0 ref;
    Str_5EF_005EFEF0 s;
    void Dtor();
};
#pragma code_seg(".text$005EFEF0")
void D_5EF_005EFEF0::Dtor()
{
    vt0 = &PTR_FUN_00aa4d28_005EFEF0;
    e.vt1 = &PTR_FUN_00aa4cc8_005EFEF0;
    e.vt2 = &PTR_FUN_00aa4cb8_005EFEF0;
    e.x.vt3 = &PTR_FUN_00aa4c30_005EFEF0;
    e.x.vt4 = &PTR_FUN_00aa4c14_005EFEF0;
    e.x.vt5 = &PTR_FUN_00aa4bb0_005EFEF0;
    e.x.vt6 = &PTR_FUN_00aa4b98_005EFEF0;
    s.~Str_5EF_005EFEF0();
    ref.~Ref_5EF_005EFEF0();
    E_5EF_005EFEF0 *pe = &e;
    (pe ? &pe->x : 0)->Dtor();
}
#pragma code_seg()
// submitted: noratheexplora
