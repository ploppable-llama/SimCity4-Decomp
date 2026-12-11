extern "C" void FUN_0090cf63(void *);
extern char PTR_FUN_00aa5150_005F1C50, PTR_FUN_00aa5140_005F1C50, PTR_FUN_00aa50b8_005F1C50,
    PTR_FUN_00aa509c_005F1C50, PTR_FUN_00aa5038_005F1C50, PTR_FUN_00aa5020_005F1C50,
    PTR_FUN_00aa501c_005F1C50, PTR_FUN_00aa4fd0_005F1C50, PTR_FUN_00a80810_005F1C50;
struct Unk_5F1 { virtual void A(); virtual void B(); virtual void Release(); };
struct Ref_5F1 { Unk_5F1 *p; __forceinline ~Ref_5F1() { if (p) p->Release(); } };
struct Buf_5F1 { void *p; __forceinline ~Buf_5F1() { if (p) FUN_0090cf63(p); } };
struct Str_5F1 { void *vt; Buf_5F1 b; __forceinline ~Str_5F1() { vt = &PTR_FUN_00a80810_005F1C50; } };
struct X8_5F1 { void *vt; void Dtor(); };
struct B3c_5F1 { void *vt; int *vb; void Dtor(); };
struct D_5F1 {
    void *vt0, *vt4;
    X8_5F1 x8;
    void *vtc, *vt10;
    char p14[0x24 - 0x14];
    void *vt24;
    char p28[0x3c - 0x28];
    B3c_5F1 b3c;
    char p44[0x78 - 0x44];
    Ref_5F1 r78;
    char p7c[0x1ac - 0x7c];
    Str_5F1 s;
    char p1b4[0x1c0 - 0x1b4];
    Ref_5F1 r1c0;
    void Dtor();
};
#pragma code_seg(".text$005F1C50")
void D_5F1::Dtor()
{
    vt0 = &PTR_FUN_00aa5150_005F1C50;
    vt4 = &PTR_FUN_00aa5140_005F1C50;
    x8.vt = &PTR_FUN_00aa50b8_005F1C50;
    vtc = &PTR_FUN_00aa509c_005F1C50;
    vt10 = &PTR_FUN_00aa5038_005F1C50;
    vt24 = &PTR_FUN_00aa5020_005F1C50;
    b3c.vt = &PTR_FUN_00aa501c_005F1C50;
    *(void **)((char *)this + b3c.vb[1] + 0x40) = &PTR_FUN_00aa4fd0_005F1C50;
    *(int *)((char *)this + b3c.vb[1] + 0x3c) = b3c.vb[1] - 0x188;
    r1c0.~Ref_5F1();
    s.~Str_5F1();
    r78.~Ref_5F1();
    b3c.Dtor();
    x8.Dtor();
}
#pragma code_seg()
// submitted: noratheexplora
