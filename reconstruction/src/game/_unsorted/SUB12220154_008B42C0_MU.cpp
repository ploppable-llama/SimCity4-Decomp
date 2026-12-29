#include <string.h>
#include <string>
#include <list>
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
	virtual void vfn_0x00_008B42C0(); virtual void vfn_0x04_008B42C0(); virtual void vfn_0x08_008B42C0(); virtual void vfn_0x0c_008B42C0(); virtual void vfn_0x10_008B42C0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_008B42C0 {
	virtual void vfn_0x00_008B42C0(); virtual void vfn_0x04_008B42C0(); virtual void vfn_0x08_008B42C0();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_008B42C0 { cIGZAllocatorService_008B42C0 *p; ~AllocHold_008B42C0(); };   // 0x411870
extern cIGZAllocatorService_008B42C0 *gLuaAllocService_008B42C0;   // 0xB5C42C

template <class T> class LuaAlloc_008B42C0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef LuaAlloc_008B42C0<U> other; };
	LuaAlloc_008B42C0() {}
	LuaAlloc_008B42C0(const LuaAlloc_008B42C0 &) {}
	template <class U> LuaAlloc_008B42C0(const LuaAlloc_008B42C0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_008B42C0 *Service_008B42C0()
	{
		if (gLuaAllocService_008B42C0 == 0)
		{
			AllocHold_008B42C0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gLuaAllocService_008B42C0 = hold.p;
		}
		return gLuaAllocService_008B42C0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_008B42C0()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_008B42C0()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const LuaAlloc_008B42C0<T> &, const LuaAlloc_008B42C0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const LuaAlloc_008B42C0<T> &, const LuaAlloc_008B42C0<U> &) { return false; }

struct cIDebugKey_008B42C0
{
	virtual void vfn_0x00_008B42C0(); virtual void vfn_0x04_008B42C0(); virtual void vfn_0x08_008B42C0(); virtual void vfn_0x0c_008B42C0(); virtual void vfn_0x10_008B42C0();
	virtual void vfn_0x14_008B42C0(); virtual void vfn_0x18_008B42C0(); virtual void vfn_0x1c_008B42C0(); virtual void vfn_0x20_008B42C0(); virtual void vfn_0x24_008B42C0();
	virtual int GetKey();
};
struct sBreakpoint_008B42C0
{
	int key;
	cRZString source;
	int line;
	bool enabled;
	cRZString condition;
	sBreakpoint_008B42C0();
	sBreakpoint_008B42C0(const sBreakpoint_008B42C0 &other);
};
typedef std::list<sBreakpoint_008B42C0, LuaAlloc_008B42C0<sBreakpoint_008B42C0> > BreakpointList_008B42C0;
struct sDebugInfo_008B42C0 { cIDebugKey_008B42C0 *owner; char pad_0x4[0x50 - 4]; BreakpointList_008B42C0 breakpoints; };
struct cLuaDebugManager_008B42C0
{
	sBreakpoint_008B42C0 *GetBreakpoint(sDebugInfo_008B42C0 *info, const cIGZString &source, int line, bool create, bool *created);
};

#pragma code_seg(".text$008B42C0")
sBreakpoint_008B42C0 *cLuaDebugManager_008B42C0::GetBreakpoint(sDebugInfo_008B42C0 *info, const cIGZString &source, int line, bool create, bool *created)
{
	*created = false;
	if (info)
	{
		for (BreakpointList_008B42C0::iterator it = info->breakpoints.begin(); it != info->breakpoints.end(); ++it)
		{
			sBreakpoint_008B42C0 &breakpoint = *it;
			if (static_cast<cIGZString &>(breakpoint.source).IsEqual(source, false) && breakpoint.line == line)
				return &breakpoint;
		}
		if (create)
		{
			sBreakpoint_008B42C0 added;
			added.key = info->owner ? info->owner->GetKey() : -1;
			static_cast<cIGZString &>(added.source) = source;
			added.line = line;
			info->breakpoints.push_back(added);
			*created = true;
			return &info->breakpoints.back();
		}
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
