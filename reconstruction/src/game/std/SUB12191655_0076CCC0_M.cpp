#include <algorithm>
#include <string>
#include "cRZString.h"
struct S {
    int field_0x00;
    int values[3];
    char e, f, g;
    int field_0x14;
    cRZString text;
    char field_0x2c;
};
template S *std::copy_backward(S *, S *, S *);
// @place 0076CCC0 ??$__copy_backward@PAUS@@PAU1@H@_STL@@YAPAUS@@PAU1@00ABUrandom_access_iterator_tag@0@PAH@Z
// submitted: noratheexplora; model GPT-6
