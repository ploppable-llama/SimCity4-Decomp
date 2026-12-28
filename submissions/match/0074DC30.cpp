// ReadTerrainIniFile (0x0074DC30): reads the terrain tunables (texture tables, wind erosion, hydrology) from the terrain ini resource (names inferred).
// STLport set-up: containers go through the allocator proxy, as in 0x00759A80 (inferred from the number of expanded string constructors, 15).
#define _STLP_DONT_USE_NESTED_TCLASS_THROUGHT_TPARAM 1
#include <math.h>
#include <string>
#include "cRZAutoRefCount.h"
// codegen-only: the game's library copies char * ranges byte by byte (see its out-of-line range
// constructor at 0x00408420) and only const char * ranges with memmove (0x00407FA0).
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
typedef unsigned int uint32_t;
// codegen-only: novtable on both interfaces, because the constructors store only the
// cRZString vtable (no interface vtable store before it); plain form tested on each: 0.055.
class __declspec(novtable) cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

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


class cIGZFile : public cIGZUnknown
{
};
class cRZIniFile
{
public:
	cRZIniFile(cIGZFile *file);                                             // 0x0091CF46
	virtual ~cRZIniFile();                                                  // 0x0091CDE3
	virtual void SetPath(const cRZString &path);
	virtual cIGZFile *GetFile() const;
	virtual bool SetFile(cIGZFile *file);
	virtual bool Close();
	virtual void vfn_0x14();
	virtual bool GetString(const cRZString &section, const cRZString &key, cRZString &value);   // +0x18, 0x0091CBB3
	bool EnumEntries(const cRZString &section, void (*callback)(const cRZString &key, const cRZString &value, void *context), void *context);   // 0x0091D91C

private:
	unsigned char pad_0x04[0x3c - 0x04];
};

typedef unsigned char uint8_t;
struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t newType, uint32_t newGroup, uint32_t newInstance) : type(newType), group(newGroup), instance(newInstance) {}
	uint32_t type, group, instance;
};
bool OpenResourceFile(const cGZPersistResourceKey &key, cIGZFile **file, int flags);   // 0x005F9670
void ReadMiscTexturesForTerrainTypes(cRZIniFile *iniFile);                             // 0x0074C800
void ReadTextureMapRow(const cRZString &key, const cRZString &value, void *context);   // 0x0074D5A0
float RZStringToFloat(const char *text);               // 0x00910991
uint32_t RZStringToUint(const char *text);             // 0x0090FE93

extern cRZString gTerrainTypeNames[];                  // 0x00B4BC64, one terrain type
extern float gRaiseLowerAmount;   // 0x00B0D578
extern bool gEnableSimulation;   // 0x00B0D568
extern uint32_t gWindIterationsPerClick;   // 0x00B0D594
extern uint32_t gWindIterationsPerMonth;   // 0x00B0D598
extern float gTalusAngle;   // 0x00B0D59C
extern float gTalusHeight;   // 0x00B4BCF4
extern float gTalusHeightDiagonal;   // 0x00B4BCF0
extern float gErosionFactor;   // 0x00B4B40C
extern uint32_t gWaterIterationsPerClick;   // 0x00B0D5A0
extern uint32_t gGlobalWaterErosionSteps;   // 0x00B0D5A4
extern float gSurfaceWaterThreshold;   // 0x00B0D574
extern float gRainFallFactor;   // 0x00B0D5A8
extern float gWaterSourceCapacity;   // 0x00B0D56C
extern float gWaterSinkCapacity;   // 0x00B0D570
extern float gMaxSedimentPerUnitWater;   // 0x00B0D5AC
extern float gMinErosionRate;   // 0x00B0D5B8
extern float gMaxErosionRate;   // 0x00B0D5BC
extern float gErosionRateRampBegin;   // 0x00B0D5C0
extern float gErosionRateRampEnd;   // 0x00B0D5C4
extern float gDepositRate;   // 0x00B0D5B0
extern float gSpreadRateUnderSea;   // 0x00B4B408
extern float gDepositRateUnderSea;   // 0x00B0D5B4
extern float gSedimentColorInfluence;   // 0x00B0D5C8
extern float gMaxSedimentAlpha;   // 0x00B0D5CC
extern uint8_t gSedimentRed;   // 0x00B0D5D0
extern uint8_t gSedimentGreen;   // 0x00B0D5D1
extern uint8_t gSedimentBlue;   // 0x00B0D5D2
extern float gRadiansPerDegree;   // 0x00B0D694

