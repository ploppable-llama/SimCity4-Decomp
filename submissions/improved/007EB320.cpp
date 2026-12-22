// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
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


// codegen-only: as cRZString.h, with the default constructor inline, because it is expanded
// in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	cRZString(const char *src);   // 0x00408480
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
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



#include "cRZAutoRefCount.h"
#include "models/GZPersistResourceKey.h"

#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct cGZMessage
{
	uint32_t type, data1, data2, data3;
};
class cIGZWinMessageFilter
{
public:
	SLOT(0x00)
	virtual uint32_t AddRef();                            // +0x04
	virtual uint32_t Release();                           // +0x08
};
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();                            // +0x04
	virtual uint32_t Release();                           // +0x08
	virtual bool DoMessage(cGZMessage &message);          // +0x0c
	SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT(0x50) SLOT(0x54) SLOT(0x58)
	virtual bool PullToFront();                           // +0x5c
	SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT(0x90)
	virtual bool GetChildAs(uint32_t id, uint32_t riid, void **ppvObj);   // +0x94
	SLOT(0x98) SLOT(0x9c) SLOT(0xa0)
	virtual int GetW();                                   // +0xa4
	virtual int GetH();                                   // +0xa8
	SLOT(0xac) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd)
	virtual void GZWinMoveTo(int x, int y);               // +0xe0
	SLOT(0xe4) SLOT(0xe8) SLOT(0xec) SLOT4(0xf) SLOT4(0x10) SLOT4(0x11) SLOT4(0x12) SLOT4(0x13) SLOT4(0x14)
	SLOT4(0x15) SLOT4(0x16) SLOT4(0x17) SLOT4(0x18) SLOT4(0x19) SLOT4(0x1a) SLOT4(0x1b) SLOT4(0x1c)
	virtual bool AddMessageFilter(cIGZWinMessageFilter *filter);          // +0x1d0
};
class cIGZWinTextEdit
{
public:
	SLOT(0x00)
	virtual uint32_t AddRef();                            // +0x04
	virtual uint32_t Release();                           // +0x08
	SLOT(0x0c) SLOT(0x10)
	virtual cIGZWin *AsIGZWin();                          // +0x14
	SLOT(0x18) SLOT(0x1c) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80)
	virtual void vfn_0x84(uint32_t);                      // +0x84
	SLOT(0x88) SLOT(0x8c) SLOT4(0x9) SLOT4(0xa) SLOT(0xb0)
	virtual void GetText(cIGZString &text);               // +0xb4
	SLOT(0xb8)
	virtual uint32_t GetTextLength();                     // +0xbc
	virtual void SetText(const cIGZString &text, bool);   // +0xc0
	SLOT(0xc4) SLOT(0xc8) SLOT(0xcc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf) SLOT4(0x10) SLOT4(0x11)
	SLOT(0x120) SLOT(0x124) SLOT(0x128)
	virtual void SetSelection(uint32_t first, uint32_t last);   // +0x12c
	virtual void vfn_0x130(uint32_t);                     // +0x130
};
class cSC4EstablishCityWinProc;
class cIGZWinGen
{
public:
	SLOT(0x00)
	virtual uint32_t AddRef();                            // +0x04
	virtual uint32_t Release();                           // +0x08
	virtual cIGZWin *AsIGZWin();                          // +0x0c
	SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual void SetWinProc(cSC4EstablishCityWinProc *winProc);   // +0x1c
};
void *AllocateItem(size_t size);   // 0x005E55E0
class cSC4EstablishCityWinProc
{
public:
	void *operator new(size_t size) { return AllocateItem(size); }
	cSC4EstablishCityWinProc(cIGZWinGen *window);         // 0x0076A840
	SLOT(0x00)
	virtual uint32_t AddRef();                            // +0x04
	virtual uint32_t Release();                           // +0x08
	bool Shutdown();                                      // 0x0076A4E0
	int field_0x04, field_0x08, field_0x0c, field_0x10, field_0x14;
	int difficulty;                                       // +0x18
	cIGZWinGen *window;                                   // +0x1c
};
class cSC4TextEntryFilter : public cIGZWinMessageFilter
{
public:
	void *operator new(size_t size) { return AllocateItem(size); }
	cSC4TextEntryFilter(cIGZWin *dialog);                 // 0x0076A3C0
	int field_0x04, field_0x08, field_0x0c, field_0x10, field_0x14;
	cIGZWin *dialog;                                      // +0x18
};
class cIGZWinMgr
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT(0x50) SLOT(0x54) SLOT(0x58)
	virtual void vfn_0x5c(cIGZWin *window);               // +0x5c
	SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT4(0x9) SLOT(0xa0)
	virtual int RunModal(cIGZWin *window);                // +0xa4
};
class cIModalWindowList
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14)
	virtual void RemoveWindow(cIGZWin *window);           // +0x18
	SLOT(0x1c) SLOT(0x20) SLOT(0x24)
	virtual void AddWindow(cIGZWin *window, int);         // +0x28
};
// TODO(layout): only the members used here are named.
struct sCityInfo
{
	char pad_0x000[0x6c];
	char cityName[0x200];                                 // +0x6c
	char mayorName[0x200];                                // +0x26c
	int difficulty;                                       // +0x46c
};
class cISC4Region
{
public:
	SLOT(0x00)
	virtual uint32_t AddRef();                            // +0x04
	virtual uint32_t Release();                           // +0x08
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT(0x40)
	virtual void vfn_0x44();                              // +0x44
	SLOT(0x48) SLOT(0x4c) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT(0x90) SLOT(0x94)
	virtual sCityInfo *GetCurrentCityInfo();              // +0x98
};
class cISC4City
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT(0x30)
	virtual void SetCityName(const cIGZString &name);     // +0x34
	SLOT(0x38)
	virtual void vfn_0x3c(bool);                          // +0x3c
	SLOT(0x40)
	virtual void SetMayorName(const cIGZString &name);    // +0x44
	SLOT(0x48) SLOT(0x4c) SLOT(0x50) SLOT(0x54) SLOT(0x58)
	virtual void vfn_0x5c(bool);                          // +0x5c
	SLOT(0x60)
	virtual void SetDifficulty(int difficulty);           // +0x64
};
extern cISC4Region *gRegion;             // 0x00B43C94
extern cIModalWindowList *gModalWindows; // 0x00B43CE0
extern cISC4City *gCity;                 // 0x00B43CEC
cIGZWin *CreateWindowFromScript(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t id);   // 0x005F9390
bool SC4LimitStringLength(cIGZString &text, uint32_t maxLength);                                   // 0x005F88D0

