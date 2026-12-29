// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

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
	void Trim_004C1740();
	cRZString Right(uint32_t count) const;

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


typedef unsigned char uint8_t;
#include "cRZAutoRefCount.h"

template <class T> struct SC4Rect_004C1740
{
	T left, top, right, bottom;
	void Set(T l, T t, T r, T b) { left = l; top = t; right = r; bottom = b; }
};
typedef SC4Rect_004C1740<int> tCellRect_004C1740;
bool RectsAreEqual_004C1740(const tCellRect_004C1740 &a, const tCellRect_004C1740 &b);   // 0x00441B20

struct cS3DVector3_004C1740
{
	float x, y, z;
	cS3DVector3_004C1740();
	cS3DVector3_004C1740(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_004C1740(const cS3DVector3_004C1740 &v) : x(v.x), y(v.y), z(v.z) {}
	cS3DVector3_004C1740 &operator=(const cS3DVector3_004C1740 &v) { x = v.x; y = v.y; z = v.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
};
extern float gZero_004C1740;   // 0x00B2183C
inline cS3DVector3_004C1740::cS3DVector3_004C1740() : x(gZero_004C1740), y(gZero_004C1740), z(gZero_004C1740) {}
struct cS3DMatrix3_004C1740
{
	cS3DVector3_004C1740 rows[3];
	// codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here
	__forceinline cS3DMatrix3_004C1740() {}
	void SetColumn_004C1740(int i, const cS3DVector3_004C1740 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn_004C1740(0, cS3DVector3_004C1740(1.0f, 0.0f, 0.0f));
		SetColumn_004C1740(1, cS3DVector3_004C1740(0.0f, 1.0f, 0.0f));
		SetColumn_004C1740(2, cS3DVector3_004C1740(0.0f, 0.0f, 1.0f));
	}
};
// changeFlags_004C1740: 1 = translated, 2 = scaled
struct cS3DTransform_004C1740
{
	unsigned char changeCount_004C1740;
	unsigned char changeFlags_004C1740;
	cS3DMatrix3_004C1740 rotation;    // +0x04
	cS3DVector3_004C1740 position;    // +0x28
	float scale;             // +0x34
	// codegen-only: __forceinline because plain inline leaves a call; the original expands it here
	__forceinline cS3DTransform_004C1740() : changeCount_004C1740(0), changeFlags_004C1740(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3_004C1740(0.0f, 0.0f, 0.0f);
		changeFlags_004C1740 = 0;
		changeCount_004C1740 = 0;
	}
	// codegen-only: the two setters are __forceinline because plain inline leaves calls; the original expands them here
	__forceinline void SetPosition(const cS3DVector3_004C1740 &newPosition)
	{
		position = newPosition;
		changeFlags_004C1740 |= 1;
		++changeCount_004C1740;
	}
	__forceinline void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale != 1.0f)
			changeFlags_004C1740 |= 2;
		++changeCount_004C1740;
	}
};

class cRZCellMapBool_004C1740
{
public:
	virtual ~cRZCellMapBool_004C1740() { DestroyData_004C1740(); }
	void DestroyData_004C1740();   // 0x00441A60
private:
	uint32_t mWidth, mHeight, mUnused;
	void **mData;
};
class cSC4CellRegion_004C1740
{
public:
	cSC4CellRegion_004C1740(const tCellRect_004C1740 &cells, bool fill);   // 0x00442640
private:
	tCellRect_004C1740 mBounds;
	cRZCellMapBool_004C1740 mCells;
};

class cISCPropertyHolder_004C1740 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_004C1740(); virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740();
	virtual void vfn_0x1C_004C1740(); virtual void vfn_0x20_004C1740();
	virtual void *GetProperty(uint32_t property);   // +0x24
};

class cISC4Occupant_004C1740 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_004C1740(); virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740();
	virtual cISCPropertyHolder_004C1740 *AsPropertyHolder();   // +0x18
};

class cISC4Lot_004C1740 : public cIGZUnknown
{
public:
	virtual cISC4Occupant_004C1740 *AsPropertyHolder();   // +0x0C
};

class cISC4LotOccupant_004C1740 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_004C1740(); virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740();
	virtual void vfn_0x1C_004C1740(); virtual void vfn_0x20_004C1740(); virtual void vfn_0x24_004C1740(); virtual void vfn_0x28_004C1740();
	virtual void vfn_0x2C_004C1740(); virtual void vfn_0x30_004C1740(); virtual void vfn_0x34_004C1740(); virtual void vfn_0x38_004C1740();
	virtual void vfn_0x3C_004C1740(); virtual void vfn_0x40_004C1740(); virtual void vfn_0x44_004C1740(); virtual void vfn_0x48_004C1740();
	virtual void vfn_0x4C_004C1740(); virtual void vfn_0x50_004C1740(); virtual void vfn_0x54_004C1740(); virtual void vfn_0x58_004C1740();
	virtual void vfn_0x5C_004C1740(); virtual void vfn_0x60_004C1740(); virtual void vfn_0x64_004C1740(); virtual void vfn_0x68_004C1740();
	virtual void vfn_0x6C_004C1740(); virtual void vfn_0x70_004C1740(); virtual void vfn_0x74_004C1740(); virtual void vfn_0x78_004C1740();
	virtual void vfn_0x7C_004C1740(); virtual void vfn_0x80_004C1740(); virtual void vfn_0x84_004C1740(); virtual void vfn_0x88_004C1740();
	virtual void vfn_0x8C_004C1740(); virtual void vfn_0x90_004C1740(); virtual void vfn_0x94_004C1740(); virtual void vfn_0x98_004C1740();
	virtual void vfn_0x9C_004C1740(); virtual void vfn_0xA0_004C1740(); virtual void vfn_0xA4_004C1740(); virtual void vfn_0xA8_004C1740();
	virtual void vfn_0xAC_004C1740(); virtual void vfn_0xB0_004C1740(); virtual void vfn_0xB4_004C1740(); virtual void vfn_0xB8_004C1740();
	virtual void vfn_0xBC_004C1740();
	virtual cISC4Lot_004C1740 *AsLot();   // +0xC0
};

