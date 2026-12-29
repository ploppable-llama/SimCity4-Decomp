// codegen-only: plain form tested (2289 B, extra vtable stores). The root interface has no vtable stores in this object.
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <vector>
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

class cSLString_00775CC0 : public cRZString
{
public:
	cSLString_00775CC0(uint32_t group, uint32_t instance, int flag);   // 0x00603580
	uint32_t type, group, instance;
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
};
struct cGZMessage;
class cIGZMessageTarget_00775CC0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage *message);
};
class cIGZWin;
class cIGZWinProc_00775CC0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoWinProcMessage_00775CC0(cIGZWin *window, cGZMessage &message);
	virtual bool DoWinMsg_00775CC0(cIGZWin *window, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
};
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void vfn_0x10_00775CC0();
	virtual void vfn_0x14_00775CC0();
	virtual void vfn_0x18_00775CC0();
	virtual void SetWinProc(cIGZWinProc_00775CC0 *proc);   // 0x1c
	virtual void vfn_0x20_00775CC0();
	virtual void vfn_0x24_00775CC0();
	virtual void vfn_0x28_00775CC0();
	virtual cIGZWin *GetParentWin();   // 0x2c
	virtual void vfn_0x30_00775CC0();
	virtual void vfn_0x34_00775CC0();
	virtual void vfn_0x38_00775CC0();
	virtual void vfn_0x3c_00775CC0();
	virtual void vfn_0x40_00775CC0();
	virtual void vfn_0x44_00775CC0();
	virtual void vfn_0x48_00775CC0();
	virtual void vfn_0x4c_00775CC0();
	virtual void vfn_0x50_00775CC0();
	virtual void vfn_0x54_00775CC0();
	virtual void vfn_0x58_00775CC0();
	virtual void vfn_0x5c_00775CC0();
	virtual void vfn_0x60_00775CC0();
	virtual void vfn_0x64_00775CC0();
	virtual void vfn_0x68_00775CC0();
	virtual void vfn_0x6c_00775CC0();
	virtual void vfn_0x70_00775CC0();
	virtual void vfn_0x74_00775CC0();
	virtual void vfn_0x78_00775CC0();
	virtual void vfn_0x7c_00775CC0();
	virtual void vfn_0x80_00775CC0();
	virtual void vfn_0x84_00775CC0();
	virtual void vfn_0x88_00775CC0();
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual void vfn_0x90_00775CC0();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **ppv);   // 0x94
	virtual void vfn_0x98_00775CC0();
	virtual void vfn_0x9c_00775CC0();
	virtual void vfn_0xa0_00775CC0();
	virtual void vfn_0xa4_00775CC0();
	virtual void vfn_0xa8_00775CC0();
	virtual void vfn_0xac_00775CC0();
	virtual void vfn_0xb0_00775CC0();
	virtual void vfn_0xb4_00775CC0();
	virtual void vfn_0xb8_00775CC0();
	virtual void vfn_0xbc_00775CC0();
	virtual void vfn_0xc0_00775CC0();
	virtual void vfn_0xc4_00775CC0();
	virtual void vfn_0xc8_00775CC0();
	virtual void vfn_0xcc_00775CC0();
	virtual void vfn_0xd0_00775CC0();
	virtual void vfn_0xd4_00775CC0();
	virtual void vfn_0xd8_00775CC0();
	virtual void vfn_0xdc_00775CC0();
	virtual void vfn_0xe0_00775CC0();
	virtual void vfn_0xe4_00775CC0();
	virtual void vfn_0xe8_00775CC0();
	virtual void vfn_0xec_00775CC0();
	virtual void vfn_0xf0_00775CC0();
	virtual void vfn_0xf4_00775CC0();
	virtual void vfn_0xf8_00775CC0();
	virtual void vfn_0xfc_00775CC0();
	virtual void vfn_0x100_00775CC0();
	virtual void vfn_0x104_00775CC0();
	virtual void vfn_0x108_00775CC0();
	virtual void vfn_0x10c_00775CC0();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
	virtual void vfn_0x114_00775CC0();
	virtual void vfn_0x118_00775CC0();
	virtual void vfn_0x11c_00775CC0();
	virtual void vfn_0x120_00775CC0();
	virtual void vfn_0x124_00775CC0();
	virtual void vfn_0x128_00775CC0();
	virtual void vfn_0x12c_00775CC0();
	virtual void vfn_0x130_00775CC0();
	virtual void vfn_0x134_00775CC0();
	virtual void vfn_0x138_00775CC0();
	virtual void vfn_0x13c_00775CC0();
	virtual void vfn_0x140_00775CC0();
	virtual void vfn_0x144_00775CC0();
	virtual void vfn_0x148_00775CC0();
	virtual void vfn_0x14c_00775CC0();
	virtual void vfn_0x150_00775CC0();
	virtual void vfn_0x154_00775CC0();
	virtual void SetNotificationTarget(cIGZWin *target);   // 0x158
};
// the interface 0x231a1c57; the name of the slot is a guess
class cIGZWinStyled_00775CC0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_00775CC0();
	virtual void vfn_0x10_00775CC0();
	virtual void vfn_0x14_00775CC0();
	virtual void vfn_0x18_00775CC0();
	virtual void vfn_0x1c_00775CC0();
	virtual void vfn_0x20_00775CC0();
	virtual void vfn_0x24_00775CC0();
	virtual void vfn_0x28_00775CC0();
	virtual void vfn_0x2c_00775CC0();
	virtual void vfn_0x30_00775CC0();
	virtual void vfn_0x34_00775CC0();
	virtual void vfn_0x38_00775CC0();
	virtual void vfn_0x3c_00775CC0();
	virtual void vfn_0x40_00775CC0();
	virtual void vfn_0x44_00775CC0();
	virtual void vfn_0x48_00775CC0();
	virtual void vfn_0x4c_00775CC0();
	virtual void vfn_0x50_00775CC0();
	virtual void vfn_0x54_00775CC0();
	virtual void vfn_0x58_00775CC0();
	virtual void vfn_0x5c_00775CC0();
	virtual void vfn_0x60_00775CC0();
	virtual void vfn_0x64_00775CC0();
	virtual void vfn_0x68_00775CC0();
	virtual void vfn_0x6c_00775CC0();
	virtual void vfn_0x70_00775CC0();
	virtual void vfn_0x74_00775CC0();
	virtual void vfn_0x78_00775CC0();
	virtual void vfn_0x7c_00775CC0();
	virtual void vfn_0x80_00775CC0();
	virtual void SetStyle(uint32_t style);   // 0x84
};
class cIGZWinCombo_00775CC0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_00775CC0();
	virtual void vfn_0x10_00775CC0();
	virtual void vfn_0x14_00775CC0();
	virtual void vfn_0x18_00775CC0();
	virtual void vfn_0x1c_00775CC0();
	virtual void vfn_0x20_00775CC0();
	virtual void vfn_0x24_00775CC0();
	virtual void vfn_0x28_00775CC0();
	virtual void vfn_0x2c_00775CC0();
	virtual void vfn_0x30_00775CC0();
	virtual void vfn_0x34_00775CC0();
	virtual void vfn_0x38_00775CC0();
	virtual void vfn_0x3c_00775CC0();
	virtual void vfn_0x40_00775CC0();
	virtual void vfn_0x44_00775CC0();
	virtual void vfn_0x48_00775CC0();
	virtual void vfn_0x4c_00775CC0();
	virtual void vfn_0x50_00775CC0();
	virtual void vfn_0x54_00775CC0();
	virtual void vfn_0x58_00775CC0();
	virtual void vfn_0x5c_00775CC0();
	virtual void vfn_0x60_00775CC0();
	virtual void vfn_0x64_00775CC0();
	virtual void RemoveAllStrings();   // 0x68
	virtual void InsertString(const cIGZString &text, int position);   // 0x6c
};
class cIGZWinMgr
{
public:
	virtual void vfn_0x00_00775CC0();
	virtual void vfn_0x04_00775CC0();
	virtual void vfn_0x08_00775CC0();
	virtual void vfn_0x0c_00775CC0();
	virtual void vfn_0x10_00775CC0();
	virtual void vfn_0x14_00775CC0();
	virtual void vfn_0x18_00775CC0();
	virtual void vfn_0x1c_00775CC0();
	virtual void vfn_0x20_00775CC0();
	virtual void vfn_0x24_00775CC0();
	virtual void vfn_0x28_00775CC0();
	virtual void vfn_0x2c_00775CC0();
	virtual void vfn_0x30_00775CC0();
	virtual void vfn_0x34_00775CC0();
	virtual void vfn_0x38_00775CC0();
	virtual void vfn_0x3c_00775CC0();
	virtual void vfn_0x40_00775CC0();
	virtual void vfn_0x44_00775CC0();
	virtual void vfn_0x48_00775CC0();
	virtual void vfn_0x4c_00775CC0();
	virtual void vfn_0x50_00775CC0();
	virtual void vfn_0x54_00775CC0();
	virtual void vfn_0x58_00775CC0();
	virtual void vfn_0x5c_00775CC0();
	virtual bool IsWindowValid(cIGZWin *window);   // 0x60
	virtual void vfn_0x64_00775CC0();
	virtual void vfn_0x68_00775CC0();
	virtual void vfn_0x6c_00775CC0();
	virtual void vfn_0x70_00775CC0();
	virtual void vfn_0x74_00775CC0();
	virtual void vfn_0x78_00775CC0();
	virtual void vfn_0x7c_00775CC0();
	virtual void vfn_0x80_00775CC0();
	virtual void vfn_0x84_00775CC0();
	virtual void vfn_0x88_00775CC0();
	virtual void vfn_0x8c_00775CC0();
	virtual cIGZWin *GZGetFocus();   // 0x90
	virtual void GZSetFocus(cIGZWin *window);   // 0x94
	virtual void vfn_0x98_00775CC0();
	virtual void vfn_0x9c_00775CC0();
	virtual void vfn_0xa0_00775CC0();
	virtual void DoModalWin(cIGZWin *window);   // 0xa4
};
class cIGZCanvasInput_00775CC0
{
public:
	virtual void vfn_0x00_00775CC0();
	virtual void vfn_0x04_00775CC0();
	virtual void vfn_0x08_00775CC0();
	virtual void vfn_0x0c_00775CC0();
	virtual void vfn_0x10_00775CC0();
	virtual void vfn_0x14_00775CC0();
	virtual void Pop(cIGZWin *window);   // 0x18
	virtual void vfn_0x1c_00775CC0();
	virtual void vfn_0x20_00775CC0();
	virtual void vfn_0x24_00775CC0();
	virtual void Push(cIGZWin *window, int flag);   // 0x28
};
extern cIGZCanvasInput_00775CC0 *DAT_00b43ce0_00775CC0;
cIGZWinMgr *RZGetWindowManager_00775CC0();   // 0x00913C46
bool LoadWindow_00775CC0(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t id, uint32_t iid, void **ppv);   // 0x005F9480