#pragma code_seg(".text$0074DC30")
void ReadTerrainIniFile()
{
	cRZAutoRefCount<cIGZFile> file;
	if (!OpenResourceFile(cGZPersistResourceKey(0, 0x8a5971c5, 0xaa597172), &file.p, 0))
		return;
	cRZIniFile ini(file);
	cRZString value;
	for (int i = 0; i < 1; ++i)
	{
		cRZString section(gTerrainTypeNames[i] + "TextureMapTable");
		ini.EnumEntries(section, ReadTextureMapRow, reinterpret_cast<void *>(i));   // the row reader uses the terrain type as table index
	}
	ReadMiscTexturesForTerrainTypes(&ini);
	if (ini.GetString("MiscTerrainTunables", "RaiseLowerAmount", value))
		gRaiseLowerAmount = RZStringToFloat(value.c_str());
	if (ini.GetString("MiscTerrainTunables", "EnableSimulation", value))
		gEnableSimulation = RZStringToUint(value.ToChar()) != 0;
	if (ini.GetString("WindErosion", "NumIterationsPerUserClick", value))
		gWindIterationsPerClick = RZStringToUint(value.ToChar());
	if (ini.GetString("WindErosion", "NumIterationsPerSimMonth", value))
		gWindIterationsPerMonth = RZStringToUint(value.ToChar());
	if (ini.GetString("WindErosion", "TalusAngle", value))
	{
		float degrees = (float)RZStringToUint(value.ToChar());
		gTalusAngle = gRadiansPerDegree * degrees;
	}
	gTalusHeight = (float)(tan(gTalusAngle) * 16.0f);
	gTalusHeightDiagonal = (float)(sqrt(2.0) * gTalusHeight);
	if (ini.GetString("WindErosion", "ErosionFactor", value))
		gErosionFactor = RZStringToFloat(value.c_str());
	if (ini.GetString("Hydrology", "NumWaterErosionIterationsPerPlayerClick", value))
		gWaterIterationsPerClick = RZStringToUint(value.ToChar());
	if (ini.GetString("Hydrology", "NumFlowStepsForGlobalWaterErosion", value))
		gGlobalWaterErosionSteps = RZStringToUint(value.ToChar());
	if (ini.GetString("Hydrology", "SurfaceWaterThreshold", value))
		gSurfaceWaterThreshold = RZStringToFloat(value.c_str());
	if (ini.GetString("Hydrology", "RainFallFactor", value))
		gRainFallFactor = RZStringToFloat(value.c_str());
	if (ini.GetString("Hydrology", "WaterSourceCapacity", value))
		gWaterSourceCapacity = RZStringToFloat(value.c_str());
	if (ini.GetString("Hydrology", "WaterSinkCapacity", value))
		gWaterSinkCapacity = RZStringToFloat(value.c_str());
	if (ini.GetString("Hydrology", "MaxSedimentPerUnitWater", value))
		gMaxSedimentPerUnitWater = RZStringToFloat(value.c_str());
	if (ini.GetString("Hydrology", "MinErosionRate", value))
		gMinErosionRate = RZStringToFloat(value.c_str());
	if (ini.GetString("Hydrology", "MaxErosionRate", value))
		gMaxErosionRate = RZStringToFloat(value.c_str());
	if (ini.GetString("Hydrology", "HydrErosionRateRampBegin", value))
		gErosionRateRampBegin = (float)(tan(RZStringToFloat(value.c_str()) * gRadiansPerDegree) * 16.0f);
	if (ini.GetString("Hydrology", "HydrErosionRateRampEnd", value))
		gErosionRateRampEnd = (float)(tan(RZStringToFloat(value.c_str()) * gRadiansPerDegree) * 16.0f);
	if (ini.GetString("Hydrology", "DepositRate", value))
		gDepositRate = RZStringToFloat(value.c_str());
	if (ini.GetString("Hydrology", "SedimentSpreadRateUnderSea", value))
		gSpreadRateUnderSea = RZStringToFloat(value.c_str());
	if (gSpreadRateUnderSea > 1.0)
		gSpreadRateUnderSea = 1.0f;
	if (ini.GetString("Hydrology", "DepositRateUnderSea", value))
		gDepositRateUnderSea = RZStringToFloat(value.c_str());
	if (ini.GetString("Hydrology", "SedimentInfluenceOnWaterColor", value))
		gSedimentColorInfluence = RZStringToFloat(value.c_str());
	if (ini.GetString("Hydrology", "MaxSedimentAlpha", value))
		gMaxSedimentAlpha = RZStringToFloat(value.c_str());
	if (gMaxSedimentAlpha > 1.0)
		gMaxSedimentAlpha = 1.0f;
	if (ini.GetString("Hydrology", "SedimentColorRed", value))
		gSedimentRed = (uint8_t)RZStringToUint(value.ToChar());
	if (ini.GetString("Hydrology", "SedimentColorGreen", value))
		gSedimentGreen = (uint8_t)RZStringToUint(value.ToChar());
	if (ini.GetString("Hydrology", "SedimentColorBlue", value))
		gSedimentBlue = (uint8_t)RZStringToUint(value.ToChar());
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
