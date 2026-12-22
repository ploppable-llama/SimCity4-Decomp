#include <map>
#include <vector>

#include <ctype.h>
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include (cIGZString made novtable: the original stores only the cRZString vptr)
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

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
	virtual void Sprintf(const char *format, ...) = 0;
};
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	virtual ~cRZString() {}

	void MakeLower();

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
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : pointer(0) {}
    ~cRZAutoRefCount() { if (pointer) pointer->Release(); }
    cRZAutoRefCount &operator=(T *source)
    {
        if (source != pointer)
        {
            T *old = pointer;
            if (source)
                source->AddRef();
            pointer = source;
            if (old)
                old->Release();
        }
        return *this;
    }
    T *operator->() const { return pointer; }
    operator T *() const { return pointer; }
    void **AsPPVoid()
    {
        if (pointer)
        {
            T *old = pointer;
            pointer = 0;
            old->Release();
        }
        return reinterpret_cast<void **>(&pointer);
    }
    T *pointer;
};
struct cRZPoint { int x, y; };
struct cRZRect
{
	int left, top, right, bottom;
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};
class cRZVariant
{
public:
	cRZVariant(cIGZUnknown *value);                              // 0x91673D
	char pad_0x00[0x14];
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cIGZWin *GetParentWin();                             // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);          // +0x8C
	virtual void vfn_0x90();
	virtual bool GetChildAs(uint32_t id, uint32_t riid, void **ppvObj);   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual int GetW();                                          // +0xA4
	virtual int GetH();                                          // +0xA8
	virtual int GetL();                                          // +0xAC
	virtual int GetT();                                          // +0xB0
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual const cRZRect &GetArea();                            // +0xC0
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
	virtual void SetSize(int width, int height);                 // +0xD4
	virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void GZWinMoveTo(int x, int y);                      // +0xE0
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144();
	virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180();
	virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194();
	virtual void vfn_0x198(); virtual void vfn_0x19c();
	virtual void GetFillColor(uint8_t &red, uint8_t &green, uint8_t &blue);   // +0x1A0
	virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4();
	virtual void vfn_0x1b8(); virtual void vfn_0x1bc(); virtual void vfn_0x1c0(); virtual void vfn_0x1c4();
	virtual void SetProperty(uint32_t id, cRZVariant *value);    // +0x1C8
};
class cIGZWinText : public cIGZUnknown                           // iid 0x4A11FD4A
{
public:
	virtual cIGZWin *AsIGZWin();                                 // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void GetTextExtent(cRZPoint &extent);                // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void SetHTMLText(const std::string &text, const cIGZString &baseURL);   // +0x58
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void SetTextFlag(int flag);                          // +0x70
};
class cIGZFontStyle : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void GetFaceName(cIGZString &name);                  // +0x14
	virtual bool GetStyleFlag(int flag);                         // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual int GetPointSize();                                  // +0x28
};
class cIGZFontService : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cIGZFontStyle *GetFontStyle(uint32_t id);            // +0x14
};
cIGZFontService *RZGetFontService();                             // 0x913C72
class cIGZWinProc : public cIGZUnknown {};
class cSC4AdvisorUIImageWinProc : public cIGZWinProc             // vtable 0xA83AC0
{
public:
	cSC4AdvisorUIImageWinProc(int advisor);                      // 0x420B70
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void SetEnabled(bool enabled);                       // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void SetMood(int mood);                              // +0x24
	char pad_0x04[0xf8 - 4];
};
class cIGZWinCustom : public cIGZUnknown                         // iid 0x5386D516
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetWinProc(cSC4AdvisorUIImageWinProc *proc);    // +0x1C
};
class cISC4Advice : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual int GetMood();                                       // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int GetAdvisor();                                    // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual const cIGZString *GetTitle();                        // +0x48
	virtual void vfn_0x4c();
	virtual const cIGZString *GetMessageText();                  // +0x50
};
class cSC4AdviceTracker
{
public:
	void SetupDialog(cIGZWin *dialog, cISC4Advice *advice);
	char pad_0x00[0x14];
	cRZAutoRefCount<cSC4AdvisorUIImageWinProc> imageProc;        // +0x14
};
#pragma code_seg(".text$00762F20")
void cSC4AdviceTracker::SetupDialog(cIGZWin *dialog, cISC4Advice *advice)
{
	if (dialog && advice)
	{
		cRZAutoRefCount<cIGZWinText> text;
		if (dialog->GetChildAs(2, 0x4a11fd4a, text.AsPPVoid()))
		{
			cRZString html;
			cIGZFontStyle *titleStyle = RZGetFontService()->GetFontStyle(0x4a809914);
			cIGZFontStyle *bodyStyle = RZGetFontService()->GetFontStyle(0x4a809915);
			cRZString titleFace("Arta");
			cRZString bodyFace("Arta");
			bool titleBold = false;
			bool bodyBold = false;
			uint32_t titleSize = 4;
			uint32_t bodySize = 3;
			if (titleStyle)
			{
				titleStyle->GetFaceName(titleFace);
				titleBold = titleStyle->GetStyleFlag(1);
				titleSize = static_cast<uint32_t>(titleStyle->GetPointSize() * 4 + 8) / 18;
			}
			if (bodyStyle)
			{
				bodyStyle->GetFaceName(bodyFace);
				bodyBold = bodyStyle->GetStyleFlag(1);
				bodySize = static_cast<uint32_t>(bodyStyle->GetPointSize() * 4 + 8) / 18;
			}
			uint8_t fillRed, fillGreen, fillBlue;
			text->AsIGZWin()->GetFillColor(fillRed, fillGreen, fillBlue);
			text->SetTextFlag(0x40);
			uint8_t textRed, textGreen, textBlue;
			uint8_t linkRed, linkGreen, linkBlue;
			if (advice->GetMood() < 3)
			{
				textRed = 0x72;
				textGreen = 0x39;
				textBlue = 0x39;
				linkRed = 0xff;
				linkGreen = 0;
				linkBlue = 0;
			}
			else
			{
				textRed = 0x39;
				textGreen = 0x44;
				textBlue = 0x72;
				linkRed = 0;
				linkGreen = 0;
				linkBlue = 0xff;
			}
			html.Sprintf("<HTML><HEAD></HEAD><BODY TEXT=\"#%02x%02x%02x\" BGCOLOR=\"#%02x%02x%02x\" LINK=\"#%02x%02x%02x\"><P><FONT FACE=\"%s\" SIZE=%d>%s%s%s</FONT></P><P><FONT FACE=\"%s\" SIZE=%d>%s%s%s</FONT></P></BODY></HTML>",
				textRed, textGreen, textBlue, fillRed, fillGreen, fillBlue, linkRed, linkGreen, linkBlue,
				titleFace.ToChar(), titleSize, titleBold ? "<B>" : "", advice->GetTitle()->ToChar(), titleBold ? "</B>" : "",
				bodyFace.ToChar(), bodySize, bodyBold ? "<B>" : "", advice->GetMessageText()->ToChar(), bodyBold ? "</B>" : "");
			text->SetHTMLText(html, cRZString("sc4://"));
			cRZPoint extent;
			text->GetTextExtent(extent);
			extent.y += 20;
			cRZRect area = text->AsIGZWin()->GetArea();
			if (extent.y > area.Height())
			{
				int growth = extent.y - area.Height();
				if (dialog->GetH() + growth > 450)
					growth = 450 - dialog->GetH();
				dialog->SetSize(dialog->GetW(), dialog->GetH() + growth);
				text->AsIGZWin()->SetSize(area.Width(), area.Height() + growth);
				cIGZWin *button = dialog->GetChildWindowFromID(5);
				if (button)
					button->GZWinMoveTo(button->GetL(), button->GetT() + growth);
			}
		}
		cIGZWin *parent = dialog->GetParentWin();
		if (parent)
			dialog->GZWinMoveTo((parent->GetW() - dialog->GetW()) / 2, (parent->GetH() - dialog->GetH()) / 2);
		dialog->SetProperty(0xea9f13c0, new cRZVariant(advice));
		cRZAutoRefCount<cIGZWinCustom> picture;
		if (dialog->GetChildAs(4, 0x5386d516, picture.AsPPVoid()))
		{
			imageProc = new cSC4AdvisorUIImageWinProc(advice->GetAdvisor());
			imageProc->SetEnabled(true);
			imageProc->SetMood(advice->GetMood());
			picture->SetWinProc(imageProc);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
