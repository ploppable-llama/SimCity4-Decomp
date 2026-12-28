// Bucket search of the hash table behind hash_map<cRZString, tStringEntry> (operator[] 0x00640E10, find 0x0063C4D0,
// insert 0x0063FB80, resize 0x0063C290; the comparison also stands out of line at 0x0063C020).
// All of them show a hash that is always 0. The hash function does compare the ends of its key: only then does cl drop the null test of
// the key pointer that 0x0063C020 has (reading size() or begin() alone does not do it). What it computes cannot be read
// from the binary, its result is not returned; it is written here as the string hash of the matched 0x0051C9F0.
#include <hash_map>
#include <vector>
#include "cRZString.h"
struct tStringHash_0063C0F0
{
	size_t operator()(const cRZString &text) const
	{
		size_t hash = 0;
		for (std::string::const_iterator it = text.begin(); it != text.end(); ++it)
			hash = 5 * hash + *it;
		return 0;
	}
};
struct tStringEntry_0063C0F0
{
	std::vector<int> field_0x0;
	std::vector<int> field_0xc;
};
typedef std::pair<const cRZString, tStringEntry_0063C0F0> tStringPair_0063C0F0;
typedef std::hashtable<tStringPair_0063C0F0, cRZString, tStringHash_0063C0F0, std::_Select1st<tStringPair_0063C0F0>, std::equal_to<cRZString>,
                       std::allocator<tStringPair_0063C0F0> > tStringTable_0063C0F0;
template std::_Hashtable_node<tStringPair_0063C0F0> *tStringTable_0063C0F0::_M_find(const cRZString &) const;
// @place 0063C0F0 ?_M_find@?$hashtable@U?$pair@$$CBVcRZString@@UtStringEntry_0063C0F0@@@_STL@@VcRZString@@UtStringHash_0063C0F0@@U?$_Select1st@U?$pair@$$CBVcRZString@@UtStringEntry_0063C0F0@@@_STL@@@2@U?$equal_to@VcRZString@@@2@V?$allocator@U?$pair@$$CBVcRZString@@UtStringEntry_0063C0F0@@@_STL@@@2@@_STL@@ABEPAU?$_Hashtable_node@U?$pair@$$CBVcRZString@@UtStringEntry_0063C0F0@@@_STL@@@2@ABVcRZString@@@Z
// submitted: noratheexplora; model Claude Opus 5.6
