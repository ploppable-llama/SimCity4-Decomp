#include <hash_set>
typedef std::hash_set<unsigned int> UIntSet;
// @place 00638AE0 ?Distance@@YAHABU?$_Ht_iterator@IU?$_Const_traits@I@_STL@@IU?$hash@I@2@U?$_Identity@I@2@U?$equal_to@I@2@V?$allocator@I@2@@_STL@@0@Z
int Distance(const UIntSet::const_iterator& first, const UIntSet::const_iterator& last)
{
    UIntSet::const_iterator it(first);
    int n = 0;
    while (it != last) { ++it; ++n; }
    return n;
}
// submitted: noratheexplora
