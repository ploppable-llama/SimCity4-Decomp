#include <map>
struct K_C65B0 { unsigned int type, group, instance; };
inline bool operator<(const K_C65B0 &a, const K_C65B0 &b)
{
    if (a.type != b.type) return a.type < b.type;
    if (a.group != b.group) return a.group < b.group;
    return a.instance < b.instance;
}
// @place 005C65B0 ?erase@?$_Rb_tree@UK_C65B0@@U?$pair@$$CBUK_C65B0@@H@_STL@@U?$_Select1st@U?$pair@$$CBUK_C65B0@@H@_STL@@@3@U?$less@UK_C65B0@@@3@V?$allocator@U?$pair@$$CBUK_C65B0@@H@_STL@@@3@@_STL@@QAEIABUK_C65B0@@@Z
template std::map<K_C65B0, int>::size_type std::map<K_C65B0, int>::erase(const K_C65B0 &);
// submitted: ploppable-llama; model claude-opus-5-5
