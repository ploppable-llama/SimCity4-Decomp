#include <algorithm>
#include <list>
#include <vector>
#include "cRZAutoRefCount.h"
// The root interface has no vtable stores in this object (see gzcom.h; as in the integrated 0x007AEDD0).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, as in the integrated 0x007AEDD0, because the original
// constructors store only the cRZString vtable.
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
	virtual cIGZString &Sprintf(const char *format, ...) = 0;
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
	virtual cIGZString &Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

struct cRZRect;
struct cRZSize_007B13C0
{
	int width, height;
	cRZSize_007B13C0(int newWidth, int newHeight) : width(newWidth), height(newHeight) {}
	explicit cRZSize_007B13C0(const cRZRect &rect);
	bool operator==(const cRZSize_007B13C0 &other) const { return width == other.width && height == other.height; }
};
inline bool operator!=(const cRZSize_007B13C0 &a, const cRZSize_007B13C0 &b) { return !(a == b); }                   // 0x007AA8E0 (not byte-verified here)
struct cRZRect
{
	int left, top, right, bottom;
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
	cRZSize_007B13C0 GetSize() const
	{
		return cRZSize_007B13C0(*this);
	}
};
inline cRZSize_007B13C0::cRZSize_007B13C0(const cRZRect &rect) : width(rect.Width()), height(rect.Height()) {}

class cIGZBuffer
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_007B13C0();
	virtual bool Shutdown();                                           // +0x10
	virtual void vfn_0x14_007B13C0(); virtual void vfn_0x18_007B13C0(); virtual void vfn_0x1c_007B13C0(); virtual void vfn_0x20_007B13C0(); virtual void vfn_0x24_007B13C0(); virtual void vfn_0x28_007B13C0(); virtual void vfn_0x2c_007B13C0();
	virtual const cRZRect *GetBufferArea();                                  // +0x30
};
class cISC4RegionalCity_007B13C0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_007B13C0(); virtual void vfn_0x10_007B13C0(); virtual void vfn_0x14_007B13C0(); virtual void vfn_0x18_007B13C0(); virtual void vfn_0x1c_007B13C0(); virtual void vfn_0x20_007B13C0(); virtual void vfn_0x24_007B13C0(); virtual void vfn_0x28_007B13C0(); virtual void vfn_0x2c_007B13C0(); virtual void vfn_0x30_007B13C0(); virtual void vfn_0x34_007B13C0(); virtual void vfn_0x38_007B13C0(); virtual void vfn_0x3c_007B13C0(); virtual void vfn_0x40_007B13C0(); virtual void vfn_0x44_007B13C0(); virtual void vfn_0x48_007B13C0(); virtual void vfn_0x4c_007B13C0(); virtual void vfn_0x50_007B13C0(); virtual void vfn_0x54_007B13C0(); virtual void vfn_0x58_007B13C0(); virtual void vfn_0x5c_007B13C0(); virtual void vfn_0x60_007B13C0(); virtual void vfn_0x64_007B13C0(); virtual void vfn_0x68_007B13C0(); virtual void vfn_0x6c_007B13C0(); virtual void vfn_0x70_007B13C0(); virtual void vfn_0x74_007B13C0(); virtual void vfn_0x78_007B13C0();
	virtual bool GetCitySaveFilePath(cIGZString &path);                   // +0x7c
};

// One city of the region: its corner and the exponent of its edge length.
struct sCityTile_007B13C0
{
	int x, z;
	int size;
};
struct cCityTileOrder_007B13C0
{
	bool field_0x00_007B13C0;
	cCityTileOrder_007B13C0() : field_0x00_007B13C0(false) {}
	bool operator()(const sCityTile_007B13C0 &a, const sCityTile_007B13C0 &b) const;
};

class cISC4Region_007B13C0
{
public:
	virtual void vfn_0x00_007B13C0(); virtual void vfn_0x04_007B13C0(); virtual void vfn_0x08_007B13C0(); virtual void vfn_0x0c_007B13C0(); virtual void vfn_0x10_007B13C0(); virtual void vfn_0x14_007B13C0(); virtual void vfn_0x18_007B13C0(); virtual void vfn_0x1c_007B13C0(); virtual void vfn_0x20_007B13C0(); virtual void vfn_0x24_007B13C0(); virtual void vfn_0x28_007B13C0();
	virtual cRZAutoRefCount<cISC4RegionalCity_007B13C0> *GetCity(int x, int z); // +0x2c
	virtual void vfn_0x30_007B13C0(); virtual void vfn_0x34_007B13C0(); virtual void vfn_0x38_007B13C0(); virtual void vfn_0x3c_007B13C0(); virtual void vfn_0x40_007B13C0(); virtual void vfn_0x44_007B13C0(); virtual void vfn_0x48_007B13C0(); virtual void vfn_0x4c_007B13C0(); virtual void vfn_0x50_007B13C0(); virtual void vfn_0x54_007B13C0(); virtual void vfn_0x58_007B13C0();
	virtual void GetCityLocations(std::vector<sCityTile_007B13C0> &tiles);          // +0x5c
};
class cISC4Nation_007B13C0
{
public:
	virtual void vfn_0x00_007B13C0(); virtual void vfn_0x04_007B13C0(); virtual void vfn_0x08_007B13C0(); virtual void vfn_0x0c_007B13C0(); virtual void vfn_0x10_007B13C0(); virtual void vfn_0x14_007B13C0();
	virtual void vfn_0x18_007B13C0(); virtual void vfn_0x1c_007B13C0(); virtual void vfn_0x20_007B13C0(); virtual void vfn_0x24_007B13C0(); virtual void vfn_0x28_007B13C0();
	virtual cISC4Region_007B13C0 *GetRegion(uint32_t id);                       // +0x2c
};


