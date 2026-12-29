// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <list>
#include <map>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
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


// as cRZString.h, with the constructors from a string and from cIGZString inline, because they
// are expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}   // 0x00578390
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

// Smart pointer that releases a GZCOM interface when it goes out of scope.
#include "cRZAutoRefCount.h"

struct cIGZFramework {
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_004CF2B0 {
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_004CF2B0 { cIGZAllocatorService_004CF2B0 *p; ~AllocHold_004CF2B0(); };   // 0x411870
extern cIGZAllocatorService_004CF2B0 *gListAllocService_004CF2B0;   // 0xB207E4

template <class T> class ListAlloc_004CF2B0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_004CF2B0<U> other; };
	ListAlloc_004CF2B0() {}
	ListAlloc_004CF2B0(const ListAlloc_004CF2B0 &) {}
	template <class U> ListAlloc_004CF2B0(const ListAlloc_004CF2B0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_004CF2B0 *Service_004CF2B0()
	{
		if (gListAllocService_004CF2B0 == 0)
		{
			AllocHold_004CF2B0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_004CF2B0 = hold.p;
		}
		return gListAllocService_004CF2B0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_004CF2B0()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_004CF2B0()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_004CF2B0<T> &, const ListAlloc_004CF2B0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_004CF2B0<T> &, const ListAlloc_004CF2B0<U> &) { return false; }

struct cSC4Cell_004CF2B0
{
	int x, z;
};
struct cSC4CellRect_004CF2B0 { int left, top, right, bottom; };
struct cS3DVector3_004CF2B0 { float x, y, z; };

class cISCPropertyHolder_004CF2B0;
class cISC4Occupant_004CF2B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual cISCPropertyHolder_004CF2B0 *AsPropertyHolder_004CF2B0();   // +0x18
	virtual uint32_t GetType_004CF2B0();   // +0x1c
	virtual void GetPosition_004CF2B0(cS3DVector3_004CF2B0 &position);   // +0x20
};
class cISC4BuildingOccupant_004CF2B0 : public cIGZUnknown
{
public:
	virtual cISC4Occupant_004CF2B0 *AsOccupant_004CF2B0();   // +0x0c
};
class cISC4LotConfiguration_004CF2B0 : public cIGZUnknown
{
public:
	virtual uint32_t GetID();   // +0x0c
	virtual void GetName_004CF2B0(cRZString &name);   // +0x10
};
class cISC4Lot_004CF2B0 : public cIGZUnknown
{
public:
	virtual int GetID();   // +0x0c
	virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0();
	virtual cISC4LotConfiguration_004CF2B0 *GetLotConfiguration_004CF2B0();   // +0x24
	virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0();
	virtual void GetBoundingRect_004CF2B0(cSC4CellRect_004CF2B0 &bounds);   // +0x38
	virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0(); virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0();
	virtual void GetLocation_004CF2B0(int &x, int &z);   // +0x54
	virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0(); virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0();
	virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0(); virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0(); virtual void vfn_0x80_004CF2B0(); virtual void vfn_0x84_004CF2B0();
	virtual void vfn_0x88_004CF2B0(); virtual void vfn_0x8c_004CF2B0(); virtual void vfn_0x90_004CF2B0(); virtual void vfn_0x94_004CF2B0(); virtual void vfn_0x98_004CF2B0(); virtual void vfn_0x9c_004CF2B0();
	virtual void vfn_0xa0_004CF2B0(); virtual void vfn_0xa4_004CF2B0(); virtual void vfn_0xa8_004CF2B0(); virtual void vfn_0xac_004CF2B0(); virtual void vfn_0xb0_004CF2B0(); virtual void vfn_0xb4_004CF2B0();
	virtual void vfn_0xb8_004CF2B0(); virtual void vfn_0xbc_004CF2B0();
	virtual cISC4BuildingOccupant_004CF2B0 *GetBuilding_004CF2B0();   // +0xc0
	virtual void vfn_0xc4_004CF2B0(); virtual void vfn_0xc8_004CF2B0(); virtual void vfn_0xcc_004CF2B0();
	virtual uint16_t GetAvailableCapacity(int developer, int flag);   // +0xd0
	virtual void vfn_0xd4_004CF2B0(); virtual void vfn_0xd8_004CF2B0(); virtual void vfn_0xdc_004CF2B0(); virtual void vfn_0xe0_004CF2B0(); virtual void vfn_0xe4_004CF2B0(); virtual void vfn_0xe8_004CF2B0();
	virtual int vfn_0xec_004CF2B0();   // +0xec
	virtual void vfn_0xf0_004CF2B0(); virtual void vfn_0xf4_004CF2B0();
	virtual void GetOccupancyByType(std::map<uint32_t, float> &shares);   // +0xf8
};
class cISC4LotManager_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual cISC4Lot_004CF2B0 *GetLot(int x, int z, bool create);   // +0x18
	virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0();
	virtual void vfn_0x34_004CF2B0();
	virtual cISC4Lot_004CF2B0 *GetOccupantLot_004CF2B0(cISC4Occupant_004CF2B0 *occupant);   // +0x38
};
class cISC4View3DWin_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0();
	virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0();
	virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0();
	virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0(); virtual void vfn_0x80_004CF2B0(); virtual void vfn_0x84_004CF2B0(); virtual void vfn_0x88_004CF2B0(); virtual void vfn_0x8c_004CF2B0();
	virtual bool PickTerrain_004CF2B0(int x, int y, cS3DVector3_004CF2B0 &position, bool flag);   // +0x90
};
class cISC4City_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0();
	virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0();
	virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0();
	virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0(); virtual void vfn_0x80_004CF2B0(); virtual void vfn_0x84_004CF2B0(); virtual void vfn_0x88_004CF2B0(); virtual void vfn_0x8c_004CF2B0();
	virtual void vfn_0x90_004CF2B0(); virtual void vfn_0x94_004CF2B0(); virtual void vfn_0x98_004CF2B0(); virtual void vfn_0x9c_004CF2B0(); virtual void vfn_0xa0_004CF2B0(); virtual void vfn_0xa4_004CF2B0();
	virtual void vfn_0xa8_004CF2B0(); virtual void vfn_0xac_004CF2B0(); virtual void vfn_0xb0_004CF2B0(); virtual void vfn_0xb4_004CF2B0(); virtual void vfn_0xb8_004CF2B0(); virtual void vfn_0xbc_004CF2B0();
	virtual void vfn_0xc0_004CF2B0(); virtual void vfn_0xc4_004CF2B0(); virtual void vfn_0xc8_004CF2B0(); virtual void vfn_0xcc_004CF2B0(); virtual void vfn_0xd0_004CF2B0(); virtual void vfn_0xd4_004CF2B0();
	virtual void vfn_0xd8_004CF2B0(); virtual void vfn_0xdc_004CF2B0(); virtual void vfn_0xe0_004CF2B0(); virtual void vfn_0xe4_004CF2B0(); virtual void vfn_0xe8_004CF2B0(); virtual void vfn_0xec_004CF2B0();
	virtual void vfn_0xf0_004CF2B0(); virtual void vfn_0xf4_004CF2B0(); virtual void vfn_0xf8_004CF2B0(); virtual void vfn_0xfc_004CF2B0(); virtual void vfn_0x100_004CF2B0(); virtual void vfn_0x104_004CF2B0();
	virtual void vfn_0x108_004CF2B0(); virtual void vfn_0x10c_004CF2B0(); virtual void vfn_0x110_004CF2B0(); virtual void vfn_0x114_004CF2B0(); virtual void vfn_0x118_004CF2B0(); virtual void vfn_0x11c_004CF2B0();
	virtual void vfn_0x120_004CF2B0(); virtual void vfn_0x124_004CF2B0(); virtual void vfn_0x128_004CF2B0(); virtual void vfn_0x12c_004CF2B0(); virtual void vfn_0x130_004CF2B0(); virtual void vfn_0x134_004CF2B0();
	virtual void vfn_0x138_004CF2B0(); virtual void vfn_0x13c_004CF2B0(); virtual void vfn_0x140_004CF2B0(); virtual void vfn_0x144_004CF2B0(); virtual void vfn_0x148_004CF2B0(); virtual void vfn_0x14c_004CF2B0();
	virtual void vfn_0x150_004CF2B0(); virtual void vfn_0x154_004CF2B0(); virtual void vfn_0x158_004CF2B0(); virtual void vfn_0x15c_004CF2B0(); virtual void vfn_0x160_004CF2B0(); virtual void vfn_0x164_004CF2B0();
	virtual void vfn_0x168_004CF2B0(); virtual void vfn_0x16c_004CF2B0(); virtual void vfn_0x170_004CF2B0(); virtual void vfn_0x174_004CF2B0(); virtual void vfn_0x178_004CF2B0();
	virtual void PositionToCell_004CF2B0(float x, float z, int &cellX, int &cellZ);   // +0x17c
};
class cISC4ZoneManager_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual uint32_t GetZoneType_004CF2B0(int x, int z);   // +0x30
};
class cIGZAudio_004CF2B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0();
	virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0();
	virtual void PlaySound_004CF2B0(int count, uint32_t id, int a, int b, int c);   // +0x2c
};
class cISC4NetworkPiece_004CF2B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0();
	virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0();
	virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0(); virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0();
	virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0();
	virtual int PieceId_004CF2B0();   // +0x5c
	virtual uint8_t GetRotation_004CF2B0();   // +0x60
	virtual char GetFlip_004CF2B0();   // +0x64
	virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0(); virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0();
	virtual void vfn_0x80_004CF2B0(); virtual void vfn_0x84_004CF2B0(); virtual void vfn_0x88_004CF2B0(); virtual void vfn_0x8c_004CF2B0(); virtual void vfn_0x90_004CF2B0(); virtual void vfn_0x94_004CF2B0();
	virtual void vfn_0x98_004CF2B0(); virtual void vfn_0x9c_004CF2B0(); virtual void vfn_0xa0_004CF2B0(); virtual void vfn_0xa4_004CF2B0(); virtual void vfn_0xa8_004CF2B0(); virtual void vfn_0xac_004CF2B0();
	virtual void vfn_0xb0_004CF2B0(); virtual void vfn_0xb4_004CF2B0(); virtual void vfn_0xb8_004CF2B0(); virtual void vfn_0xbc_004CF2B0(); virtual void vfn_0xc0_004CF2B0(); virtual void vfn_0xc4_004CF2B0();
	virtual void vfn_0xc8_004CF2B0(); virtual void vfn_0xcc_004CF2B0(); virtual void vfn_0xd0_004CF2B0(); virtual void vfn_0xd4_004CF2B0(); virtual void vfn_0xd8_004CF2B0(); virtual void vfn_0xdc_004CF2B0();
	virtual void vfn_0xe0_004CF2B0(); virtual void vfn_0xe4_004CF2B0(); virtual void vfn_0xe8_004CF2B0(); virtual void vfn_0xec_004CF2B0(); virtual void vfn_0xf0_004CF2B0(); virtual void vfn_0xf4_004CF2B0();
	virtual void vfn_0xf8_004CF2B0(); virtual void vfn_0xfc_004CF2B0(); virtual void vfn_0x100_004CF2B0(); virtual void vfn_0x104_004CF2B0(); virtual void vfn_0x108_004CF2B0(); virtual void vfn_0x10c_004CF2B0();
	virtual void vfn_0x110_004CF2B0(); virtual void vfn_0x114_004CF2B0(); virtual void vfn_0x118_004CF2B0(); virtual void vfn_0x11c_004CF2B0(); virtual void vfn_0x120_004CF2B0(); virtual void vfn_0x124_004CF2B0();
	virtual void vfn_0x128_004CF2B0(); virtual void vfn_0x12c_004CF2B0(); virtual void vfn_0x130_004CF2B0(); virtual void vfn_0x134_004CF2B0(); virtual void vfn_0x138_004CF2B0(); virtual void vfn_0x13c_004CF2B0();
	virtual void vfn_0x140_004CF2B0(); virtual void vfn_0x144_004CF2B0(); virtual void vfn_0x148_004CF2B0(); virtual void vfn_0x14c_004CF2B0(); virtual void vfn_0x150_004CF2B0(); virtual void vfn_0x154_004CF2B0();
	virtual void vfn_0x158_004CF2B0(); virtual void vfn_0x15c_004CF2B0(); virtual void vfn_0x160_004CF2B0(); virtual void vfn_0x164_004CF2B0(); virtual void vfn_0x168_004CF2B0(); virtual void vfn_0x16c_004CF2B0();
	virtual void vfn_0x170_004CF2B0(); virtual void vfn_0x174_004CF2B0(); virtual void vfn_0x178_004CF2B0(); virtual void vfn_0x17c_004CF2B0();
	virtual void GetModelInfo_004CF2B0(uint32_t &id, cS3DVector3_004CF2B0 &position, float *floorHeights, float &modelHeight);   // +0x180
};
class cISC4NetworkOccupant_004CF2B0 : public cISC4NetworkPiece_004CF2B0, public cISC4Occupant_004CF2B0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cTrafficVolume_004CF2B0 { char pad_0x00[0x20]; uint16_t count; };
class cISCGrid_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0();
	virtual uint8_t GetCell(int x, int z);   // +0x1c
};
class cISC4TrafficSimulator_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0();
	virtual cISCGrid_004CF2B0 *GetAirPollutingTrafficMap_004CF2B0();   // +0x20
	virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual cTrafficVolume_004CF2B0 *GetTrafficEdgeDensity_004CF2B0(int x, int z, int travelType, int direction);   // +0x30
	virtual cISCGrid_004CF2B0 *GetTripLengthMap_004CF2B0();   // +0x34
	virtual float GetTripScale_004CF2B0();   // +0x38
	virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0(); virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0();
	virtual int GetJobs_004CF2B0(int lot, int wealth);   // +0x50
	virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0();
	virtual float GetCapacity(int type, int x, int z);   // +0x5c
};
class cISC4ResidentialSimulator_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0();
	virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0();
	virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0();
	virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0(); virtual void vfn_0x80_004CF2B0(); virtual void vfn_0x84_004CF2B0(); virtual void vfn_0x88_004CF2B0();
	virtual float GetCellEQ_004CF2B0(int x, int z);   // +0x8c
	virtual float GetCellHQ_004CF2B0(int x, int z);   // +0x90
};
typedef std::list<cISC4Occupant_004CF2B0 *, ListAlloc_004CF2B0<cISC4Occupant_004CF2B0 *> > tOccupantList_004CF2B0;
class cISC4OccupantManager_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0();
	virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0();
	virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0();
	virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0(); virtual void vfn_0x80_004CF2B0();
	virtual bool GetFirstOccupantByStandardCityCell_004CF2B0(cISC4Occupant_004CF2B0 **occupant, int x, int z, uint32_t type);   // +0x84
	virtual void vfn_0x88_004CF2B0(); virtual void vfn_0x8c_004CF2B0(); virtual void vfn_0x90_004CF2B0(); virtual void vfn_0x94_004CF2B0(); virtual void vfn_0x98_004CF2B0(); virtual void vfn_0x9c_004CF2B0();
	virtual void vfn_0xa0_004CF2B0();
	virtual void GetOccupants_004CF2B0(tOccupantList_004CF2B0 &occupants, const cSC4Cell_004CF2B0 &first, const cSC4Cell_004CF2B0 &last, uint32_t type, bool flag);   // +0xa4
	virtual void vfn_0xa8_004CF2B0(); virtual void vfn_0xac_004CF2B0(); virtual void vfn_0xb0_004CF2B0(); virtual void vfn_0xb4_004CF2B0(); virtual void vfn_0xb8_004CF2B0(); virtual void vfn_0xbc_004CF2B0();
	virtual void ReleaseOccupantList_004CF2B0(tOccupantList_004CF2B0 &occupants);   // +0xc0
};
class cISC4OccupantFilter_004CF2B0 : public cIGZUnknown
{
public:
	virtual bool IsOccupantIncluded_004CF2B0(cISC4Occupant_004CF2B0 *occupant);
};
class cOccupantFilterBase_004CF2B0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	uint32_t refCount;
};
class cSC4OccupantFilter_004CF2B0 : public cISC4OccupantFilter_004CF2B0, public cOccupantFilterBase_004CF2B0
{
public:
	cSC4OccupantFilter_004CF2B0();                      // 0x005EA080
};
void *AllocateObject_004CF2B0(size_t size);             // 0x005E55E0
class cQueryOccupantFilter_004CF2B0 : public cSC4OccupantFilter_004CF2B0    // vtables 0x00A90B18, 0x00A90B00
{
public:
	void *operator new(size_t size) { return AllocateObject_004CF2B0(size); }
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsOccupantIncluded_004CF2B0(cISC4Occupant_004CF2B0 *occupant);
};
class cISC4PickedObject_004CF2B0 : public cIGZUnknown
{
public:
	virtual cIGZUnknown *GetOwner_004CF2B0();   // +0x0c
};
class cISC43DRender_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0();
	virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0();
	virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0();
	virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0(); virtual void vfn_0x80_004CF2B0(); virtual void vfn_0x84_004CF2B0(); virtual void vfn_0x88_004CF2B0(); virtual void vfn_0x8c_004CF2B0();
	virtual void vfn_0x90_004CF2B0(); virtual void vfn_0x94_004CF2B0(); virtual void vfn_0x98_004CF2B0(); virtual void vfn_0x9c_004CF2B0(); virtual void vfn_0xa0_004CF2B0(); virtual void vfn_0xa4_004CF2B0();
	virtual void vfn_0xa8_004CF2B0(); virtual void vfn_0xac_004CF2B0(); virtual void vfn_0xb0_004CF2B0(); virtual void vfn_0xb4_004CF2B0(); virtual void vfn_0xb8_004CF2B0(); virtual void vfn_0xbc_004CF2B0();
	virtual void vfn_0xc0_004CF2B0(); virtual void vfn_0xc4_004CF2B0(); virtual void vfn_0xc8_004CF2B0(); virtual void vfn_0xcc_004CF2B0(); virtual void vfn_0xd0_004CF2B0(); virtual void vfn_0xd4_004CF2B0();
	virtual void vfn_0xd8_004CF2B0(); virtual void vfn_0xdc_004CF2B0(); virtual void vfn_0xe0_004CF2B0(); virtual void vfn_0xe4_004CF2B0(); virtual void vfn_0xe8_004CF2B0(); virtual void vfn_0xec_004CF2B0();
	virtual void vfn_0xf0_004CF2B0(); virtual void vfn_0xf4_004CF2B0(); virtual void vfn_0xf8_004CF2B0(); virtual void vfn_0xfc_004CF2B0(); virtual void vfn_0x100_004CF2B0();
	virtual bool Pick_004CF2B0(int x, int y, cISC4OccupantFilter_004CF2B0 *filter, cISC4PickedObject_004CF2B0 **picked);   // +0x104
};
struct cBuildingInfo_004CF2B0
{
	// 0x00414210 (integrated); body visible, because DescribeQuery frees the name without a vtable store.
	cBuildingInfo_004CF2B0() : field_0x28_004CF2B0(0), field_0x2c_004CF2B0(0), field_0x34_004CF2B0(0) {}
	cRZString name;
	int field_0x14[5];
	int field_0x28_004CF2B0, field_0x2c_004CF2B0, field_0x30, field_0x34_004CF2B0;
	int field_0x38[2];
};

