void *__cdecl A8115A0_008115A0(unsigned);
extern "C" void *__cdecl memset(void *, int, unsigned);
#pragma intrinsic(memset)
inline void *operator new(unsigned, void *p) { return p; }
struct E8115A0_008115A0 {
    int a, b, c, d, e;
    E8115A0_008115A0() { memset(this, 0, sizeof(*this)); }
};
struct S8115A0_008115A0 { char pad[0x20]; E8115A0_008115A0 e; E8115A0_008115A0 *F(); };
#pragma code_seg(".text$008115A0")
E8115A0_008115A0 *S8115A0_008115A0::F()
{
    E8115A0_008115A0 *p = new (A8115A0_008115A0(sizeof(E8115A0_008115A0))) E8115A0_008115A0;
    if (p) *p = e;
    return p;
}
#pragma code_seg()
// submitted: noratheexplora
