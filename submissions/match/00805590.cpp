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
template Rec_008054A0 *std::__copy_backward<Rec_008054A0 *, Rec_008054A0 *, int>(Rec_008054A0 *, Rec_008054A0 *, Rec_008054A0 *, const std::random_access_iterator_tag &, int *);
template void std::__introsort_loop<Rec_008054A0 *, Rec_008054A0, int, std::less<Rec_008054A0> >(Rec_008054A0 *, Rec_008054A0 *, Rec_008054A0 *, int, std::less<Rec_008054A0>);
template void std::__insertion_sort<Rec_008054A0 *, std::less<Rec_008054A0> >(Rec_008054A0 *, Rec_008054A0 *, std::less<Rec_008054A0>);
// @place 00805590 ??$__copy_backward@PAURec_008054A0@@PAU1@H@_STL@@YAPAURec_008054A0@@PAU1@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 00806B40 ??$__introsort_loop@PAURec_008054A0@@U1@HU?$less@URec_008054A0@@@_STL@@@_STL@@YAXPAURec_008054A0@@00HU?$less@URec_008054A0@@@0@@Z
// @place 00806940 ??$__insertion_sort@PAURec_008054A0@@U?$less@URec_008054A0@@@_STL@@@_STL@@YAXPAURec_008054A0@@0U?$less@URec_008054A0@@@0@@Z
// submitted: noratheexplora