extern cISC4View3DWin_004CF2B0 *DAT_00b43dc4_004CF2B0;
extern cISC43DRender_004CF2B0 *DAT_00b43dd0_004CF2B0;
extern cISC4LotManager_004CF2B0 *DAT_00b43d08_004CF2B0;
extern cISC4City_004CF2B0 *DAT_00b43cec_004CF2B0;
extern cISC4ZoneManager_004CF2B0 *DAT_00b43d14_004CF2B0;
extern cIGZAudio_004CF2B0 *DAT_00b43cb8_004CF2B0;
extern cISC4TrafficSimulator_004CF2B0 *DAT_00b43da8_004CF2B0;
extern cISC4ResidentialSimulator_004CF2B0 *DAT_00b43da4_004CF2B0;
extern cISC4OccupantManager_004CF2B0 *DAT_00b43d0c_004CF2B0;

bool GetUint32Property_004CF2B0(cISCPropertyHolder_004CF2B0 *properties, uint32_t id, uint32_t &value);   // 0x005FD480
void ShowOccupantSelected_004CF2B0(cISC4Occupant_004CF2B0 *occupant);                     // 0x004C4F40
void ShowNetworkQuery_004CF2B0(cISC4Occupant_004CF2B0 *occupant);                         // 0x004CC6E0
void ShowBuildingQuery_004CF2B0(cISC4Occupant_004CF2B0 *occupant);                        // 0x004D3C30
void ShowZoneQuery_004CF2B0(uint32_t zone, int x, int z);                             // 0x004CCCB0
void DumpCellInfo_004CF2B0(int x, int z);                                        // 0x004D12A0
void DescribeOccupant_004CF2B0(cISC4Occupant_004CF2B0 *occupant, cRZString &description); // 0x004CCF60

