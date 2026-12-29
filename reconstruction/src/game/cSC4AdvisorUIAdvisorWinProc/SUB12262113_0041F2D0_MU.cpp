// codegen-only: plain form tested (rel 0.598, extra vtable stores). The root interface has no vtable stores in this object.
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it); plain form tested.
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

// codegen-only: as cRZString.h, with the constructors from a string and from cIGZString inline, because they
// are expanded in this function.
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

class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void vfn_0x10_0041F2D0();
	virtual void vfn_0x14_0041F2D0();
	virtual void vfn_0x18_0041F2D0();
	virtual void vfn_0x1c_0041F2D0();
	virtual void vfn_0x20_0041F2D0();
	virtual void vfn_0x24_0041F2D0();
	virtual void vfn_0x28_0041F2D0();
	virtual cIGZWin *GetParentWin();   // 0x2c
	virtual void vfn_0x30_0041F2D0();
	virtual void vfn_0x34_0041F2D0();
	virtual void vfn_0x38_0041F2D0();
	virtual void vfn_0x3c_0041F2D0();
	virtual void vfn_0x40_0041F2D0();
	virtual void vfn_0x44_0041F2D0();
	virtual void vfn_0x48_0041F2D0();
	virtual void vfn_0x4c_0041F2D0();
	virtual void vfn_0x50_0041F2D0();
	virtual void vfn_0x54_0041F2D0();
	virtual void vfn_0x58_0041F2D0();
	virtual void vfn_0x5c_0041F2D0();
	virtual void vfn_0x60_0041F2D0();
	virtual void vfn_0x64_0041F2D0();
	virtual void vfn_0x68_0041F2D0();
	virtual void vfn_0x6c_0041F2D0();
	virtual void vfn_0x70_0041F2D0();
	virtual void vfn_0x74_0041F2D0();
	virtual void vfn_0x78_0041F2D0();
	virtual void vfn_0x7c_0041F2D0();
	virtual void vfn_0x80_0041F2D0();
	virtual void vfn_0x84_0041F2D0();
	virtual void vfn_0x88_0041F2D0();
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual void vfn_0x90_0041F2D0();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **ppv);   // 0x94
	virtual void vfn_0x98_0041F2D0();
	virtual void vfn_0x9c_0041F2D0();
	virtual void vfn_0xa0_0041F2D0();
	virtual void vfn_0xa4_0041F2D0();
	virtual void vfn_0xa8_0041F2D0();
	virtual void vfn_0xac_0041F2D0();
	virtual void vfn_0xb0_0041F2D0();
	virtual void vfn_0xb4_0041F2D0();
	virtual void vfn_0xb8_0041F2D0();
	virtual void vfn_0xbc_0041F2D0();
	virtual void vfn_0xc0_0041F2D0();
	virtual void vfn_0xc4_0041F2D0();
	virtual void vfn_0xc8_0041F2D0();
	virtual void vfn_0xcc_0041F2D0();
	virtual void vfn_0xd0_0041F2D0();
	virtual void vfn_0xd4_0041F2D0();
	virtual void vfn_0xd8_0041F2D0();
	virtual void vfn_0xdc_0041F2D0();
	virtual void vfn_0xe0_0041F2D0();
	virtual void vfn_0xe4_0041F2D0();
	virtual void vfn_0xe8_0041F2D0();
	virtual void vfn_0xec_0041F2D0();
	virtual void vfn_0xf0_0041F2D0();
	virtual void vfn_0xf4_0041F2D0();
	virtual void vfn_0xf8_0041F2D0();
	virtual void vfn_0xfc_0041F2D0();
	virtual void vfn_0x100_0041F2D0();
	virtual void vfn_0x104_0041F2D0();
	virtual void vfn_0x108_0041F2D0();
	virtual void vfn_0x10c_0041F2D0();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
	virtual void vfn_0x114_0041F2D0();
	virtual void vfn_0x118_0041F2D0();
	virtual void vfn_0x11c_0041F2D0();
	virtual void vfn_0x120_0041F2D0();
	virtual void vfn_0x124_0041F2D0();
	virtual void SetCaption(const cRZString &text);   // 0x128
};
class cISC4Advisor_0041F2D0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0041F2D0();
	virtual void vfn_0x10_0041F2D0();
	virtual void vfn_0x14_0041F2D0();
	virtual const cIGZString *GetName();   // 0x18
	virtual void vfn_0x1c_0041F2D0();
	virtual const cIGZString *GetPersonalName();   // 0x20
};
class cISC4AdvisorSystem_0041F2D0
{
public:
	virtual void vfn_0x00_0041F2D0();
	virtual void vfn_0x04_0041F2D0();
	virtual void vfn_0x08_0041F2D0();
	virtual void vfn_0x0c_0041F2D0();
	virtual void vfn_0x10_0041F2D0();
	virtual void vfn_0x14_0041F2D0();
	virtual void vfn_0x18_0041F2D0();
	virtual cISC4Advisor_0041F2D0 *GetAdvisor(int id);   // 0x1c
};
class cISC4City_0041F2D0
{
public:
	virtual void vfn_0x00_0041F2D0();
	virtual void vfn_0x04_0041F2D0();
	virtual void vfn_0x08_0041F2D0();
	virtual void vfn_0x0c_0041F2D0();
	virtual void vfn_0x10_0041F2D0();
	virtual void vfn_0x14_0041F2D0();
	virtual void vfn_0x18_0041F2D0();
	virtual void vfn_0x1c_0041F2D0();
	virtual void vfn_0x20_0041F2D0();
	virtual void vfn_0x24_0041F2D0();
	virtual void vfn_0x28_0041F2D0();
	virtual void vfn_0x2c_0041F2D0();
	virtual void vfn_0x30_0041F2D0();
	virtual void vfn_0x34_0041F2D0();
	virtual void vfn_0x38_0041F2D0();
	virtual void vfn_0x3c_0041F2D0();
	virtual void vfn_0x40_0041F2D0();
	virtual void vfn_0x44_0041F2D0();
	virtual void vfn_0x48_0041F2D0();
	virtual void vfn_0x4c_0041F2D0();
	virtual void vfn_0x50_0041F2D0();
	virtual void vfn_0x54_0041F2D0();
	virtual void vfn_0x58_0041F2D0();
	virtual void vfn_0x5c_0041F2D0();
	virtual void vfn_0x60_0041F2D0();
	virtual void vfn_0x64_0041F2D0();
	virtual void vfn_0x68_0041F2D0();
	virtual void vfn_0x6c_0041F2D0();
	virtual void vfn_0x70_0041F2D0();
	virtual void vfn_0x74_0041F2D0();
	virtual void vfn_0x78_0041F2D0();
	virtual void vfn_0x7c_0041F2D0();
	virtual void vfn_0x80_0041F2D0();
	virtual void vfn_0x84_0041F2D0();
	virtual void vfn_0x88_0041F2D0();
	virtual void vfn_0x8c_0041F2D0();
	virtual void vfn_0x90_0041F2D0();
	virtual void vfn_0x94_0041F2D0();
	virtual void vfn_0x98_0041F2D0();
	virtual void vfn_0x9c_0041F2D0();
	virtual void vfn_0xa0_0041F2D0();
	virtual void vfn_0xa4_0041F2D0();
	virtual void vfn_0xa8_0041F2D0();
	virtual void vfn_0xac_0041F2D0();
	virtual void vfn_0xb0_0041F2D0();
	virtual void vfn_0xb4_0041F2D0();
	virtual void vfn_0xb8_0041F2D0();
	virtual void vfn_0xbc_0041F2D0();
	virtual void vfn_0xc0_0041F2D0();
	virtual void vfn_0xc4_0041F2D0();
	virtual void vfn_0xc8_0041F2D0();
	virtual void vfn_0xcc_0041F2D0();
	virtual void vfn_0xd0_0041F2D0();
	virtual void vfn_0xd4_0041F2D0();
	virtual void vfn_0xd8_0041F2D0();
	virtual void vfn_0xdc_0041F2D0();
	virtual void vfn_0xe0_0041F2D0();
	virtual void vfn_0xe4_0041F2D0();
	virtual void vfn_0xe8_0041F2D0();
	virtual void vfn_0xec_0041F2D0();
	virtual void vfn_0xf0_0041F2D0();
	virtual void vfn_0xf4_0041F2D0();
	virtual void vfn_0xf8_0041F2D0();
	virtual void vfn_0xfc_0041F2D0();
	virtual void vfn_0x100_0041F2D0();
	virtual void vfn_0x104_0041F2D0();
	virtual void vfn_0x108_0041F2D0();
	virtual void vfn_0x10c_0041F2D0();
	virtual void vfn_0x110_0041F2D0();
	virtual void vfn_0x114_0041F2D0();
	virtual void vfn_0x118_0041F2D0();
	virtual void vfn_0x11c_0041F2D0();
	virtual void vfn_0x120_0041F2D0();
	virtual void vfn_0x124_0041F2D0();
	virtual void vfn_0x128_0041F2D0();
	virtual void vfn_0x12c_0041F2D0();
	virtual void vfn_0x130_0041F2D0();
	virtual void vfn_0x134_0041F2D0();
	virtual void vfn_0x138_0041F2D0();
	virtual void vfn_0x13c_0041F2D0();
	virtual void vfn_0x140_0041F2D0();
	virtual cISC4AdvisorSystem_0041F2D0 *GetAdvisorSystem();   // 0x144
};
extern cISC4City_0041F2D0 *DAT_00b43cec_0041F2D0;
extern const int DAT_00a83508_0041F2D0[7];   // the advisor ids in button order

