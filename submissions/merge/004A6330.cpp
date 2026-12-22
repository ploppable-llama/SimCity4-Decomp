#include <list>
#include <vector>
#include <string>
#include <stddef.h>
#include <new>
typedef unsigned int uint32_t;

class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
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
extern cIGZAllocatorService *gListAllocService;   // 0xB207E0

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
	static cIGZAllocatorService *Service()
	{
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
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
	virtual void v0c_004A58D0(); virtual void v10_004A58D0(); virtual void GetPosition(int *x, int *z); virtual void v18_004A58D0(); virtual void GetSize(int *w, int *h);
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
// codegen-only: this is the list's own base destructor (0x411FE0: clear, then free the head node) written
// out as a noinline specialization, because cl inlines the template's copy into LoadCities while the
// original calls it there.
template <> inline __declspec(noinline) std::_List_base<cRZAutoRefCount<cISC4City_004A58D0>, SC4Alloc_004A58D0<cRZAutoRefCount<cISC4City_004A58D0> > >::~_List_base()
{
	clear();
	_M_node.deallocate(_M_node._M_data, 1);
}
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
//@@block 004A6330
struct cIGZApp
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cIGZString *GetUserDirectory();     // +0x14
};
struct cISC4App
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual cIGZApp *AsApp();                   // +0x88
};
extern cISC4App *DAT_00b43c94;

struct CityLocation { int x, z; int sizeShift; };
class cSC4Region
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void InsertCity(cISC4City_004A58D0 *city);   // +0x30
	bool Overlaps(cISC4City_004A58D0 *city);             // 0x4A4970
	void LoadCities();

	char pad_0x04[0x1c];
	cRZString directoryName;              // +0x20
	char pad_0x34[0xc];
	CityList_004A58D0 misplacedCities;             // +0x40
	std::vector<CityLocation> locations;  // +0x44
};
#pragma code_seg(".text$004A6330")
void cSC4Region::LoadCities()
{
	cIGZString *userDirectory = DAT_00b43c94->AsApp()->GetUserDirectory();
	uint32_t length = userDirectory->Strlen();
	cRZString path(userDirectory->Data(), length);
	path.append(*static_cast<std::string *>(&directoryName));
	path.push_back('\\');
	CityList_004A58D0 cities;
	LoadCitiesFromDirectory_004A58D0(&cities, &path);
	CityList_004A58D0::iterator it = cities.begin();
	while (it != cities.end())
	{
		cISC4City_004A58D0 *city = (*it).p;
		if (!Overlaps(city))
		{
			int x, z, w, h;
			city->GetPosition(&x, &z);
			city->GetSize(&w, &h);
			for (std::vector<CityLocation>::iterator location = locations.begin(); location != locations.end(); ++location)
			{
				if ((uint32_t)((z - location->z) | (x - location->x)) < (uint32_t)(1 << location->sizeShift))
				{
					if (location->x == x && location->z == z && (1 << location->sizeShift) == w)
					{
						InsertCity(city);
						it = cities.erase(it);
						goto nextCity;
					}
					break;
				}
			}
		}
		++it;
nextCity:;
	}
	misplacedCities.splice(misplacedCities.end(), cities);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4Region/SUB12180349_004A58D0_MU.cpp
// merge-vas: 004A6330
