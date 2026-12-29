#include <hash_map>
struct G195Val_0051BCE0_0051BCE0 { int x; void Proc_005172D0(void *a); };
typedef std::hash_map<unsigned, G195Val_0051BCE0_0051BCE0> VM_0051BCE0;
struct G195Svc_0051BCE0_0051BCE0 { char pad_0xad[0x6c]; VM_0051BCE0 map; };
template<int N> struct Idx_0051BCE0 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_0051BCE0<N>); };
template<> struct Fill<0> { virtual void f(Idx_0051BCE0<0>); };
struct G195G_0051BCE0_0051BCE0 : Fill<46> { virtual G195Svc_0051BCE0_0051BCE0 *Get(); };
extern G195G_0051BCE0_0051BCE0 *DAT_00b43cec_0051BCE0;
struct G195A_0051BCE0_0051BCE0 {
    int p0, p4, p8; unsigned m;
    bool HandleExitState(void *a, int state);
};
#pragma code_seg(".text$0051BCE0")
bool G195A_0051BCE0_0051BCE0::HandleExitState(void *a, int state)
{
if (state == 4) { unsigned k = m; VM_0051BCE0& mp = DAT_00b43cec_0051BCE0->Get()->map; VM_0051BCE0::iterator it = mp.find(k); if (it != mp.end()) { G195Val_0051BCE0_0051BCE0* v = &(*it).second; if (v) v->Proc_005172D0(a); } } return false;
}
#pragma code_seg()
