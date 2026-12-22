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
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gLuaAllocService;   // 0xB5C42C

template <class T> class LuaAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef LuaAlloc<U> other; };
	LuaAlloc() {}
	LuaAlloc(const LuaAlloc &) {}
	template <class U> LuaAlloc(const LuaAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gLuaAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gLuaAllocService = hold.p;
		}
		return gLuaAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const LuaAlloc<T> &, const LuaAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const LuaAlloc<T> &, const LuaAlloc<U> &) { return false; }

struct sBreakpoint
{
	int key;
	cRZString source;
	int line;
	bool enabled;
	cRZString condition;
	sBreakpoint();
	sBreakpoint(const sBreakpoint &other);
};
typedef std::list<sBreakpoint, LuaAlloc<sBreakpoint> > BreakpointList;
struct cSourceList
{
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180();
	virtual void SetMark(int column, int row, bool set, int count);   // +0x184
	virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc();
	virtual void SetCell(int column, int row, const char *text, int a, int b, int c);   // +0x1c0
	virtual void vfn_0x1c4(); virtual void vfn_0x1c8(); virtual void vfn_0x1cc(); virtual void vfn_0x1d0(); virtual void vfn_0x1d4(); virtual void vfn_0x1d8(); virtual void vfn_0x1dc(); virtual void vfn_0x1e0(); virtual void vfn_0x1e4(); virtual void vfn_0x1e8(); virtual void vfn_0x1ec(); virtual void vfn_0x1f0(); virtual void vfn_0x1f4(); virtual void vfn_0x1f8(); virtual void vfn_0x1fc(); virtual void vfn_0x200(); virtual void vfn_0x204(); virtual void vfn_0x208(); virtual void vfn_0x20c(); virtual void vfn_0x210(); virtual void vfn_0x214(); virtual void vfn_0x218(); virtual void vfn_0x21c(); virtual void vfn_0x220(); virtual void vfn_0x224(); virtual void vfn_0x228(); virtual void vfn_0x22c(); virtual void vfn_0x230(); virtual void vfn_0x234(); virtual void vfn_0x238(); virtual void vfn_0x23c(); virtual void vfn_0x240(); virtual void vfn_0x244(); virtual void vfn_0x248(); virtual void vfn_0x24c(); virtual void vfn_0x250(); virtual void vfn_0x254(); virtual void vfn_0x258(); virtual void vfn_0x25c(); virtual void vfn_0x260(); virtual void vfn_0x264(); virtual void vfn_0x268();
	virtual void vfn_0x26c();
};
struct sSourcePage { cRZString source, title, path; cSourceList *view; int currentLine; };
struct cDebugSession
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual int GetKey();   // +0x28
};
struct cLuaDebugService
{
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void GetBreakpoints(int key, const cRZString &source, BreakpointList &breakpoints);   // +0x48
};
struct cGZWinLuaScriptView
{
	char pad_0x000[0x12c];
	cRZAutoRefCount<cLuaDebugService> debugService;       // +0x12c
	char pad_0x130[0xc];
	cDebugSession *session;               // +0x13c
	char pad_0x140[8];
	cRZAutoRefCount<cSourceList> breakpointView;   // +0x148
	int field_0x14c;
	std::list<sSourcePage> pages;         // +0x150
	// GetSourceNames and GetAllBreakpoints have to stay visible in one file with their callers: cl then
	// knows that the caller's list does not escape and keeps the list head in a register.
	void GetSourceNames(std::list<cRZString> &names);          // 0x8B37C0
	void GetAllBreakpoints(BreakpointList &breakpoints);       // 0x8B3890
	void RefreshBreakpointView();
};
#pragma code_seg(".text$008B37C0")
void cGZWinLuaScriptView::GetSourceNames(std::list<cRZString> &names)
{
	for (std::list<sSourcePage>::iterator page = pages.begin(); page != pages.end(); ++page)
		names.push_back(page->source);
}
#pragma code_seg(".text$008B3890")
void cGZWinLuaScriptView::GetAllBreakpoints(BreakpointList &breakpoints)
{
	BreakpointList found;
	std::list<cRZString> names;
	GetSourceNames(names);
	for (std::list<cRZString>::iterator name = names.begin(); name != names.end(); ++name)
	{
		debugService->GetBreakpoints(session->GetKey(), *name, found);
		breakpoints.splice(breakpoints.end(), found);
	}
}
#pragma code_seg(".text$008B4840")
void cGZWinLuaScriptView::RefreshBreakpointView()
{
	BreakpointList breakpoints;
	GetAllBreakpoints(breakpoints);
	for (std::list<sSourcePage>::iterator page = pages.begin(); page != pages.end(); ++page)
		page->view->SetMark(1, 0, true, 0x7fffffff);
	for (BreakpointList::iterator breakpoint = breakpoints.begin(); breakpoint != breakpoints.end(); ++breakpoint)
	{
		for (std::list<sSourcePage>::iterator page = pages.begin(); page != pages.end(); ++page)
		{
			sSourcePage &shown = *page;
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
