// flags: o1
// The HTML 4 character entity names of Latin-1, looked up by the HTML parser (called from 0x00908E00).
// STLport set-up: containers go through the allocator proxy, the allocator calls RZSTLAlloc and RZSTLFree directly (inferred from the number of expanded container functions).
#define _STLP_DONT_USE_NESTED_TCLASS_THROUGHT_TPARAM 1
#include <stl/_new.h>
namespace _STL { using ::RZSTLAlloc; using ::RZSTLFree; }
#define __stl_new RZSTLAlloc
#define __stl_delete RZSTLFree
#include <map>
#include "cRZString.h"

// converts text of an encoding (0x6faf: ISO 8859-1) to a string
uint32_t RZTextToString(const void *src, uint32_t length, int encoding, cIGZString *dest);   // 0x00911358

class cHtmlEntities   // (name inferred)
{
public:
	cRZString Lookup(const cRZString &name);
private:
	char pad_0x00[8];                     // TODO(layout): members not used here
	std::map<cRZString, long> mEntities;   // 0x08
};

#pragma code_seg(".text$00901222")
// Returns the character of a named entity, a question mark for an unknown name. The table is filled on first use.
cRZString cHtmlEntities::Lookup(const cRZString &name)
{
	typedef std::map<cRZString, long> tEntityMap;
	if (mEntities.empty())
	{
		mEntities.insert(tEntityMap::value_type(cRZString("quot"), 0x22));
		mEntities.insert(tEntityMap::value_type(cRZString("amp"), 0x26));
		mEntities.insert(tEntityMap::value_type(cRZString("lt"), 0x3c));
		mEntities.insert(tEntityMap::value_type(cRZString("gt"), 0x3e));
		mEntities.insert(tEntityMap::value_type(cRZString("nbsp"), 0xa0));
		mEntities.insert(tEntityMap::value_type(cRZString("iexcl"), 0xa1));
		mEntities.insert(tEntityMap::value_type(cRZString("cent"), 0xa2));
		mEntities.insert(tEntityMap::value_type(cRZString("pound"), 0xa3));
		mEntities.insert(tEntityMap::value_type(cRZString("curren"), 0xa4));
		mEntities.insert(tEntityMap::value_type(cRZString("yen"), 0xa5));
		mEntities.insert(tEntityMap::value_type(cRZString("brvbar"), 0xa6));
		mEntities.insert(tEntityMap::value_type(cRZString("sect"), 0xa7));
		mEntities.insert(tEntityMap::value_type(cRZString("uml"), 0xa8));
		mEntities.insert(tEntityMap::value_type(cRZString("copy"), 0xa9));
		mEntities.insert(tEntityMap::value_type(cRZString("ordf"), 0xaa));
		mEntities.insert(tEntityMap::value_type(cRZString("laquo"), 0xab));
		mEntities.insert(tEntityMap::value_type(cRZString("not"), 0xac));
		mEntities.insert(tEntityMap::value_type(cRZString("shy"), 0xad));
		mEntities.insert(tEntityMap::value_type(cRZString("reg"), 0xae));
		mEntities.insert(tEntityMap::value_type(cRZString("macr"), 0xaf));
		mEntities.insert(tEntityMap::value_type(cRZString("deg"), 0xb0));
		mEntities.insert(tEntityMap::value_type(cRZString("plusmn"), 0xb1));
		mEntities.insert(tEntityMap::value_type(cRZString("sup2"), 0xb2));
		mEntities.insert(tEntityMap::value_type(cRZString("sup3"), 0xb3));
		mEntities.insert(tEntityMap::value_type(cRZString("acute"), 0xb4));
		mEntities.insert(tEntityMap::value_type(cRZString("micro"), 0xb5));
		mEntities.insert(tEntityMap::value_type(cRZString("para"), 0xb6));
		mEntities.insert(tEntityMap::value_type(cRZString("middot"), 0xb7));
		mEntities.insert(tEntityMap::value_type(cRZString("cedil"), 0xb8));
		mEntities.insert(tEntityMap::value_type(cRZString("sup1"), 0xb9));
		mEntities.insert(tEntityMap::value_type(cRZString("ordm"), 0xba));
		mEntities.insert(tEntityMap::value_type(cRZString("raquo"), 0xbb));
		mEntities.insert(tEntityMap::value_type(cRZString("frac14"), 0xbc));
		mEntities.insert(tEntityMap::value_type(cRZString("frac12"), 0xbd));
		mEntities.insert(tEntityMap::value_type(cRZString("frac34"), 0xbe));
		mEntities.insert(tEntityMap::value_type(cRZString("iquest"), 0xbf));
		mEntities.insert(tEntityMap::value_type(cRZString("Agrave"), 0xc0));
		mEntities.insert(tEntityMap::value_type(cRZString("Aacute"), 0xc1));
		mEntities.insert(tEntityMap::value_type(cRZString("Acirc"), 0xc2));
		mEntities.insert(tEntityMap::value_type(cRZString("Atilde"), 0xc3));
		mEntities.insert(tEntityMap::value_type(cRZString("Auml"), 0xc4));
		mEntities.insert(tEntityMap::value_type(cRZString("Aring"), 0xc5));
		mEntities.insert(tEntityMap::value_type(cRZString("AElig"), 0xc6));
		mEntities.insert(tEntityMap::value_type(cRZString("Ccedil"), 0xc7));
		mEntities.insert(tEntityMap::value_type(cRZString("Egrave"), 0xc8));
		mEntities.insert(tEntityMap::value_type(cRZString("Eacute"), 0xc9));
		mEntities.insert(tEntityMap::value_type(cRZString("Ecirc"), 0xca));
		mEntities.insert(tEntityMap::value_type(cRZString("Euml"), 0xcb));
		mEntities.insert(tEntityMap::value_type(cRZString("Igrave"), 0xcc));
		mEntities.insert(tEntityMap::value_type(cRZString("Iacute"), 0xcd));
		mEntities.insert(tEntityMap::value_type(cRZString("Icirc"), 0xce));
		mEntities.insert(tEntityMap::value_type(cRZString("Iuml"), 0xcf));
		mEntities.insert(tEntityMap::value_type(cRZString("ETH"), 0xd0));
		mEntities.insert(tEntityMap::value_type(cRZString("Ntilde"), 0xd1));
		mEntities.insert(tEntityMap::value_type(cRZString("Ograve"), 0xd2));
		mEntities.insert(tEntityMap::value_type(cRZString("Oacute"), 0xd3));
		mEntities.insert(tEntityMap::value_type(cRZString("Ocirc"), 0xd4));
		mEntities.insert(tEntityMap::value_type(cRZString("Otilde"), 0xd5));
		mEntities.insert(tEntityMap::value_type(cRZString("Ouml"), 0xd6));
		mEntities.insert(tEntityMap::value_type(cRZString("times"), 0xd7));
		mEntities.insert(tEntityMap::value_type(cRZString("Oslash"), 0xd8));
		mEntities.insert(tEntityMap::value_type(cRZString("Ugrave"), 0xd9));
		mEntities.insert(tEntityMap::value_type(cRZString("Uacute"), 0xda));
		mEntities.insert(tEntityMap::value_type(cRZString("Ucirc"), 0xdb));
		mEntities.insert(tEntityMap::value_type(cRZString("Uuml"), 0xdc));
		mEntities.insert(tEntityMap::value_type(cRZString("Yacute"), 0xdd));
		mEntities.insert(tEntityMap::value_type(cRZString("THORN"), 0xde));
		mEntities.insert(tEntityMap::value_type(cRZString("szlig"), 0xdf));
		mEntities.insert(tEntityMap::value_type(cRZString("agrave"), 0xe0));
		mEntities.insert(tEntityMap::value_type(cRZString("aacute"), 0xe1));
		mEntities.insert(tEntityMap::value_type(cRZString("acirc"), 0xe2));
		mEntities.insert(tEntityMap::value_type(cRZString("atilde"), 0xe3));
		mEntities.insert(tEntityMap::value_type(cRZString("auml"), 0xe4));
		mEntities.insert(tEntityMap::value_type(cRZString("aring"), 0xe5));
		mEntities.insert(tEntityMap::value_type(cRZString("aelig"), 0xe6));
		mEntities.insert(tEntityMap::value_type(cRZString("ccedil"), 0xe7));
		mEntities.insert(tEntityMap::value_type(cRZString("egrave"), 0xe8));
		mEntities.insert(tEntityMap::value_type(cRZString("eacute"), 0xe9));
		mEntities.insert(tEntityMap::value_type(cRZString("ecirc"), 0xea));
		mEntities.insert(tEntityMap::value_type(cRZString("euml"), 0xeb));
		mEntities.insert(tEntityMap::value_type(cRZString("igrave"), 0xec));
		mEntities.insert(tEntityMap::value_type(cRZString("iacute"), 0xed));
		mEntities.insert(tEntityMap::value_type(cRZString("icirc"), 0xee));
		mEntities.insert(tEntityMap::value_type(cRZString("iuml"), 0xef));
		mEntities.insert(tEntityMap::value_type(cRZString("eth"), 0xf0));
		mEntities.insert(tEntityMap::value_type(cRZString("ntilde"), 0xf1));
		mEntities.insert(tEntityMap::value_type(cRZString("ograve"), 0xf2));
		mEntities.insert(tEntityMap::value_type(cRZString("oacute"), 0xf3));
		mEntities.insert(tEntityMap::value_type(cRZString("ocirc"), 0xf4));
		mEntities.insert(tEntityMap::value_type(cRZString("otilde"), 0xf5));
		mEntities.insert(tEntityMap::value_type(cRZString("ouml"), 0xf6));
		mEntities.insert(tEntityMap::value_type(cRZString("divide"), 0xf7));
		mEntities.insert(tEntityMap::value_type(cRZString("oslash"), 0xf8));
		mEntities.insert(tEntityMap::value_type(cRZString("ugrave"), 0xf9));
		mEntities.insert(tEntityMap::value_type(cRZString("uacute"), 0xfa));
		mEntities.insert(tEntityMap::value_type(cRZString("ucirc"), 0xfb));
		mEntities.insert(tEntityMap::value_type(cRZString("uuml"), 0xfc));
		mEntities.insert(tEntityMap::value_type(cRZString("yacute"), 0xfd));
		mEntities.insert(tEntityMap::value_type(cRZString("thorn"), 0xfe));
		mEntities.insert(tEntityMap::value_type(cRZString("yuml"), 0xff));
	}
	tEntityMap::iterator entity = mEntities.find(name);
	cRZString text;
	if (entity != mEntities.end())
	{
		char character = static_cast<char>(entity->second);
		RZTextToString(&character, 1, 0x6faf, &text);
	}
	else
	{
		cRZString unknown('?', 1);   // named: the original loads its address again after the constructor
		text = unknown;
	}
	return text;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
