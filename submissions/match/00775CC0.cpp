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

class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, int flag);   // 0x00603580
	uint32_t type, group, instance;
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
};
struct cGZMessage;
class cIGZMessageTarget
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage *message);
};
class cIGZWin;
class cIGZWinProc
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoWinProcMessage(cIGZWin *window, cGZMessage &message);
	virtual bool DoWinMsg(cIGZWin *window, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3);
};
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void SetWinProc(cIGZWinProc *proc);   // 0x1c
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual cIGZWin *GetMainWindow();   // 0x2c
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
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);   // 0x8c
	virtual void vfn_0x90();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **ppv);   // 0x94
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
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void SetNotificationTarget(cIGZWin *target);   // 0x158
};
// the interface 0x231a1c57; the name of the slot is a guess
class cIGZWinStyled
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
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
	virtual void SetStyle(uint32_t style);   // 0x84
};
class cIGZWinCombo
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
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
	virtual void RemoveAllItems();   // 0x68
	virtual void InsertItem(const cIGZString &text, int position);   // 0x6c
};
class cIGZWinMgr
{
public:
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
	virtual bool IsModal(cIGZWin *window);   // 0x60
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
	virtual cIGZWin *GetModalWindow();   // 0x90
	virtual void EndModal(cIGZWin *window);   // 0x94
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void DoModal(cIGZWin *window);   // 0xa4
};
class cIGZCanvasInput
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void Pop(cIGZWin *window);   // 0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void Push(cIGZWin *window, int flag);   // 0x28
};
extern cIGZCanvasInput *DAT_00b43ce0;
cIGZWinMgr *RZGetWindowManager();   // 0x00913C46
bool LoadWindow(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t id, uint32_t iid, void **ppv);   // 0x005F9480

struct cPickSimEntry
{
	char data[0x30];
};
class cSC4MySimPool   // 0x2c bytes
{
public:
	cSC4MySimPool();   // 0x0043B3B0
	virtual bool QueryInterface(uint32_t riid, void **ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void GetSims(std::vector<cPickSimEntry> &sims);   // 0x18
	virtual void vfn_0x1c();
	virtual bool HasSimFiles();   // 0x20 (0x0043B200 returns al); the name is a guess
	char pad_0x04[0x2c - 4];
};
class cSC4AutoGamePause
{
public:
	cSC4AutoGamePause(bool flag0, bool flag1, bool flag2, bool flag3);   // 0x005F9320
	~cSC4AutoGamePause();   // 0x005F9360
	bool flags[4];
};

class cRZRefCountedTarget : public cIGZMessageTarget   // the name is a guess
{
public:
	uint32_t refCount;   // 0x04
};
class cSC4PickSimWinProc : public cRZRefCountedTarget, public cIGZWinProc   // cIGZWinProc at 0x08
{
public:
	void Init();
	void SetupPickSims(uint32_t first);   // 0x007751A0
	void PickHead(int index);             // 0x007757F0
	void SetScrollButtons();              // 0x00774690
	void StartTimer();               // 0x00774620, the name is a guess

	uint32_t field_0x0c;
	cRZAutoRefCount<cIGZWin> dialog;      // 0x10
	uint32_t *order;                      // 0x14
	char pad_0x18[0x24 - 0x18];
	bool active;                          // 0x24
	char pad_0x25[0x3c - 0x25];
	uint32_t firstSim;                    // 0x3c
	uint32_t simCount;                    // 0x40
	char pad_0x44[0x4c - 0x44];
	cSC4MySimPool *pool;                  // 0x4c
	std::vector<cPickSimEntry> sims;      // 0x50
};
#pragma code_seg(".text$00775CC0")
// loads the dialog, fills the zodiac list and the Sims, and runs the dialog
void cSC4PickSimWinProc::Init()
{
	cIGZWinMgr *windowManager = RZGetWindowManager();
	cRZAutoRefCount<cIGZWin> previousModal(windowManager->GetModalWindow());
	cGZPersistResourceKey key;
	key.type = 0;
	key.group = 0x96a006b0;
	key.instance = 0x0a243d80;
	if (LoadWindow(key, 0, 0x6a243d9e, 0x5386d516, dialog.AsPPVoid()))
		dialog->SetWinProc(this);
	cRZAutoRefCount<cIGZWin> window(dialog->AsIGZWin());
	cRZAutoRefCount<cIGZWin> main(window->GetMainWindow());
	cRZAutoRefCount<cIGZWinStyled> styled;
	dialog->AsIGZWin()->GetMainWindow()->GetChildWindowFromID(0x6a243d9f)->SetFlag(1, false);
	if (main->GetChildAs(0x8a243f1f, 0x231a1c57, styled.AsPPVoid()))
		styled->SetStyle(0x80);
	if (main->GetChildAs(0x8a243f6e, 0x231a1c57, styled.AsPPVoid()))
		styled->SetStyle(0x800);
	main->GetChildWindowFromID(0xea57da77)->SetNotificationTarget(window);
	cRZAutoRefCount<cIGZWinCombo> zodiac;
	if (main->GetChildAs(0xaa243f5e, 0x412ce496, zodiac.AsPPVoid()))
	{
		zodiac->RemoveAllItems();
		zodiac->InsertItem(cRZString(cSLString(0x6a231eaa, 0xea822e90, 1)), -2);
		zodiac->InsertItem(cRZString(cSLString(0x6a231eaa, 0xca822e93, 1)), -2);
		zodiac->InsertItem(cRZString(cSLString(0x6a231eaa, 0xca822e97, 1)), -2);
		zodiac->InsertItem(cRZString(cSLString(0x6a231eaa, 0xaa822e9b, 1)), -2);
		zodiac->InsertItem(cRZString(cSLString(0x6a231eaa, 0xca822ea4, 1)), -2);
		zodiac->InsertItem(cRZString(cSLString(0x6a231eaa, 0xaa822ea8, 1)), -2);
		zodiac->InsertItem(cRZString(cSLString(0x6a231eaa, 0xca822eac, 1)), -2);
		zodiac->InsertItem(cRZString(cSLString(0x6a231eaa, 0xca822eaf, 1)), -2);
		zodiac->InsertItem(cRZString(cSLString(0x6a231eaa, 0xca822eb3, 1)), -2);
		zodiac->InsertItem(cRZString(cSLString(0x6a231eaa, 0x6a822eb6, 1)), -2);
		zodiac->InsertItem(cRZString(cSLString(0x6a231eaa, 0x6a822eb9, 1)), -2);
		zodiac->InsertItem(cRZString(cSLString(0x6a231eaa, 0xea822ebd, 1)), -2);
	}
	pool = new cSC4MySimPool;
	pool->GetSims(sims);
	simCount = sims.size();
	order = new uint32_t[simCount];
	for (uint32_t i = 0; i < simCount; i++)
		order[i] = i;
	cIGZWin *list = window->GetChildWindowFromID(0x2a243df9);
	if (list)
		list->SetFlag(2, pool->HasSimFiles());
	SetupPickSims(firstSim);
	PickHead(0);
	SetScrollButtons();
	StartTimer();
	active = true;
	{
		cSC4AutoGamePause pause(false, true, true, true);
		DAT_00b43ce0->Push(window, 1);
		windowManager->DoModal(window);
		DAT_00b43ce0->Pop(window);
	}
	if (windowManager->IsModal(previousModal))
		windowManager->EndModal(previousModal);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
