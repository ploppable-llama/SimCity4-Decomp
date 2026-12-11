extern "C" void FUN_0090cf63(void *);
extern char PTR_FUN_00abbfec_007E5030, PTR_FUN_00abbfe0_007E5030, PTR_FUN_00abbfac_007E5030,
    PTR_FUN_00a80810_007E5030;
struct Unk_7E5 { virtual void A(); virtual void B(); virtual void Release(); };
struct Ref_7E5 { Unk_7E5 *p; __forceinline ~Ref_7E5() { if (p) p->Release(); } };
struct Buf_7E5 { void *p; __forceinline ~Buf_7E5() { if (p) FUN_0090cf63(p); } };
struct Str_7E5 { void *vt; Buf_7E5 b; __forceinline ~Str_7E5() { vt = &PTR_FUN_00a80810_007E5030; } };
struct Vec_7E5 { void *b, *e, *c; __forceinline ~Vec_7E5() { if (b) FUN_0090cf63(b); } };
struct El_7E5 { char d[0x7c]; void Dtor(); };
struct VecEl_7E5 {
    El_7E5 *b, *e, *c;
    __forceinline ~VecEl_7E5() {
        El_7E5 *l = e;
        for (El_7E5 *p = b; p != l; ++p) p->Dtor();
        if (b) FUN_0090cf63(b);
    }
};
struct Alloc_7E5 { };
extern "C" void FUN_007d07a0(void *hdr, void *root, Alloc_7E5 *a);
struct Tree_7E5 {
    void *hdr; void *root; int n, m, k;
    __forceinline ~Tree_7E5() { Alloc_7E5 al; FUN_007d07a0(hdr, root, &al); if (hdr) FUN_0090cf63(hdr); }
};
struct D_7E5 {
    void *vt0;
    int *vb;
    char p8[0x90 - 8];
    VecEl_7E5 els;
    Vec_7E5 v9c;
    Tree_7E5 tree;
    Ref_7E5 ref;
    char pc0[0xcc - 0xc0];
    Str_7E5 s1;
    char pd4[0xe0 - 0xd4];
    Str_7E5 s2;
    void BaseDtor();
    void Dtor();
};
#pragma code_seg(".text$007E5030")
void D_7E5::Dtor()
{
    vt0 = &PTR_FUN_00abbfec_007E5030;
    *(void **)((char *)this + vb[1] + 4) = &PTR_FUN_00abbfe0_007E5030;
    *(void **)((char *)this + vb[2] + 4) = &PTR_FUN_00abbfac_007E5030;
    *(int *)((char *)this + vb[1]) = vb[1] - 0xf4;
    *(int *)((char *)this + vb[2]) = vb[2] - 0xfc;
    s2.~Str_7E5();
    s1.~Str_7E5();
    ref.~Ref_7E5();
    tree.~Tree_7E5();
    v9c.~Vec_7E5();
    els.~VecEl_7E5();
    BaseDtor();
}
#pragma code_seg()
// submitted: noratheexplora