// An effect occupant that is attached_004C1740 to another occupant (dispatch, placement puff).
class cISC4AttachedOccupant_004C1740 : public cIGZUnknown
{
public:
	virtual bool Init();   // +0x0C
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740(); virtual void vfn_0x1C_004C1740();
	virtual void vfn_0x20_004C1740();
	virtual bool SetPosition(const float *position);   // +0x24
	virtual void vfn_0x28_004C1740(); virtual void vfn_0x2C_004C1740(); virtual void vfn_0x30_004C1740(); virtual void vfn_0x34_004C1740();
	virtual void vfn_0x38_004C1740(); virtual void vfn_0x3C_004C1740(); virtual void vfn_0x40_004C1740(); virtual void vfn_0x44_004C1740();
	virtual void vfn_0x48_004C1740(); virtual void vfn_0x4C_004C1740(); virtual void vfn_0x50_004C1740(); virtual void vfn_0x54_004C1740();
	virtual void vfn_0x58_004C1740(); virtual void vfn_0x5C_004C1740(); virtual void vfn_0x60_004C1740(); virtual void vfn_0x64_004C1740();
	virtual void vfn_0x68_004C1740(); virtual void vfn_0x6C_004C1740(); virtual void vfn_0x70_004C1740(); virtual void vfn_0x74_004C1740();
	virtual void vfn_0x78_004C1740(); virtual void vfn_0x7C_004C1740(); virtual void vfn_0x80_004C1740(); virtual void vfn_0x84_004C1740();
	virtual void vfn_0x88_004C1740(); virtual void vfn_0x8C_004C1740(); virtual void vfn_0x90_004C1740(); virtual void vfn_0x94_004C1740();
	virtual void vfn_0x98_004C1740(); virtual void vfn_0x9C_004C1740();
	virtual void SetTarget(cISC4Occupant_004C1740 *occupant);   // +0xA0
};

void *AllocateOccupant_004C1740(uint32_t size);   // 0x005E55E0
class cSC4PlacementOccupantA_004C1740 : public cISC4AttachedOccupant_004C1740, public virtual cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	cSC4PlacementOccupantA_004C1740();   // 0x006483C0
	void *operator new(uint32_t size) { return AllocateOccupant_004C1740(size); }
private:
	char pad_0x08[0x240];
};
class cSC4PlacementOccupantB_004C1740 : public cISC4AttachedOccupant_004C1740, public virtual cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	cSC4PlacementOccupantB_004C1740();   // 0x00652C30
	void *operator new(uint32_t size) { return AllocateOccupant_004C1740(size); }
private:
	char pad_0x08[0x240];
};
class cLocalizedString_004C1740 : public cRZString
{
public:
	cLocalizedString_004C1740(uint32_t group, uint32_t instance, int flag);   // 0x00603580
};

class cSC4PlaceLotOccupantFilter_004C1740 : public cIGZUnknown
{
public:
	cSC4PlaceLotOccupantFilter_004C1740();   // 0x004BDF70
	void *operator new(uint32_t size) { return AllocateOccupant_004C1740(size); }
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	void *mVptr04;
	uint32_t mRefCount;
};

class cISC4LotConfiguration_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740();
	virtual void GetSize_004C1740(int &width, int &depth);   // +0x1C
	virtual void vfn_0x20_004C1740(); virtual void vfn_0x24_004C1740(); virtual void vfn_0x28_004C1740(); virtual void vfn_0x2C_004C1740();
	virtual void vfn_0x30_004C1740(); virtual void vfn_0x34_004C1740();
	virtual bool IsCompatibleWithWater();   // +0x38
	virtual void vfn_0x3C_004C1740(); virtual void vfn_0x40_004C1740(); virtual void vfn_0x44_004C1740(); virtual void vfn_0x48_004C1740();
	virtual void vfn_0x4C_004C1740();
	virtual bool IsDoConstruction();   // +0x50
};

class cISC4LotConfigurationManager_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740(); virtual void vfn_0x1C_004C1740();
	virtual cISC4LotConfiguration_004C1740 *GetLotConfiguration(uint32_t lotID);   // +0x20
};

class cISC4TutorialArea_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740();
	virtual const tCellRect_004C1740 *GetAllowedCells();   // +0x14
};

class cISC4Tutorial_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740(); virtual void vfn_0x1C_004C1740();
	virtual bool IsRunning();   // +0x20
	virtual void vfn_0x24_004C1740();
	virtual cISC4TutorialArea_004C1740 *GetArea();   // +0x28
};

