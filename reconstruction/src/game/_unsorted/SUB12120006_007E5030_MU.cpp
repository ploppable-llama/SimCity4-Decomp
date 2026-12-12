extern "C" void FUN_0090cf63_007E5030(void *);
extern char PTR_FUN_00abbfec_007E5030, PTR_FUN_00abbfe0_007E5030, PTR_FUN_00abbfac_007E5030,
    PTR_FUN_00a80810_007E5030_007E5030;
struct Unk_7E5_007E5030 { virtual void A(); virtual void B(); virtual void Release(); };
struct Ref_7E5_007E5030 { Unk_7E5_007E5030 *p; __forceinline ~Ref_7E5_007E5030() { if (p) p->Release(); } };
struct Buf_7E5_007E5030 { void *p; __forceinline ~Buf_7E5_007E5030() { if (p) FUN_0090cf63_007E5030(p); } };
struct Str_7E5_007E5030 { void *vt; Buf_7E5_007E5030 b; __forceinline ~Str_7E5_007E5030() { vt = &PTR_FUN_00a80810_007E5030_007E5030; } };
struct Vec_7E5_007E5030 { void *b, *e, *c; __forceinline ~Vec_7E5_007E5030() { if (b) FUN_0090cf63_007E5030(b); } };
struct El_7E5_007E5030 { char d[0x7c]; void Dtor(); };
struct VecEl_7E5_007E5030 {
    El_7E5_007E5030 *b, *e, *c;
    __forceinline ~VecEl_7E5_007E5030() {
        El_7E5_007E5030 *l = e;
        for (El_7E5_007E5030 *p = b; p != l; ++p) p->Dtor();
        if (b) FUN_0090cf63_007E5030(b);
    }
};
struct Alloc_7E5_007E5030 { };
extern "C" void FUN_007d07a0_007E5030(void *hdr, void *root, Alloc_7E5_007E5030 *a);
struct Tree_7E5_007E5030 {
    void *hdr; void *root; int n, m, k;
    __forceinline ~Tree_7E5_007E5030() { Alloc_7E5_007E5030 al; FUN_007d07a0_007E5030(hdr, root, &al); if (hdr) FUN_0090cf63_007E5030(hdr); }
};
struct D_7E5_007E5030 {
    void *vt0;
    int *vb;
    char p8[0x90 - 8];
    VecEl_7E5_007E5030 els;
    Vec_7E5_007E5030 v9c;
    Tree_7E5_007E5030 tree;
    Ref_7E5_007E5030 ref;
    char pc0[0xcc - 0xc0];
    Str_7E5_007E5030 s1;
    char pd4[0xe0 - 0xd4];
    Str_7E5_007E5030 s2;
    void BaseDtor_007E5030();
    void Dtor();
};
#pragma code_seg(".text$007E5030")
void D_7E5_007E5030::Dtor()
{
    vt0 = &PTR_FUN_00abbfec_007E5030;
    *(void **)((char *)this + vb[1] + 4) = &PTR_FUN_00abbfe0_007E5030;
    *(void **)((char *)this + vb[2] + 4) = &PTR_FUN_00abbfac_007E5030;
    *(int *)((char *)this + vb[1]) = vb[1] - 0xf4;
    *(int *)((char *)this + vb[2]) = vb[2] - 0xfc;
    s2.~Str_7E5_007E5030();
    s1.~Str_7E5_007E5030();
    ref.~Ref_7E5_007E5030();
    tree.~Tree_7E5_007E5030();
    v9c.~Vec_7E5_007E5030();
    els.~VecEl_7E5_007E5030();
    BaseDtor_007E5030();
}
#pragma code_seg()
// submitted: noratheexplora
