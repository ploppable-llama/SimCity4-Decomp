#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"
// The root interface has no vtable stores in this object (see gzcom.h).
#include <string.h>
#include <list>
#include <math.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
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


// codegen-only: as cRZString.h, with the default constructor inline, because it is expanded in this function.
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
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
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
#include "cRZAutoRefCount.h"
// codegen-only: cRZAutoRefCount under another name. Its operator= for a cIGZString is called at 0x005447B0 here; the name
// cRZAutoRefCount<cIGZString>::operator= belongs to the copy at 0x0094909A.
template <class T> class cRZTextRefCount
{
public:
	cRZTextRefCount() : p(0) {}
	cRZTextRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZTextRefCount()
	{
		if (p)
			p->Release();
	}
	cRZTextRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cIGZAllocatorService : public cIGZUnknown
{
public:
	virtual void *Allocate(uint32_t size);   // +0x0C
	virtual void Deallocate(void *block);    // +0x10
};
struct cAllocatorServiceHolder
{
	cIGZAllocatorService *service;
	cAllocatorServiceHolder() : service(0) {}
	~cAllocatorServiceHolder();   // 0x00411870
};
extern cIGZAllocatorService *gListAllocator;   // 0x00B207E4

// Node allocator of the game's lists.
template <class T> class cListAllocator
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cListAllocator<U> other; };
	cListAllocator() {}
	cListAllocator(const cListAllocator &) {}
	template <class U> cListAllocator(const cListAllocator<U> &) {}
	static cIGZAllocatorService *Service()
	{
		if (gListAllocator == 0)
		{
			cAllocatorServiceHolder holder;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&holder.service);
			gListAllocator = holder.service;
		}
		return gListAllocator;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cListAllocator<T> &, const cListAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cListAllocator<T> &, const cListAllocator<U> &) { return false; }

struct cS3DVector3
{
	float x, y, z;
};
struct sCellRect
{
	int left, top, right, bottom;
};
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, bool load);   // 0x00603580
private:
	uint32_t mKey[3];
};
bool GetLocalizedText(cIGZString *text, uint32_t group, uint32_t id, int flags);   // 0x00603040

class cIGZLua : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void Pop(int count);   // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void PushNumber(double value);   // +0x7C
	virtual void vfn_0x80();
	virtual void PushString(const char *text);   // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void PushReference(int reference);   // +0xAC
	virtual void NewTable();   // +0xB0
	virtual void vfn_0xB4();
	virtual void SetTable(int index);   // +0xB8
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4();
	virtual int MakeReference(int lock);   // +0xC8
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0();
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110();
	virtual void PushUserType(void *object, int tag);   // +0x114
};
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void GetPosition(cS3DVector3 &position);   // +0x20
};
struct sTravelResult
{
	int state;
};
class cISC4BuildingOccupant : public cIGZUnknown
{
public:
	virtual cISC4Occupant *AsOccupant();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual sTravelResult *vfn_0x2C();   // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void GetName(cIGZString &name);   // +0x4C
	uint8_t GetCondition();   // 0x00424F00
};
class cISC4Lot : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(sCellRect &bounds);   // +0x38
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C();
	virtual bool HasRoadAccess();   // +0x70
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual uint8_t GetCondition();   // +0x8C
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual int GetOccupantWealth();   // +0xA4
};
class cISC4RegionalCity : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void GetCityName(cIGZString &name);   // +0x84
};
class cISC4LotManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cISC4Lot *GetOccupantLot(cISC4Occupant *occupant);   // +0x38
};
class cISC4PowerSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual bool IsOccupantPowered(cISC4Occupant *occupant);   // +0x7C
};
class cISC4PlumbingSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual bool IsBuildingWatered(cISC4Occupant *occupant);   // +0x24
};
class cISC4SimGridU8 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint8_t GetValue(int x, int z);   // +0x1C
	virtual uint8_t GetAverage(int x, int z, int width, int height);   // +0x20
};
class cISC4SimGridS16 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual short GetValue(int x, int z);   // +0x1C
};
class cISC4CrimeSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual cISC4SimGridU8 *GetCrimeGrid();   // +0x14
};
class cISC4PollutionSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual cISC4SimGridS16 *GetPollutionGrid(int kind);   // +0x14
};
class cISC4ResidentialSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual uint8_t GetCellLifeExpectancy(int x, int z);   // +0x74
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90();
	virtual float GetCellEQByWealth(int x, int z, int wealth);   // +0x94
	virtual float GetCellHQByWealth(int x, int z, int wealth);   // +0x98
};
typedef std::list<cISC4Occupant *, cListAllocator<cISC4Occupant *> > StationList;
class cISC4PoliceSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual cISC4SimGridU8 *GetPolicePowerGrid();   // +0x14
	virtual void vfn_0x18();
	virtual bool GetStationFunding(cISC4Occupant *station, int kind, float *funding);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50();
	virtual uint32_t GetPoliceStations(StationList &stations);   // +0x54
};
class cISC4FireProtectionSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual cISC4SimGridU8 *GetFireProtectionGrid();   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual bool GetStationFunding(cISC4Occupant *station, int kind, float *funding);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual uint32_t GetFireStations(StationList &stations);   // +0x58
};
class cISC4Demand : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual cISC4SimGridS16 *QueryEconomyModifier();   // +0x34
};
class cISC4BuildingDevelopmentSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual cISC4Demand *GetDeveloper(uint32_t kind);   // +0x80
};
class cISC4TrafficSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual cISC4SimGridU8 *GetCongestionMap();   // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual float GetCapacity(int kind, int x, int z);   // +0x5C
};
class cISC4AdvisorSystem : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual int GetDataTag(int kind);   // +0x58
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0();
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110();
	virtual cISC4TrafficSimulator *GetTrafficSimulator();   // +0x114
	virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140();
	virtual cISC4AdvisorSystem *GetAdvisorSystem();   // +0x144
	virtual void vfn_0x148(); virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C(); virtual void vfn_0x170();
	virtual int CellCountX();   // +0x174
};
class cIGZFont : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual int GetLineHeight();   // +0x8C
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4();
	virtual void FormatForEllipsis(cIGZString &text, uint32_t style, cRZRect &area, int flags);   // +0xC8
};
class cIGZFontSystem : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual cIGZFont *GetFont(uint32_t id);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual uint32_t GetTextStyle(uint32_t id);   // +0x8C
};
cIGZFontSystem *RZGetFontSystem();   // 0x00913C72
extern cISC4City *gpCity;                                  // 0x00B43CEC
extern cISC4LotManager *gpLotManager;                      // 0x00B43D08
// 0x00424F00, visible body: called for the home, expanded for the workplace.
// (Integrated in GM320_00424F00_M.cpp. It is an inline member here because submit accepts a merge with one source
// only; the same goes for GetDistance below, integrated in GM93_00424B80_M.cpp.)
inline uint8_t cISC4BuildingOccupant::GetCondition()
{
	cISC4LotManager *lotManager = gpLotManager;   // read before the AsOccupant() call (0x424F03)
	cISC4Lot *lot = lotManager->GetOccupantLot(AsOccupant());
	if (lot)
		return lot->GetCondition();
	return 0;
}
extern cISC4BuildingDevelopmentSimulator *gpBuildingDevelopmentSimulator;            // 0x00B43D68
extern cISC4CrimeSimulator *gpCrimeSimulator;                // 0x00B43D70
extern cISC4FireProtectionSimulator *gpFireProtectionSimulator;                // 0x00B43D78
extern cISC4PlumbingSimulator *gpPlumbingSimulator;        // 0x00B43D94
extern cISC4PoliceSimulator *gpPoliceSimulator;            // 0x00B43D98
extern cISC4PollutionSimulator *gpPollutionSimulator;      // 0x00B43D9C
extern cISC4PowerSimulator *gpPowerSimulator;              // 0x00B43DA0
extern cISC4ResidentialSimulator *gpResidentialSimulator;  // 0x00B43DA4
extern float gNoStationFunding;                            // 0x00B20E04

