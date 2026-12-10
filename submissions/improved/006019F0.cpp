#include <string>
#include <map>
#include "cRZString.h"
struct cRZStringLessNoCase {
    bool operator()(const cRZString& a, const cRZString& b) const; // 0x6000f0
};
struct cSC4NameEntry { int id; int flags; };
typedef std::map<cRZString, cSC4NameEntry, cRZStringLessNoCase> NameMap;
template cSC4NameEntry& NameMap::operator[](const cRZString&);
// @place 006019F0 ??A?$map@VcRZString@@UcSC4NameEntry@@UcRZStringLessNoCase@@V?$allocator@U?$pair@$$CBVcRZString@@UcSC4NameEntry@@@_STL@@@_STL@@@_STL@@QAEAAUcSC4NameEntry@@ABVcRZString@@@Z
// submitted: noratheexplora
// improves: 006019F0
