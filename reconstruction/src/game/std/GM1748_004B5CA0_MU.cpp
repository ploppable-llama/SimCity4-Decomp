// @place 004B7330 ?insert_unique@?$_Rb_tree@UK_4B7330@@U1@U?$_Identity@UK_4B7330@@@_STL@@UL_4B7330@@V?$allocator@UK_4B7330@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UK_4B7330@@U?$_Nonconst_traits@UK_4B7330@@@_STL@@@2@U32@ABUK_4B7330@@@Z
// @place 0081D440 ?insert_unique@?$_Rb_tree@UK_81D440@@U1@U?$_Identity@UK_81D440@@@_STL@@UL_81D440@@V?$allocator@UK_81D440@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UK_81D440@@U?$_Nonconst_traits@UK_81D440@@@_STL@@@2@U32@ABUK_81D440@@@Z
#include <set>
#include <string>
#include <algorithm>
#pragma code_seg(".text$004B5CA0")
bool G1748Less_4B5CA0_004B5CA0(const std::string *a, const std::string *b)
{
    return std::string::_M_compare(a->begin(), a->end(), b->begin(), b->end()) < 0;
}
#pragma code_seg()

// std::set<K> with a string-less comparator: two instances of _Rb_tree::insert_unique(iterator, const V&).
// G1748Less is defined above in this file, so cl knows it leaves _M_rightmost() in its register.
struct K_4B7330 : std::string { virtual void d0(); unsigned rc; };
struct L_4B7330 { bool operator()(const K_4B7330 &a, const K_4B7330 &b) const { return G1748Less_4B5CA0_004B5CA0(&a, &b); } };
template std::_Rb_tree<K_4B7330, K_4B7330, std::_Identity<K_4B7330>, L_4B7330, std::allocator<K_4B7330> >::iterator
std::_Rb_tree<K_4B7330, K_4B7330, std::_Identity<K_4B7330>, L_4B7330, std::allocator<K_4B7330> >::insert_unique(iterator, const K_4B7330 &);

struct K_81D440 : std::string { virtual void d0(); unsigned rc; };
struct L_81D440 { bool operator()(const K_81D440 &a, const K_81D440 &b) const { return G1748Less_4B5CA0_004B5CA0(&a, &b); } };
template std::_Rb_tree<K_81D440, K_81D440, std::_Identity<K_81D440>, L_81D440, std::allocator<K_81D440> >::iterator
std::_Rb_tree<K_81D440, K_81D440, std::_Identity<K_81D440>, L_81D440, std::allocator<K_81D440> >::insert_unique(iterator, const K_81D440 &);

// @place 006632B0 ?insert_unique@?$_Rb_tree@UK_6632B0_006632B0@@U1@U?$_Identity@UK_6632B0_006632B0@@@_STL@@UL_6632B0_006632B0@@V?$allocator@UK_6632B0_006632B0@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UK_6632B0_006632B0@@U?$_Nonconst_traits@UK_6632B0_006632B0@@@_STL@@@2@U32@ABUK_6632B0_006632B0@@@Z
#pragma code_seg()
struct K_6632B0_006632B0 : std::string { virtual void d0(); unsigned rc; };
struct L_6632B0_006632B0 { bool operator()(const K_6632B0_006632B0 &a, const K_6632B0_006632B0 &b) const { return G1748Less_4B5CA0_004B5CA0(&a, &b); } };
template std::_Rb_tree<K_6632B0_006632B0, K_6632B0_006632B0, std::_Identity<K_6632B0_006632B0>, L_6632B0_006632B0, std::allocator<K_6632B0_006632B0> >::iterator
std::_Rb_tree<K_6632B0_006632B0, K_6632B0_006632B0, std::_Identity<K_6632B0_006632B0>, L_6632B0_006632B0, std::allocator<K_6632B0_006632B0> >::insert_unique(iterator, const K_6632B0_006632B0 &);
// submitted: c1-a; model opus
// merge-into: src/game/std/GM1748_004B5CA0_MU.cpp
// merge-vas: 006632B0

// @place 006819E0 ?insert_unique@?$_Rb_tree@UK_6819E0_006819E0@@U1@U?$_Identity@UK_6819E0_006819E0@@@_STL@@UL_6819E0_006819E0@@V?$allocator@UK_6819E0_006819E0@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UK_6819E0_006819E0@@U?$_Nonconst_traits@UK_6819E0_006819E0@@@_STL@@@2@U32@ABUK_6819E0_006819E0@@@Z
#pragma code_seg()
struct K_6819E0_006819E0 : std::string { virtual void d0(); unsigned rc; };
struct L_6819E0_006819E0 { bool operator()(const K_6819E0_006819E0 &a, const K_6819E0_006819E0 &b) const { return G1748Less_4B5CA0_004B5CA0(&a, &b); } };
template std::_Rb_tree<K_6819E0_006819E0, K_6819E0_006819E0, std::_Identity<K_6819E0_006819E0>, L_6819E0_006819E0, std::allocator<K_6819E0_006819E0> >::iterator
std::_Rb_tree<K_6819E0_006819E0, K_6819E0_006819E0, std::_Identity<K_6819E0_006819E0>, L_6819E0_006819E0, std::allocator<K_6819E0_006819E0> >::insert_unique(iterator, const K_6819E0_006819E0 &);
// merge-vas: 006819E0

#pragma code_seg()
// @place 00678D80 ?insert_unique@?$_Rb_tree@UK_678D80_00678D80@@U1@U?$_Identity@UK_678D80_00678D80@@@_STL@@UL_678D80_00678D80@@V?$allocator@UK_678D80_00678D80@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UK_678D80_00678D80@@U?$_Nonconst_traits@UK_678D80_00678D80@@@_STL@@@2@U32@ABUK_678D80_00678D80@@@Z
struct K_678D80_00678D80 : std::string { };
struct L_678D80_00678D80 { bool operator()(const K_678D80_00678D80 &a, const K_678D80_00678D80 &b) const { return G1748Less_4B5CA0_004B5CA0(&a, &b); } };
template std::_Rb_tree<K_678D80_00678D80, K_678D80_00678D80, std::_Identity<K_678D80_00678D80>, L_678D80_00678D80, std::allocator<K_678D80_00678D80> >::iterator
std::_Rb_tree<K_678D80_00678D80, K_678D80_00678D80, std::_Identity<K_678D80_00678D80>, L_678D80_00678D80, std::allocator<K_678D80_00678D80> >::insert_unique(iterator, const K_678D80_00678D80 &);
// submitted: ploppable-llama; model claude-opus-5-5
// merge-vas: 00678D80
