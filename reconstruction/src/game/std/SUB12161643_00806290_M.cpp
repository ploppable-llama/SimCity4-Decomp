// @place 00806290 ?_M_fill_insert@?$vector@UE27D0@@V?$allocator@UE27D0@@@_STL@@@_STL@@QAEXPAUE27D0@@IABU3@@Z
// vector<E27D0> is the element type of the integrated _M_insert_overflow 008027D0 (GM1776_008027D0_M.cpp).
#include <vector>
struct A27D0 { char pad_0xad[0x2c]; short rc; };
struct B27D0 { char pad_0xad[0xc]; short rc; };
struct C27D0 { short rc; };
struct RA27D0 { A27D0 *p; RA27D0(const RA27D0 &o) : p(o.p) { if (p) ++p->rc; } };
struct RB27D0 { B27D0 *p; RB27D0(const RB27D0 &o) : p(o.p) { if (p) ++p->rc; } };
struct RC27D0 { C27D0 *p; RC27D0(const RC27D0 &o) : p(o.p) { if (p) ++p->rc; } };
struct E27D0 {
    RA27D0 a; RB27D0 b; RC27D0 c;
    ~E27D0();
};
typedef std::vector<E27D0> V27D0;
template void V27D0::_M_fill_insert(E27D0 *, V27D0::size_type, const E27D0 &);
// submitted: ploppable-llama; model claude-opus-5-5