class cISC4MySim
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void GetJobTitle(cISC4BuildingOccupant *workplace, cIGZString *title);   // +0x6C
};
class cSC4Advisor
{
public:
	virtual void vfn_0x00();
private:
	char pad_0x04[0xB8 - 4];
};
class cSC4MySim : public cSC4Advisor, public cISC4MySim
{
public:
	void UpdateJobTitle();
	void UpdateQuickVariables();                               // 0x00429080
	void SetTripVariables(int, int, int, int, bool);           // 0x00427770
	void UpdateNeighborhoodVariables();                        // 0x0042A420
	// 0x00424B80, visible body: called for the police stations, expanded for the fire stations.
	uint32_t GetDistance(cISC4Occupant *occupant)
	{
		cS3DVector3 position;
		occupant->GetPosition(position);
		float dx = mPosition.x - position.x;
		float dz = mPosition.z - position.z;
		return (uint32_t)sqrtf(dx * dx + dz * dz);
	}
private:
	char pad_0x0BC[0xC4 - 0xBC];
	cISC4BuildingOccupant *mHome;                  // +0x0C4
	int mCellX;                                    // +0x0C8
	int mCellZ;                                    // +0x0CC
	cS3DVector3 mPosition;                         // +0x0D0
	cISC4Lot *mHomeLot;                            // +0x0DC
	cISC4BuildingOccupant *mWorkplace;             // +0x0E0
	cISC4RegionalCity *mNeighborCity;              // +0x0E4
	char pad_0x0E8[0xFC - 0xE8];
	int mUnemployedDays;                           // +0x0FC
	char pad_0x100[0x10C - 0x100];
	int mWealth;                                   // +0x10C
	char pad_0x110[0x154 - 0x110];
	int mLastCommuteTime;                          // +0x154
	char pad_0x158[0x164 - 0x158];
	int mTableReference;                           // +0x164
	cRZTextRefCount<cIGZString> mHomeBuildingName;   // +0x168
	cRZTextRefCount<cIGZString> mJobBuildingName;    // +0x16C
	cRZTextRefCount<cIGZString> mJobTitle;           // +0x170
	cRZTextRefCount<cIGZString> mJobCityName;        // +0x174
	char pad_0x178[4];
	float mEducation;                              // +0x17C
	float mHealth;                                 // +0x180
	char pad_0x184[0x1DC - 0x184];
	float mEducationChange;                        // +0x1DC
	float mHealthChange;                           // +0x1E0
	char pad_0x1E4[0x1F0 - 0x1E4];
	cRZAutoRefCount<cIGZLua> mLua;                 // +0x1F0
	char pad_0x1F4[0x298 - 0x1F4];
	int mLastPlayerTripDay;                        // +0x298
};

