// flags: eh
#include <string.h>
#pragma intrinsic(memcmp)
struct G179_Sx_00497360 { char *b; char *e; };
struct G179_Rs_00497360 : G179_Sx_00497360 { virtual void v0(); };
struct G179_Nd_00497360 { G179_Nd_00497360 *next; G179_Nd_00497360 *prev; G179_Rs_00497360 val; };
inline bool operator==(const G179_Sx_00497360 &x, const G179_Sx_00497360 &y) { return (x.e - x.b) == (y.e - y.b) && memcmp(x.b, y.b, x.e - x.b) == 0; }
struct It_00497360 {
    G179_Nd_00497360 *n;
    It_00497360(G179_Nd_00497360 *x) : n(x) {}
    It_00497360(const It_00497360 &o) : n(o.n) {}
    G179_Rs_00497360 &operator*() const { return n->val; }
    It_00497360 &operator++() { n = n->next; return *this; }
    bool operator!=(const It_00497360 &o) const { return n != o.n; }
};
#pragma code_seg(".text$00497360")
It_00497360 Find(It_00497360 first, It_00497360 last, const G179_Rs_00497360 &v)
{
    while (first != last && !(*first == v))
        ++first;
    return first;
}
#pragma code_seg()
// submitted: noratheexplora