class cISC4City_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740(); virtual void vfn_0x1C_004C1740();
	virtual void vfn_0x20_004C1740(); virtual void vfn_0x24_004C1740(); virtual void vfn_0x28_004C1740(); virtual void vfn_0x2C_004C1740();
	virtual void vfn_0x30_004C1740(); virtual void vfn_0x34_004C1740(); virtual void vfn_0x38_004C1740(); virtual void vfn_0x3C_004C1740();
	virtual void vfn_0x40_004C1740(); virtual void vfn_0x44_004C1740(); virtual void vfn_0x48_004C1740(); virtual void vfn_0x4C_004C1740();
	virtual void vfn_0x50_004C1740(); virtual void vfn_0x54_004C1740(); virtual void vfn_0x58_004C1740(); virtual void vfn_0x5C_004C1740();
	virtual void vfn_0x60_004C1740(); virtual void vfn_0x64_004C1740(); virtual void vfn_0x68_004C1740(); virtual void vfn_0x6C_004C1740();
	virtual void vfn_0x70_004C1740(); virtual void vfn_0x74_004C1740(); virtual void vfn_0x78_004C1740(); virtual void vfn_0x7C_004C1740();
	virtual void vfn_0x80_004C1740(); virtual void vfn_0x84_004C1740(); virtual void vfn_0x88_004C1740(); virtual void vfn_0x8C_004C1740();
	virtual void vfn_0x90_004C1740(); virtual void vfn_0x94_004C1740(); virtual void vfn_0x98_004C1740(); virtual void vfn_0x9C_004C1740();
	virtual void vfn_0xA0_004C1740(); virtual void vfn_0xA4_004C1740(); virtual void vfn_0xA8_004C1740(); virtual void vfn_0xAC_004C1740();
	virtual void vfn_0xB0_004C1740(); virtual void vfn_0xB4_004C1740(); virtual void vfn_0xB8_004C1740(); virtual void vfn_0xBC_004C1740();
	virtual void vfn_0xC0_004C1740(); virtual void vfn_0xC4_004C1740(); virtual void vfn_0xC8_004C1740(); virtual void vfn_0xCC_004C1740();
	virtual void vfn_0xD0_004C1740(); virtual void vfn_0xD4_004C1740(); virtual void vfn_0xD8_004C1740(); virtual void vfn_0xDC_004C1740();
	virtual void vfn_0xE0_004C1740(); virtual void vfn_0xE4_004C1740(); virtual void vfn_0xE8_004C1740(); virtual void vfn_0xEC_004C1740();
	virtual void vfn_0xF0_004C1740(); virtual void vfn_0xF4_004C1740(); virtual void vfn_0xF8_004C1740(); virtual void vfn_0xFC_004C1740();
	virtual void vfn_0x100_004C1740(); virtual void vfn_0x104_004C1740(); virtual void vfn_0x108_004C1740(); virtual void vfn_0x10C_004C1740();
	virtual void vfn_0x110_004C1740(); virtual void vfn_0x114_004C1740(); virtual void vfn_0x118_004C1740(); virtual void vfn_0x11C_004C1740();
	virtual void vfn_0x120_004C1740(); virtual void vfn_0x124_004C1740(); virtual void vfn_0x128_004C1740(); virtual void vfn_0x12C_004C1740();
	virtual void vfn_0x130_004C1740(); virtual void vfn_0x134_004C1740(); virtual void vfn_0x138_004C1740(); virtual void vfn_0x13C_004C1740();
	virtual void vfn_0x140_004C1740(); virtual void vfn_0x144_004C1740();
	virtual cISC4Tutorial_004C1740 *GetTutorialSystem();   // +0x148
	virtual void vfn_0x14C_004C1740(); virtual void vfn_0x150_004C1740(); virtual void vfn_0x154_004C1740(); virtual void vfn_0x158_004C1740();
	virtual void vfn_0x15C_004C1740(); virtual void vfn_0x160_004C1740(); virtual void vfn_0x164_004C1740(); virtual void vfn_0x168_004C1740();
	virtual void vfn_0x16C_004C1740(); virtual void vfn_0x170_004C1740(); virtual void vfn_0x174_004C1740(); virtual void vfn_0x178_004C1740();
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17C
	virtual void vfn_0x180_004C1740();
	virtual bool CellCenterToPosition(int cellX, int cellZ, float &x, float &z);   // +0x184
};

class cISTETerrain_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740();
	virtual float GetCellSize_004C1740();   // +0x18
	virtual int CellCountX_004C1740();   // +0x1C
	virtual int CellCountZ_004C1740();   // +0x20
};

