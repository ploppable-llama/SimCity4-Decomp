#include <string>
#include "gzcom.h"
#define SC4_MODEL_RZSTRING_NV
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#ifdef SC4_MODEL_RZSTRING_NV
// (game-code lineage: the interface's base has no vtable store either)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
#else
class __declspec(novtable) cIGZString : public cIGZUnknown
#endif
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
#ifdef SC4_MODEL_RZSTRING_INLINE_CTOR
	cRZString() : refCount(0) {}   // (game code inlines it)
#else
	cRZString();
#endif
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
	virtual cRZString &Sprintf(const char *format, ...);   // 0x0090F574 returns the string (esi); models/RZString.h declares void

protected:
	uint32_t refCount;
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);   // 0x0090F574
struct AdviceItem {
    AdviceItem *next;
    AdviceItem *prev;
    unsigned int pad_0x08;
    std::string closeLink;
    unsigned int pad_0x18;
    cRZString expandedTitle;
    cRZString collapsedTitle;
    cRZString details;
    cRZString body;
    bool expanded; char pad_0x6d[7];
    bool noToggle;
};
struct HTMLInner { V16 V4 V4 V4 V4 V4 V4 V1 virtual int GetWidth(); };
struct HTMLView {
    V1 V1 V1 virtual HTMLInner *GetInner(); V1 V1 virtual void GetScroll(long *, long *);
    virtual void SetScroll(long, long);
    V4 V4 V4 V1 V1
    virtual void SetHtml(const std::string &, const cIGZString &);
};
struct cSC4WinAdviceList {
    void *vtable;
    HTMLView *view;
    AdviceItem *items;
    int background;
    void RebuildHTML(bool keepScroll);
};
#pragma code_seg(".text$00793810")
void cSC4WinAdviceList::RebuildHTML(bool keepScroll)
{
    cRZString html;
    long sy, sx;
    if (keepScroll)
        view->GetScroll(&sx, &sy);
    int width = view->GetInner()->GetWidth() - 0x3d;
    cRZString widthCell;
    RZStringSprintf(&widthCell, "</TD><TD WIDTH=\"%d\">", width);
    cRZString unused;
    if (background == 0)
    {
        cRZString text("<HTML><HEAD></HEAD><BODY BGCOLOR=\"#dee8e3\"><FONT FACE=\"Arta\" SIZE=3><TABLE BORDER=0>");
        html.assign(text.begin(), text.end());
    }
    else
        RZStringSprintf(&html, "<HTML><HEAD></HEAD><BODY BACKGROUND=\"sc4://HTML/46a006b0/%x\"><FONT FACE=\"Arta\" SIZE=3><TABLE BORDER=0>", background);
    AdviceItem *head = items;
    int i = 0;
    for (AdviceItem *n = head->next; n != head; n = n->next, ++i) {
        html += "<TR><TD WIDTH=\"18\">";
        cRZString *title = &n->expandedTitle;
        if (!n->expanded)
            title = &n->collapsedTitle;
        if (!n->noToggle) {
            html.Append(cRZString().Sprintf("<A NAME=\"item%d\" HREF=\"sc4://action/toggle?item=%d\">", i, i));
        }
        html += *title;
        if (!n->noToggle)
            html += "</A>";
        html += widthCell;
        if (!n->noToggle) {
            html.Append(cRZString().Sprintf("<A HREF=\"sc4://action/toggle?item=%d\"><SPAN STYLE=\"text-decoration: none\">", i));
        }
        html += n->body;
        if (!n->noToggle)
            html += "</SPAN></A>";
        if (n->expanded) {
            html += "<BR>";
            html += n->details;
        }
        {
            html.Append(cRZString().Sprintf("</TD><TD WIDTH=\"18\"><A NAME=\"item%d\" HREF=\"sc4://action/close?item=%d\">", i, i));
        }
        html += n->closeLink;
        html += "</A></TD></TR>";
    }
    html += "</TABLE></FONT></BODY></HTML>";
    view->SetHtml(html, cRZString("sc4://"));
    if (keepScroll)
        view->SetScroll(sx, sy);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: draft called SetHtml through vtable slot 19 (+0x4c); the original calls slot 22 (+0x58)
// improves: 00793810
