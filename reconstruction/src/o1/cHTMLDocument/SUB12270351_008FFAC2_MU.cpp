// flags: o1
// cHTMLDocument_008FFAC2: the framework's HTML document (vtables 0x00ACD938 and, for the message target at +4, 0x00ACD928).
#include <stddef.h>
#include <string.h>
#include <vector>
#include <map>
#include <set>
#include <hash_map>
#include "models/RZString.h"
#include "models/RZCriticalSection.h"

#define SC4_ASSERT_OFFSET(name, c) typedef char sc4_assert_##name[(c) ? 1 : -1]

class cIGZMessage2_008FFAC2;
class cIGZMessageTarget2_008FFAC2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2_008FFAC2 *message) = 0;
};

class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_008FFAC2() = 0;
	virtual void vfn_0x10_008FFAC2() = 0;
	virtual void vfn_0x14_008FFAC2() = 0;
	virtual void vfn_0x18_008FFAC2() = 0;
	virtual void vfn_0x1c_008FFAC2() = 0;
	virtual void vfn_0x20_008FFAC2() = 0;
	virtual void vfn_0x24_008FFAC2() = 0;
	virtual void vfn_0x28_008FFAC2() = 0;
	virtual void vfn_0x2c_008FFAC2() = 0;
	virtual void vfn_0x30_008FFAC2() = 0;
	virtual void vfn_0x34_008FFAC2() = 0;
	virtual void vfn_0x38_008FFAC2() = 0;
	virtual void vfn_0x3c_008FFAC2() = 0;
	virtual void vfn_0x40_008FFAC2() = 0;
	virtual void vfn_0x44_008FFAC2() = 0;
	virtual void vfn_0x48_008FFAC2() = 0;
	virtual void vfn_0x4c_008FFAC2() = 0;
	virtual void vfn_0x50_008FFAC2() = 0;
	virtual void vfn_0x54_008FFAC2() = 0;
	virtual void vfn_0x58_008FFAC2() = 0;
	virtual void vfn_0x5c_008FFAC2() = 0;
	virtual void vfn_0x60_008FFAC2() = 0;
	virtual void vfn_0x64_008FFAC2() = 0;
	virtual void vfn_0x68_008FFAC2() = 0;
	virtual void vfn_0x6c_008FFAC2() = 0;
	virtual void vfn_0x70_008FFAC2() = 0;
	virtual void vfn_0x74_008FFAC2() = 0;
	virtual void vfn_0x78_008FFAC2() = 0;
	virtual void vfn_0x7c_008FFAC2() = 0;
	virtual void vfn_0x80_008FFAC2() = 0;
	virtual void vfn_0x84_008FFAC2() = 0;
	virtual uint32_t ConvertRGBValueToNative(uint32_t red, uint32_t green, uint32_t blue) = 0;   // +0x88
};
cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A

class cIHTMLDocument_008FFAC2 : public cIGZUnknown
{
public:
	virtual ~cIHTMLDocument_008FFAC2() {}
	virtual const char *GetDocument_008FFAC2() = 0;
	virtual bool SetDocument_008FFAC2(const cRZString &text) = 0;
	virtual int GetFontSizeTable_008FFAC2(uint32_t *sizes, int count) = 0;
	virtual void SetFontSizeTable_008FFAC2(const uint32_t *sizes, int count) = 0;
};

struct cRZStringHash_008FFAC2
{
	size_t operator()(const cRZString &key) const;
};
struct tURLToImageMapItem_008FFAC2;

class cHTMLDocument_008FFAC2 : public cIHTMLDocument_008FFAC2, public cIGZMessageTarget2_008FFAC2
{
public:
	cHTMLDocument_008FFAC2();
	virtual ~cHTMLDocument_008FFAC2();   // 0x009010E1 (deleting)
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cIGZMessage2_008FFAC2 *message);
	virtual const char *GetDocument_008FFAC2();
	virtual bool SetDocument_008FFAC2(const cRZString &text);
	virtual int GetFontSizeTable_008FFAC2(uint32_t *sizes, int count);
	virtual void SetFontSizeTable_008FFAC2(const uint32_t *sizes, int count);   // 0x008FEEB8
	virtual bool ParseSGMLElements_008FFAC2(const cRZString &text);
	virtual bool ParseSGMLDocumentType_008FFAC2();
	virtual bool ParseHTMLDocument_008FFAC2();
	virtual bool ParseTextDocument_008FFAC2();
	virtual void vfn_0x30_008FFAC2();
	virtual void vfn_0x34_008FFAC2(int);
	virtual void vfn_0x38_008FFAC2();
	virtual void vfn_0x3c_008FFAC2();
	virtual void vfn_0x40_008FFAC2();
	virtual void vfn_0x44_008FFAC2();
	virtual void vfn_0x48_008FFAC2();
	virtual void vfn_0x4c_008FFAC2();
	virtual void vfn_0x50_008FFAC2();
	virtual void vfn_0x54_008FFAC2();
	virtual void vfn_0x58_008FFAC2();
	virtual void vfn_0x5c_008FFAC2();

	bool ReadText();   // 0x008FFAC2

protected:
	std::map<cRZString, tURLToImageMapItem_008FFAC2 *> urlToImageMap;   // +0x08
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
	cRZString text;                       // +0x100, the text run read last
	std::hash_map<cRZString, cRZString, cRZStringHash_008FFAC2> field_0x114;
	uint32_t field_0x128;
	uint32_t field_0x12c;
	cRZString field_0x130;
	uint32_t field_0x144[5];
	uint32_t field_0x158;
	std::vector<void *> field_0x15c;
	std::vector<void *> field_0x168;
	std::vector<void *> field_0x174;
	cRZString source;                     // +0x180, the document text
	uint32_t sourcePosition;              // +0x194
	std::set<cRZString> field_0x198;
	uint32_t field_0x1a4;
	uint32_t fontSizes[7];                // +0x1A8
};

#pragma code_seg(".text$008FFAC2")
// Reads the document's text up to the next tag into "text", leaving comments out. Returns true if there is any.
bool cHTMLDocument_008FFAC2::ReadText()
{
	text.erase(0, std::string::npos);
	while (sourcePosition < source.size())
	{
		uint32_t tag = source.find('<', sourcePosition);
		if (tag >= source.size())
		{
			text.append(source, sourcePosition, source.size() - sourcePosition);
			sourcePosition = source.size();
			break;
		}
		if (tag == sourcePosition)
		{
			if (source.size() - tag >= 4 && source[tag + 1] == '!' && source[tag + 2] == '-' && source[tag + 3] == '-')
			{
				sourcePosition += 4;
				if (sourcePosition < source.size())
				{
					uint32_t commentEnd = source.find("-->", sourcePosition);
					if (commentEnd < source.size())
						sourcePosition = commentEnd + 3;
					else
						sourcePosition = source.size();
				}
			}
			else
				break;
		}
		else if (tag > sourcePosition)
		{
			text.append(source, sourcePosition, tag - sourcePosition);
			sourcePosition = tag;
		}
	}
	return text.size() > 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
