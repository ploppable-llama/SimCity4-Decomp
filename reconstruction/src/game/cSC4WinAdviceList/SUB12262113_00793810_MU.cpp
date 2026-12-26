// cSC4WinAdviceList::RebuildHTML: writes the advice list as an HTML table, one
// row per item with a title that opens or closes it, its text and a close link,
// and hands it to the HTML window.
// codegen-only: no vtable store for the two string interfaces, the original stores only
// the table of cRZString; each plain form was tested in this file.
#define GZ_UNKNOWN_NOVTABLE
#include <string>
#include <list>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

// models/RZString.h, with a Sprintf that returns the string
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual cIGZString &Sprintf(const char *format, ...) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}   // (game code inlines it)
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual cRZString &Sprintf(const char *format, ...);   // 0x0090F574 returns the string (esi)

protected:
	uint32_t refCount;
};

struct sAdviceItem_00793810_00793810
{
	uint32_t pad_0x00;
	std::string closeLink;       // +0x04
	uint32_t pad_0x10;
	cRZString expandedTitle;     // +0x14
	cRZString collapsedTitle;    // +0x28
	cRZString details;           // +0x3c
	cRZString body;              // +0x50
	bool expanded;               // +0x64
	uint8_t pad_0x65[7];
	bool fixed;                  // +0x6c, without the links that open and close it
};
class cIGZWin_00793810_00793810 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00793810();
	virtual void vfn_0x10_00793810();
	virtual void vfn_0x14_00793810();
	virtual void vfn_0x18_00793810();
	virtual void vfn_0x1c_00793810();
	virtual void vfn_0x20_00793810();
	virtual void vfn_0x24_00793810();
	virtual void vfn_0x28_00793810();
	virtual void vfn_0x2c_00793810();
	virtual void vfn_0x30_00793810();
	virtual void vfn_0x34_00793810();
	virtual void vfn_0x38_00793810();
	virtual void vfn_0x3c_00793810();
	virtual void vfn_0x40_00793810();
	virtual void vfn_0x44_00793810();
	virtual void vfn_0x48_00793810();
	virtual void vfn_0x4c_00793810();
	virtual void vfn_0x50_00793810();
	virtual void vfn_0x54_00793810();
	virtual void vfn_0x58_00793810();
	virtual void vfn_0x5c_00793810();
	virtual void vfn_0x60_00793810();
	virtual void vfn_0x64_00793810();
	virtual void vfn_0x68_00793810();
	virtual void vfn_0x6c_00793810();
	virtual void vfn_0x70_00793810();
	virtual void vfn_0x74_00793810();
	virtual void vfn_0x78_00793810();
	virtual void vfn_0x7c_00793810();
	virtual void vfn_0x80_00793810();
	virtual void vfn_0x84_00793810();
	virtual void vfn_0x88_00793810();
	virtual void vfn_0x8c_00793810();
	virtual void vfn_0x90_00793810();
	virtual void vfn_0x94_00793810();
	virtual void vfn_0x98_00793810();
	virtual void vfn_0x9c_00793810();
	virtual void vfn_0xa0_00793810();
	virtual int GetWidth();   // 0xa4
};
class cIGZWinHTML_00793810_00793810 : public cIGZUnknown
{
public:
	virtual cIGZWin_00793810_00793810 *AsGZWin();   // 0x0c
	virtual void vfn_0x10_00793810();
	virtual void vfn_0x14_00793810();
	virtual void GetScrollPosition(long *x, long *y);   // 0x18
	virtual void SetScrollPosition(long x, long y);   // 0x1c
	virtual void vfn_0x20_00793810();
	virtual void vfn_0x24_00793810();
	virtual void vfn_0x28_00793810();
	virtual void vfn_0x2c_00793810();
	virtual void vfn_0x30_00793810();
	virtual void vfn_0x34_00793810();
	virtual void vfn_0x38_00793810();
	virtual void vfn_0x3c_00793810();
	virtual void vfn_0x40_00793810();
	virtual void vfn_0x44_00793810();
	virtual void vfn_0x48_00793810();
	virtual void vfn_0x4c_00793810();
	virtual void vfn_0x50_00793810();
	virtual void vfn_0x54_00793810();
	virtual void SetHTML_00793810(const std::string &html, const cRZString &baseURL);   // 0x58
};
class cSC4WinAdviceList_00793810_00793810
{
public:
	virtual void vfn_0x00_00793810();
	void RebuildHTML(bool keepScrollPosition);

	cRZAutoRefCount<cIGZWinHTML_00793810_00793810> htmlWindow;   // +0x04
	std::list<sAdviceItem_00793810_00793810> items;              // +0x08
	uint32_t backgroundImage;                           // +0x0c
};

#pragma code_seg(".text$00793810")
void cSC4WinAdviceList_00793810_00793810::RebuildHTML(bool keepScrollPosition)
{
	cRZString html;
	long scrollX, scrollY;
	if (keepScrollPosition)
		htmlWindow->GetScrollPosition(&scrollX, &scrollY);
	int width = htmlWindow->AsGZWin()->GetWidth() - 0x3d;
	cRZString nextCell;
	nextCell.Sprintf("</TD><TD WIDTH=\"%d\">", width);
	cRZString unused;   // allocated and freed in the original, never read
	if (backgroundImage == 0)
		html = "<HTML><HEAD></HEAD><BODY BGCOLOR=\"#dee8e3\"><FONT FACE=\"Arta\" SIZE=3><TABLE BORDER=0>";
	else
		html.Sprintf("<HTML><HEAD></HEAD><BODY BACKGROUND=\"sc4://HTML/46a006b0/%x\"><FONT FACE=\"Arta\" SIZE=3><TABLE BORDER=0>", backgroundImage);

	int index = 0;
	for (std::list<sAdviceItem_00793810_00793810>::iterator it = items.begin(), last = items.end(); it != last; ++it, ++index)
	{
		sAdviceItem_00793810_00793810 &item = *it;
		html += "<TR><TD WIDTH=\"18\">";
		const cRZString &title = item.expanded ? item.expandedTitle : item.collapsedTitle;
		if (!item.fixed)
			html.Append(cRZString().Sprintf("<A NAME=\"item%d\" HREF=\"sc4://action/toggle?item=%d\">", index, index));
		html += title;
		if (!item.fixed)
			html += "</A>";
		html += nextCell;
		if (!item.fixed)
			html.Append(cRZString().Sprintf("<A HREF=\"sc4://action/toggle?item=%d\"><SPAN STYLE=\"text-decoration: none\">", index));
		html += item.body;
		if (!item.fixed)
			html += "</SPAN></A>";
		if (item.expanded)
		{
			html += "<BR>";
			html += item.details;
		}
		html.Append(cRZString().Sprintf("</TD><TD WIDTH=\"18\"><A NAME=\"item%d\" HREF=\"sc4://action/close?item=%d\">", index, index));
		html += item.closeLink;
		html += "</A></TD></TR>";
	}
	html += "</TABLE></FONT></BODY></HTML>";
	htmlWindow->SetHTML_00793810(html, "sc4://");
	if (keepScrollPosition)
		htmlWindow->SetScrollPosition(scrollX, scrollY);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