// Visible callee bodies: the original expands these helpers at some of the calls below and calls them at others.
#pragma code_seg(".text$0043D1F0")
static void SetTableNumber(const char *key, cIGZLua *lua, int value)
{
	lua->PushString(key);
	lua->PushNumber((double)value);
	lua->SetTable(-3);
}
#pragma code_seg(".text$00425B80")
static void SetTableString(const char *key, cIGZLua *lua, cIGZString *text)
{
	lua->PushString(key);
	text->AddRef();
	lua->PushUserType(text, gpCity->GetAdvisorSystem()->GetDataTag(1));
	lua->SetTable(-3);
}
#pragma code_seg()

// The binary keeps its own copy of one coordinate in a stack slot (0x42B46C, 0x42B4A8, 0x42B508, 0x42B544) and
// uses that copy after the call, not the rectangle: a by-value parameter of an expanded helper (in place: rel 0.014).
inline void AddCongestion(cISC4TrafficSimulator *traffic, int x, int z, uint8_t &maximum)
{
	if (traffic->GetCapacity(1, x, z) != 0.0f)
	{
		uint8_t congestion = traffic->GetCongestionMap()->GetValue(x, z);
		if (congestion > maximum)
			maximum = congestion;
	}
}

#pragma code_seg(".text$0042AA40")
void cSC4MySim::UpdateJobTitle()
{
	UpdateQuickVariables();
	cISC4PowerSimulator *power = gpPowerSimulator;
	cISC4PlumbingSimulator *plumbing = gpPlumbingSimulator;
	if (mTableReference == 0 && mLua)
	{
		mLua->NewTable();
		mTableReference = mLua->MakeReference(1);
		SetTripVariables(-1, -1, -1, -1, true);
	}
	if (!mLua || mTableReference <= 0)
		return;

	cISC4FireProtectionSimulator *fire = gpFireProtectionSimulator;
	cISC4ResidentialSimulator *residential = gpResidentialSimulator;
	cISC4PoliceSimulator *police = gpPoliceSimulator;
	mLua->PushReference(mTableReference);
	if (mHome)
	{
		sCellRect bounds;
		mHomeLot->GetBoundingRect(bounds);
		float education = residential->GetCellEQByWealth(mCellX, mCellZ, mWealth);
		if (education > 0.0f)
			mEducation = education;
		SetTableNumber("eq", mLua, (int)mEducation);
		float health = residential->GetCellHQByWealth(mCellX, mCellZ, mWealth);
		if (health > 0.0f)
			mHealth = health;
		SetTableNumber("hq", mLua, (int)mHealth);
		SetTableNumber("delta_eq", mLua, (int)mEducationChange);
		SetTableNumber("delta_hq", mLua, (int)mHealthChange);
		SetTableNumber("le", mLua, residential->GetCellLifeExpectancy(mCellX, mCellZ));
		SetTableNumber("home_condition", mLua, mHome->GetCondition());
		if (!mHomeBuildingName)
		{
			mHomeBuildingName = new cRZString;
			SetTableString("home_building", mLua, mHomeBuildingName);
		}
		mHome->GetName(*mHomeBuildingName);
		SetTableNumber("home_has_road", mLua, mHomeLot->HasRoadAccess() ? 1 : 0);
		SetTableNumber("home_has_power", mLua, power->IsOccupantPowered(mHome->AsOccupant()) ? 1 : 0);
		SetTableNumber("home_has_water", mLua, plumbing->IsBuildingWatered(mHome->AsOccupant()) ? 1 : 0);
		SetTableNumber("local_crime", mLua, gpCrimeSimulator->GetCrimeGrid()->GetValue(mCellX, mCellZ));
		SetTableNumber("home_police_coverage", mLua, police->GetPolicePowerGrid()->GetAverage(bounds.left, bounds.top,
			bounds.right - bounds.left + 1, bounds.bottom - bounds.top + 1));
		SetTableNumber("home_fire_coverage", mLua, fire->GetFireProtectionGrid()->GetAverage(bounds.left, bounds.top,
			bounds.right - bounds.left + 1, bounds.bottom - bounds.top + 1));
		cISC4PollutionSimulator *pollution = gpPollutionSimulator;
		SetTableNumber("local_air_pollution", mLua, pollution->GetPollutionGrid(0)->GetValue(mCellX, mCellZ));
		SetTableNumber("local_water_pollution", mLua, pollution->GetPollutionGrid(1)->GetValue(mCellX, mCellZ));
		SetTableNumber("local_garbage", mLua, pollution->GetPollutionGrid(2)->GetValue(mCellX, mCellZ));
		SetTableNumber("local_radiation", mLua, pollution->GetPollutionGrid(3)->GetValue(mCellX, mCellZ));
		SetTableNumber("last_player_trip_day", mLua, mLastPlayerTripDay);

		cISC4Demand *demand = 0;
		switch (mWealth)
		{
		case 1:
			demand = gpBuildingDevelopmentSimulator->GetDeveloper(0x1010);
			break;
		case 2:
			demand = gpBuildingDevelopmentSimulator->GetDeveloper(0x1020);
			break;
		case 3:
			demand = gpBuildingDevelopmentSimulator->GetDeveloper(0x1030);
			break;
		}
		if (demand)
			SetTableNumber("desirability", mLua, demand->QueryEconomyModifier()->GetValue(mCellX, mCellZ));
		SetTableNumber("home_occupant_wealth", mLua, mHomeLot->GetOccupantWealth());
		UpdateNeighborhoodVariables();

		StationList stations;
		float funding = gNoStationFunding;
		uint32_t nearest = 0xffffffff;
		stations.clear();
		if (police->GetPoliceStations(stations) > 0)
		{
			for (StationList::iterator it = stations.begin(); it != stations.end(); ++it)
			{
				cISC4Occupant *station = *it;
				uint32_t distance = GetDistance(station);
				if (distance < nearest && police->GetStationFunding(station, 0, &funding))
					nearest = distance;
				station->Release();
			}
			stations.clear();
		}
		SetTableNumber("local_police_funding", mLua, (int)(funding * 100.0f));
		funding = gNoStationFunding;
		nearest = 0xffffffff;
		stations.clear();
		if (fire->GetFireStations(stations) > 0)
		{
			for (StationList::iterator it = stations.begin(); it != stations.end(); ++it)
			{
				cISC4Occupant *station = *it;
				uint32_t distance = GetDistance(station);
				if (distance < nearest && fire->GetStationFunding(station, 0, &funding))
					nearest = distance;
				station->Release();
			}
			stations.clear();
		}
		SetTableNumber("local_fire_funding", mLua, (int)(funding * 100.0f));

		// the ring of cells around the home
		bounds.left--;
		bounds.top--;
		bounds.right++;
		bounds.bottom++;
		int lastCell = gpCity->CellCountX() - 1;
		if (bounds.left < 0)
			bounds.left = 0;
		if (bounds.top < 0)
			bounds.top = 0;
		if (bounds.right > lastCell)
			bounds.right = lastCell;
		if (bounds.bottom > lastCell)
			bounds.bottom = lastCell;
		uint8_t congestion = 0;
		cISC4TrafficSimulator *traffic = gpCity->GetTrafficSimulator();
		for (int x = bounds.left; x <= bounds.right; x++)
		{
			AddCongestion(traffic, x, bounds.bottom, congestion);
			AddCongestion(traffic, x, bounds.top, congestion);
		}
		for (int z = bounds.top + 1; z < bounds.bottom; z++)
		{
			AddCongestion(traffic, bounds.left, z, congestion);
			AddCongestion(traffic, bounds.right, z, congestion);
		}
		SetTableNumber("local_traffic_congestion", mLua, congestion);
	}

	if (!mJobTitle)
	{
		mJobTitle = new cRZString;
		SetTableString("job_title", mLua, mJobTitle);
	}
	if (!mJobBuildingName)
	{
		mJobBuildingName = new cRZString;
		SetTableString("job_building", mLua, mJobBuildingName);
	}
	if (!mJobCityName)
	{
		mJobCityName = new cRZString;
		SetTableString("job_city", mLua, mJobCityName);
	}
	SetTableNumber("last_commute_time", mLua, mLastCommuteTime);
	if (mWorkplace || mNeighborCity)
	{
		SetTableNumber("employed", mLua, 1);
		SetTableNumber("unemployed_days", mLua, 0);
		if (mJobTitle)
		{
			if (mNeighborCity)
			{
				uint32_t titleID = 0;
				switch (mWealth)
				{
				case 1:
					titleID = 0x8a538a68;
					break;
				case 2:
					titleID = 0x8a538a69;
					break;
				case 3:
					titleID = 0x8a538a70;
					break;
				}
				if (titleID)
					GetLocalizedText(mJobTitle, 0xea231e96, titleID, 0);
			}
			else if (mWorkplace)
				GetJobTitle(mWorkplace, mJobTitle);
		}
	}
	if (mWorkplace)
	{
		sTravelResult *travel = mWorkplace->vfn_0x2C();
		SetTableNumber("job_is_neighbor", mLua, 0);
		SetTableNumber("job_condition", mLua, mWorkplace->GetCondition());
		SetTableNumber("job_has_power", mLua, power->IsOccupantPowered(mWorkplace->AsOccupant()) ? 1 : 0);
		if (travel->state == 5)
			SetTableNumber("job_has_water", mLua, 1);
		else
			SetTableNumber("job_has_water", mLua, plumbing->IsBuildingWatered(mWorkplace->AsOccupant()) ? 1 : 0);
		mWorkplace->GetName(*mJobBuildingName);
	}
	else if (mNeighborCity)
	{
		SetTableNumber("job_is_neighbor", mLua, 1);
		SetTableNumber("job_condition", mLua, 0);
		SetTableNumber("job_has_power", mLua, 1);
		SetTableNumber("job_has_water", mLua, 1);
		cSLString outside(0xea231e96, 0x6a662504, true);
		mJobBuildingName->Copy(outside);
		mNeighborCity->GetCityName(*mJobCityName);
	}
	else
	{
		SetTableNumber("employed", mLua, 0);
		SetTableNumber("unemployed_days", mLua, mUnemployedDays);
	}

	// shorten the building name to the width of the text field
	cIGZFont *font = RZGetFontSystem()->GetFont(0x68963c4c);
	cRZRect area(0, 0, 200, font->GetLineHeight());
	cRZString text;
	uint32_t style = RZGetFontSystem()->GetTextStyle(0x5377be31);
	text.Copy(*mJobBuildingName);
	font->FormatForEllipsis(text, style, area, 0);
	mJobBuildingName->Copy(text);
	mLua->Pop(1);
}
#pragma code_seg()

