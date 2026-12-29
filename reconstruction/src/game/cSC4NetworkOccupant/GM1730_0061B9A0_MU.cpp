void *__cdecl Alloc_005e55e0_0061B9A0(unsigned n);
inline void *operator new(unsigned n) { return Alloc_005e55e0_0061B9A0(n); }
struct R_0061B9A0 { virtual void d0_0061B9A0(); virtual void AddRef(); virtual void Rel(); };
template<int N> struct Idx_0061B9A0 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_0061B9A0<N>); };
template<> struct Fill<0> { virtual void f(Idx_0061B9A0<0>); };
struct S : Fill<13> { virtual int s14(unsigned, R_0061B9A0*, int); };
struct NN_0061B9A0 : R_0061B9A0 { NN_0061B9A0(int); char pad_0xad[0x10]; };
struct cSC4NetworkOccupant_0061B9A0 { char pad_0xad[0xc]; S s; void SetPassageCeiling(int a); };
#pragma code_seg(".text$0061B9A0")
void cSC4NetworkOccupant_0061B9A0::SetPassageCeiling(int a)
{
    R_0061B9A0 *r = new NN_0061B9A0(a);
    if (r) r->AddRef();
    s.s14(0x4835c6a8, r, 0);
    if (r) r->Rel();
}
#pragma code_seg()