class cGZWin : public cIGZWin
{
public:
	bool WinMgrCall37();                                  // 0x0099BDE4
	void SetChildFocus(cIGZWin *child);                   // 0x0099C9DF
	cIGZWinMgr *windowManager;                            // +0x04
	int field_0x08;
};
class cISC4View3DWin
{
public:
	SLOT(0x00)
	char pad_0x04[8];
};
class cSC4View3DWin : public cISC4View3DWin, public cGZWin
{
public:
	bool DoEstablishCityDialog();
};
#undef SLOT4
#undef SLOT
#pragma code_seg(".text$007EB320")
bool cSC4View3DWin::DoEstablishCityDialog()
{
	sCityInfo *cityInfo = gRegion->GetCurrentCityInfo();
	cGZPersistResourceKey key = { 0, 0x96a006b0, 0x2a41436b };
	cIGZWin *dialog = CreateWindowFromScript(key, this, 0x6a414973);
	cRZAutoRefCount<cIGZWinGen> dialogGen;
	cRZAutoRefCount<cSC4EstablishCityWinProc> winProc;
	if (dialog)
	{
		gCity->SetDifficulty(cityInfo->difficulty);
		dialog->PullToFront();
		dialog->GZWinMoveTo((GetW() - dialog->GetW()) / 2, (GetH() - dialog->GetH()) / 3);
		if (dialog->QueryInterface(0x5386d516, dialogGen.AsPPVoid()))
		{
			winProc = new cSC4EstablishCityWinProc(dialogGen);
			dialogGen->SetWinProc(winProc);
		}
		cIGZWinTextEdit *textEdit;
		if (dialog->GetChildAs(0xaa4149bf, 0x231a1c57, reinterpret_cast<void **>(&textEdit)))
		{
			textEdit->vfn_0x130(0x800);
			cRZAutoRefCount<cIGZWinMessageFilter> filter(new cSC4TextEntryFilter(dialog));
			textEdit->AsIGZWin()->AddMessageFilter(filter);
			textEdit->vfn_0x84(0x80);
			uint32_t length = textEdit->GetTextLength();
			textEdit->SetSelection(0, length);
			SetChildFocus(textEdit->AsIGZWin());
			textEdit->Release();
		}
		if (dialog->GetChildAs(0xaa4149d2, 0x231a1c57, reinterpret_cast<void **>(&textEdit)))
		{
			if (cityInfo->mayorName[0])
				textEdit->SetText(cRZString(cityInfo->mayorName), false);
			textEdit->vfn_0x130(0x800);
			cRZAutoRefCount<cIGZWinMessageFilter> filter(new cSC4TextEntryFilter(dialog));
			textEdit->AsIGZWin()->AddMessageFilter(filter);
			textEdit->vfn_0x84(0x80);
			textEdit->Release();
			cGZMessage message;
			message.data2 = 0;
			message.data3 = 0;
			message.type = 0x9b1552d8;
			message.data1 = reinterpret_cast<uint32_t>(textEdit);
			dialogGen->AsIGZWin()->DoMessage(message);
		}
		gModalWindows->AddWindow(dialog, 1);
		int result = windowManager->RunModal(dialog);
		gModalWindows->RemoveWindow(dialog);
		bool accepted = result == 0;
		if (accepted)
		{
			cRZString name;
			int difficulty = winProc->difficulty;
			gCity->SetDifficulty(difficulty);
			cityInfo->difficulty = difficulty;
			cIGZWinTextEdit *nameEdit;
			if (dialog->GetChildAs(0xaa4149bf, 0x231a1c57, reinterpret_cast<void **>(&nameEdit)))
			{
				nameEdit->GetText(name);
				SC4LimitStringLength(name, 0x1ff);
				strcpy(cityInfo->cityName, name.c_str());
				gCity->SetCityName(name);
				gCity->vfn_0x3c(true);
				nameEdit->Release();
			}
			if (dialog->GetChildAs(0xaa4149d2, 0x231a1c57, reinterpret_cast<void **>(&nameEdit)))
			{
				nameEdit->GetText(name);
				SC4LimitStringLength(name, 0x1ff);
				strcpy(cityInfo->mayorName, name.c_str());
				gCity->SetMayorName(name);
				nameEdit->Release();
			}
			cRZAutoRefCount<cISC4Region> region(gRegion);
			region->vfn_0x44();
			gCity->vfn_0x5c(true);
		}
		winProc->Shutdown();
		windowManager->vfn_0x5c(dialog);
		WinMgrCall37();
		dialog->Release();
		return accepted;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: old draft reads the new difficulty from the window (this+0xc)+0x18; at 0x7EB677 the push of 0x7EB664 is still on the stack, so [esp+0x24] is slot 0x20, the win proc stored at 0x7EB44E: difficulty = winProc+0x18
// improves: 007EB320
