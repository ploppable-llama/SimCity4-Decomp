#include <hash_map>
#include <vector>
#include "cRZString.h"

// 0x0063C0F0 shows a hash that is always 0 and a comparison of the std::string bases.
struct tStringHash
{
	size_t operator()(const cRZString &) const { return 0; }
};
struct tStringEqual
{
	bool operator()(const cRZString &a, const cRZString &b) const { return static_cast<const std::string &>(a) == static_cast<const std::string &>(b); }
};
struct tStringEntry
{
	std::vector<int> field_0x0;
	std::vector<int> field_0xc;
};
typedef std::hash_map<cRZString, tStringEntry, tStringHash, tStringEqual> tStringMap;
template tStringEntry &tStringMap::operator[](const cRZString &);
// @place 00640E10 ??A?$hash_map@VcRZString@@UtStringEntry@@UtStringHash@@UtStringEqual@@V?$allocator@U?$pair@$$CBVcRZString@@UtStringEntry@@@_STL@@@_STL@@@_STL@@QAEAAUtStringEntry@@ABVcRZString@@@Z
// submitted: noratheexplora; model Claude Opus 5.6