class cISC4NetworkOccupant_004C1740 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_004C1740(); virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740();
	virtual void vfn_0x1C_004C1740(); virtual void vfn_0x20_004C1740(); virtual void vfn_0x24_004C1740(); virtual void vfn_0x28_004C1740();
	virtual void vfn_0x2C_004C1740();
	virtual uint32_t GetNetworkFlag();   // +0x30
	virtual void vfn_0x34_004C1740(); virtual void vfn_0x38_004C1740(); virtual void vfn_0x3C_004C1740(); virtual void vfn_0x40_004C1740();
	virtual void vfn_0x44_004C1740(); virtual void vfn_0x48_004C1740(); virtual void vfn_0x4C_004C1740(); virtual void vfn_0x50_004C1740();
	virtual void vfn_0x54_004C1740();
	virtual bool IsOfType(int network);   // +0x58
	virtual void vfn_0x5C_004C1740(); virtual void vfn_0x60_004C1740(); virtual void vfn_0x64_004C1740(); virtual void vfn_0x68_004C1740();
	virtual void vfn_0x6C_004C1740(); virtual void vfn_0x70_004C1740(); virtual void vfn_0x74_004C1740(); virtual void vfn_0x78_004C1740();
	virtual void vfn_0x7C_004C1740(); virtual void vfn_0x80_004C1740(); virtual void vfn_0x84_004C1740(); virtual void vfn_0x88_004C1740();
	virtual void vfn_0x8C_004C1740(); virtual void vfn_0x90_004C1740(); virtual void vfn_0x94_004C1740();
	virtual uint32_t GetEdgeTypesFlag(int network);   // +0x98
};

class cISC4NetworkManager_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740(); virtual void vfn_0x1C_004C1740();
	virtual cISC4NetworkOccupant_004C1740 *GetOccupant(int cellX, int cellZ, int networks, int flag);   // +0x20
};

class cISC4BudgetSimulator_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740();
	virtual int64_t GetTotalFunds();   // +0x18
	virtual bool DepositFunds(int64_t amount);   // +0x1C
	virtual bool WithdrawFunds(int64_t amount);   // +0x20
};

class cISC4OccupantManager_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740();
	virtual bool ClearArea(bool notify, const cSC4CellRegion_004C1740 &region, bool flag, uint32_t flags, int a, cIGZUnknown *filter, int b, int c, int d, int e, int f);   // +0x18
};

class cISC4ZoneManager_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740(); virtual void vfn_0x1C_004C1740();
	virtual void vfn_0x20_004C1740(); virtual void vfn_0x24_004C1740(); virtual void vfn_0x28_004C1740();
	virtual bool PlaceZone(const cSC4CellRegion_004C1740 &region, int zoneType, bool a, bool free, bool b, bool c, int d, int e, int f, int g);   // +0x2C
};

class cISC4LotManager_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740(); virtual void vfn_0x1C_004C1740();
	virtual void vfn_0x20_004C1740(); virtual void vfn_0x24_004C1740(); virtual void vfn_0x28_004C1740(); virtual void vfn_0x2C_004C1740();
	virtual void vfn_0x30_004C1740(); virtual void vfn_0x34_004C1740(); virtual void vfn_0x38_004C1740(); virtual void vfn_0x3C_004C1740();
	virtual void vfn_0x40_004C1740(); virtual void vfn_0x44_004C1740(); virtual void vfn_0x48_004C1740(); virtual void vfn_0x4C_004C1740();
	virtual void vfn_0x50_004C1740();
	virtual int CanCreatePloppedLot(tCellRect_004C1740 cells, int orientation, cISC4LotConfiguration_004C1740 *configuration);   // +0x54
	virtual bool CreateLot(int cellX, int cellZ, int width, int depth, int orientation, cISC4LotOccupant_004C1740 **lot, bool a, bool flag38, cISC4LotConfiguration_004C1740 *configuration);   // +0x58
};

class cISC4LotDeveloper_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740();
	virtual bool ConstructDefaultLot(cISC4LotOccupant_004C1740 *lot, cISC4LotConfiguration_004C1740 *configuration, uint32_t buildingID, bool flag50);   // +0x1C
	virtual void vfn_0x20_004C1740(); virtual void vfn_0x24_004C1740(); virtual void vfn_0x28_004C1740(); virtual void vfn_0x2C_004C1740();
	virtual void vfn_0x30_004C1740(); virtual void vfn_0x34_004C1740(); virtual void vfn_0x38_004C1740(); virtual void vfn_0x3C_004C1740();
	virtual void vfn_0x40_004C1740(); virtual void vfn_0x44_004C1740(); virtual void vfn_0x48_004C1740(); virtual void vfn_0x4C_004C1740();
	virtual void vfn_0x50_004C1740(); virtual void vfn_0x54_004C1740(); virtual void vfn_0x58_004C1740(); virtual void vfn_0x5C_004C1740();
	virtual void vfn_0x60_004C1740(); virtual void vfn_0x64_004C1740(); virtual void vfn_0x68_004C1740(); virtual void vfn_0x6C_004C1740();
	virtual void vfn_0x70_004C1740(); virtual void vfn_0x74_004C1740(); virtual void vfn_0x78_004C1740(); virtual void vfn_0x7C_004C1740();
	virtual int64_t GetLotDevelopmentCost(const tCellRect_004C1740 &cells);   // +0x80
};

class cISC4Simulators68_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740(); virtual void vfn_0x1C_004C1740();
	virtual void vfn_0x20_004C1740(); virtual void vfn_0x24_004C1740(); virtual void vfn_0x28_004C1740(); virtual void vfn_0x2C_004C1740();
	virtual void vfn_0x30_004C1740(); virtual void vfn_0x34_004C1740(); virtual void vfn_0x38_004C1740(); virtual void vfn_0x3C_004C1740();
	virtual void vfn_0x40_004C1740(); virtual void vfn_0x44_004C1740(); virtual void vfn_0x48_004C1740(); virtual void vfn_0x4C_004C1740();
	virtual void vfn_0x50_004C1740(); virtual void vfn_0x54_004C1740(); virtual void vfn_0x58_004C1740(); virtual void vfn_0x5C_004C1740();
	virtual void vfn_0x60_004C1740(); virtual void vfn_0x64_004C1740(); virtual void vfn_0x68_004C1740(); virtual void vfn_0x6C_004C1740();
	virtual void vfn_0x70_004C1740(); virtual void vfn_0x74_004C1740(); virtual void vfn_0x78_004C1740(); virtual void vfn_0x7C_004C1740();
	virtual void vfn_0x80_004C1740(); virtual void vfn_0x84_004C1740(); virtual void vfn_0x88_004C1740(); virtual void vfn_0x8C_004C1740();
	virtual cISC4LotDeveloper_004C1740 *GetLotDeveloper();   // +0x90
};

