// flags: o1
// cHTMLDocument::InitTagList (name from the Mac build): fills the table that
// maps an HTML tag name to the parser's tag number. The table is a hash_map:
// its insert (0x0090116D) grows the buckets for count + 1 entries and returns
// a two-word iterator and a flag, 12 bytes at ebp-0x10.
// STLport set-up: containers go through the allocator proxy, the allocator calls RZSTLAlloc and RZSTLFree directly (inferred from the number of expanded destructors).
#define _STLP_DONT_USE_NESTED_TCLASS_THROUGHT_TPARAM 1
#include <stl/_new.h>
#define __stl_new RZSTLAlloc
#define __stl_delete RZSTLFree
#include <hash_map>
#include "cRZString.h"

// The hash and equality functors are visible bodies (their out-of-line copies
// are 0x008FE87E and 0x0063C020): the temporaries' destructors store no vtable
// pointer, so cl knew that insert() does not keep the key's address.
// Bodies written from those copies, not byte-verified in this file.
struct HasherH
{
	unsigned operator()(const cRZString &text) const
	{
		unsigned hash = 0;
		const char *p = text.begin();
		for (int left = text.size(); left > 0; --left)
			hash += *p++;
		return hash;
	}
};

struct EqH
{
	bool operator()(const cRZString &a, const cRZString &b) const { return a == b; }
};

typedef std::hash_map<cRZString, long, HasherH, EqH> cHtmlTagTable;
extern cHtmlTagTable gHtmlTagTable;   // 0x00B624A4

#pragma code_seg(".text$00902D4F")
void InitHtmlTagTable()
{
	gHtmlTagTable.insert(cHtmlTagTable::value_type("!DOCTYPE", 2));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("HTML", 4));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/HTML", 5));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("HEAD", 6));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/HEAD", 7));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("BODY", 8));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/BODY", 9));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("TITLE", 10));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/TITLE", 11));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("BASE", 12));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("STYLE", 13));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/STYLE", 14));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("META", 15));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("LINK", 16));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("ISINDEX", 17));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("TT", 18));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/TT", 19));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("I", 20));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/I", 21));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("B", 22));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/B", 23));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("STRIKE", 24));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/STRIKE", 25));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("BIG", 26));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/BIG", 27));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("SMALL", 28));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/SMALL", 29));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("U", 30));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/U", 31));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("FONT", 32));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/FONT", 33));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("EM", 34));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/EM", 35));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("STRONG", 36));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/STRONG", 37));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("DFN", 38));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/DFN", 39));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("CODE", 40));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/CODE", 41));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("SAMP", 42));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/SAMP", 43));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("KBD", 44));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/KBD", 45));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("VAR", 46));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/VAR", 47));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("CITE", 48));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/CITE", 49));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("ABBR", 50));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/ABBR", 51));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("ACRONYM", 52));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/ACRONYM", 53));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("A", 54));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/A", 55));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("IMG", 56));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("OBJECT", 57));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/OBJECT", 58));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("BR", 59));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("SCRIPT", 60));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/SCRIPT", 61));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("MAP", 62));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/MAP", 63));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("Q", 64));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/Q", 65));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("SUB", 66));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/SUB", 67));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("SUP", 68));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/SUP", 69));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("SPAN", 70));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/SPAN", 71));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("BDO", 72));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/BDO", 73));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("BLINK", 74));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/BLINK", 75));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("INPUT", 76));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("SELECT", 77));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/SELECT", 78));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("OPTION", 79));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/OPTION", 80));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("OPTGROUP", 81));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/OPTGROUP", 82));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("TEXTAREA", 83));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/TEXTAREA", 84));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("LABEL", 85));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/LABEL", 86));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("BUTTON", 87));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/BUTTON", 88));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("H1", 89));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/H1", 90));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("H2", 91));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/H2", 92));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("H3", 93));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/H3", 94));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("H4", 95));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/H4", 96));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("H5", 97));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/H5", 98));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("H6", 99));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/H6", 100));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("P", 101));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/P", 102));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("PRE", 103));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/PRE", 104));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("UL", 105));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/UL", 106));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("OL", 107));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/OL", 108));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("DL", 109));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/DL", 110));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("DIV", 111));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/DIV", 112));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("NOSCRIPT", 113));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/NOSCRIPT", 114));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("BLOCKQUOTE", 115));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/BLOCKQUOTE", 116));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("FORM", 117));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/FORM", 118));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("HR", 119));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("TABLE", 120));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/TABLE", 121));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("FIELDSET", 122));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/FIELDSET", 123));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("ADDRESS", 124));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/ADDRESS", 125));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("CENTER", 126));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/CENTER", 127));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("DIR", 128));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/DIR", 129));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("MENU", 130));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/MENU", 131));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("CAPTION", 132));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/CAPTION", 133));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("COL", 134));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("COLGROUP", 135));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/COLGROUP", 136));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("THEAD", 137));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/THEAD", 138));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("TBODY", 139));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/TBODY", 140));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("TFOOT", 141));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/TFOOT", 142));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("TD", 143));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/TD", 144));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("TH", 145));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/TH", 146));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("TR", 147));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/TR", 148));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("LI", 149));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/LI", 150));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("DD", 153));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/DD", 154));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("DT", 151));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/DT", 152));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("AREA", 155));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("FRAMESET", 156));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/FRAMESET", 157));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("FRAME", 158));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("NOFRAMES", 159));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/NOFRAMES", 160));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("NOBR", 161));
	gHtmlTagTable.insert(cHtmlTagTable::value_type("/NOBR", 162));
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
