// flags: o1
// Template sweep: explicit instantiations of common STLport containers, compiled
// like the framework (/O1), for tools/tsweep.py to find among uncovered code.
#include <string>
#include <map>
#include <set>
#include <vector>
#include <list>
#include <deque>
#include <hash_map>
#include <hash_set>
#include <utility>

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

template class std::map<u32, u32>;
template class std::map<u32, void *>;
template class std::map<u32, int>;
template class std::map<int, int>;
template class std::map<int, void *>;
template class std::map<void *, void *>;
template class std::map<void *, u32>;
template class std::map<u32, bool>;
template class std::map<u32, float>;
template class std::map<u32, u16>;
template class std::map<u32, std::string>;
template class std::map<std::string, u32>;
template class std::map<std::string, void *>;
template class std::map<std::string, std::string>;
template class std::map<u32, std::pair<u32, u32> >;
template class std::multimap<u32, u32>;
template class std::multimap<u32, void *>;
template class std::multimap<int, void *>;
template class std::set<u32>;
template class std::set<void *>;
template class std::set<int>;
template class std::set<std::string>;
template class std::set<std::pair<u32, u32> >;
template class std::multiset<u32>;
template class std::multiset<void *>;
template class std::vector<u32>;
template class std::vector<void *>;
template class std::vector<int>;
template class std::vector<float>;
template class std::vector<double>;
template class std::vector<std::string>;
template class std::vector<char>;
template class std::vector<u8>;
template class std::vector<short>;
template class std::vector<u16>;
template class std::vector<std::pair<u32, u32> >;
template class std::vector<std::pair<int, int> >;
template class std::vector<std::pair<u32, void *> >;
template class std::list<u32>;
template class std::list<void *>;
template class std::list<int>;
template class std::list<std::string>;
template class std::list<std::pair<u32, u32> >;
template class std::deque<void *>;
template class std::deque<u32>;
template class std::deque<int>;
template class std::hash_map<u32, u32>;
template class std::hash_map<u32, void *>;
template class std::hash_map<u32, int>;
template class std::hash_map<int, void *>;
template class std::hash_set<u32>;
template class std::hash_multimap<u32, void *>;

// placed instances (tools/tsweep.py)

// @place 009001FF ??1?$_List_base@IV?$allocator@I@_STL@@@_STL@@QAE@XZ
// @place 009001C9 ?erase@?$hash_map@IIU?$hash@I@_STL@@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAEXU?$_Ht_iterator@U?$pair@$$CBII@_STL@@U?$_Nonconst_traits@U?$pair@$$CBII@_STL@@@2@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@2@@Z