class cISC4EffectOccupantManager_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740(); virtual void vfn_0x1C_004C1740();
	virtual void vfn_0x20_004C1740(); virtual void vfn_0x24_004C1740(); virtual void vfn_0x28_004C1740(); virtual void vfn_0x2C_004C1740();
	virtual void vfn_0x30_004C1740(); virtual void vfn_0x34_004C1740(); virtual void vfn_0x38_004C1740(); virtual void vfn_0x3C_004C1740();
	virtual void vfn_0x40_004C1740(); virtual void vfn_0x44_004C1740(); virtual void vfn_0x48_004C1740(); virtual void vfn_0x4C_004C1740();
	virtual void AddOccupant(cISC4AttachedOccupant_004C1740 *occupant, int flags);   // +0x50
};

class cISC4DispatchFilter_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740(); virtual void vfn_0x1C_004C1740();
	virtual void vfn_0x20_004C1740();
	virtual bool Accepts(cISC4Occupant_004C1740 *occupant);   // +0x24
};
cISC4DispatchFilter_004C1740 *GetDispatchFilter_004C1740();   // 0x00602680

class cISC4VisualEffect_004C1740 : public cIGZUnknown
{
public:
	virtual bool Start(int hard);   // +0x0C
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740(); virtual void vfn_0x1C_004C1740();
	virtual void SetSourceTransform(const cS3DTransform_004C1740 &transform);   // +0x20
	virtual void vfn_0x24_004C1740();
	virtual bool SetParameter(uint32_t id, int value);   // +0x28
};

class cISC4EffectsManager_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740();
	virtual bool CreateVisualEffect(const char *name, void **effect);   // +0x1C
};

class cSC4LotToolOptions_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740(); virtual void vfn_0x0C_004C1740();
	virtual void vfn_0x10_004C1740(); virtual void vfn_0x14_004C1740(); virtual void vfn_0x18_004C1740(); virtual void vfn_0x1C_004C1740();
	virtual void vfn_0x20_004C1740(); virtual void vfn_0x24_004C1740(); virtual void vfn_0x28_004C1740(); virtual void vfn_0x2C_004C1740();
	virtual void vfn_0x30_004C1740(); virtual void vfn_0x34_004C1740(); virtual void vfn_0x38_004C1740(); virtual void vfn_0x3C_004C1740();
	virtual void vfn_0x40_004C1740(); virtual void vfn_0x44_004C1740(); virtual void vfn_0x48_004C1740(); virtual void vfn_0x4C_004C1740();
	virtual void vfn_0x50_004C1740(); virtual void vfn_0x54_004C1740();
	virtual bool IsSet(uint32_t option);   // +0x58
};
class cSC4LotTool_004C1740
{
public:
	virtual void vfn_0x00_004C1740(); virtual void vfn_0x04_004C1740(); virtual void vfn_0x08_004C1740();
	virtual cSC4LotToolOptions_004C1740 *GetOptions();   // +0x0C
};

extern cISC4City_004C1740 *gpCity_004C1740;                              // 0x00B43CEC
extern cISC4OccupantManager_004C1740 *gpOccupantManager_004C1740;        // 0x00B43D00
extern cISC4LotManager_004C1740 *gpLotManager_004C1740;                  // 0x00B43D08
extern cISC4EffectOccupantManager_004C1740 *gpEffectOccupants_004C1740;  // 0x00B43D0C
extern cISC4ZoneManager_004C1740 *gpZoneManager_004C1740;                // 0x00B43D14
extern cISC4EffectsManager_004C1740 *gpEffectsManager_004C1740;          // 0x00B43D1C
extern cISTETerrain_004C1740 *gpTerrain_004C1740;                        // 0x00B43CF4
extern cISC4NetworkManager_004C1740 *gpNetworkManager_004C1740;          // 0x00B43D54
extern const uint32_t kNetworkLotIDs_004C1740[];                // 0x00A90650
extern cISC4BudgetSimulator_004C1740 *gpBudgetSimulator_004C1740;        // 0x00B43D64
extern cISC4Simulators68_004C1740 *gpSimulators68_004C1740;              // 0x00B43D68

// (the original reads the global and the vtable only after the arguments are pushed, so the object is an expression of
// its own; naming the global directly loads both first)
inline cISC4City_004C1740 *City_004C1740() { return gpCity_004C1740; }

