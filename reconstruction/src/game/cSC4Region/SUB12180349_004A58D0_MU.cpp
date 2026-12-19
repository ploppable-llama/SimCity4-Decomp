#include <list>
#include <string>
#include <stddef.h>
#include <new>
typedef unsigned int uint32_t;

class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
{
public:
	virtual void FromChar(const char *otherStr) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	uint32_t refCount;
};
class cRZDirectory_004A58D0;
struct cRZDirectoryEntry_004A58D0
{
	cRZDirectory_004A58D0 *parent;
	cRZString name;
	uint32_t flags;
};
class cRZDirectory_004A58D0
{
public:
	cRZDirectory_004A58D0(const cRZString &path, bool readDirEntriesImmediately, bool includeCurrentDotDir, bool includeParentDotDir);
	~cRZDirectory_004A58D0();
	uint32_t GetEntryCount();
	cRZDirectoryEntry_004A58D0 *GetNthEntry(uint32_t index);
	static bool DoesDirectoryExist(const cRZString &path);
	char data[0x34];
};
bool RZGetFileExtension_004A58D0(const cIGZString &path, cIGZString &ext);
namespace cRZFile {
	bool CheckAttributes(const cIGZString &path, uint32_t attr);
	bool SetAttributes(const cIGZString &path, uint32_t attr, bool on);
}

template <class T> class SC4Alloc_004A58D0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef SC4Alloc_004A58D0<U> other; };
	SC4Alloc_004A58D0() {}
	SC4Alloc_004A58D0(const SC4Alloc_004A58D0 &) {}
	template <class U> SC4Alloc_004A58D0(const SC4Alloc_004A58D0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void *hint = 0);
	void deallocate(T *p, size_type);
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const SC4Alloc_004A58D0<T> &, const SC4Alloc_004A58D0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const SC4Alloc_004A58D0<T> &, const SC4Alloc_004A58D0<U> &) { return false; }

class cISC4City_004A58D0
{
public:
	virtual bool QueryInterface(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void v0c_004A58D0(); virtual void v10_004A58D0(); virtual void v14_004A58D0(); virtual void v18_004A58D0(); virtual void v1c_004A58D0();
	virtual void v20_004A58D0(); virtual void v24_004A58D0(); virtual void v28_004A58D0(); virtual void v2c_004A58D0(); virtual void v30_004A58D0();
	virtual void v34_004A58D0(); virtual void v38_004A58D0(); virtual void v3c_004A58D0(); virtual void v40_004A58D0(); virtual void v44_004A58D0();
	virtual void v48_004A58D0(); virtual void v4c_004A58D0(); virtual void v50_004A58D0(); virtual void v54_004A58D0(); virtual void v58_004A58D0();
	virtual void v5c_004A58D0(); virtual void v60_004A58D0(); virtual void v64_004A58D0(); virtual void v68_004A58D0(); virtual void v6c_004A58D0();
	virtual void v70_004A58D0(); virtual void v74_004A58D0(); virtual void v78_004A58D0(); virtual void v7c_004A58D0();
	virtual void SetPath(const cRZString &path);
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount(T *q) : p(q) { if (p) p->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &o) : p(o.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	T *p;
};
typedef std::list<cRZAutoRefCount<cISC4City_004A58D0>, SC4Alloc_004A58D0<cRZAutoRefCount<cISC4City_004A58D0> > > CityList_004A58D0;
bool __cdecl ReadCityFile_004A58D0(const cRZString &path, cISC4City_004A58D0 **city);
extern const char *gCityFileExtension_004A58D0;

//@@block 004A58D0
#pragma code_seg(".text$004A58D0")
void __cdecl LoadCitiesFromDirectory_004A58D0(CityList_004A58D0 *list, cRZString *dir)
{
	if (!cRZDirectory_004A58D0::DoesDirectoryExist(*dir))
		return;
	cRZDirectory_004A58D0 d(*dir, true, false, false);
	uint32_t count = d.GetEntryCount();
	for (uint32_t i = 0; i < count; i++)
	{
		cRZDirectoryEntry_004A58D0 *entry = d.GetNthEntry(i);
		if (entry->flags == 8)
		{
			cRZString ext;
			RZGetFileExtension_004A58D0(entry->name, ext);
			if (ext == gCityFileExtension_004A58D0)
			{
				cRZString path(*static_cast<std::string *>(dir) + *static_cast<std::string *>(&entry->name));
				cISC4City_004A58D0 *city = 0;
				if (ReadCityFile_004A58D0(path, &city))
				{
					if (!cRZFile::CheckAttributes(path, 2))
						cRZFile::SetAttributes(path, 2, true);
					list->push_back(cRZAutoRefCount<cISC4City_004A58D0>(city));
					city->SetPath(path);
					city->Release();
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
