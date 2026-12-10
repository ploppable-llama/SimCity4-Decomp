struct E_006157B0 { int a[6]; };
struct Lk_006157B0 { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
extern Lk_006157B0 g_lk_006157B0;
struct Al_006157B0 { void *Alloc(unsigned n); };
extern Al_006157B0 g_al_006157B0;
struct FalseT_006157B0 {};
E_006157B0 *__cdecl Copy_0082C140(const E_006157B0 *b, const E_006157B0 *e, E_006157B0 *d, const FalseT_006157B0 &);
__forceinline void *LockedAlloc_006157B0(unsigned n)
{
    Lk_006157B0 &l = g_lk_006157B0;
    l.Lock();
    void *p = g_al_006157B0.Alloc(n);
    l.Unlock();
    return p;
}
struct Px_006157B0 {
    E_006157B0 *d;
    __forceinline Px_006157B0(E_006157B0 *p) : d(p) {}
    __forceinline E_006157B0 *allocate(unsigned n) { return (E_006157B0 *)LockedAlloc_006157B0(n * sizeof(E_006157B0)); }
};
struct VB_006157B0 {
    E_006157B0 *b, *e; Px_006157B0 c;
    __forceinline VB_006157B0(unsigned n) : b(0), e(0), c(0)
    {
        b = c.allocate(n);
        e = b;
        c.d = b + n;
    }
};
struct V_006157B0 : VB_006157B0 {
    unsigned size() const { return unsigned(e - b); }
    V_006157B0(const V_006157B0 &x);
};
#pragma code_seg(".text$006157B0")
V_006157B0::V_006157B0(const V_006157B0 &x) : VB_006157B0(x.size())
{
    e = Copy_0082C140(x.b, x.e, b, FalseT_006157B0());
}
#pragma code_seg()

// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: the draft sizes and copies from an uninitialised pointer (q = c_152) instead of the source vector, and calls the allocator lock directly where the original calls Lock/Unlock through the vtable
// improves: 006157B0