// 0x004C4C90 (integrated, GM1239_004C4C90_M.cpp)
#pragma code_seg()

// The strings filled by the next three functions are freed without a vtable store in DescribeQuery, so their
// bodies were visible there. 004CD820 is integrated, 004CE8A0 is submissions/improved/004CE8A0.cpp (0.042).
class cISC4LandValueSimulator_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0();
	virtual int GetLandValueType_004CF2B0(int x, int z);   // +0x14
	virtual uint8_t GetLandValue_004CF2B0(int x, int z);   // +0x18
	virtual cISCGrid_004CF2B0 *GetIntrinsicLandValueMap_004CF2B0();   // +0x1c
};
class cISTETerrain_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual void vfn_0x30_004CF2B0();
	virtual float GetAltitude_004CF2B0(float x, float z);   // +0x34
};
class cISC4PowerSimulator_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0();
	virtual void vfn_0x48_004CF2B0();
	virtual bool GetSupplyValue_004CF2B0(int x, int z);   // +0x4c
};
class cISC4PollutionSimulator_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0();
	virtual void GetAirValue_004CF2B0(int x, int z, int &value);   // +0x1c
	virtual void GetWaterValue_004CF2B0(int x, int z, int &value);   // +0x20
	virtual void GetGarbageValue_004CF2B0(int x, int z, int &value);   // +0x24
	virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0();
	virtual char GetRadiation_004CF2B0(int x, int z);   // +0x40
};
class cISC4FlammabilitySimulator_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0();
	virtual cISCGrid_004CF2B0 *GetFlammabilityGrid_004CF2B0();   // +0x14
};
class cISC4LandfillSimulator_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0();
	virtual void GetCapacity(unsigned int &used, unsigned int &total);   // +0x28
};
extern cISC4LandValueSimulator_004CF2B0 *gLandValueSimulator_004CF2B0;        // 0x00B43D88
extern cISTETerrain_004CF2B0 *gTerrain_004CF2B0;                              // 0x00B43CF4
extern cISC4PowerSimulator_004CF2B0 *gPowerSimulator_004CF2B0;                // 0x00B43DA0
extern cISC4PollutionSimulator_004CF2B0 *gPollutionSimulator_004CF2B0;        // 0x00B43D9C
extern cISC4FlammabilitySimulator_004CF2B0 *gFlammabilitySimulator_004CF2B0;  // 0x00B43D7C
extern cISC4LandfillSimulator_004CF2B0 *gLandfillSimulator_004CF2B0;          // 0x00B43D28
extern const char *gNetworkNames_004CF2B0[6];                        // 0x00B0972C
extern const char *gTravelTypeNames_004CF2B0[9];                     // 0x00B09708
class cISC4PopulationMap_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0();
	virtual int16_t GetCell(int x, int z);   // +0x1c
};
class cISC4Developer_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual int GetGroup();   // +0x18
	virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0();
	virtual cISC4PopulationMap_004CF2B0 *GetPopulationMap();   // +0x34
};
class cISC4DeveloperManager_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0();
	virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0();
	virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0();
	virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0();
	virtual cISC4Developer_004CF2B0 *GetDeveloper(uint32_t purpose);   // +0x80
};
extern cISC4DeveloperManager_004CF2B0 *gDeveloperManager_004CF2B0;
template <class T> class cISC4SimMap_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0();
	virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0();
	virtual T GetCell(int x, int z);                             // +0x1C
};
class cISC4DemandMaps_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0();
	virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0();
	virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0();
	virtual cISC4SimMap_004CF2B0<int16_t> *GetDemandMap_004CF2B0();                   // +0x34
	virtual cISC4SimMap_004CF2B0<uint16_t> *GetCapacityMap_004CF2B0();                // +0x38
	virtual void vfn_0x3c_004CF2B0();
	virtual cISC4SimMap_004CF2B0<uint16_t> *GetMaximumCapacityMap_004CF2B0();         // +0x40
};
class cISC4DemandSimulator_004CF2B0                                       // 0xB43D68
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0();
	virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0();
	virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0();
	virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0(); virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0();
	virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0(); virtual void vfn_0x60_004CF2B0();
	virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0();
	virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0();
	virtual cISC4DemandMaps_004CF2B0 *GetDemand_004CF2B0(int purpose);             // +0x80
};
extern cISC4DemandSimulator_004CF2B0 *gDemandSimulator_004CF2B0;
#pragma code_seg()

