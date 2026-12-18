// @place 00676F00 ??$__equal_range@U?$_Rb_tree_iterator@U?$pair@$$CBV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@H@_STL@@U?$_Nonconst_traits@U?$pair@$$CBV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@H@_STL@@@2@@_STL@@PBDUPrefixLess_00676830@@H@_STL@@YA?AU?$pair@U?$_Rb_tree_iterator@U?$pair@$$CBV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@H@_STL@@U?$_Nonconst_traits@U?$pair@$$CBV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@H@_STL@@@2@@_STL@@U12@@0@U?$_Rb_tree_iterator@U?$pair@$$CBV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@H@_STL@@U?$_Nonconst_traits@U?$pair@$$CBV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@H@_STL@@@2@@0@0ABQBDUPrefixLess_00676830@@PAH@Z
#include <map>
#include <string>
#include <algorithm>
typedef std::map<std::string, int> M_00676F00;
typedef std::pair<const std::string, int> V_00676F00;
struct PrefixLess_00676830 {
    bool operator()(const V_00676F00 &elem, const std::string &key) const
    { return elem.first.compare(0, key.size(), key) < 0; }
    bool operator()(const std::string &key, const V_00676F00 &elem) const
    { return key.compare(0, key.size(), elem.first, 0, key.size()) < 0; }
};
typedef M_00676F00::iterator SIt_00676F00;
template std::pair<SIt_00676F00, SIt_00676F00> std::__equal_range(SIt_00676F00, SIt_00676F00, const char *const &, PrefixLess_00676830, int *);
// submitted: ploppable-llama; model claude-opus-5-5
