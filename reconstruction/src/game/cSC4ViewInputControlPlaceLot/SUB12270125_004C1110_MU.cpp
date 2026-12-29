#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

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
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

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
	virtual ~cRZString();   // 0x00414250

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
class cSLString_004C1110 : public cRZString
{
public:
	cSLString_004C1110();                                                // 0x00603000
	cSLString_004C1110(uint32_t group, uint32_t instance, bool load);    // 0x00603580
	bool ConvertTokens_004C1110(bool param1, bool param2);               // 0x00602FB0
	uint32_t key[3];
};

struct cS3DVector3_004C1110
{
	float x, y, z;
};
struct tCellRect_004C1110
{
	int left, top, right, bottom;
	bool Contains(int x, int y) const { return x >= left && y >= top && x <= right && y <= bottom; }
};
class cISC4LotConfiguration_004C1110;
class cISC4LotConfigurationManager_004C1110
{
public:
	virtual void vfn_0x00_004C1110(); virtual void vfn_0x04_004C1110(); virtual void vfn_0x08_004C1110(); virtual void vfn_0x0C_004C1110();
	virtual void vfn_0x10_004C1110(); virtual void vfn_0x14_004C1110(); virtual void vfn_0x18_004C1110(); virtual void vfn_0x1C_004C1110();
	virtual cISC4LotConfiguration_004C1110 *GetLotConfiguration(uint32_t lotID);   // +0x20
};
// (names inferred: the simulator that prices the cells a lot would cover)
class cISC4CellCostSimulator_004C1110
{
public:
	virtual void vfn_0x00_004C1110(); virtual void vfn_0x04_004C1110(); virtual void vfn_0x08_004C1110(); virtual void vfn_0x0C_004C1110();
	virtual void vfn_0x10_004C1110(); virtual void vfn_0x14_004C1110(); virtual void vfn_0x18_004C1110(); virtual void vfn_0x1C_004C1110();
	virtual void vfn_0x20_004C1110(); virtual void vfn_0x24_004C1110(); virtual void vfn_0x28_004C1110(); virtual void vfn_0x2C_004C1110();
	virtual void vfn_0x30_004C1110(); virtual void vfn_0x34_004C1110(); virtual void vfn_0x38_004C1110(); virtual void vfn_0x3C_004C1110();
	virtual void vfn_0x40_004C1110(); virtual void vfn_0x44_004C1110(); virtual void vfn_0x48_004C1110(); virtual void vfn_0x4C_004C1110();
	virtual void vfn_0x50_004C1110(); virtual void vfn_0x54_004C1110(); virtual void vfn_0x58_004C1110(); virtual void vfn_0x5C_004C1110();
	virtual void vfn_0x60_004C1110(); virtual void vfn_0x64_004C1110(); virtual void vfn_0x68_004C1110(); virtual void vfn_0x6C_004C1110();
	virtual void vfn_0x70_004C1110(); virtual void vfn_0x74_004C1110(); virtual void vfn_0x78_004C1110(); virtual void vfn_0x7C_004C1110();
	virtual int64_t GetCost(const tCellRect_004C1110 &cells);   // +0x80
};
class cISC4BuildingDevelopmentSimulator_004C1110
{
public:
	virtual void vfn_0x00_004C1110(); virtual void vfn_0x04_004C1110(); virtual void vfn_0x08_004C1110(); virtual void vfn_0x0C_004C1110();
	virtual void vfn_0x10_004C1110(); virtual void vfn_0x14_004C1110(); virtual void vfn_0x18_004C1110(); virtual void vfn_0x1C_004C1110();
	virtual void vfn_0x20_004C1110(); virtual void vfn_0x24_004C1110(); virtual void vfn_0x28_004C1110(); virtual void vfn_0x2C_004C1110();
	virtual void vfn_0x30_004C1110(); virtual void vfn_0x34_004C1110(); virtual void vfn_0x38_004C1110(); virtual void vfn_0x3C_004C1110();
	virtual void vfn_0x40_004C1110(); virtual void vfn_0x44_004C1110(); virtual void vfn_0x48_004C1110(); virtual void vfn_0x4C_004C1110();
	virtual void vfn_0x50_004C1110(); virtual void vfn_0x54_004C1110(); virtual void vfn_0x58_004C1110(); virtual void vfn_0x5C_004C1110();
	virtual void vfn_0x60_004C1110(); virtual void vfn_0x64_004C1110(); virtual void vfn_0x68_004C1110(); virtual void vfn_0x6C_004C1110();
	virtual void vfn_0x70_004C1110(); virtual void vfn_0x74_004C1110(); virtual void vfn_0x78_004C1110(); virtual void vfn_0x7C_004C1110();
	virtual void vfn_0x80_004C1110(); virtual void vfn_0x84_004C1110(); virtual void vfn_0x88_004C1110(); virtual void vfn_0x8C_004C1110();
	virtual cISC4CellCostSimulator_004C1110 *GetLotDeveloper();   // +0x90
};
class cISC4LotManager_004C1110
{
public:
	virtual void vfn_0x00_004C1110(); virtual void vfn_0x04_004C1110(); virtual void vfn_0x08_004C1110(); virtual void vfn_0x0C_004C1110();
	virtual void vfn_0x10_004C1110(); virtual void vfn_0x14_004C1110(); virtual void vfn_0x18_004C1110(); virtual void vfn_0x1C_004C1110();
	virtual void vfn_0x20_004C1110(); virtual void vfn_0x24_004C1110(); virtual void vfn_0x28_004C1110(); virtual void vfn_0x2C_004C1110();
	virtual void vfn_0x30_004C1110(); virtual void vfn_0x34_004C1110(); virtual void vfn_0x38_004C1110(); virtual void vfn_0x3C_004C1110();
	virtual void vfn_0x40_004C1110(); virtual void vfn_0x44_004C1110(); virtual void vfn_0x48_004C1110(); virtual void vfn_0x4C_004C1110();
	virtual void vfn_0x50_004C1110();
	virtual int CanCreatePloppedLot(tCellRect_004C1110 cells, int orientation, cISC4LotConfiguration_004C1110 *configuration);   // +0x54
};
extern cISC4BuildingDevelopmentSimulator_004C1110 *gpBuildingDevelopmentSimulator_004C1110;   // 0x00B43D68
extern cISC4LotManager_004C1110 *gpLotManager_004C1110;       // 0x00B43D08

