#include <new>
#include <memory>
#include <iterator>
struct G1268A_0058B8B0 {};
struct G1268P_0058B8B0 {
    char *p;
    G1268P_0058B8B0(const G1268A_0058B8B0 &, char *q) : p(q) {}
};
struct G1268B_0058B8B0 {
    char *b, *e;
    G1268P_0058B8B0 c;
    G1268B_0058B8B0(const G1268A_0058B8B0 &a) : b(0), e(0), c(a, (char *)0) {}
    G1268A_0058B8B0 get_allocator() const { return G1268A_0058B8B0(); }
};
struct G1268S_0058B8B0 : G1268B_0058B8B0 {
    G1268S_0058B8B0(const G1268S_0058B8B0 &o) : G1268B_0058B8B0(o.get_allocator()) { Init2(o.b, o.e); }
    void Init2(char *f, char *l) { Init_00408420(f, l, _STLP_STD::random_access_iterator_tag()); }
    void Init_00408420(char *f, char *l, const _STLP_STD::forward_iterator_tag &t);
};
struct G1268E_0058B8B0 { int key; G1268S_0058B8B0 s; };
struct G1268V_0058B8B0 {
    int pad;
    G1268E_0058B8B0 *fin, *eos;
    void Ins58af00(G1268E_0058B8B0 *pos, const G1268E_0058B8B0 &x, void *t, int a, int b);
    void PushBack(const G1268E_0058B8B0 &x);
};
#pragma code_seg(".text$0058B8B0")
void G1268V_0058B8B0::PushBack(const G1268E_0058B8B0 &x)
{
    if (fin != eos) {
        _STLP_STD::_Construct(fin, x);
        fin++;
    } else {
        char t;
        Ins58af00(fin, x, &t, 1, 1);
    }
}
#pragma code_seg()






