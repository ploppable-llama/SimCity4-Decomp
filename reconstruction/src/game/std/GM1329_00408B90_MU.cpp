#include <new>
#include <memory>
#include <iterator>
extern char DAT_00a80810_00408B90[];
struct G1329A_00408B90_00408B90 {};
struct G1329P_00408B90_00408B90 {
    char *p;
    G1329P_00408B90_00408B90(const G1329A_00408B90_00408B90 &, char *q) : p(q) {}
};
struct G1329SB_00408B90_00408B90 {
    char *b, *e;
    G1329P_00408B90_00408B90 c;
    G1329SB_00408B90_00408B90(const G1329A_00408B90_00408B90 &a) : b(0), e(0), c(a, (char *)0) {}
    G1329A_00408B90_00408B90 get_allocator() const { return G1329A_00408B90_00408B90(); }
};
struct G1329SS_00408B90_00408B90 : G1329SB_00408B90_00408B90 {
    G1329SS_00408B90_00408B90(const G1329SS_00408B90_00408B90 &o) : G1329SB_00408B90_00408B90(o.get_allocator()) { Init2_00408B90(o.b, o.e); }
    void Init2_00408B90(char *f, char *l) { Init_00408420_00408B90(f, l, _STLP_STD::random_access_iterator_tag()); }
    void Init_00408420_00408B90(char *f, char *l, const _STLP_STD::forward_iterator_tag &t);
};
struct G1329S_00408B90_00408B90 {
    typedef G1329SS_00408B90_00408B90 string_t_00408B90;
    void *vt; string_t_00408B90 s; int x;
    G1329S_00408B90_00408B90(const string_t_00408B90 &o);
};
#pragma code_seg(".text$00408B90")
G1329S_00408B90_00408B90::G1329S_00408B90_00408B90(const string_t_00408B90 &o) : s(o) { vt = DAT_00a80810_00408B90; x = 0; }
#pragma code_seg()