#pragma code_seg(".text$004CF2B0")
// (this body compiles to the bytes of 0x004CF2B0)
void DescribeLot_004CF2B0(int x, int z, cRZString &description)
{
	cISC4Lot_004CF2B0 *lot = DAT_00b43d08_004CF2B0->GetLot(x, z, false);
	if (lot)
	{
		std::map<uint32_t, float> shares;
		lot->GetOccupancyByType(shares);
		for (std::map<uint32_t, float>::iterator it = shares.begin(); it != shares.end(); ++it)
		{
			uint32_t purpose = it->first;
			float share = it->second;
			cRZString name;
			switch (purpose)
			{
			case 0x1010: name = "R$"; break;
			case 0x1020: name = "R$$"; break;
			case 0x1030: name = "R$$$"; break;
			case 0x3110: name = "Cs$"; break;
			case 0x3120: name = "Cs$$"; break;
			case 0x3130: name = "Cs$$$"; break;
			case 0x3320: name = "Co$$"; break;
			case 0x3330: name = "Co$$$"; break;
			case 0x4100: name = "Ir"; break;
			case 0x4200: name = "Id"; break;
			case 0x4300: name = "Im"; break;
			case 0x4400: name = "Ih"; break;
			}
			cISC4Developer_004CF2B0 *developer = gDeveloperManager_004CF2B0->GetDeveloper(purpose);
			int capacity = lot->GetAvailableCapacity(developer->GetGroup(), 0);
			int population = developer->GetPopulationMap()->GetCell(x, z);
			float occupancy = capacity > 0 ? population * 0.01f : 0.0f;
			if (occupancy < 0.0f)
				occupancy = 0.0f;
			else if (occupancy > 1.0f)
				occupancy = 1.0f;
			cRZString line;
			line.Sprintf("%s %.0f%% (%.0f%%), ", name.c_str(), share * 100.0f, occupancy * 100.0f);
			description += line;
		}
		description += "\n";
	}
}
#pragma code_seg()

#pragma code_seg()

#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