#include <list>

template <class T> class cRZAutoRefCount_00425B80
{
public:
	cRZAutoRefCount_00425B80() : p(0) {}
	cRZAutoRefCount_00425B80(T *other) : p(other)
	{
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount_00425B80(const cRZAutoRefCount_00425B80 &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount_00425B80()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount_00425B80 &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T **AsPtrPtr() { return &p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

class cIGZString_00425B80;
class cRZString_00425B80
{
public:
	cRZString_00425B80(const cIGZString_00425B80 &other);   // 0x0040AE00
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
private:
	char pad_0x04[0x10];
};

class cIGZLua_00425B80 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(int count);   // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void PushNumber(double value);   // +0x7C
	virtual void vfn_0x80();
	virtual void PushString(const char *text);   // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual void vfn_0xA8();
	virtual void vfn_0xAC(int reference);   // +0xAC
	virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void SetTable(int index);   // +0xB8
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10C(); virtual void vfn_0x110();
	virtual void PushUserType(void *object, int tag);   // +0x114
};

class cISC4Occupant_00425B80 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual uint32_t IsInitialized();   // +0x14
	virtual uint32_t vfn_0x18();   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsOccupantGroup(uint32_t group);   // +0x58
};
class cISC4BuildingOccupant_00425B80 : public cIGZUnknown
{
public:
	virtual cISC4Occupant_00425B80 *AsOccupant();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual const cIGZString_00425B80 *GetBuildingName();   // +0x30
};
class cISC4Lot_00425B80 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual int GetCondition();   // +0x8C
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0();
	virtual int GetOccupantWealth();   // +0xA4
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual cISC4BuildingOccupant_00425B80 *GetBuilding();   // +0xC0
};
typedef std::list<cRZAutoRefCount_00425B80<cISC4Lot_00425B80> > LotList;
class cISC4LotManager_00425B80 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool GetLotsInCellRect(LotList &lots, int left, int top, int right, int bottom, int flags);   // +0x1C
};

