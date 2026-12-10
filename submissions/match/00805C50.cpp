#include <string>
#include <vector>
#include "cRZString.h"
struct cSC4NamedValue {
    char kind;
    cRZString name;
    int value;
};
template void std::vector<cSC4NamedValue>::reserve(size_t);
// @place 00805C50 ?reserve@?$vector@UcSC4NamedValue@@V?$allocator@UcSC4NamedValue@@@_STL@@@_STL@@QAEXI@Z
// submitted: noratheexplora