class cSC4ViewInputControlPlaceLot_004C1740
{
public:
	bool PlaceLot(const cS3DVector3_004C1740 &position, int orientation, bool showEffects, tCellRect_004C1740 &cells);
private:
	bool ComputeCost(const cS3DVector3_004C1740 &position, int orientation, tCellRect_004C1740 &cells, bool &allowed, int64_t &cost, int &reason, cRZString &message);   // 0x004C1110
	bool FindNetworkLot(uint32_t &lotID, int &kind, cS3DVector3_004C1740 &center_004C1740, tCellRect_004C1740 &cells);   // 0x004BFB30
	bool GetLotCenterAndCellCoverage_004C1740(int orientation, float x, float z, float *centerX, float *centerZ, tCellRect_004C1740 &cells);   // 0x004BE750
	void ReleasePreview_004C1740();   // 0x004C0090
	void CreatePreview_004C1740();    // 0x004C0680
	bool IsNetworkClear_004C1740(const tCellRect_004C1740 &cells, int maxDepth, int network);   // 0x004BF6B0
	bool GetClearingCost_004C1740(cISC4LotConfiguration_004C1740 *configuration, const cS3DVector3_004C1740 &position, int orientation, const tCellRect_004C1740 &cells, int64_t &cost);   // 0x004BEAB0
	void PlaySoundFor_004C1740(cISC4Occupant_004C1740 *occupant);   // 0x004BE150

	char pad_0x00[0x30];
	uint32_t mLotID;                                      // +0x30
	uint32_t mBuildingID;                                 // +0x34
	char pad_0x38[4];
	int mOrientation;                                     // +0x3C
	char pad_0x40[0xC];
	cISC4LotConfigurationManager_004C1740 *mpLotConfigurations;    // +0x4C
	char pad_0x50[0x28];
	tCellRect_004C1740 mHoverCells;                                // +0x78
	char pad_0x88[0x3C];
	cRZString mBuildingEffect;                            // +0xC4
	char pad_0xD8[0xC];
	cSC4LotTool_004C1740 *mpLotTool;                               // +0xE4
	char pad_0xE8[0x30];
	bool mEffectShown;                                    // +0x118
	char pad_0x119[7];
	float mRadius;                                        // +0x120
	char pad_0x124[4];
	int64_t mLotCost;                                     // +0x128
	char pad_0x130[8];
	int64_t mCost;                                        // +0x138
	char pad_0x140[0x10];
	bool mIsNetworkLot;                                   // +0x150
};

// codegen-only: visible bodies, noinline because the original calls them. The original has both in the same source file;
// with declarations only (tested, 0.30) cl keeps the message string's zero stores and gives `cost` and the effect
// position separate slots. FindNetworkLot follows the integrated 0x004BFB30 and ComputeCost the code at 0x004C1110;
// neither is byte-verified here.
inline __declspec(noinline) bool cSC4ViewInputControlPlaceLot_004C1740::FindNetworkLot(uint32_t &lotID, int &kind, cS3DVector3_004C1740 &center_004C1740, tCellRect_004C1740 &cells)
{
	int cellX, cellZ, network;
	bool connected[4], shifted[4];
	lotID = 0xebf9a440;
	kind = 2;
	gpCity_004C1740->PositionToCell(center_004C1740.x, center_004C1740.z, cellX, cellZ);
	gpCity_004C1740->CellCenterToPosition(cellX, cellZ, center_004C1740.x, center_004C1740.z);
	cells.Set(cellX, cellZ, cellX, cellZ + 1);
	center_004C1740.z += 8.0f;
	cISC4NetworkOccupant_004C1740 *occupant = gpNetworkManager_004C1740->GetOccupant(cellX, cellZ, 0x1045, 1);
	if (!occupant)
		return false;
	if (occupant->IsOfType(0))
		network = 0;
	else if (occupant->IsOfType(2))
		network = 2;
	else if (occupant->IsOfType(6))
		network = 6;
	else if (occupant->IsOfType(12))
		network = 12;
	else
		return false;
	uint32_t networks = occupant->GetNetworkFlag() & 0x1f4f;
	if (networks != (networks & (1 << network)))
		return false;
	uint32_t edges = occupant->GetEdgeTypesFlag(network);
	int count = 0;
	for (int i = 0; i < 4; ++i)
	{
		uint32_t edge = edges & 3;
		if (edge == 1 || edge == 3)
			return false;
		connected[i] = edge == 2;
		if (connected[i])
			++count;
		shifted[i] = (edges >> 2) & 1;
		edges >>= 8;
	}
	if (count != 2)
		return false;
	switch (network)
	{
	case 0:
	case 3:
		if (connected[0] && connected[2])
		{
			kind = 1;
			lotID = kNetworkLotIDs_004C1740[network];
			cells.Set(cellX, cellZ, cellX + 1, cellZ);
			center_004C1740.x += 8.0f;
			center_004C1740.z -= 8.0f;
			return IsNetworkClear_004C1740(cells, 2, network);
		}
		if (!connected[1] || !connected[3])
			return false;
		kind = 2;
		lotID = kNetworkLotIDs_004C1740[network];
		cells.Set(cellX, cellZ, cellX, cellZ + 1);
		return IsNetworkClear_004C1740(cells, 2, network);
	case 2:
	case 6:
	case 12:
		if (connected[0] && connected[2])
		{
			kind = 1;
			if (shifted[1])
			{
				cells.Set(cellX, cellZ - 1, cellX + 1, cellZ);
				center_004C1740.x += 8.0f;
				center_004C1740.z -= 16.0f;
			}
			else
			{
				cells.Set(cellX, cellZ, cellX + 1, cellZ + 1);
				center_004C1740.x += 8.0f;
			}
			lotID = kNetworkLotIDs_004C1740[network];
			return IsNetworkClear_004C1740(cells, 2, network);
		}
		if (!connected[1] || !connected[3])
			return false;
		kind = 2;
		if (shifted[0])
		{
			cells.Set(cellX - 1, cellZ, cellX, cellZ + 1);
			center_004C1740.x -= 8.0f;
		}
		else
		{
			cells.Set(cellX, cellZ, cellX + 1, cellZ + 1);
			center_004C1740.x += 8.0f;
			center_004C1740.z -= 16.0f;
		}
		lotID = kNetworkLotIDs_004C1740[network];
		return IsNetworkClear_004C1740(cells, 2, network);
	}
	return false;
}

