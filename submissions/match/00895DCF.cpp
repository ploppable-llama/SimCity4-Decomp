// flags: o1
#include <map>
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
#include "cRZString.h"

typedef std::map<long, cRZString> NameMap;
class cLangFonts   // name inferred
{
public:
	bool SetName(long id, const cIGZString &name);   // 0x00895DCF
	char pad_0x00[0x34];
	NameMap names;   // +0x34
};

#pragma code_seg(".text$00895DCF")
bool cLangFonts::SetName(long id, const cIGZString &name)
{
	if (names.find(id) == names.end())
	{
		NameMap::value_type entry(id, cRZString(name));
		names.insert(entry);
	}
	else
		names[id].assign(name.Data(), name.Strlen());
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
