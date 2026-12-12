extern "C" void FUN_0090cf63_005F0340(void *);
extern char PTR_FUN_00aa4ed8_005F0340, PTR_FUN_00aa4e78_005F0340, PTR_FUN_00aa4e68_005F0340,
    PTR_FUN_00aa4de0_005F0340, PTR_FUN_00aa4dc4_005F0340, PTR_FUN_00aa4d60_005F0340,
    PTR_FUN_00aa4d4c_005F0340, PTR_FUN_00a80810_005F0340_005F0340;
struct Unk_5F0_005F0340 { virtual void A(); virtual void B(); virtual void Release(); };
struct Buf_5F0_005F0340 { void *p; __forceinline ~Buf_5F0_005F0340() { if (p) FUN_0090cf63_005F0340(p); } };
struct Str_5F0_005F0340 { void *vt; Buf_5F0_005F0340 b; __forceinline ~Str_5F0_005F0340() { vt = &PTR_FUN_00a80810_005F0340_005F0340; } };
struct Ref_5F0_005F0340 { Unk_5F0_005F0340 *p; __forceinline ~Ref_5F0_005F0340() { if (p) p->Release(); } };
struct X_5F0_005F0340 { void *vt3, *vt4, *vt5; int pad[4]; void *vt6; void Dtor(); };
struct E_5F0_005F0340 { void *vt1, *vt2; X_5F0_005F0340 x; };
struct D_5F0_005F0340 {
    void *vt0;
    E_5F0_005F0340 e;
    int pad[0x10];
    Ref_5F0_005F0340 ref;
    Str_5F0_005F0340 s;
    void Dtor();
};
#pragma code_seg(".text$005F0340")
void D_5F0_005F0340::Dtor()
{
    vt0 = &PTR_FUN_00aa4ed8_005F0340;
    e.vt1 = &PTR_FUN_00aa4e78_005F0340;
    e.vt2 = &PTR_FUN_00aa4e68_005F0340;
    e.x.vt3 = &PTR_FUN_00aa4de0_005F0340;
    e.x.vt4 = &PTR_FUN_00aa4dc4_005F0340;
    e.x.vt5 = &PTR_FUN_00aa4d60_005F0340;
    e.x.vt6 = &PTR_FUN_00aa4d4c_005F0340;
    s.~Str_5F0_005F0340();
    ref.~Ref_5F0_005F0340();
    E_5F0_005F0340 *pe = &e;
    (pe ? &pe->x : 0)->Dtor();
}
#pragma code_seg()
// submitted: noratheexplora
