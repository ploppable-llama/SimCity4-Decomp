// cGZLuaScriptServer_008B4210::GetBreakpointEntryList (class tables, slot 18): the breakpoints of one script that lie in one source file.
#include <string.h>
#include <string>
#include <list>
#include <map>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
class cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

class cIGZString : public cIGZUnknown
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
	virtual void vfn_0x00_008B4210(); virtual void vfn_0x04_008B4210(); virtual void vfn_0x08_008B4210(); virtual void vfn_0x0c_008B4210(); virtual void vfn_0x10_008B4210();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_008B4210 {
	virtual void vfn_0x00_008B4210(); virtual void vfn_0x04_008B4210(); virtual void vfn_0x08_008B4210();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_008B4210 { cIGZAllocatorService_008B4210 *p; ~AllocHold_008B4210(); };   // 0x411870
extern cIGZAllocatorService_008B4210 *gLuaAllocService_008B4210;   // 0xB5C42C

template <class T> class LuaAlloc_008B4210
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef LuaAlloc_008B4210<U> other; };
	LuaAlloc_008B4210() {}
	LuaAlloc_008B4210(const LuaAlloc_008B4210 &) {}
	template <class U> LuaAlloc_008B4210(const LuaAlloc_008B4210<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_008B4210 *Service_008B4210()
	{
		if (gLuaAllocService_008B4210 == 0)
		{
			AllocHold_008B4210 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gLuaAllocService_008B4210 = hold.p;
		}
		return gLuaAllocService_008B4210;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_008B4210()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_008B4210()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const LuaAlloc_008B4210<T> &, const LuaAlloc_008B4210<U> &) { return true; }
template <class T, class U> inline bool operator!=(const LuaAlloc_008B4210<T> &, const LuaAlloc_008B4210<U> &) { return false; }

struct sBreakpoint_008B4210
{
	int key;
	cRZString source;
	int line;
	bool enabled;
	cRZString condition;
	sBreakpoint_008B4210();
	sBreakpoint_008B4210(const sBreakpoint_008B4210 &other);
};
typedef std::list<sBreakpoint_008B4210, LuaAlloc_008B4210<sBreakpoint_008B4210> > BreakpointList_008B4210;

// one running script (0x54 bytes; the integrated copy with its destructor is in LuaDbgTypes80.cpp)
struct cScriptInfo_008B4210
{
	char pad_0x00[0x50];
	BreakpointList_008B4210 breakpoints;   // +0x50
};

class cGZLuaScriptServer_008B4210
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	cScriptInfo_008B4210 *FindScriptInfo_008B4210(uint32_t scriptID)
	{
		std::map<uint32_t, cScriptInfo_008B4210 *>::iterator script = scripts.find(scriptID);
		if (script != scripts.end())
			return script->second;
		return 0;
	}
	bool GetBreakpointEntryList(uint32_t scriptID, const cIGZString &source, BreakpointList_008B4210 &entries);

	char pad_0x04[0x3c - 4];
	std::map<uint32_t, cScriptInfo_008B4210 *> scripts;   // +0x3c
};
#pragma code_seg(".text$008B4210")
bool cGZLuaScriptServer_008B4210::GetBreakpointEntryList(uint32_t scriptID, const cIGZString &source, BreakpointList_008B4210 &entries)
{
	cScriptInfo_008B4210 *info = FindScriptInfo_008B4210(scriptID);
	entries.clear();
	if (info)
	{
		for (BreakpointList_008B4210::iterator breakpoint = info->breakpoints.begin(); breakpoint != info->breakpoints.end(); ++breakpoint)
		{
			sBreakpoint_008B4210 &entry = *breakpoint;
			if (entry.source.IsEqual(source, false))
				entries.push_back(entry);
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