struct cPickSimEntry_00775CC0
{
	char data[0x30];
};
class cSC4MySimPool_00775CC0   // 0x2c bytes
{
public:
	cSC4MySimPool_00775CC0();   // 0x0043B3B0
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_00775CC0();
	virtual void vfn_0x10_00775CC0();
	virtual void vfn_0x14_00775CC0();
	virtual void GetMySimTemplates(std::vector<cPickSimEntry_00775CC0> &sims);   // 0x18
	virtual void vfn_0x1c_00775CC0();
	virtual bool FindTheSimsInstallation();   // 0x20 (0x0043B200 returns al); the name is a guess
	char pad_0x04[0x2c - 4];
};
class cSC4AutoGamePause_00775CC0
{
public:
	cSC4AutoGamePause_00775CC0(bool flag0, bool flag1, bool flag2, bool flag3);   // 0x005F9320
	~cSC4AutoGamePause_00775CC0();   // 0x005F9360
	bool flags[4];
};

class cRZRefCountedTarget_00775CC0 : public cIGZMessageTarget_00775CC0   // the name is a guess
{
public:
	uint32_t refCount;   // 0x04
};
class cSC4PickSimWinProc_00775CC0 : public cRZRefCountedTarget_00775CC0, public cIGZWinProc_00775CC0   // cIGZWinProc_00775CC0 at 0x08
{
public:
	void Init();
	void SetupPickSims_00775CC0(uint32_t first);   // 0x007751A0
	void PickHead_00775CC0(int index);             // 0x007757F0
	void SetScrollButtons_00775CC0();              // 0x00774690
	void StartTimer_00775CC0();               // 0x00774620, the name is a guess