struct CellRect
{
	int left, top, right, bottom;
};
class cLocation
{
public:
	cLocation();                                // 0x00431320
	bool SetByOccupant(cISC4Occupant_00425B80 *occupant);   // 0x00431430

	cRZAutoRefCount_00425B80<cISC4Occupant_00425B80> occupant;    // +0x00
	float x;                                    // +0x04
	float z;                                    // +0x08
	CellRect cells;                             // +0x0C
	bool m1C;
	bool m1D;
	int m20;
	int m24;
};

class cISC4SimGridU8_00425B80 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void WorldToCell(float x, float z, int &cellX, int &cellZ);   // +0x4C
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual uint8_t GetCellValue(int cellX, int cellZ);   // +0x58
};
class cISC4SimGridS8 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void WorldToCell(float x, float z, int &cellX, int &cellZ);   // +0x4C
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual signed char GetCellValue(int cellX, int cellZ);   // +0x58
};
class cISC4SimGridS16_00425B80 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void WorldToCell(float x, float z, int &cellX, int &cellZ);   // +0x4C
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual short GetCellValue(int cellX, int cellZ);   // +0x58
};
class cISC4SimGridF32 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void WorldToCell(float x, float z, int &cellX, int &cellZ);   // +0x4C
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual float GetCellValue(int cellX, int cellZ);   // +0x58
};

class cISC4TrafficSimulator_00425B80
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual cISC4SimGridU8_00425B80 *GetCongestionMap();   // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C();
	virtual float GetTravelTimeRatio(int cellX, int cellZ, int tripType);   // +0x60
};
class cISC4PollutionSimulator_00425B80
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual cISC4SimGridS16_00425B80 *GetPollutionGrid(int kind);   // +0x14
};
class cISC4CrimeSimulator_00425B80
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual cISC4SimGridU8_00425B80 *GetCrimeGrid();   // +0x14
};
class cISC4AuraSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual cISC4SimGridS8 *GetAuraGrid();   // +0x30
};
class cISC4ResidentialSimulator_00425B80
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50();
	virtual bool GetAverageEQGrid(cISC4SimGridF32 **grid, int wealth, int age);   // +0x54
	virtual bool GetAverageHQGrid(cISC4SimGridF32 **grid, int wealth, int age);   // +0x58
};
struct BuildingFunding
{
	BuildingFunding() : fraction(0.0f) {}
	char pad_0x00[0x1C];
	float fraction;   // +0x1C
};
class cISC4BudgetSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual bool GetBudgetItemForPurpose(uint32_t building, uint32_t line, BuildingFunding &funding);   // +0xCC
};
class cISC4DisasterInstance : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual uint32_t GetID();   // +0x14
};
class cISC4DisasterLayer
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual int GetDisasterLocationCount();   // +0x40
	virtual bool GetDisasterLocationByIndex(int index, cISC4DisasterInstance **disaster, int &cellX, int &cellZ);   // +0x44
};

extern cISC4DisasterLayer *gpDisasterLayer;            // 0x00B43D3C
extern cISC4CrimeSimulator_00425B80 *gpCrimeSimulator_00425B80;            // 0x00B43D70
extern cISC4BudgetSimulator *gpBudgetSimulator;            // 0x00B43D64
extern cISC4AuraSimulator *gpAuraSimulator;                // 0x00B43D60
extern cISC4PollutionSimulator_00425B80 *gpPollutionSimulator_00425B80;      // 0x00B43D9C
extern cISC4ResidentialSimulator_00425B80 *gpResidentialSimulator_00425B80;  // 0x00B43DA4
extern cISC4TrafficSimulator_00425B80 *gpTrafficSimulator;          // 0x00B43DA8
extern cIGZUnknown *gpZoneDeveloper;                          // 0x00B43DB0

class cISC4AdvisorSystem_00425B80
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual int GetDataTag(int kind);   // +0x58
};
class cISC4City_00425B80
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140();
	virtual cISC4AdvisorSystem_00425B80 *GetAdvisorSystem();   // +0x144
};
extern cISC4City_00425B80 *gpCity_00425B80;                                  // 0x00B43CEC

