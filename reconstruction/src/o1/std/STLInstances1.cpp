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
// @place 0087B610 ??0?$_Rb_tree_base@U?$pair@$$CBIU?$pair@II@_STL@@@_STL@@V?$allocator@U?$pair@$$CBIU?$pair@II@_STL@@@_STL@@@2@@_STL@@QAE@ABV?$allocator@U?$pair@$$CBIU?$pair@II@_STL@@@_STL@@@1@@Z
// @place 00893E0F ?_M_create_node@?$list@U?$pair@II@_STL@@V?$allocator@U?$pair@II@_STL@@@2@@_STL@@IAEPAU?$_List_node@U?$pair@II@_STL@@@2@ABU?$pair@II@2@@Z
// @place 00897BDC ?insert@?$vector@GV?$allocator@G@_STL@@@_STL@@QAEPAGPAGABG@Z
// @place 00897CB2 ?insert_unique_noresize@?$hashtable@IIU?$hash@I@_STL@@U?$_Identity@I@2@U?$equal_to@I@2@V?$allocator@I@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@IU?$_Nonconst_traits@I@_STL@@IU?$hash@I@2@U?$_Identity@I@2@U?$equal_to@I@2@V?$allocator@I@2@@_STL@@_N@2@ABI@Z
// @place 008FDEC7 ??$__uninitialized_fill_n@PAU?$pair@II@_STL@@IU12@@_STL@@YAPAU?$pair@II@0@PAU10@IABU10@ABU__false_type@0@@Z
// @place 008FE7F5 ??$__uninitialized_copy@PAIPAI@_STL@@YAPAIPAI00ABU__false_type@0@@Z
// @place 008FE814 ??$__uninitialized_fill_n@PAIII@_STL@@YAPAIPAIIABIABU__false_type@0@@Z
// @place 008FE9D9 ?_M_create_node@?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$less@I@2@V?$allocator@I@2@@_STL@@IAEPAU?$_Rb_tree_node@I@2@ABI@Z
// @place 008FEC00 ??0?$vector@PAXV?$allocator@PAX@_STL@@@_STL@@QAE@ABV01@@Z
// @place 009090E0 ?allocate@?$allocator@U?$_Rb_tree_node@U?$pair@II@_STL@@@_STL@@@_STL@@QBEPAU?$_Rb_tree_node@U?$pair@II@_STL@@@2@IPBX@Z
// @place 009098CC ??$__uninitialized_copy@PAU?$pair@II@_STL@@PAU12@@_STL@@YAPAU?$pair@II@0@PAU10@00ABU__false_type@0@@Z
// @place 00909B33 ??0?$vector@U?$pair@II@_STL@@V?$allocator@U?$pair@II@_STL@@@2@@_STL@@QAE@ABV01@@Z
// @place 0091AE8E ?erase@?$list@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@V?$allocator@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@2@@_STL@@QAE?AU?$_List_iterator@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@U?$_Nonconst_traits@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@2@@2@U32@@Z
// @place 00927D27 ?_M_lower_bound@?$_Rb_tree@HHU?$_Identity@H@_STL@@U?$less@H@2@V?$allocator@H@2@@_STL@@ABEPAU?$_Rb_tree_node@H@2@ABH@Z
// @place 00927D4C ?_M_upper_bound@?$_Rb_tree@HHU?$_Identity@H@_STL@@U?$less@H@2@V?$allocator@H@2@@_STL@@ABEPAU?$_Rb_tree_node@H@2@ABH@Z
// @place 00929D27 ??0?$_Rb_tree_base@U?$pair@$$CBV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@V12@@_STL@@V?$allocator@U?$pair@$$CBV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@V12@@_STL@@@2@@_STL@@QAE@ABV?$allocator@U?$pair@$$CBV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@V12@@_STL@@@1@@Z
// @place 00929D53 ??0?$_Rb_tree_base@IV?$allocator@I@_STL@@@_STL@@QAE@ABV?$allocator@I@1@@Z
// @place 0092D2D1 ?_M_create_nodes@?$_Deque_base@IV?$allocator@I@_STL@@@_STL@@IAEXPAPAI0@Z
// @place 00933C21 ?_M_compare@?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@SAHPBD000@Z
// @place 00933D3B ??$?MDV?$char_traits@D@_STL@@V?$allocator@D@1@@_STL@@YA_NABV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@0@Z
// @place 00933DD6 ?_M_find@?$_Rb_tree@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@V12@U?$_Identity@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@2@U?$less@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@2@V?$allocator@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@2@@_STL@@ABEPAU?$_Rb_tree_node@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@2@ABV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@2@@Z
// @place 00933E67 ?_M_lower_bound@?$_Rb_tree@U?$pair@II@_STL@@U12@U?$_Identity@U?$pair@II@_STL@@@2@U?$less@U?$pair@II@_STL@@@2@V?$allocator@U?$pair@II@_STL@@@2@@_STL@@ABEPAU?$_Rb_tree_node@U?$pair@II@_STL@@@2@ABU?$pair@II@2@@Z
// @place 00933E98 ?_M_upper_bound@?$_Rb_tree@U?$pair@II@_STL@@U12@U?$_Identity@U?$pair@II@_STL@@@2@U?$less@U?$pair@II@_STL@@@2@V?$allocator@U?$pair@II@_STL@@@2@@_STL@@ABEPAU?$_Rb_tree_node@U?$pair@II@_STL@@@2@ABU?$pair@II@2@@Z
// @place 00934136 ??0?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@QAE@ABV01@@Z
// @place 00937D32 ??0?$_Rb_tree_base@U?$pair@$$CBIV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@V?$allocator@U?$pair@$$CBIV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@@2@@_STL@@QAE@ABV?$allocator@U?$pair@$$CBIV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@@1@@Z
// @place 009383F4 ??_G?$pair@$$CBIV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@QAEPAXI@Z
// @place 009389AA ??A?$map@HHU?$less@H@_STL@@V?$allocator@U?$pair@$$CBHH@_STL@@@2@@_STL@@QAEAAHABH@Z
// @place 009492CB ?_M_lower_bound@?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$less@I@2@V?$allocator@I@2@@_STL@@ABEPAU?$_Rb_tree_node@I@2@ABI@Z
// @place 00968ED8 ?find@?$hashtable@IIU?$hash@I@_STL@@U?$_Identity@I@2@U?$equal_to@I@2@V?$allocator@I@2@@_STL@@QBE?AU?$_Ht_iterator@IU?$_Const_traits@I@_STL@@IU?$hash@I@2@U?$_Identity@I@2@U?$equal_to@I@2@V?$allocator@I@2@@2@ABI@Z
// @place 0096A7B0 ??A?$map@IIU?$less@I@_STL@@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAEAAIABI@Z
// @place 0096EEE1 ?_M_create_node@?$_Rb_tree@IU?$pair@$$CBIV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@@2@@_STL@@IAEPAU?$_Rb_tree_node@U?$pair@$$CBIV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@@2@ABU?$pair@$$CBIV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@2@@Z
// @place 00973BAA ?clear@?$deque@IV?$allocator@I@_STL@@@_STL@@QAEXXZ
// @place 00974496 ??0?$hash_set@IU?$hash@I@_STL@@U?$equal_to@I@2@V?$allocator@I@2@@_STL@@QAE@XZ
// @place 0097B301 ?insert_equal@?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$less@I@2@V?$allocator@I@2@@_STL@@QAE?AU?$_Rb_tree_iterator@IU?$_Nonconst_traits@I@_STL@@@2@ABI@Z
// @place 0097DB5B ?back@?$deque@IV?$allocator@I@_STL@@@_STL@@QAEAAIXZ
// @place 00995098 ?_M_fill_insert@?$vector@PAXV?$allocator@I@_STL@@@_STL@@QAEXPAPAXIABQAX@Z
// @place 00996024 ?allocate@?$allocator@U?$_List_node@I@_STL@@@_STL@@QBEPAU?$_List_node@I@2@IPBX@Z
// @place 00997866 ?_M_insert@?$hashtable@U?$pair@$$CBII@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAEAAU?$pair@$$CBII@2@ABU32@@Z
// @place 00997C95 ??A?$hash_map@IIU?$hash@I@_STL@@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAEAAIABI@Z
// @place 009A1B27 ??4?$vector@PAXV?$allocator@PAX@_STL@@@_STL@@QAEAAV01@ABV01@@Z
// @place 009A83FA ?_M_upper_bound@?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$less@I@2@V?$allocator@I@2@@_STL@@ABEPAU?$_Rb_tree_node@I@2@ABI@Z
// @place 009A8A74 ?_M_create_node@?$_Rb_tree@IU?$pair@$$CBIU?$pair@II@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIU?$pair@II@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIU?$pair@II@_STL@@@_STL@@@2@@_STL@@IAEPAU?$_Rb_tree_node@U?$pair@$$CBIU?$pair@II@_STL@@@_STL@@@2@ABU?$pair@$$CBIU?$pair@II@_STL@@@2@@Z
// @place 009AABC6 ??4?$list@U?$pair@II@_STL@@V?$allocator@U?$pair@II@_STL@@@2@@_STL@@QAEAAV01@ABV01@@Z
// @place 009AACB8 ??0?$_Rb_tree@IU?$pair@$$CBIU?$pair@II@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBIU?$pair@II@_STL@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIU?$pair@II@_STL@@@_STL@@@2@@_STL@@QAE@ABV01@@Z
// @place 009B3537 ?allocate@?$allocator@U?$_Rb_tree_node@U?$pair@$$CBV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@V12@@_STL@@@_STL@@@_STL@@QBEPAU?$_Rb_tree_node@U?$pair@$$CBV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@V12@@_STL@@@2@IPBX@Z
// @place 009B356F ??$__copy_backward@PAU?$pair@II@_STL@@PAU12@H@_STL@@YAPAU?$pair@II@0@PAU10@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 009B65D6 ?erase@?$vector@U?$pair@II@_STL@@V?$allocator@U?$pair@II@_STL@@@2@@_STL@@QAEPAU?$pair@II@2@PAU32@@Z
// @place 009B679A ??4?$vector@U?$pair@II@_STL@@V?$allocator@U?$pair@II@_STL@@@2@@_STL@@QAEAAV01@ABV01@@Z
// @place 009B741E ?insert@?$vector@U?$pair@II@_STL@@V?$allocator@U?$pair@II@_STL@@@2@@_STL@@QAEPAU?$pair@II@2@PAU32@ABU32@@Z
// @place 009CB52B ??$_S_merge@HV?$allocator@H@_STL@@U?$less@H@2@@_STL@@YAXAAV?$list@HV?$allocator@H@_STL@@@0@0U?$less@H@0@@Z
// @place 009CB832 ??$_S_sort@IV?$allocator@I@_STL@@U?$less@I@2@@_STL@@YAXAAV?$list@IV?$allocator@I@_STL@@@0@U?$less@I@0@@Z
// @place 009CFF48 ?allocate@?$allocator@U?$_Rb_tree_node@I@_STL@@@_STL@@QBEPAU?$_Rb_tree_node@I@2@IPBX@Z
