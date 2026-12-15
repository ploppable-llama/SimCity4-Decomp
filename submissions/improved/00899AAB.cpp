// flags: o1
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

void *operator new(size_t size);   // 0x005E55E0

struct WideBuf
{
	unsigned short *first, *last, *end;
	WideBuf();   // 0x0076BB00
};

struct ByteVec
{
	char *first, *last, *end;
	ByteVec() : first(0), last(0), end(0) {}
};

struct Scale3 { float x, y, z; Scale3() : x(1.0f), y(1.0f), z(1.0f) {} };
struct GlyphLess { GlyphLess() {} };
struct GlyphMap
{
	GlyphMap(const GlyphLess &cmp);   // 0x0093F7EB
	void *tree;
};

struct GlyphList
{
	GlyphList();   // 0x00899A89
	char pad_0x00[0x2c];
};

class cGZFontFace
{
public:
	cGZFontFace();   // 0x00897FED
	char pad_0x00[0x34];
};

class cGZFont
{
public:
	cGZFont();
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();

	bool ready;               // +4
	int ref;                  // +8
	cRZString path;           // +0xc
	cRZString name;           // +0x20
	uint32_t lineMode;        // +0x34
	uint32_t size;            // +0x38
	uint32_t pixelSize;       // +0x3c
	uint32_t style;           // +0x40
	uint32_t f44;
	uint32_t f48;
	uint32_t f4c;
	uint32_t f50;
	float scaleX;             // +0x54
	float shear;              // +0x58
	uint32_t f5c;
	uint32_t f60;
	uint32_t f64;
	Scale3 scale;             // +0x68
	uint32_t f74;
	uint32_t f78;
	int codepage;             // +0x7c
	uint32_t f80;
	uint32_t f84;
	uint32_t f88;
	void *cache;              // +0x8c
	WideBuf bufs[6];          // +0x90
	ByteVec marks;            // +0xd8
	uint32_t defaultChar;     // +0xe4
	uint32_t defaultGlyph;    // +0xe8
	cGZFontFace *face;        // +0xec
	ByteVec f0f0;             // +0xf0
	uint32_t ffc;             // +0xfc
	GlyphMap glyphs;          // +0x100
	GlyphList list104;        // +0x104
	GlyphList list130;        // +0x130
};

#pragma code_seg(".text$00899AAB")
cGZFont::cGZFont()
	: ready(false), ref(0),
	  lineMode(0), size(0x10), pixelSize(0x10), style(0), f44(0), f48(0), f4c(1), f50(2),
	  scaleX(1.0f), shear(0.0f), f5c(0), f60(0), f64(0),
	  f74(0), f78(0), codepage(0), f80(0), f84(0), f88(0), cache(0),
	  defaultChar(0x20), defaultGlyph(0), face(0), ffc(0), glyphs(GlyphLess())
{
	face = new cGZFontFace;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00899AAB
