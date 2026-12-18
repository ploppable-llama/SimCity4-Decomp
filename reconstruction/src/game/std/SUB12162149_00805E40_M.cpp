#include <string>
#include <algorithm>
#include "cRZString.h"
struct Rec_00805E40 {
    short a, key;
    cRZString s1, s2;
    Rec_00805E40 &operator=(const Rec_00805E40 &o) { key = o.key; a = o.a; s1 = o.s1; s2 = o.s2; return *this; }
};
struct RecLess_00805E40 {
    bool operator()(const Rec_00805E40 &l, const Rec_00805E40 &r) const { if (l.key < r.key) return true; return false; }
};
template Rec_00805E40 *std::__unguarded_partition<Rec_00805E40 *, Rec_00805E40, RecLess_00805E40>(Rec_00805E40 *, Rec_00805E40 *, Rec_00805E40, RecLess_00805E40);
// @place 00805E40 ??$__unguarded_partition@PAURec_00805E40@@U1@URecLess_00805E40@@@_STL@@YAPAURec_00805E40@@PAU1@0U1@URecLess_00805E40@@@Z
// submitted: ploppable-llama; model claude-opus-5-5