	uint32_t field_0x0c;
	cRZAutoRefCount<cIGZWin> dialog;      // 0x10
	uint32_t *order;                      // 0x14
	char pad_0x18[0x24 - 0x18];
	bool active;                          // 0x24
	char pad_0x25[0x3c - 0x25];
	uint32_t firstSim;                    // 0x3c
	uint32_t simCount;                    // 0x40
	char pad_0x44[0x4c - 0x44];
	cSC4MySimPool_00775CC0 *pool;                  // 0x4c
	std::vector<cPickSimEntry_00775CC0> sims;      // 0x50
};
#pragma code_seg(".text$00775CC0")
// loads the dialog, fills the zodiac list and the Sims, and runs the dialog
void cSC4PickSimWinProc_00775CC0::Init()
{
	cIGZWinMgr *windowManager = RZGetWindowManager_00775CC0();
	cRZAutoRefCount<cIGZWin> previousModal_00775CC0(windowManager->GZGetFocus());
	cGZPersistResourceKey key;
	key.type = 0;
	key.group = 0x96a006b0;
	key.instance = 0x0a243d80;
	if (LoadWindow_00775CC0(key, 0, 0x6a243d9e, 0x5386d516, dialog.AsPPVoid()))
		dialog->SetWinProc(this);
	cRZAutoRefCount<cIGZWin> window(dialog->AsIGZWin());
	cRZAutoRefCount<cIGZWin> main(window->GetParentWin());
	cRZAutoRefCount<cIGZWinStyled_00775CC0> styled;
	dialog->AsIGZWin()->GetParentWin()->GetChildWindowFromIDRecursive(0x6a243d9f)->SetFlag(1, false);
	if (main->GetChildAsRecursive(0x8a243f1f, 0x231a1c57, styled.AsPPVoid()))
		styled->SetStyle(0x80);
	if (main->GetChildAsRecursive(0x8a243f6e, 0x231a1c57, styled.AsPPVoid()))
		styled->SetStyle(0x800);
	main->GetChildWindowFromIDRecursive(0xea57da77)->SetNotificationTarget(window);
	cRZAutoRefCount<cIGZWinCombo_00775CC0> zodiac;
	if (main->GetChildAsRecursive(0xaa243f5e, 0x412ce496, zodiac.AsPPVoid()))
	{
		zodiac->RemoveAllStrings();
		zodiac->InsertString(cRZString(cSLString_00775CC0(0x6a231eaa, 0xea822e90, 1)), -2);
		zodiac->InsertString(cRZString(cSLString_00775CC0(0x6a231eaa, 0xca822e93, 1)), -2);
		zodiac->InsertString(cRZString(cSLString_00775CC0(0x6a231eaa, 0xca822e97, 1)), -2);
		zodiac->InsertString(cRZString(cSLString_00775CC0(0x6a231eaa, 0xaa822e9b, 1)), -2);
		zodiac->InsertString(cRZString(cSLString_00775CC0(0x6a231eaa, 0xca822ea4, 1)), -2);
		zodiac->InsertString(cRZString(cSLString_00775CC0(0x6a231eaa, 0xaa822ea8, 1)), -2);
		zodiac->InsertString(cRZString(cSLString_00775CC0(0x6a231eaa, 0xca822eac, 1)), -2);
		zodiac->InsertString(cRZString(cSLString_00775CC0(0x6a231eaa, 0xca822eaf, 1)), -2);
		zodiac->InsertString(cRZString(cSLString_00775CC0(0x6a231eaa, 0xca822eb3, 1)), -2);
		zodiac->InsertString(cRZString(cSLString_00775CC0(0x6a231eaa, 0x6a822eb6, 1)), -2);
		zodiac->InsertString(cRZString(cSLString_00775CC0(0x6a231eaa, 0x6a822eb9, 1)), -2);
		zodiac->InsertString(cRZString(cSLString_00775CC0(0x6a231eaa, 0xea822ebd, 1)), -2);
	}
	pool = new cSC4MySimPool_00775CC0;
	pool->GetMySimTemplates(sims);
	simCount = sims.size();
	order = new uint32_t[simCount];
	for (uint32_t i = 0; i < simCount; i++)
		order[i] = i;
	cIGZWin *list = window->GetChildWindowFromIDRecursive(0x2a243df9);
	if (list)
		list->SetFlag(2, pool->FindTheSimsInstallation());
	SetupPickSims_00775CC0(firstSim);
	PickHead_00775CC0(0);
	SetScrollButtons_00775CC0();
	StartTimer_00775CC0();
	active = true;
	{
		cSC4AutoGamePause_00775CC0 pause_00775CC0(false, true, true, true);
		DAT_00b43ce0_00775CC0->Push(window, 1);
		windowManager->DoModalWin(window);
		DAT_00b43ce0_00775CC0->Pop(window);
	}
	if (windowManager->IsWindowValid(previousModal_00775CC0))
		windowManager->GZSetFocus(previousModal_00775CC0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
