// flags: o1
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <algorithm>

typedef unsigned short uint16_t;

extern const char gStrBold[];     // 0x00AA1260 "bold"
extern const char gStrItalic[];   // 0x00AA1258 "italic"

uint32_t RZTextToString(const void *text, uint32_t length, int codepage, cIGZString *out);   // 0x00911358

// cRZString::Trim (0x0090E8A6) is not in the shared model
class cRZStringTrim : public cRZString
{
public:
	void Trim();
};

// The font code calls its own copy of string(const char *) (0x00408000), not the
// shared one at 0x00934104: a distinct traits type keeps the two apart.
struct FontNameTraits : std::char_traits<char> {};
typedef std::basic_string<char, FontNameTraits> FontNameString;

struct T2KCache
{
	char pad_0x00[0x76];
	uint16_t enabled;   // +0x76
};

struct T2K
{
	char pad_0x00[0x50];
	char *familyName8;        // +0x50
	uint16_t *familyName16;   // +0x54
	char pad_0x58[0x180 - 0x58];
	T2KCache *cache;          // +0x180
};

void T2K_NewTransformation(T2K *t, long platform, long nameId, int *errCode);   // 0x0089F353

class cGZFontFile
{
public:
	bool GetFamilyName(cRZString &out, int style);

	char pad_0x00[8];
	T2K *t2k;   // +0x8
};

#pragma code_seg(".text$0089801E")
bool cGZFontFile::GetFamilyName(cRZString &out, int style)
{
	if (t2k)
	{
		bool plain = style == 1;
		bool regular = style == 2;
		int err = 0;
		T2K_NewTransformation(t2k, 0x409, style, &err);
		if (!t2k->familyName16 && !t2k->familyName8)
		{
			t2k->cache->enabled = 0;
			T2K_NewTransformation(t2k, 0x409, style, &err);
			t2k->cache->enabled = 1;
		}
		if (!t2k->familyName16 && !t2k->familyName8)
			T2K_NewTransformation(t2k, 0, style, &err);
		if (!t2k->familyName16 && !t2k->familyName8)
		{
			t2k->cache->enabled = 0;
			T2K_NewTransformation(t2k, 0, style, &err);
			t2k->cache->enabled = 1;
		}
		if (!t2k->familyName16 && !t2k->familyName8)
			T2K_NewTransformation(t2k, 0x409, 4, &err);
		if (!t2k->familyName16 && !t2k->familyName8)
		{
			t2k->cache->enabled = 0;
			T2K_NewTransformation(t2k, 0x409, 4, &err);
			t2k->cache->enabled = 1;
		}
		if (!t2k->familyName16 && !t2k->familyName8)
			T2K_NewTransformation(t2k, 0, 4, &err);
		if (!t2k->familyName16 && !t2k->familyName8)
		{
			t2k->cache->enabled = 0;
			T2K_NewTransformation(t2k, 0, 4, &err);
			t2k->cache->enabled = 1;
		}

		T2K *t = t2k;
		if (t->familyName16)
		{
			std::basic_string<uint16_t> name(t->familyName16);
			RZTextToString(name.data(), name.size(), 0x10, &out);
		}
		else if (t->familyName8)
		{
			FontNameString name(t->familyName8);
			RZTextToString(name.data(), name.size(), 0x4e4, &out);
		}
		else
		{
			out.clear();
		}

		if (plain || regular)
		{
			uint32_t boldPos = out.RFind(gStrBold, (uint32_t)-1, false);
			uint32_t italicPos = out.RFind(gStrItalic, (uint32_t)-1, false);
			if (plain)
			{
				if (boldPos != (uint32_t)-1)
					out.erase(boldPos, (uint32_t)-1);
				if (italicPos != (uint32_t)-1)
					out.erase(italicPos, (uint32_t)-1);
			}
			else if (regular)
			{
				uint32_t pos = std::min(boldPos, italicPos);
				if (pos != (uint32_t)-1)
					out.erase(0, pos);
			}
			static_cast<cRZStringTrim &>(out).Trim();
		}
	}
	return !out.empty();
}
#pragma code_seg()
// submitted: noratheexplora
