#include "models/RZString.h"
#include <map>
extern "C" int __cdecl _strnicmp(const char *, const char *, size_t);
struct G1519Less_00600170
{
    bool operator()(const cRZString &a, const cRZString &b) const
    {
        size_t la = a.size();
        size_t lb = b.size();
        int r = _strnicmp(a.data(), b.data(), (std::min)(la, lb));
        if (r == 0)
            return la < lb;
        return r < 0;
    }
};
template class std::map<cRZString, long, G1519Less_00600170>;
// @place 00600170 ?_M_lower_bound@?$_Rb_tree@VcRZString@@U?$pair@$$CBVcRZString@@J@_STL@@U?$_Select1st@U?$pair@$$CBVcRZString@@J@_STL@@@3@UG1519Less_00600170@@V?$allocator@U?$pair@$$CBVcRZString@@J@_STL@@@3@@_STL@@ABEPAU?$_Rb_tree_node@U?$pair@$$CBVcRZString@@J@_STL@@@2@ABVcRZString@@@Z
// submitted: noratheexplora