inline __declspec(noinline) bool cSC4ViewInputControlPlaceLot_004C1740::ComputeCost(const cS3DVector3_004C1740 &position, int orientation, tCellRect_004C1740 &cells, bool &allowed, int64_t &cost, int &reason, cRZString &message)
{
	cells.Set(-1, -1, -1, -1);
	allowed = false;
	cost = 0;
	reason = 0;
	bool result = false;
	message.erase(message.begin(), message.end());
	cISC4LotConfiguration_004C1740 *configuration = mpLotConfigurations->GetLotConfiguration(mLotID);
	if (configuration)
	{
		float x = position.x;
		float z = position.z;
		allowed = GetLotCenterAndCellCoverage_004C1740(orientation, x, z, &x, &z, cells);
		if (allowed)
		{
			int cellZ = (int)z;
			int cellX = (int)x;
			if (cellX < mHoverCells.left || cellZ < mHoverCells.top || cellX > mHoverCells.right || cellZ > mHoverCells.bottom)
			{
				cost = mLotCost ? gpSimulators68_004C1740->GetLotDeveloper()->GetLotDevelopmentCost(cells) + mLotCost : 0;
				reason = gpLotManager_004C1740->CanCreatePloppedLot(cells, orientation, configuration);
				if (reason == 8)
				{
					int64_t clearingCost;
					if (GetClearingCost_004C1740(configuration, position, orientation, cells, clearingCost))
					{
						cost += clearingCost;
						result = true;
					}
					else
					{
						message = cLocalizedString_004C1740(0x0a419226, 0x6a711969, 1);
					}
				}
				else
				{
					uint32_t textID;
					switch (reason)
					{
					case 0: textID = 0xca711914; break;
					case 2: textID = 0xaa711938; break;
					case 3: textID = 0x6a71193f; break;
					case 7: textID = 0x6a711944; break;
					case 1: textID = 0xaa71194e; break;
					case 5: textID = 0x6a711955; break;
					case 6: textID = 0xaa71195c; break;
					case 4: textID = 0xcabc118f; break;
					default: return result;
					}
					message = cLocalizedString_004C1740(0x0a419226, textID, 1);
				}
			}
		}
	}
	return result;
}