class cISC4App_007B13C0
{
public:
	virtual void vfn_0x00_007B13C0(); virtual void vfn_0x04_007B13C0(); virtual void vfn_0x08_007B13C0(); virtual void vfn_0x0c_007B13C0(); virtual void vfn_0x10_007B13C0(); virtual void vfn_0x14_007B13C0(); virtual void vfn_0x18_007B13C0(); virtual void vfn_0x1c_007B13C0(); virtual void vfn_0x20_007B13C0(); virtual void vfn_0x24_007B13C0(); virtual void vfn_0x28_007B13C0(); virtual void vfn_0x2c_007B13C0(); virtual void vfn_0x30_007B13C0(); virtual void vfn_0x34_007B13C0(); virtual void vfn_0x38_007B13C0(); virtual void vfn_0x3c_007B13C0(); virtual void vfn_0x40_007B13C0(); virtual void vfn_0x44_007B13C0(); virtual void vfn_0x48_007B13C0(); virtual void vfn_0x4c_007B13C0(); virtual void vfn_0x50_007B13C0(); virtual void vfn_0x54_007B13C0(); virtual void vfn_0x58_007B13C0(); virtual void vfn_0x5c_007B13C0(); virtual void vfn_0x60_007B13C0(); virtual void vfn_0x64_007B13C0(); virtual void vfn_0x68_007B13C0(); virtual void vfn_0x6c_007B13C0(); virtual void vfn_0x70_007B13C0(); virtual void vfn_0x74_007B13C0(); virtual void vfn_0x78_007B13C0(); virtual void vfn_0x7c_007B13C0(); virtual void vfn_0x80_007B13C0(); virtual void vfn_0x84_007B13C0();
	virtual cISC4Nation_007B13C0 *GetNation();                    // +0x88
};
extern cISC4App_007B13C0 *DAT_00b43c94_007B13C0;

struct sRegionCityInfo_007B13C0
{
	int maxX, maxZ;                                                    // +0x00
	int cellX, cellZ;                                                  // +0x08
	float screenX, screenY;                                            // +0x10
	uint8_t size;                                                      // +0x18: 0 small, 1 medium, 2 large
	cRZAutoRefCount<cIGZBuffer> dayImage;                              // +0x1c
	cRZAutoRefCount<cIGZBuffer> dayMask;                               // +0x20, only needed until the image is prepared
	cRZAutoRefCount<cIGZBuffer> overlayImage;                          // +0x24
	cRZAutoRefCount<cIGZBuffer> overlayMask;                           // +0x28
	cRZAutoRefCount<cIGZBuffer> buffer_0x2c;
	cRZAutoRefCount<cIGZBuffer> buffer_0x30;
	bool field_0x34;
	std::vector<int> vector_0x38;
	std::vector<int> vector_0x44;
	std::vector<int> vector_0x50;
	std::vector<int> vector_0x5c;
	int field_0x68_007B13C0;
	int field_0x6c_007B13C0;
	std::list<cRZAutoRefCount<cIGZUnknown> > list_0x70;
	std::vector<sCityTile_007B13C0> vector_0x74;

	// copy constructor (0x007AE7B0) and destructor (0x007ADA00) are the implicit ones
	sRegionCityInfo_007B13C0() : field_0x68_007B13C0(-1), field_0x6c_007B13C0(-1) {}
	int GetEdge() const { return 1 << size; }
};

class cSC4WinRegionView_007B13C0
{
public:
	void AddCity(sRegionCityInfo_007B13C0 *city);                               // 0x007B5D50
	void SetSignpostType(int type, int unknown);                       // 0x007B5E20
};

// Reads the images of a city from its save file.
bool LoadCityImages_007B13C0(const cIGZString &path, cIGZBuffer **dayImage, cIGZBuffer **dayMask, cIGZBuffer **overlayImage, cIGZBuffer **overlayMask);   // 0x005DDA40