// file-static helpers with register arguments: key in ecx, Lua state in esi
#pragma code_seg()
#pragma code_seg()
// codegen-only: __forceinline; the plain inline form stays a call
__forceinline void SetTableFlag(cIGZLua_00425B80 *lua, const char *key, bool value)
{
	lua->PushString(key);
	lua->PushNumber(value ? 1 : 0);
	lua->SetTable(-3);
}

class cISC4MySimAgent
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual cISC4Occupant_00425B80 *AsOccupant();   // +0x14
};
class cSC4MySimDispatch
{
public:
	void PushTripTable();
private:
	char pad_0x000[0xF8];
	cISC4MySimAgent *mAgent;        // +0xF8
	char pad_0x0FC[0x68];
	int mTripTable;                 // +0x164
	char pad_0x168[0x88];
	cRZAutoRefCount_00425B80<cIGZLua_00425B80> mLua;                  // +0x1F0
	char pad_0x1F4[0x4C];
	int mNeighborhoodSize;          // +0x240
	char pad_0x244[0x78];
	int mTripType;                  // +0x2BC
	cRZString_00425B80 *mNoLandmarkName;     // +0x2C0
};

#pragma code_seg(".text$0043D6C0")
void cSC4MySimDispatch::PushTripTable()
{
	if (mLua == 0)
		return;

	mLua->vfn_0xAC(mTripTable);
	cLocation location;
	location.SetByOccupant(mAgent->AsOccupant());

	cISC4CrimeSimulator_00425B80 *police = gpCrimeSimulator_00425B80;
	cISC4AuraSimulator *aura = gpAuraSimulator;
	cISC4ResidentialSimulator_00425B80 *residential = gpResidentialSimulator_00425B80;
	cISC4TrafficSimulator_00425B80 *traffic = gpTrafficSimulator;
	cISC4PollutionSimulator_00425B80 *pollution = gpPollutionSimulator_00425B80;
	CellRect area;
	area.left = location.cells.left - (mNeighborhoodSize / 2);
	area.top = location.cells.top - (mNeighborhoodSize / 2);
	area.right = location.cells.left + (mNeighborhoodSize / 2);
	area.bottom = location.cells.top + (mNeighborhoodSize / 2);
	if (!traffic || !pollution || !police)
		return;

	int cellX, cellZ;
	int value;   // the cell is read before the Lua state is loaded

	cISC4SimGridU8_00425B80 *congestion = traffic->GetCongestionMap();
	congestion->WorldToCell(location.x, location.z, cellX, cellZ);
	value = congestion->GetCellValue(cellX, cellZ);
	SetTableNumber("trip_traffic_congestion", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), value);
	value = (int)traffic->GetTravelTimeRatio(location.cells.left, location.cells.top, mTripType);
	SetTableNumber("trip_time_ratio", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), value);
	SetTableNumber("trip_wait_length", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), 0);

	cISC4SimGridS16_00425B80 *pollutionGrid = pollution->GetPollutionGrid(0);
	pollutionGrid->WorldToCell(location.x, location.z, cellX, cellZ);
	value = pollutionGrid->GetCellValue(cellX, cellZ);
	SetTableNumber("trip_pollution_air", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), value);
	pollutionGrid = pollution->GetPollutionGrid(1);
	pollutionGrid->WorldToCell(location.x, location.z, cellX, cellZ);
	value = pollutionGrid->GetCellValue(cellX, cellZ);
	SetTableNumber("trip_pollution_water", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), value);
	pollutionGrid = pollution->GetPollutionGrid(2);
	pollutionGrid->WorldToCell(location.x, location.z, cellX, cellZ);
	value = pollutionGrid->GetCellValue(cellX, cellZ);
	SetTableNumber("trip_pollution_garbage", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), value);

	cISC4SimGridU8_00425B80 *crime = police->GetCrimeGrid();
	crime->WorldToCell(location.x, location.z, cellX, cellZ);
	value = crime->GetCellValue(cellX, cellZ);
	SetTableNumber("trip_crime", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), value);

	cISC4SimGridS8 *mayorRating = aura->GetAuraGrid();
	mayorRating->WorldToCell(location.x, location.z, cellX, cellZ);
	value = mayorRating->GetCellValue(cellX, cellZ);
	SetTableNumber("trip_mayor_rating", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), value);

	cRZAutoRefCount_00425B80<cISC4SimGridF32> education;
	residential->GetAverageEQGrid(education.AsPtrPtr(), 0, 0);
	education->WorldToCell(location.x, location.z, cellX, cellZ);
	value = (int)education->GetCellValue(cellX, cellZ);
	SetTableNumber("trip_eq", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), value);

	cRZAutoRefCount_00425B80<cISC4SimGridF32> health;
	residential->GetAverageHQGrid(health.AsPtrPtr(), 0, 0);
	health->WorldToCell(location.x, location.z, cellX, cellZ);
	value = (int)health->GetCellValue(cellX, cellZ);
	SetTableNumber("trip_hq", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), value);

	cRZAutoRefCount_00425B80<cISC4LotManager_00425B80> lotManager;
	gpZoneDeveloper->QueryInterface(0x681905bd, lotManager.AsPPVoid());
	LotList lots;
	lotManager->GetLotsInCellRect(lots, area.left, area.top, area.right, area.bottom, 0);

	int distress1 = 0;
	int distress2 = 0;
	int distress3 = 0;
	int highWealth = 0;
	int lowWealth = 0;
	int mediumWealth = 0;
	int buildingCount = 0;
	cRZAutoRefCount_00425B80<cISC4BuildingOccupant_00425B80> landmark;
	while (!lots.empty())
	{
		cISC4Lot_00425B80 *lot = lots.back();
		cISC4BuildingOccupant_00425B80 *building = lot->GetBuilding();
		if (building)
		{
			++buildingCount;
			int distress = lot->GetCondition();
			if (distress >= 4)
				++distress3;
			else if (distress >= 3)
				++distress2;
			else if (distress >= 2)
				++distress1;
			int wealth = lot->GetOccupantWealth();
			if (wealth >= 3)
				++highWealth;
			else if (wealth >= 2)
				++mediumWealth;
			else if (wealth >= 1)
				++lowWealth;
			if (building->AsOccupant()->IsOccupantGroup(0x150a) && !landmark)
				landmark = building;
		}
		lots.pop_back();
	}

	float share = (float)(1.0 / (buildingCount + 0.0001));
	SetTableNumber("trip_distress1_p", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), (int)(distress1 * share * 100.0f));
	SetTableNumber("trip_distress2_p", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), (int)(distress2 * share * 100.0f));
	SetTableNumber("trip_distress3_p", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), (int)(distress3 * share * 100.0f));
	SetTableNumber("trip_wealth_low_p", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), (int)(lowWealth * share * 100.0f));
	SetTableNumber("trip_wealth_med_p", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), (int)(mediumWealth * share * 100.0f));
	SetTableNumber("trip_wealth_high_p", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), (int)(highWealth * share * 100.0f));
	SetTableNumber("trip_landmark_nearby", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), landmark != 0);
	if (landmark)
	{
		SetTableString("trip_landmark_name", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), reinterpret_cast<cIGZString *>(static_cast<cRZString_00425B80 *>(new cRZString_00425B80(*landmark->GetBuildingName()))));
		BuildingFunding funding;
		cISC4Occupant_00425B80 *landmarkOccupant = landmark->AsOccupant();
		cISC4BudgetSimulator *budget = gpBudgetSimulator;
		budget->GetBudgetItemForPurpose(landmarkOccupant->vfn_0x18(), 0xaa59670c, funding);
		SetTableNumber("trip_landmark_funding_p", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), (int)(funding.fraction * 100.0f));
	}
	else
	{
		SetTableString("trip_landmark_name", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), reinterpret_cast<cIGZString *>(static_cast<cRZString_00425B80 *>(mNoLandmarkName)));
		SetTableNumber("trip_landmark_funding_p", reinterpret_cast<cIGZLua *>(static_cast<cIGZLua_00425B80 *>(mLua)), 0);
	}

	cISC4DisasterLayer *disasters = gpDisasterLayer;
	int disasterCount = disasters->GetDisasterLocationCount();
	bool fireNearby = false;
	bool riotNearby = false;
	bool disasterNearby = false;
	if (disasterCount > 0)
	{
		for (int i = 0; i < disasterCount; ++i)
		{
			cRZAutoRefCount_00425B80<cISC4DisasterInstance> disaster;
			int disasterX, disasterZ;
			disasters->GetDisasterLocationByIndex(i, disaster.AsPtrPtr(), disasterX, disasterZ);
			if (disasterX >= area.left && disasterZ >= area.top && disasterX <= area.right && disasterZ <= area.bottom)
			{
				disasterNearby = true;
				if (!riotNearby)
					riotNearby = disaster->GetID() == 0xca380b06;
				if (!fireNearby)
					fireNearby = disaster->GetID() == 0x621cda33;
			}
			if (disasterNearby && fireNearby && riotNearby)
				break;
		}
	}
	SetTableFlag(mLua, "trip_fire_nearby", fireNearby);
	SetTableFlag(mLua, "trip_riot_nearby", riotNearby);
	SetTableFlag(mLua, "trip_any_disaster_nearby", disasterNearby);
	mLua->vfn_0x2C(1);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4MyStreetSim/SUB12132125_0043E0E0_MU.cpp