#pragma code_seg(".text$004C1740")
bool cSC4ViewInputControlPlaceLot_004C1740::PlaceLot(const cS3DVector3_004C1740 &position, int orientation, bool showEffects, tCellRect_004C1740 &cells)
{
	cells.Set(-1, -1, -1, -1);
	bool placed = false;
	int64_t cost = mCost;
	if (cost == -100000)
	{
		cRZString message;
		int reason;
		bool allowed;
		placed = ComputeCost(position, orientation, cells, allowed, cost, reason, message);
		if (placed)
			mCost = cost;
		else
			return false;
	}
	cISC4LotConfiguration_004C1740 *configuration = mpLotConfigurations->GetLotConfiguration(mLotID);
	if (configuration)
	{
		cS3DVector3_004C1740 center_004C1740(position);
		bool covered;
		if (mIsNetworkLot)
		{
			cISC4City_004C1740 *city = gpCity_004C1740;
			uint32_t lotID;
			int kind;
			covered = FindNetworkLot(lotID, kind, center_004C1740, cells);
			float left, top, right, bottom;
			city->CellCenterToPosition(cells.left, cells.top, left, top);
			city->CellCenterToPosition(cells.right, cells.bottom, right, bottom);
			center_004C1740.x = (right - left) * 0.5f + left;
			center_004C1740.z = (bottom - top) * 0.5f + top;
			if (lotID != mLotID)
			{
				ReleasePreview_004C1740();
				mLotID = lotID;
				CreatePreview_004C1740();
			}
			mOrientation = orientation;
		}
		else
		{
			covered = GetLotCenterAndCellCoverage_004C1740(orientation, center_004C1740.x, center_004C1740.z, &center_004C1740.x, &center_004C1740.z, cells);
		}
		bool allowed = true;
		if (gpCity_004C1740)
		{
			cISC4Tutorial_004C1740 *tutorial = gpCity_004C1740->GetTutorialSystem();
			if (tutorial && tutorial->IsRunning())
			{
				if (cISC4TutorialArea_004C1740 *area = tutorial->GetArea())
					allowed = RectsAreEqual_004C1740(*area->GetAllowedCells(), cells);
			}
		}
		if (covered && allowed)
		{
			cISC4BudgetSimulator_004C1740 *budget = gpBudgetSimulator_004C1740;
			cRZAutoRefCount<cISC4LotOccupant_004C1740> lot;
			bool isFree = cost == 0;
			if (isFree || budget->GetTotalFunds() >= cost)
			{
				cISC4LotManager_004C1740 *lotManager = gpLotManager_004C1740;
				cISC4ZoneManager_004C1740 *zoneManager = gpZoneManager_004C1740;
				cISC4OccupantManager_004C1740 *occupantManager = gpOccupantManager_004C1740;
				bool flag38 = configuration->IsCompatibleWithWater();
				cSC4CellRegion_004C1740 region(cells, true);
				cRZAutoRefCount<cSC4PlaceLotOccupantFilter_004C1740> filter(new cSC4PlaceLotOccupantFilter_004C1740);
				if (occupantManager->ClearArea(true, region, true, 0x2000, 0, filter, 0, 0, 0, 0, 0)
					&& zoneManager->PlaceZone(region, 0, true, isFree, true, true, 0, 0, 0, 0))
				{
					int zoneType = 15;
					if (mpLotTool)
					{
						if (mpLotTool->GetOptions()->IsSet(0x1508))
							zoneType = 11;
						if (mpLotTool->GetOptions()->IsSet(0x1509) || flag38)
							zoneType = 12;
					}
					cSC4CellRegion_004C1740 lotRegion_004C1740(cells, true);
					if (zoneManager->PlaceZone(lotRegion_004C1740, zoneType, true, true, true, true, 0, 0, 0, 0))
					{
						placed = lotManager->CreateLot(cells.left, cells.top, cells.right - cells.left + 1, cells.bottom - cells.top + 1,
							orientation, &lot.p, true, flag38, configuration);
					}
				}
			}
			if (lot)
			{
				cISC4LotDeveloper_004C1740 *developer = gpSimulators68_004C1740->GetLotDeveloper();
				bool flag50 = configuration->IsDoConstruction();
				placed = developer->ConstructDefaultLot(lot, configuration, mBuildingID, flag50);
				if (placed)
				{
					cISC4Lot_004C1740 *placedLot = lot->AsLot();
					cISCPropertyHolder_004C1740 *properties = placedLot->AsPropertyHolder()->AsPropertyHolder();
					if (!isFree)
						budget->WithdrawFunds(cost);
					PlaySoundFor_004C1740(placedLot->AsPropertyHolder());
					if (properties->GetProperty(0x88ed3303))
					{
						float target[3];
						City_004C1740()->CellCenterToPosition((cells.right - cells.left + 2) / 2 + cells.left - 1,
							(cells.bottom - cells.top + 2) / 2 + cells.top - 1, target[0], target[2]);
						target[1] = center_004C1740.y;
						cRZAutoRefCount<cISC4AttachedOccupant_004C1740> attached_004C1740(new cSC4PlacementOccupantA_004C1740);
						attached_004C1740->SetPosition(target);
						attached_004C1740->Init();
						attached_004C1740->SetTarget(placedLot->AsPropertyHolder());
						gpEffectOccupants_004C1740->AddOccupant(attached_004C1740, 0);
					}
					if (GetDispatchFilter_004C1740()->Accepts(placedLot->AsPropertyHolder()))
					{
						float target[3];
						City_004C1740()->CellCenterToPosition((cells.right - cells.left + 2) / 2 + cells.left - 1,
							(cells.bottom - cells.top + 2) / 2 + cells.top - 1, target[0], target[2]);
						target[1] = center_004C1740.y;
						cRZAutoRefCount<cISC4AttachedOccupant_004C1740> attached_004C1740(new cSC4PlacementOccupantB_004C1740);
						attached_004C1740->SetPosition(target);
						attached_004C1740->Init();
						attached_004C1740->SetTarget(placedLot->AsPropertyHolder());
						gpEffectOccupants_004C1740->AddOccupant(attached_004C1740, 0);
					}
				}
				else
				{
					budget->DepositFunds(cost);
				}
				if (showEffects)
				{
					cRZAutoRefCount<cISC4VisualEffect_004C1740> placementEffect;
					cRZAutoRefCount<cISC4VisualEffect_004C1740> buildingEffect;
					int size = std::max(cells.right - cells.left, cells.bottom - cells.top) + 1;
					cISC4EffectsManager_004C1740 *effects = gpEffectsManager_004C1740;
					const char *effectName;
					if (size <= 1)
						effectName = "placement_effects_1x1";
					else if (size <= 2)
						effectName = "placement_effects_2x2";
					else if (size <= 3)
						effectName = "placement_effects_3x3";
					else
						effectName = "placement_effects_4x4";
					if (effects->CreateVisualEffect(effectName, placementEffect.AsPPVoid()))
					{
						cS3DTransform_004C1740 transform;
						transform.SetPosition(center_004C1740);
						placementEffect->SetSourceTransform(transform);
						placementEffect->Start(0);
					}
					if (effects->CreateVisualEffect(mBuildingEffect.ToChar(), buildingEffect.AsPPVoid()))
					{
						cS3DTransform_004C1740 transform;
						mEffectShown = true;
						transform.SetPosition(center_004C1740);
						transform.SetScale(mRadius + mRadius);
						buildingEffect->SetSourceTransform(transform);
						buildingEffect->SetParameter(0x49d5b83f, 0);
						buildingEffect->Start(0);
					}
				}
			}
		}
	}
	return placed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
