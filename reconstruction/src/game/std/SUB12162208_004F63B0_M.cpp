#include <vector>
struct Wh_004F63B0 { float a,b,c; int d; Wh_004F63B0(){} Wh_004F63B0(const Wh_004F63B0& o):a(o.a),b(o.b),c(o.c),d(o.d){} Wh_004F63B0 &operator=(const Wh_004F63B0 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
template class std::vector<Wh_004F63B0>;
// @place 004F63B0 ?_M_fill_insert@?$vector@UWh_004F63B0@@V?$allocator@UWh_004F63B0@@@_STL@@@_STL@@QAEXPAUWh_004F63B0@@IABU3@@Z
// submitted: ploppable-llama; model claude-opus-5-5