// merge-vas: 00425B80 0043D6C0

//@@block 0043E0E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct Lua_0043D1F0 {
    V4 V4 V1 V1 V1 virtual void f2c(int);
    V16 V1 V1 V1 virtual void PushNumber(double);
    V1 virtual void PushString(const char*);
    V4 V4 V1 virtual void fac(int);
    V1 V1 virtual void SetTable(int);
};
__forceinline void SetNum_0043D1F0(Lua_0043D1F0* L, const char* k, double v)
{
    L->PushString(k);
    L->PushNumber(v);
    L->SetTable(-3);
}
__forceinline void SetNumI_0043D1F0(Lua_0043D1F0* L, const char* k, int v)
{
    L->PushString(k);
    L->PushNumber((double)v);
    L->SetTable(-3);
}
// file-static helper: key in ecx, Lua_0043D1F0 state in esi, value on the stack (caller cleans)
#pragma code_seg()
struct Iface_0043D1F0 {
    V1 V1 virtual void Release(); V16 V4 V4 V1 V1 V1 virtual void f78(int, int);
    V64 V16 V16 V16 V4 V4 V1 V1 V1 virtual void f268(int);
};
struct Veh_0043D1F0 { V16 V4 V1 V1 virtual char IsType(int); };
struct Auto_0043D1F0 {
    virtual char QI(uint, Iface_0043D1F0**);
    virtual void AddRef(); virtual void Release(); V1 V1
    virtual Veh_0043D1F0* f14();
    V16 V16 V1 virtual void f9c(void*);
    V16 V1 V1 V1 virtual int fec();
};
struct AutoT_0043D1F0 { V4 V1 virtual int f14(int, int, int); };
struct View_0043D1F0 { int Track(int); };
struct ViewMgr_0043D1F0 { V16 V4 V1 V1 virtual View_0043D1F0* f58(); };
extern ViewMgr_0043D1F0* DAT_00b43d04_0043D1F0;
struct Rng_0043D1F0 { uint Uniform(); };
struct RngMgr_0043D1F0 { V4 V4 V1 virtual Rng_0043D1F0* f24(); };
extern RngMgr_0043D1F0* DAT_00b43d34_0043D1F0;
struct Outer_0043D1F0 { void UpdateTrip(); };
#define FLD_0043D1F0(T,off) (*(T*)((char*)this - (off)))
#define AUT FLD_0043D1F0(Auto_0043D1F0*, 0x1c0)
#define LUA FLD_0043D1F0(Lua_0043D1F0*, 0xc8)
#define STATE FLD_0043D1F0(int, 0x1f8)
struct Sim_0043D1F0 {
    V4 virtual void Detach_0043D1F0();
    int x4;
    bool AttachAutomaton(Auto_0043D1F0* a);
};
#pragma code_seg(".text$0043E0E0")
bool Sim_0043D1F0::AttachAutomaton(Auto_0043D1F0* a)
{
    Detach_0043D1F0();
    if (a && LUA)
    {
        Auto_0043D1F0* old = AUT;
        if (a != old)
        {
            a->AddRef();
            AUT = a;
            if (old)
            {
                old->Release();
            }
        }
        Iface_0043D1F0* p = 0;
        if (AUT->QI(0x8b99ee7c, &p))
        {
            p->f268(0xff);
            p->f78(0x2000000, 1);
        }
        {
            char* o = (char*)this - 0x2b8;
            void* c;
            if (o)
            {
                c = (char*)this - 0x2a8;
            }
            else
            {
                c = 0;
            }
            AUT->f9c(c);
        }
        LUA->fac(FLD_0043D1F0(int, 0x154));
        SetNum_0043D1F0(LUA, "wealth", 2.0f);
        SetNum_0043D1F0(LUA, "trip_in_transit", 1.0f);
        SetNum_0043D1F0(LUA, "trip_at_location", 0.0f);
        SetNum_0043D1F0(LUA, "trip_at_transit_switch", 0.0f);
        SetNum_0043D1F0(LUA, "trip_idle", 0.0f);
        SetNum_0043D1F0(LUA, "trip_approaching_location", 0.0f);
        Veh_0043D1F0* veh = a->f14();
        SetNum_0043D1F0(LUA, "trip_on_bus", 0.0f);
        SetNum_0043D1F0(LUA, "trip_on_foot", 0.0f);
        SetNum_0043D1F0(LUA, "trip_on_subway", 0.0f);
        SetNum_0043D1F0(LUA, "trip_in_car", 0.0f);
        SetNum_0043D1F0(LUA, "trip_on_train", 0.0f);
        SetNum_0043D1F0(LUA, "trip_on_elevated_train", 0.0f);
        SetNum_0043D1F0(LUA, "trip_on_monorail", 0.0f);
        x4 = 9;
        if (veh->IsType(0x4001))
        {
            SetNum_0043D1F0(LUA, "trip_on_foot", 1.0f);
            STATE = 6;
            x4 = 0;
            if (AUT->fec() == 7)
            {
                SetTableNumber("trip_idle", reinterpret_cast<cIGZLua *>(LUA), 1);
            }
        }
        else if (veh->IsType(0x420b))
        {
            SetTableNumber("trip_in_car", reinterpret_cast<cIGZLua *>(LUA), 1);
            STATE = (DAT_00b43d34_0043D1F0->f24()->Uniform() < 0x7fffffff) + 4;
            x4 = 1;
        }
        else if (veh->IsType(0x4200))
        {
            SetTableNumber("trip_on_bus", reinterpret_cast<cIGZLua *>(LUA), 1);
            STATE = (DAT_00b43d34_0043D1F0->f24()->Uniform() < 0x7fffffff) + 4;
            x4 = 2;
        }
        else if (veh->IsType(0x4201) || veh->IsType(0x4215))
        {
            SetTableNumber("trip_on_train", reinterpret_cast<cIGZLua *>(LUA), 1);
            uint r = DAT_00b43d34_0043D1F0->f24()->Uniform();
            x4 = 3;
            STATE = (r < 0x7fffffff) + 4;
        }
        else if (veh->IsType(0x422c) || veh->IsType(0x422d))
        {
            SetTableNumber("trip_on_elevated_train", reinterpret_cast<cIGZLua *>(LUA), 1);
            uint r = DAT_00b43d34_0043D1F0->f24()->Uniform();
            x4 = 7;
            STATE = (r < 0x7fffffff) + 4;
        }
        else if (veh->IsType(0x422e) || veh->IsType(0x422f))
        {
            SetTableNumber("trip_on_monorail", reinterpret_cast<cIGZLua *>(LUA), 1);
            uint r = DAT_00b43d34_0043D1F0->f24()->Uniform();
            x4 = 8;
            STATE = (r < 0x7fffffff) + 4;
        }
        SetNumI_0043D1F0(LUA, "state", STATE);
        LUA->f2c(1);
        ((Outer_0043D1F0*)((char*)this - 0x2b8))->UpdateTrip();
        View_0043D1F0* view = DAT_00b43d04_0043D1F0->f58();
        int id = FLD_0043D1F0(int, 0x18c);
        FLD_0043D1F0(int, 0x168) = view->Track(((AutoT_0043D1F0*)AUT)->f14(3, id, 0));
        FLD_0043D1F0(char, 0xa8) = 1;
        if (p)
        {
            p->Release();
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4MyStreetSim/SUB12132125_0043E0E0_MU.cpp
// merge-vas: 0042AA40 00425B80