class cSC4AdvisorUIAdvisorWinProc_0041F2D0
{
public:
	void SetIndividualAdvisorWindow(int id);
	void ClearMessages_0041F2D0();                             // 0x0041D530
	void SetAdvisorButton_0041F2D0(int id, uint32_t window);   // 0x0041DCE0
	void CollectMessages_0041F2D0(cISC4Advisor_0041F2D0 *source);       // 0x0041E000
	void updateBodyTextCtrl_0041F2D0();                        // 0x0041E4B0

	char pad_0x00[0xc];
	cRZAutoRefCount<cISC4Advisor_0041F2D0> advisor;            // 0x0c
	int advisorID;                                    // 0x10
	uint32_t advisorIndex;                            // 0x14
	cIGZWin *mainWindow;                              // 0x18
	char pad_0x1c[0x55 - 0x1c];
	bool largeWindow;                                 // 0x55
	int windowMode;                                   // 0x58
	cRZAutoRefCount<cIGZWin> textCtrl;                // 0x5c
};
#pragma code_seg(".text$0041F2D0")
// shows the window of one advisor with its title, name and messages
void cSC4AdvisorUIAdvisorWinProc_0041F2D0::SetIndividualAdvisorWindow(int id)
{
	uint32_t index = 0;
	while (index < 7 && DAT_00a83508_0041F2D0[index] != id)
		index++;
	if (index < 7)
	{
		cISC4AdvisorSystem_0041F2D0 *system = DAT_00b43cec_0041F2D0->GetAdvisorSystem();
		cIGZWin *main = mainWindow->AsIGZWin()->GetParentWin();
		cIGZWin *window = main->GetChildWindowFromIDRecursive(0x6a15c767);
		ClearMessages_0041F2D0();
		advisor = system->GetAdvisor(id);
		advisorID = id;
		advisorIndex = index;
		if (window)
			window->SetFlag(1, false);
		if (largeWindow)
		{
			window = main->GetChildWindowFromIDRecursive(0x2a1d96b1);
			windowMode = 2;
			if (!textCtrl)
				window->GetChildAsRecursive(0x100101, 0xca1492a2, textCtrl.AsPPVoid());
			SetAdvisorButton_0041F2D0(advisorID, 0xaa1d97df);
		}
		else
		{
			window = main->GetChildWindowFromIDRecursive(0xaa15ef06);
			windowMode = 1;
			if (!textCtrl)
				window->GetChildAsRecursive(0x100100, 0xca1492a2, textCtrl.AsPPVoid());
			SetAdvisorButton_0041F2D0(id, 0xea15efc7);
		}
		if (window)
			window->SetFlag(1, true);
		cRZString caption(cRZString(*advisor->GetName()) + " - " + cRZString(*advisor->GetPersonalName()));
		main->GetChildWindowFromIDRecursive(0x2a15f5e8)->SetCaption(caption);
		main->GetChildWindowFromIDRecursive(0xea1d980d)->SetCaption(caption);
		window->SetCaption(caption);
		CollectMessages_0041F2D0(advisor);
		updateBodyTextCtrl_0041F2D0();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
