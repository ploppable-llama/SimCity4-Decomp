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
	virtual void vfn_0x0c_00762F20(); virtual void vfn_0x10_00762F20(); virtual void vfn_0x14_00762F20(); virtual void vfn_0x18_00762F20(); virtual void vfn_0x1c_00762F20();
	virtual void vfn_0x20_00762F20(); virtual void vfn_0x24_00762F20(); virtual void vfn_0x28_00762F20();
	virtual cIGZWin *GetParentWin();                             // +0x2C
	virtual void vfn_0x30_00762F20(); virtual void vfn_0x34_00762F20(); virtual void vfn_0x38_00762F20(); virtual void vfn_0x3c_00762F20(); virtual void vfn_0x40_00762F20();
	virtual void vfn_0x44_00762F20(); virtual void vfn_0x48_00762F20(); virtual void vfn_0x4c_00762F20(); virtual void vfn_0x50_00762F20(); virtual void vfn_0x54_00762F20();
	virtual void vfn_0x58_00762F20(); virtual void vfn_0x5c_00762F20(); virtual void vfn_0x60_00762F20(); virtual void vfn_0x64_00762F20(); virtual void vfn_0x68_00762F20();
	virtual void vfn_0x6c_00762F20(); virtual void vfn_0x70_00762F20(); virtual void vfn_0x74_00762F20(); virtual void vfn_0x78_00762F20(); virtual void vfn_0x7c_00762F20();
	virtual void vfn_0x80_00762F20(); virtual void vfn_0x84_00762F20(); virtual void vfn_0x88_00762F20();
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id);          // +0x8C
	virtual void vfn_0x90_00762F20();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t riid, void **ppvObj);   // +0x94
	virtual void vfn_0x98_00762F20(); virtual void vfn_0x9c_00762F20(); virtual void vfn_0xa0_00762F20();
	virtual int GetW();                                          // +0xA4
	virtual int GetH();                                          // +0xA8
	virtual int GetL();                                          // +0xAC
	virtual int GetT();                                          // +0xB0
	virtual void vfn_0xb4_00762F20(); virtual void vfn_0xb8_00762F20(); virtual void vfn_0xbc_00762F20();
	virtual const cRZRect &GetArea();                            // +0xC0
	virtual void vfn_0xc4_00762F20(); virtual void vfn_0xc8_00762F20(); virtual void vfn_0xcc_00762F20(); virtual void vfn_0xd0_00762F20();
	virtual void SetSize(int width, int height);                 // +0xD4
	virtual void vfn_0xd8_00762F20(); virtual void vfn_0xdc_00762F20();
	virtual void GZWinMoveTo(int x, int y);                      // +0xE0
	virtual void vfn_0xe4_00762F20(); virtual void vfn_0xe8_00762F20(); virtual void vfn_0xec_00762F20(); virtual void vfn_0xf0_00762F20(); virtual void vfn_0xf4_00762F20();
	virtual void vfn_0xf8_00762F20(); virtual void vfn_0xfc_00762F20(); virtual void vfn_0x100_00762F20(); virtual void vfn_0x104_00762F20(); virtual void vfn_0x108_00762F20();
	virtual void vfn_0x10c_00762F20(); virtual void vfn_0x110_00762F20(); virtual void vfn_0x114_00762F20(); virtual void vfn_0x118_00762F20(); virtual void vfn_0x11c_00762F20();
	virtual void vfn_0x120_00762F20(); virtual void vfn_0x124_00762F20(); virtual void vfn_0x128_00762F20(); virtual void vfn_0x12c_00762F20(); virtual void vfn_0x130_00762F20();
	virtual void vfn_0x134_00762F20(); virtual void vfn_0x138_00762F20(); virtual void vfn_0x13c_00762F20(); virtual void vfn_0x140_00762F20(); virtual void vfn_0x144_00762F20();
	virtual void vfn_0x148_00762F20(); virtual void vfn_0x14c_00762F20(); virtual void vfn_0x150_00762F20(); virtual void vfn_0x154_00762F20(); virtual void vfn_0x158_00762F20();
	virtual void vfn_0x15c_00762F20(); virtual void vfn_0x160_00762F20(); virtual void vfn_0x164_00762F20(); virtual void vfn_0x168_00762F20(); virtual void vfn_0x16c_00762F20();
	virtual void vfn_0x170_00762F20(); virtual void vfn_0x174_00762F20(); virtual void vfn_0x178_00762F20(); virtual void vfn_0x17c_00762F20(); virtual void vfn_0x180_00762F20();
	virtual void vfn_0x184_00762F20(); virtual void vfn_0x188_00762F20(); virtual void vfn_0x18c_00762F20(); virtual void vfn_0x190_00762F20(); virtual void vfn_0x194_00762F20();
	virtual void vfn_0x198_00762F20(); virtual void vfn_0x19c_00762F20();
	virtual void GetFillColor(uint8_t &red, uint8_t &green, uint8_t &blue);   // +0x1A0
	virtual void vfn_0x1a4_00762F20(); virtual void vfn_0x1a8_00762F20(); virtual void vfn_0x1ac_00762F20(); virtual void vfn_0x1b0_00762F20(); virtual void vfn_0x1b4_00762F20();
	virtual void vfn_0x1b8_00762F20(); virtual void vfn_0x1bc_00762F20(); virtual void vfn_0x1c0_00762F20(); virtual void vfn_0x1c4_00762F20();
	virtual void SetParam(uint32_t id, cRZVariant *value);    // +0x1C8
};
class cIGZWinText_00762F20 : public cIGZUnknown                           // iid 0x4A11FD4A
{
public:
	virtual cIGZWin *AsIGZWin();                                 // +0x0C
	virtual void vfn_0x10_00762F20(); virtual void vfn_0x14_00762F20(); virtual void vfn_0x18_00762F20(); virtual void vfn_0x1c_00762F20(); virtual void vfn_0x20_00762F20();
	virtual void vfn_0x24_00762F20();
	virtual void GetTextExtent(cRZPoint &extent);                // +0x28
	virtual void vfn_0x2c_00762F20(); virtual void vfn_0x30_00762F20(); virtual void vfn_0x34_00762F20(); virtual void vfn_0x38_00762F20(); virtual void vfn_0x3c_00762F20();
	virtual void vfn_0x40_00762F20(); virtual void vfn_0x44_00762F20(); virtual void vfn_0x48_00762F20(); virtual void vfn_0x4c_00762F20(); virtual void vfn_0x50_00762F20();
	virtual void vfn_0x54_00762F20();
	virtual void SetHTMLText(const std::string &text, const cIGZString &baseURL);   // +0x58
	virtual void vfn_0x5c_00762F20(); virtual void vfn_0x60_00762F20(); virtual void vfn_0x64_00762F20(); virtual void vfn_0x68_00762F20(); virtual void vfn_0x6c_00762F20();
	virtual void SetTextFlag(int flag);                          // +0x70
};
class cIGZFontStyle_00762F20 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00762F20(); virtual void vfn_0x10_00762F20();
	virtual void GetFaceName(cIGZString &name);                  // +0x14
	virtual bool GetStyleFlag(int flag);                         // +0x18
	virtual void vfn_0x1c_00762F20(); virtual void vfn_0x20_00762F20(); virtual void vfn_0x24_00762F20();
	virtual int GetPointSize();                                  // +0x28
};
class cIGZFontService_00762F20 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00762F20(); virtual void vfn_0x10_00762F20();
	virtual cIGZFontStyle_00762F20 *GetFontStyle(uint32_t id);            // +0x14
};
cIGZFontService_00762F20 *RZGetFontService_00762F20();                             // 0x913C72
class cIGZWinProc_00762F20 : public cIGZUnknown {};
class cSC4AdvisorUIImageWinProc_00762F20 : public cIGZWinProc_00762F20             // vtable 0xA83AC0
{
public:
	cSC4AdvisorUIImageWinProc_00762F20(int advisor);                      // 0x420B70
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_00762F20(); virtual void vfn_0x10_00762F20(); virtual void vfn_0x14_00762F20();
	virtual void SetEnabled(bool enabled);                       // +0x18
	virtual void vfn_0x1c_00762F20(); virtual void vfn_0x20_00762F20();
	virtual void SetMood(int mood);                              // +0x24
	char pad_0x04[0xf8 - 4];
};
class cIGZWinCustom_00762F20 : public cIGZUnknown                         // iid 0x5386D516
{
public:
	virtual void vfn_0x0c_00762F20(); virtual void vfn_0x10_00762F20(); virtual void vfn_0x14_00762F20(); virtual void vfn_0x18_00762F20();
	virtual void SetWinProc(cSC4AdvisorUIImageWinProc_00762F20 *proc);    // +0x1C
};
class cISC4Advice_00762F20 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00762F20(); virtual void vfn_0x10_00762F20(); virtual void vfn_0x14_00762F20();
	virtual int GetMood();                                       // +0x18
	virtual void vfn_0x1c_00762F20(); virtual void vfn_0x20_00762F20(); virtual void vfn_0x24_00762F20(); virtual void vfn_0x28_00762F20();
	virtual int GetAdvisorID();                                    // +0x2C
	virtual void vfn_0x30_00762F20(); virtual void vfn_0x34_00762F20(); virtual void vfn_0x38_00762F20(); virtual void vfn_0x3c_00762F20(); virtual void vfn_0x40_00762F20();
	virtual void vfn_0x44_00762F20();
	virtual const cIGZString *GetTextTitle();                        // +0x48
	virtual void vfn_0x4c_00762F20();
	virtual const cIGZString *GetTextMessage();                  // +0x50
};
class cSC4AdviceTracker_00762F20
{
public:
	void SetupDialog(cIGZWin *dialog, cISC4Advice_00762F20 *advice);
	char pad_0x00[0x14];
	cRZAutoRefCount<cSC4AdvisorUIImageWinProc_00762F20> imageProc;        // +0x14
};
#pragma code_seg(".text$00762F20")
void cSC4AdviceTracker_00762F20::SetupDialog(cIGZWin *dialog, cISC4Advice_00762F20 *advice)
{
	if (dialog && advice)
	{
		cRZAutoRefCount<cIGZWinText_00762F20> text;
		if (dialog->GetChildAsRecursive(2, 0x4a11fd4a, text.AsPPVoid()))
		{
			cRZString html;
			cIGZFontStyle_00762F20 *titleStyle = RZGetFontService_00762F20()->GetFontStyle(0x4a809914);
			cIGZFontStyle_00762F20 *bodyStyle = RZGetFontService_00762F20()->GetFontStyle(0x4a809915);
			cRZString titleFace_00762F20("Arta");
			cRZString bodyFace_00762F20("Arta");
			bool titleBold = false;
			bool bodyBold = false;
			uint32_t titleSize = 4;
			uint32_t bodySize = 3;
			if (titleStyle)
			{
				titleStyle->GetFaceName(titleFace_00762F20);
				titleBold = titleStyle->GetStyleFlag(1);
				titleSize = static_cast<uint32_t>(titleStyle->GetPointSize() * 4 + 8) / 18;
			}
			if (bodyStyle)
			{
				bodyStyle->GetFaceName(bodyFace_00762F20);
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
				titleFace_00762F20.ToChar(), titleSize, titleBold ? "<B>" : "", advice->GetTextTitle()->ToChar(), titleBold ? "</B>" : "",
				bodyFace_00762F20.ToChar(), bodySize, bodyBold ? "<B>" : "", advice->GetTextMessage()->ToChar(), bodyBold ? "</B>" : "");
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
				cIGZWin *button = dialog->GetChildWindowFromIDRecursive(5);
				if (button)
					button->GZWinMoveTo(button->GetL(), button->GetT() + growth);
			}
		}
		cIGZWin *parent = dialog->GetParentWin();
		if (parent)
			dialog->GZWinMoveTo((parent->GetW() - dialog->GetW()) / 2, (parent->GetH() - dialog->GetH()) / 2);
		dialog->SetParam(0xea9f13c0, new cRZVariant(advice));
		cRZAutoRefCount<cIGZWinCustom_00762F20> picture;
		if (dialog->GetChildAsRecursive(4, 0x5386d516, picture.AsPPVoid()))
		{
			imageProc = new cSC4AdvisorUIImageWinProc_00762F20(advice->GetAdvisorID());
			imageProc->SetEnabled(true);
			imageProc->SetMood(advice->GetMood());
			picture->SetWinProc(imageProc);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
