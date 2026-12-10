// @place 0072BA50 ?insert_unique_noresize@?$hashtable@KKUHashShr2_72BA50@@U?$_Identity@K@_STL@@U?$equal_to@K@3@V?$allocator@K@3@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@KU?$_Nonconst_traits@K@_STL@@KUHashShr2_72BA50@@U?$_Identity@K@2@U?$equal_to@K@2@V?$allocator@K@2@@_STL@@_N@2@ABK@Z
#include <hash_set>
struct HashShr2_72BA50 { unsigned operator()(unsigned long k) const { return k >> 2; } };
typedef std::hash_set<unsigned long, HashShr2_72BA50> IdSet_72BA50;
template <int N> struct IdSetAnchor_72BA50
{
    IdSet_72BA50 s;
    bool Add(unsigned long k) { return s.insert_noresize(k).second; }
};
template struct IdSetAnchor_72BA50<0>;
// submitted: noratheexplora; model claude-opus-5-5
