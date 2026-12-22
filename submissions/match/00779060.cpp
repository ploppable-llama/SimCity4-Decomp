//@@block 00779060
// cSC4ImportCityDialog::GZOnAttach, 0x779060: fills the tree with the cities of every region and of the
// downloads directory.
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
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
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
extern cIGZAllocatorService *gListAllocService;   // 0xB207E0

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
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
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q) { if (p) p->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

struct cISC4City { V1 virtual uint32_t AddRef(); virtual uint32_t Release(); V1 virtual void vfn_0x10(); };
typedef std::list<cRZAutoRefCount<cISC4City>, ListAlloc<cRZAutoRefCount<cISC4City> > > CityList;   // clear(): 0x411DF0

struct cRZRect {
	long left, top, right, bottom;
	cRZRect() : left(0), top(0), right(0), bottom(0) {}
};

// localized text looked up by resource key
class cSLBuffer {
public:
	cSLBuffer(int, uint32_t group, uint32_t instance, bool, int);   // 0x602B70
	virtual ~cSLBuffer();                                          // 0x602BE0
	const char *ToChar() const { return text; }
private:
	const char *text;       // +0x4
	char pad_0x08[0x28];
};

struct cIGZWinTreeView {
	V1 virtual uint32_t AddRef(); virtual uint32_t Release();
	V16 V1
	virtual int AddImage(const char *name, const cRZRect &source);   // +0x50
};
struct cIGZWin {
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	V16 V16 V1 V1
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id);     // +0x8c
	V16 V16
	virtual void vfn_0x110(bool, bool);
};
struct cISC4Region {
	V1 V1 V1
	virtual const cIGZString &GetName();                             // +0xc
	V4
	virtual void Load();                                             // +0x20
	virtual void Unload();                                           // +0x24
	V4 V1 V1 V1
	virtual void GetCities(CityList &cities);                        // +0x44
};
struct cISC4RegionManager {
	V4 V1 V1
	virtual uint32_t GetRegionCount();                               // +0x18
	V1
	virtual cISC4Region *GetCurrentRegion();                         // +0x20
	V1 V1
	virtual cISC4Region *GetRegion(uint32_t index);                  // +0x2c
	V1 V1 V1
	virtual const cIGZString &GetDownloadsDirectory();               // +0x3c
};
struct cISC4App { V16 V16 V1 V1 virtual cISC4RegionManager *GetRegionManager(); };
extern cISC4App *gSC4App;                                              // 0xB43C94

struct LocaleFilter;
bool GetLocalizedString(cRZString &text, uint32_t group, uint32_t instance, LocaleFilter *filter);   // 0x603040
void LoadCitiesFromDirectory(CityList &cities, const cRZString &directory);                          // 0x4A58D0

template <class T> inline cRZAutoRefCount<T> QueryAs(cIGZWin *object, uint32_t iid)
{
	cRZAutoRefCount<T> result;
	object->QueryInterface(iid, (void **)&result.p);
	return result;
}

class cSC4ImportCityDialog {
public:
	void GZOnAttach();
private:
	void AddCities(cIGZWinTreeView *tree, CityList &cities, const cIGZString &title, int regionIndex, bool downloads);   // 0x778E20
	char pad_0x00[0xc];
	cIGZWin *window;               // +0xc
	char pad_0x10[0xc];
	int mode;                      // +0x1c
	char pad_0x20[0x28];
	int images[8];                 // +0x48
};
#pragma code_seg(".text$00779060")
void cSC4ImportCityDialog::GZOnAttach()
{
	cIGZWinTreeView *tree = QueryAs<cIGZWinTreeView>(window->GetChildWindowFromIDRecursive(0x1000), 0x3ae8bad2);
	cISC4RegionManager *regionManager = gSC4App->GetRegionManager();
	cISC4Region *currentRegion = regionManager->GetCurrentRegion();
	uint32_t regionCount = regionManager->GetRegionCount();
	switch (mode)
	{
		case 1: window->GetChildWindowFromIDRecursive(0x2000)->vfn_0x110(true, true); break;
		case 2: window->GetChildWindowFromIDRecursive(0x2001)->vfn_0x110(true, true); break;
		case 4: window->GetChildWindowFromIDRecursive(0x2002)->vfn_0x110(true, true); break;
	}
	if (images[0] == -1)
	{
		cSLBuffer imageName(0, 0x46a006b0, 0x1441624a, true, 0);
		images[0] = tree->AddImage(imageName.ToChar(), cRZRect());
	}
	if (images[1] == -1)
	{
		cSLBuffer imageName(0, 0x46a006b0, 0x1441624b, true, 0);
		images[1] = tree->AddImage(imageName.ToChar(), cRZRect());
	}
	if (images[2] == -1)
		images[2] = images[0];
	if (images[3] == -1)
		images[3] = images[1];
	if (images[4] == -1)
	{
		cSLBuffer imageName(0, 0x46a006b0, 0x1441624c, true, 0);
		images[4] = tree->AddImage(imageName.ToChar(), cRZRect());
	}
	if (images[5] == -1)
		images[5] = images[4];
	if (images[6] == -1)
		images[6] = images[4];
	if (images[7] == -1)
		images[7] = images[4];

	CityList cities;
	for (uint32_t index = 0; index < regionCount; index++)
	{
		cISC4Region *region = regionManager->GetRegion(index);
		if (region != currentRegion)
			region->Load();
		region->GetCities(cities);
		AddCities(tree, cities, region->GetName(), index, false);
		cities.clear();
		if (region != currentRegion)
			region->Unload();
	}

	cRZString downloads;
	if (!GetLocalizedString(downloads, 0x6a231eaa, 0x2a8f9a7d, 0))
		static_cast<std::string &>(downloads) = "Downloads";
	const cIGZString &directory = regionManager->GetDownloadsDirectory();
	LoadCitiesFromDirectory(cities, cRZString(directory.Data(), directory.Strlen()));
	AddCities(tree, cities, downloads, -1, true);
	CityList::iterator end = cities.end();
	for (CityList::iterator city = cities.begin(); city != end; ++city)
		(*city)->vfn_0x10();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
