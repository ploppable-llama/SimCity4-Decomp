// flags: o1
// cHTMLDocument: the framework's HTML document (vtables 0x00ACD938 and, for the message target at +4, 0x00ACD928).
#include <stddef.h>
#include <string.h>
#include <vector>
#include <map>
#include <set>
#include <hash_map>
#include "models/RZString.h"
#include "models/RZCriticalSection.h"

#define SC4_ASSERT_OFFSET(name, c) typedef char sc4_assert_##name[(c) ? 1 : -1]

class cIGZMessage2;
class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2 *message) = 0;
};

class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual uint32_t ConvertRGBValueToNative(uint32_t red, uint32_t green, uint32_t blue) = 0;   // +0x88
};
cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A

class cIHTMLDocument : public cIGZUnknown
{
public:
	virtual ~cIHTMLDocument() {}
	virtual const char *GetDocument() = 0;
	virtual bool SetDocument(const cRZString &text) = 0;
	virtual int GetFontSizeTable(uint32_t *sizes, int count) = 0;
	virtual void SetFontSizeTable(const uint32_t *sizes, int count) = 0;
};

struct cRZStringHash
{
	size_t operator()(const cRZString &key) const;
};
struct tURLToImageMapItem;

class cHTMLDocument : public cIHTMLDocument, public cIGZMessageTarget2
{
public:
	cHTMLDocument();
	virtual ~cHTMLDocument();   // 0x009010E1 (deleting)
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cIGZMessage2 *message);
	virtual const char *GetDocument();
	virtual bool SetDocument(const cRZString &text);
	virtual int GetFontSizeTable(uint32_t *sizes, int count);
	virtual void SetFontSizeTable(const uint32_t *sizes, int count);   // 0x008FEEB8
	virtual bool ParseSGMLElements(const cRZString &text);
	virtual bool ParseSGMLDocumentType();
	virtual bool ParseHTMLDocument();
	virtual bool ParseTextDocument();
	virtual void vfn_0x30();
	virtual void vfn_0x34(int);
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

	static void InitTagList();   // 0x00902D4F

protected:
	std::map<cRZString, tURLToImageMapItem *> urlToImageMap;   // +0x08
	uint32_t refCount;                    // +0x14
	bool field_0x18;
	uint32_t field_0x1c;
	uint32_t field_0x20;
	uint32_t field_0x24;
	bool field_0x28;
	bool field_0x29;
	bool field_0x2a;
	uint32_t field_0x2c;
	uint32_t field_0x30;
	cRZCriticalSection criticalSection;   // +0x34
	cIGZGraphicSystem *graphicSystem;     // +0x3C
	cRZString proportionalFontName;       // +0x40
	uint32_t proportionalFontSize;        // +0x54
	cRZString fixedFontName;              // +0x58
	uint32_t fixedFontSize;               // +0x6C
	cRZString field_0x70;
	cRZString field_0x84;
	cRZString field_0x98;
	std::vector<void *> field_0xac;       // (the element types of the vectors are not known)
	uint32_t field_0xb8;
	std::vector<void *> field_0xbc;
	std::vector<void *> field_0xc8;
	cRZString field_0xd4;
	int state;                            // +0xE8
	cRZString field_0xec;
	cRZString field_0x100;
	std::hash_map<cRZString, cRZString, cRZStringHash> field_0x114;
	uint32_t field_0x128;
	uint32_t field_0x12c;
	cRZString field_0x130;
	uint32_t field_0x144[5];
	uint32_t field_0x158;
	std::vector<void *> field_0x15c;
	std::vector<void *> field_0x168;
	std::vector<void *> field_0x174;
	cRZString field_0x180;
	uint32_t field_0x194;
	std::set<cRZString> field_0x198;
	uint32_t field_0x1a4;
	uint32_t fontSizes[7];                // +0x1A8
};

extern bool DAT_00b624a0;                 // the shared colours and tag sets are set up
extern int gHtml62490;                    // 0x00B62490
extern int gHtml62494;                    // 0x00B62494
extern int gHtml62498;                    // 0x00B62498
extern int gHtml6249c;                    // 0x00B6249C
extern const uint32_t DAT_00acd4a0[7];    // the default font sizes (8, 10, 12, 14, 18, 24, 36)
void InitHtmlTagSets();                   // 0x008FF1B9

#pragma code_seg(".text$00905AC5")
cHTMLDocument::cHTMLDocument()
	: refCount(0), field_0x18(false), field_0x1c(0), field_0x20(1), field_0x24(0),
	  field_0x28(false), field_0x29(false), field_0x2a(false), field_0x2c(0), field_0x30(0),
	  graphicSystem(RZGetGraphicSystem()), field_0xb8(0), field_0x128(0), field_0x12c(0),
	  field_0x158(0), field_0x1a4(0)
{
	SC4_ASSERT_OFFSET(font, offsetof(cHTMLDocument, fixedFontName) == 0x58);
	SC4_ASSERT_OFFSET(sizes, offsetof(cHTMLDocument, fontSizes) == 0x1A8);
	if (!DAT_00b624a0)
	{
		DAT_00b624a0 = true;
		gHtml62494 = graphicSystem->ConvertRGBValueToNative(0, 0, 0);
		gHtml62498 = graphicSystem->ConvertRGBValueToNative(100, 32, 164);
		gHtml62490 = graphicSystem->ConvertRGBValueToNative(0, 0, 255);
		gHtml6249c = graphicSystem->ConvertRGBValueToNative(192, 0, 255);
		InitTagList();
		InitHtmlTagSets();
	}
	SetFontSizeTable(DAT_00acd4a0, 7);
	proportionalFontName = "arial";
	fixedFontName = "courier new";
	proportionalFontSize = fontSizes[3];
	fixedFontSize = fontSizes[3];
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
