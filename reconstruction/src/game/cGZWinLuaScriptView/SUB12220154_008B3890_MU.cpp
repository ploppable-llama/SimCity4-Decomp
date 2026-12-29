#include <string.h>
#include <string>
#include <list>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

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
#include <new>
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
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

struct cIGZFramework {
	virtual void vfn_0x00_008B37C0(); virtual void vfn_0x04_008B37C0(); virtual void vfn_0x08_008B37C0(); virtual void vfn_0x0c_008B37C0(); virtual void vfn_0x10_008B37C0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_008B37C0 {
	virtual void vfn_0x00_008B37C0(); virtual void vfn_0x04_008B37C0(); virtual void vfn_0x08_008B37C0();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_008B37C0 { cIGZAllocatorService_008B37C0 *p; ~AllocHold_008B37C0(); };   // 0x411870
extern cIGZAllocatorService_008B37C0 *gLuaAllocService_008B37C0;   // 0xB5C42C

template <class T> class LuaAlloc_008B37C0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef LuaAlloc_008B37C0<U> other; };
	LuaAlloc_008B37C0() {}
	LuaAlloc_008B37C0(const LuaAlloc_008B37C0 &) {}
	template <class U> LuaAlloc_008B37C0(const LuaAlloc_008B37C0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_008B37C0 *Service_008B37C0()
	{
		if (gLuaAllocService_008B37C0 == 0)
		{
			AllocHold_008B37C0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gLuaAllocService_008B37C0 = hold.p;
		}
		return gLuaAllocService_008B37C0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_008B37C0()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_008B37C0()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const LuaAlloc_008B37C0<T> &, const LuaAlloc_008B37C0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const LuaAlloc_008B37C0<T> &, const LuaAlloc_008B37C0<U> &) { return false; }

struct sBreakpoint_008B37C0
{
	int key;
	cRZString source;
	int line;
	bool enabled;
	cRZString condition;
	sBreakpoint_008B37C0();
	sBreakpoint_008B37C0(const sBreakpoint_008B37C0 &other);
};
typedef std::list<sBreakpoint_008B37C0, LuaAlloc_008B37C0<sBreakpoint_008B37C0> > BreakpointList_008B37C0;
struct cSourceList_008B37C0
{
	virtual void vfn_0x00_008B37C0(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void vfn_0x0c_008B37C0(); virtual void vfn_0x10_008B37C0(); virtual void vfn_0x14_008B37C0(); virtual void vfn_0x18_008B37C0(); virtual void vfn_0x1c_008B37C0(); virtual void vfn_0x20_008B37C0(); virtual void vfn_0x24_008B37C0(); virtual void vfn_0x28_008B37C0(); virtual void vfn_0x2c_008B37C0(); virtual void vfn_0x30_008B37C0(); virtual void vfn_0x34_008B37C0(); virtual void vfn_0x38_008B37C0(); virtual void vfn_0x3c_008B37C0(); virtual void vfn_0x40_008B37C0(); virtual void vfn_0x44_008B37C0(); virtual void vfn_0x48_008B37C0(); virtual void vfn_0x4c_008B37C0(); virtual void vfn_0x50_008B37C0(); virtual void vfn_0x54_008B37C0(); virtual void vfn_0x58_008B37C0(); virtual void vfn_0x5c_008B37C0(); virtual void vfn_0x60_008B37C0(); virtual void vfn_0x64_008B37C0(); virtual void vfn_0x68_008B37C0(); virtual void vfn_0x6c_008B37C0(); virtual void vfn_0x70_008B37C0(); virtual void vfn_0x74_008B37C0(); virtual void vfn_0x78_008B37C0(); virtual void vfn_0x7c_008B37C0(); virtual void vfn_0x80_008B37C0(); virtual void vfn_0x84_008B37C0(); virtual void vfn_0x88_008B37C0(); virtual void vfn_0x8c_008B37C0(); virtual void vfn_0x90_008B37C0(); virtual void vfn_0x94_008B37C0(); virtual void vfn_0x98_008B37C0(); virtual void vfn_0x9c_008B37C0(); virtual void vfn_0xa0_008B37C0(); virtual void vfn_0xa4_008B37C0(); virtual void vfn_0xa8_008B37C0(); virtual void vfn_0xac_008B37C0(); virtual void vfn_0xb0_008B37C0(); virtual void vfn_0xb4_008B37C0(); virtual void vfn_0xb8_008B37C0(); virtual void vfn_0xbc_008B37C0(); virtual void vfn_0xc0_008B37C0(); virtual void vfn_0xc4_008B37C0(); virtual void vfn_0xc8_008B37C0(); virtual void vfn_0xcc_008B37C0(); virtual void vfn_0xd0_008B37C0(); virtual void vfn_0xd4_008B37C0(); virtual void vfn_0xd8_008B37C0(); virtual void vfn_0xdc_008B37C0(); virtual void vfn_0xe0_008B37C0(); virtual void vfn_0xe4_008B37C0(); virtual void vfn_0xe8_008B37C0(); virtual void vfn_0xec_008B37C0(); virtual void vfn_0xf0_008B37C0(); virtual void vfn_0xf4_008B37C0(); virtual void vfn_0xf8_008B37C0(); virtual void vfn_0xfc_008B37C0(); virtual void vfn_0x100_008B37C0(); virtual void vfn_0x104_008B37C0(); virtual void vfn_0x108_008B37C0(); virtual void vfn_0x10c_008B37C0(); virtual void vfn_0x110_008B37C0(); virtual void vfn_0x114_008B37C0(); virtual void vfn_0x118_008B37C0(); virtual void vfn_0x11c_008B37C0(); virtual void vfn_0x120_008B37C0(); virtual void vfn_0x124_008B37C0(); virtual void vfn_0x128_008B37C0(); virtual void vfn_0x12c_008B37C0(); virtual void vfn_0x130_008B37C0(); virtual void vfn_0x134_008B37C0(); virtual void vfn_0x138_008B37C0(); virtual void vfn_0x13c_008B37C0(); virtual void vfn_0x140_008B37C0(); virtual void vfn_0x144_008B37C0(); virtual void vfn_0x148_008B37C0(); virtual void vfn_0x14c_008B37C0(); virtual void vfn_0x150_008B37C0(); virtual void vfn_0x154_008B37C0(); virtual void vfn_0x158_008B37C0(); virtual void vfn_0x15c_008B37C0(); virtual void vfn_0x160_008B37C0(); virtual void vfn_0x164_008B37C0(); virtual void vfn_0x168_008B37C0(); virtual void vfn_0x16c_008B37C0(); virtual void vfn_0x170_008B37C0(); virtual void vfn_0x174_008B37C0(); virtual void vfn_0x178_008B37C0(); virtual void vfn_0x17c_008B37C0(); virtual void vfn_0x180_008B37C0();
	virtual void SetMark(int column, int row, bool set, int count);   // +0x184
	virtual void vfn_0x188_008B37C0(); virtual void vfn_0x18c_008B37C0(); virtual void vfn_0x190_008B37C0(); virtual void vfn_0x194_008B37C0(); virtual void vfn_0x198_008B37C0(); virtual void vfn_0x19c_008B37C0(); virtual void vfn_0x1a0_008B37C0(); virtual void vfn_0x1a4_008B37C0(); virtual void vfn_0x1a8_008B37C0(); virtual void vfn_0x1ac_008B37C0(); virtual void vfn_0x1b0_008B37C0(); virtual void vfn_0x1b4_008B37C0(); virtual void vfn_0x1b8_008B37C0(); virtual void vfn_0x1bc_008B37C0();
	virtual void SetCell(int column, int row, const char *text, int a, int b, int c);   // +0x1c0
	virtual void vfn_0x1c4_008B37C0(); virtual void vfn_0x1c8_008B37C0(); virtual void vfn_0x1cc_008B37C0(); virtual void vfn_0x1d0_008B37C0(); virtual void vfn_0x1d4_008B37C0(); virtual void vfn_0x1d8_008B37C0(); virtual void vfn_0x1dc_008B37C0(); virtual void vfn_0x1e0_008B37C0(); virtual void vfn_0x1e4_008B37C0(); virtual void vfn_0x1e8_008B37C0(); virtual void vfn_0x1ec_008B37C0(); virtual void vfn_0x1f0_008B37C0(); virtual void vfn_0x1f4_008B37C0(); virtual void vfn_0x1f8_008B37C0(); virtual void vfn_0x1fc_008B37C0(); virtual void vfn_0x200_008B37C0(); virtual void vfn_0x204_008B37C0(); virtual void vfn_0x208_008B37C0(); virtual void vfn_0x20c_008B37C0(); virtual void vfn_0x210_008B37C0(); virtual void vfn_0x214_008B37C0(); virtual void vfn_0x218_008B37C0(); virtual void vfn_0x21c_008B37C0(); virtual void vfn_0x220_008B37C0(); virtual void vfn_0x224_008B37C0(); virtual void vfn_0x228_008B37C0(); virtual void vfn_0x22c_008B37C0(); virtual void vfn_0x230_008B37C0(); virtual void vfn_0x234_008B37C0(); virtual void vfn_0x238_008B37C0(); virtual void vfn_0x23c_008B37C0(); virtual void vfn_0x240_008B37C0(); virtual void vfn_0x244_008B37C0(); virtual void vfn_0x248_008B37C0(); virtual void vfn_0x24c_008B37C0(); virtual void vfn_0x250_008B37C0(); virtual void vfn_0x254_008B37C0(); virtual void vfn_0x258_008B37C0(); virtual void vfn_0x25c_008B37C0(); virtual void vfn_0x260_008B37C0(); virtual void vfn_0x264_008B37C0(); virtual void vfn_0x268_008B37C0();
	virtual void vfn_0x26c();
};
struct sSourcePage_008B37C0 { cRZString source, title, path; cSourceList_008B37C0 *view; int currentLine; };
struct cDebugSession_008B37C0
{
	virtual void vfn_0x00_008B37C0(); virtual void vfn_0x04_008B37C0(); virtual void vfn_0x08_008B37C0(); virtual void vfn_0x0c_008B37C0(); virtual void vfn_0x10_008B37C0(); virtual void vfn_0x14_008B37C0(); virtual void vfn_0x18_008B37C0(); virtual void vfn_0x1c_008B37C0(); virtual void vfn_0x20_008B37C0(); virtual void vfn_0x24_008B37C0();
	virtual int GetKey();   // +0x28
};
struct cLuaDebugService_008B37C0
{
	virtual void vfn_0x00_008B37C0(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void vfn_0x0c_008B37C0(); virtual void vfn_0x10_008B37C0(); virtual void vfn_0x14_008B37C0(); virtual void vfn_0x18_008B37C0(); virtual void vfn_0x1c_008B37C0(); virtual void vfn_0x20_008B37C0(); virtual void vfn_0x24_008B37C0(); virtual void vfn_0x28_008B37C0(); virtual void vfn_0x2c_008B37C0(); virtual void vfn_0x30_008B37C0(); virtual void vfn_0x34_008B37C0(); virtual void vfn_0x38_008B37C0(); virtual void vfn_0x3c_008B37C0(); virtual void vfn_0x40_008B37C0(); virtual void vfn_0x44_008B37C0();
	virtual void GetBreakpoints(int key, const cRZString &source, BreakpointList_008B37C0 &breakpoints);   // +0x48
};
struct cGZWinLuaScriptView_008B37C0
{
	char pad_0x000[0x12c];
	cRZAutoRefCount<cLuaDebugService_008B37C0> debugService;       // +0x12c
	char pad_0x130[0xc];
	cDebugSession_008B37C0 *session;               // +0x13c
	char pad_0x140[8];
	cRZAutoRefCount<cSourceList_008B37C0> breakpointView;   // +0x148
	int field_0x14c;
	std::list<sSourcePage_008B37C0> pages;         // +0x150
	// GetSourceNames and GetAllBreakpoints have to stay visible in one file with their callers: cl then
	// knows that the caller's list does not escape and keeps the list head in a register.
	void GetSourceNames(std::list<cRZString> &names);          // 0x8B37C0
	void GetAllBreakpoints(BreakpointList_008B37C0 &breakpoints);       // 0x8B3890
	void RefreshBreakpointView();
};
#pragma code_seg(".text$008B37C0")
void cGZWinLuaScriptView_008B37C0::GetSourceNames(std::list<cRZString> &names)
{
	for (std::list<sSourcePage_008B37C0>::iterator page = pages.begin(); page != pages.end(); ++page)
		names.push_back(page->source);
}
#pragma code_seg(".text$008B3890")
void cGZWinLuaScriptView_008B37C0::GetAllBreakpoints(BreakpointList_008B37C0 &breakpoints)
{
	BreakpointList_008B37C0 found;
	std::list<cRZString> names;
	GetSourceNames(names);
	for (std::list<cRZString>::iterator name = names.begin(); name != names.end(); ++name)
	{
		debugService->GetBreakpoints(session->GetKey(), *name, found);
		breakpoints.splice(breakpoints.end(), found);
	}
}
struct cIGZWinGrid_008B39D0
{
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184();
	virtual void ClearAllCells();   // slot 98
	virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc();
	virtual void SetCellTextValue(int column, int row, const char *text, int length, int flag, int unused);   // slot 112
};
void ShortenSourceName(cRZString *name);   // 008B28B0
class cGZWinLuaScriptViewBreakpoints
{
public:
	void RefreshView();
private:
	char pad_0x000[0x12c];
	cGZWinLuaScriptView_008B37C0 *manager;           // +0x12c
	char pad_0x130[4];
	cRZAutoRefCount<cIGZWinGrid_008B39D0> grid;      // +0x134
};
#pragma code_seg(".text$008B39D0")
void cGZWinLuaScriptViewBreakpoints::RefreshView()
{
	if (!grid)
		return;
	grid->ClearAllCells();
	BreakpointList_008B37C0 breakpoints;
	manager->GetAllBreakpoints(breakpoints);
	int row = 0;
	for (BreakpointList_008B37C0::iterator it = breakpoints.begin(); it != breakpoints.end(); ++it, ++row)
	{
		grid->SetCellTextValue(0, row, it->enabled ? "B" : "b", 1, 1, 0);
		cRZString line;
		cRZString path(it->source);
		ShortenSourceName(&path);
		line.Sprintf("%s, line %d", path.c_str(), it->line + 1);
		grid->SetCellTextValue(1, row, line.c_str(), line.size(), 1, 0);
		if (it->condition.size())
			grid->SetCellTextValue(2, row, it->condition.c_str(), it->condition.size(), 1, 0);
		else
			grid->SetCellTextValue(2, row, "(no condition)", -1, 1, 0);
	}
}
#pragma code_seg(".text$008B4840")
void cGZWinLuaScriptView_008B37C0::RefreshBreakpointView()
{
	BreakpointList_008B37C0 breakpoints;
	GetAllBreakpoints(breakpoints);
	for (std::list<sSourcePage_008B37C0>::iterator page = pages.begin(); page != pages.end(); ++page)
		page->view->SetMark(1, 0, true, 0x7fffffff);
	for (BreakpointList_008B37C0::iterator breakpoint = breakpoints.begin(); breakpoint != breakpoints.end(); ++breakpoint)
	{
		for (std::list<sSourcePage_008B37C0>::iterator page = pages.begin(); page != pages.end(); ++page)
		{
			sSourcePage_008B37C0 &shown = *page;
			if (static_cast<cIGZString &>(shown.source).IsEqual(breakpoint->source, false))
			{
				shown.view->SetCell(1, breakpoint->line, breakpoint->enabled ? "B" : "b", 1, 1, 0);
				break;
			}
		}
	}
	if (breakpointView)
		breakpointView->vfn_0x26c();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cGZWinLuaScriptView/SUB12220154_008B3890_MU.cpp
// merge-vas: 008B39D0
