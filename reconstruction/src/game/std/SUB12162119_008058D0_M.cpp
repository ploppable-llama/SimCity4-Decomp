#include <string>
#include <algorithm>
#include "cRZString.h"
struct Rec_008058D0 {
    short a, key;
    cRZString s1, s2;
    Rec_008058D0 &operator=(const Rec_008058D0 &o) { key = o.key; a = o.a; s1 = o.s1; s2 = o.s2; return *this; }
};
struct RecLess_008058D0 {
    bool operator()(const Rec_008058D0 &l, const Rec_008058D0 &r) const { return l.key < r.key; }
};
template void std::__adjust_heap<Rec_008058D0 *, int, Rec_008058D0, RecLess_008058D0>(Rec_008058D0 *, int, int, Rec_008058D0, RecLess_008058D0);
// @place 008058D0 ??$__adjust_heap@PAURec_008058D0@@HU1@URecLess_008058D0@@@_STL@@YAXPAURec_008058D0@@HHU1@URecLess_008058D0@@@Z
// submitted: ploppable-llama; model claude-opus-5-5
