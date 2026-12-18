#include <string>
#include <algorithm>
#include "cRZString.h"
struct Rec_00806480 {
    short a, key;
    cRZString s1, s2;
    Rec_00806480 &operator=(const Rec_00806480 &o) { key = o.key; a = o.a; s1 = o.s1; s2 = o.s2; return *this; }
};
struct RecLess_00806480 {
    bool operator()(const Rec_00806480 &l, const Rec_00806480 &r) const { return l.key < r.key; }
};
template void std::sort_heap<Rec_00806480 *, RecLess_00806480>(Rec_00806480 *, Rec_00806480 *, RecLess_00806480);
// @place 00806480 ??$sort_heap@PAURec_00806480@@URecLess_00806480@@@_STL@@YAXPAURec_00806480@@0URecLess_00806480@@@Z
// submitted: ploppable-llama; model claude-opus-5-5