// screen distance of one cell, along x and along z
extern const float gCellScreenXX_007B13C0;                                      // 0xB0DBA4, 90.51
extern const float gCellScreenYX_007B13C0;                                      // 0xB0DBA8, 18.75
extern const float gCellScreenXZ_007B13C0;                                      // 0xB0DBAC, -37.49
extern const float gCellScreenYZ_007B13C0;                                      // 0xB0DBB0, 45.25

class cSC4WinRegionScreen_007B13C0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	void PutCitiesInView();

private:
	void ResetCityImages_007B13C0(sRegionCityInfo_007B13C0 *city);                       // 0x007ABB80
	void PrepareCityImages_007B13C0(sRegionCityInfo_007B13C0 *city);                     // 0x007AE510
	void UpdateView_007B13C0();                                                 // 0x007AB7C0

	int pad_0x04[(0xe0 - 4) / 4];
	cSC4WinRegionView_007B13C0 *mRegionView;                                    // +0xe0
	int pad_0xe4[(0x118 - 0xe4) / 4];
	std::vector<sRegionCityInfo_007B13C0> mCities;                              // +0x118
	int pad_0x124[(0x1a4 - 0x124) / 4];
	uint32_t mRegionID;                                                // +0x1a4
};
template <class T> inline T **Out_007B13C0(cRZAutoRefCount<T> &reference) { return reinterpret_cast<T **>(reference.AsPPVoid()); }

#pragma code_seg(".text$007B13C0")
void cSC4WinRegionScreen_007B13C0::PutCitiesInView()
{
	cISC4Region_007B13C0 *region = DAT_00b43c94_007B13C0->GetNation()->GetRegion(mRegionID);
	std::vector<sCityTile_007B13C0> tiles;
	region->GetCityLocations(tiles);
	std::sort(tiles.begin(), tiles.end(), cCityTileOrder_007B13C0());
	for (std::vector<sCityTile_007B13C0>::iterator tile = tiles.begin(), end = tiles.end(); tile != end; ++tile)
	{
		mCities.push_back(sRegionCityInfo_007B13C0());
		sRegionCityInfo_007B13C0 &city = mCities.back();
		city.maxX = (1 << tile->size) + tile->x - 1;
		city.maxZ = (1 << tile->size) + tile->z - 1;
		city.cellX = tile->x;
		city.cellZ = tile->z;
		city.size = tile->size;
		city.field_0x34 = false;
		city.screenX = city.cellX * gCellScreenXX_007B13C0 + (city.cellZ + city.GetEdge()) * gCellScreenXZ_007B13C0;
		city.screenY = (city.cellX + city.GetEdge()) * gCellScreenYX_007B13C0 + (city.cellZ + city.GetEdge()) * gCellScreenYZ_007B13C0;
		cRZAutoRefCount<cISC4RegionalCity_007B13C0> *entry = region->GetCity(city.cellX, city.cellZ);
		ResetCityImages_007B13C0(&city);
		if (entry)
		{
			cRZAutoRefCount<cISC4RegionalCity_007B13C0> regionalCity_007B13C0(entry->p);
			cRZString path;
			regionalCity_007B13C0->GetCitySaveFilePath(path);
			if (!path.empty())
			{
				bool loaded = LoadCityImages_007B13C0(path, Out_007B13C0(city.dayImage), Out_007B13C0(city.dayMask), Out_007B13C0(city.overlayImage), Out_007B13C0(city.overlayMask));
				if (loaded)
				{
					if (city.dayImage && city.dayMask && city.dayImage->GetBufferArea()->GetSize() != city.dayMask->GetBufferArea()->GetSize())
						loaded = false;
					if (city.dayImage && city.overlayImage && city.overlayMask
						&& (city.overlayImage->GetBufferArea()->GetSize() != city.overlayMask->GetBufferArea()->GetSize() || city.overlayImage->GetBufferArea()->GetSize() != city.dayImage->GetBufferArea()->GetSize()))
					{
						city.overlayMask = 0;
						city.overlayImage = 0;
					}
				}
				if (!loaded)
					ResetCityImages_007B13C0(&city);
				if (!city.overlayImage || !city.overlayMask)
				{
					if (city.overlayImage)
					{
						city.overlayImage->Shutdown();
						city.overlayImage = 0;
					}
					if (city.overlayMask)
					{
						city.overlayMask->Shutdown();
						city.overlayMask = 0;
					}
				}
			}
		}
		PrepareCityImages_007B13C0(&city);
		if (city.dayMask)
		{
			city.dayMask->Shutdown();
			city.dayMask = 0;
		}
	}
	for (std::vector<sRegionCityInfo_007B13C0>::iterator city = mCities.begin(), end = mCities.end(); city != end; ++city)
		mRegionView->AddCity(&*city);
	mRegionView->SetSignpostType(0, 0);
	UpdateView_007B13C0();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
