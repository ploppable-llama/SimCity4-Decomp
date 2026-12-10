#include <string>
#include <algorithm>
#include <functional>
#include "cRZString.h"
struct Rec_008054A0 {
    short a, key;
    cRZString s1, s2;
    Rec_008054A0 &operator=(const Rec_008054A0 &o) { key = o.key; a = o.a; s1 = o.s1; s2 = o.s2; return *this; }
    bool operator<(const Rec_008054A0 &o) const { return key < o.key; }
};
template void std::__linear_insert<Rec_008054A0 *, Rec_008054A0, std::less<Rec_008054A0> >(Rec_008054A0 *, Rec_008054A0 *, Rec_008054A0, std::less<Rec_008054A0>);
// @place 00806400 ??$__linear_insert@PAURec_008054A0@@U1@U?$less@URec_008054A0@@@_STL@@@_STL@@YAXPAURec_008054A0@@0U1@U?$less@URec_008054A0@@@0@@Z
// submitted: noratheexplora
