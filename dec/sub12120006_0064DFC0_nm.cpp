extern "C" void FUN_0090cf63(void *);
extern char PTR_FUN_00aa9eb0_0064DFC0, PTR_FUN_00aa9ea0_0064DFC0, PTR_FUN_00aa9e18_0064DFC0,
    PTR_FUN_00aa9dfc_0064DFC0, PTR_FUN_00aa9d98_0064DFC0, PTR_FUN_00aa9d80_0064DFC0,
    PTR_FUN_00aa9d7c_0064DFC0, PTR_FUN_00aa9d30_0064DFC0;
struct Unk_64D { virtual void A(); virtual void B(); virtual void Release(); };
struct Ref_64D { Unk_64D *p; __forceinline ~Ref_64D() { if (p) p->Release(); } };
struct Vec_64D { void *b, *e, *c; __forceinline ~Vec_64D() { if (b) FUN_0090cf63(b); } };
struct VecArr_64D { Vec_64D a[2]; };
struct Alloc_64D { };
extern "C" void FUN_0064d450(void *hdr, void *root, Alloc_64D *a);
struct Tree_64D {
    void *hdr; void *root; int n, m;
    __forceinline ~Tree_64D() { Alloc_64D al; FUN_0064d450(hdr, root, &al); if (hdr) FUN_0090cf63(hdr); }
};
struct X8_64D { void *vt; void Dtor(); };
struct B3c_64D { void *vt; int *vb; void Dtor(); };
struct D_64D {
    void *vt0, *vt4;
    void *vt8;
    void *vtc, *vt10;
    char p14[0x24 - 0x14];
    void *vt24;
    char p28[0x3c - 0x28];
    B3c_64D b3c;
    char p44[0xac - 0x44];
    Tree_64D tree;
    Ref_64D rbc;
    char pc0[0xe8 - 0xc0];
    Vec_64D ve8;
    VecArr_64D va;
    char p10c[8];
    Ref_64D r114;
    void Dtor();
};
#pragma code_seg(".text$0064DFC0")
void D_64D::Dtor()
{
    X8_64D *px = (X8_64D *)&vt8;
    b3c.vt = &PTR_FUN_00aa9d7c_0064DFC0;
    B3c_64D *pb = &b3c;
    vt0 = &PTR_FUN_00aa9eb0_0064DFC0;
    vt4 = &PTR_FUN_00aa9ea0_0064DFC0;
    vt8 = &PTR_FUN_00aa9e18_0064DFC0;
    vtc = &PTR_FUN_00aa9dfc_0064DFC0;
    vt10 = &PTR_FUN_00aa9d98_0064DFC0;
    vt24 = &PTR_FUN_00aa9d80_0064DFC0;
    *(void **)((char *)this + b3c.vb[1] + 0x40) = &PTR_FUN_00aa9d30_0064DFC0;
    *(int *)((char *)this + b3c.vb[1] + 0x3c) = b3c.vb[1] - 0xe0;
    if (rbc.p) { Unk_64D *p = rbc.p; rbc.p = 0; p->Release(); }
    r114.~Ref_64D();
    va.~VecArr_64D();
    ve8.~Vec_64D();
    rbc.~Ref_64D();
    tree.~Tree_64D();
    pb->Dtor();
    px->Dtor();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the best draft calls the 0x801810 base dtor on an uninitialised pointer at the top and drops the trailing base-dtor sequence
// improves: 0064DFC0
