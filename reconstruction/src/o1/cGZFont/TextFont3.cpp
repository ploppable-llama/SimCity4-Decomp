// flags: o1
// Glyph lookups of the font class (inferred; slots named by use).
#include <algorithm>
#include "gzcom.h"

struct sGlyph
{
	int left;          // +0x00
	int pad4;
	int right;         // +0x08
	int padC;
	short s10;         // +0x10
	short s12;
	short s14;         // +0x14
};

class cTextFont
{
public:
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual void s10();
	virtual void s11();
	virtual void s12();
	virtual void s13();
	virtual void s14();
	virtual void s15();
	virtual void s16();
	virtual void s17();
	virtual void s18();
	virtual void s19();
	virtual void s20();
	virtual void s21();
	virtual void s22();
	virtual void s23();
	virtual void s24();
	virtual void s25();
	virtual void s26();
	virtual void s27();
	virtual void s28();
	virtual void s29();
	virtual void s30();
	virtual void s31();
	virtual void s32();
	virtual void s33();
	virtual void s34();
	virtual void s35();
	virtual void s36();
	virtual void s37();
	virtual void s38();
	virtual void s39();
	virtual void s40();
	virtual void s41();
	virtual void s42();
	virtual void s43();
	virtual void s44();
	virtual void s45();
	virtual void s46();
	virtual void s47();
	virtual void s48();
	virtual void s49();
	virtual void s50();
	virtual void s51();
	virtual void s52();
	virtual void s53();
	virtual void s54();
	virtual void s55();
	virtual void s56();
	virtual void s57();
	virtual void s58();
	virtual void s59();
	virtual sGlyph *GetGlyph(uint32_t ch);                                   // slot 60 (+0xF0)

	int DecodeChar(const char *p, uint32_t n, uint32_t *outLen);            // 0x0089671F
	void Shutdown();                                                         // 0x00896293

	uint32_t Release();
	int CharWidth(const char *p, uint32_t n);
	int GlyphBearing(const char *p, uint32_t n);
	int GetAdvanceWidth(const char *p, uint32_t n);

	char pad4;                // +0x04 -> overlaid below
	char pad_0xad[3];
	int refCount;             // +0x08 (shares the object's +8 with the glyph path's flags)
	char pad_0xc[0x74 - 0x0c];
	int m74;                  // +0x74
	int pad78;
	int encoding;             // +0x7C
};

#pragma code_seg(".text$008972A8")
uint32_t cTextFont::Release()
{
	if (refCount > 1)
		return --refCount;
	Shutdown();
	return 0;
}

#pragma code_seg(".text$008972BD")
int cTextFont::CharWidth(const char *p, uint32_t n)
{
	if (pad4)
	{
		int ch;
		if (encoding == 0x10)
			ch = *(const unsigned short *)p;
		else
			ch = DecodeChar(p, n, 0);
		sGlyph *g = GetGlyph(ch);
		if (g)
			return g->right - g->left;
	}
	return 0;
}

#pragma code_seg(".text$00897304")
int cTextFont::GlyphBearing(const char *p, uint32_t n)
{
	if (pad4)
	{
		int ch;
		if (encoding == 0x10)
			ch = *(const unsigned short *)p;
		else
			ch = DecodeChar(p, n, 0);
		sGlyph *g = GetGlyph(ch);
		if (g)
			return g->s10;
	}
	return 0;
}

#pragma code_seg(".text$00897348")
int cTextFont::GetAdvanceWidth(const char *p, uint32_t n)
{
	if (pad4)
	{
		int ch;
		if (encoding == 0x10)
			ch = *(const unsigned short *)p;
		else
			ch = DecodeChar(p, n, 0);
		sGlyph *g = GetGlyph(ch);
		if (g)
			return g->s14 + m74;
	}
	return 0;
}
#pragma code_seg()