// member names and offsets as in PlaceLot (0x004C1740)
class cSC4ViewInputControlPlaceLot_004C1110
{
public:
	bool CanPlaceLot(const cS3DVector3_004C1110 &position, int orientation, tCellRect_004C1110 &cells, bool &covered, int64_t &cost, int &reason, cRZString &message);
private:
	bool GetLotCenterAndCellCoverage_004C1110(int orientation, float x, float z, float *centerX, float *centerZ, tCellRect_004C1110 &cells);   // 0x004BE750
	bool CanDemolishLot_004C1110(cISC4LotConfiguration_004C1110 *configuration, const cS3DVector3_004C1110 &position, int orientation, const tCellRect_004C1110 &cells, int64_t &cost);   // 0x004BEAB0

	char pad_0x00[0x30];
	uint32_t mLotID;                                      // +0x30
	char pad_0x34[0x18];
	cISC4LotConfigurationManager_004C1110 *mpLotConfigurations;    // +0x4C
	char pad_0x50[0x28];
	tCellRect_004C1110 mHoverCells;                                // +0x78
	char pad_0x88[0xA0];
	int64_t mLotCost;                                     // +0x128
};
#pragma code_seg(".text$004C1110")
bool cSC4ViewInputControlPlaceLot_004C1110::CanPlaceLot(const cS3DVector3_004C1110 &position, int orientation, tCellRect_004C1110 &cells, bool &covered, int64_t &cost, int &reason, cRZString &message)
{
	bool canPlace = false;
	cells.left = -1;
	cells.top = -1;
	cells.right = -1;
	cells.bottom = -1;
	covered = false;
	cost = 0;
	reason = 0;
	message.clear();
	cISC4LotConfiguration_004C1110 *configuration = mpLotConfigurations->GetLotConfiguration(mLotID);
	if (configuration)
	{
		int cellX;
		int cellZ;
		{
			cS3DVector3_004C1110 center;   // (shares its slot with demolitionCost below, so it ends here)
			center.x = position.x;
			center.z = position.z;
			covered = GetLotCenterAndCellCoverage_004C1110(orientation, center.x, center.z, &center.x, &center.z, cells);
			if (covered)
			{
				cellZ = (int)center.z;
				cellX = (int)center.x;
			}
		}
		if (covered && !mHoverCells.Contains(cellX, cellZ))
		{
			cISC4BuildingDevelopmentSimulator_004C1110 *simulators = gpBuildingDevelopmentSimulator_004C1110;
			cost = mLotCost != 0 ? simulators->GetLotDeveloper()->GetCost(cells) + mLotCost : 0;
			cISC4LotManager_004C1110 *lotManager = gpLotManager_004C1110;
			reason = lotManager->CanCreatePloppedLot(cells, orientation, configuration);
			if (reason == 8)
			{
				int64_t demolitionCost;
				if (CanDemolishLot_004C1110(configuration, position, orientation, cells, demolitionCost))
				{
					cost += demolitionCost;
					canPlace = true;
				}
				else
					message = cSLString_004C1110(0x0A419226, 0x6A711969, true);
			}
			else
			{
				uint32_t instance = 0;
				switch (reason)
				{
				case 0: instance = 0xCA711914; break;
				case 2: instance = 0xAA711938; break;
				case 3: instance = 0x6A71193F; break;
				case 7: instance = 0x6A711944; break;
				case 1: instance = 0xAA71194E; break;
				case 5: instance = 0x6A711955; break;
				case 6: instance = 0xAA71195C; break;
				case 4: instance = 0xCABC118F; break;
				}
				if (instance)
					message = cSLString_004C1110(0x0A419226, instance, true);
			}
		}
	}
	return canPlace;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
