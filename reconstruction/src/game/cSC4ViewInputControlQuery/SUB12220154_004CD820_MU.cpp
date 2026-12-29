#include <map>
#include <vector>

#include <ctype.h>
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include (cIGZString made novtable: the original stores only the cRZString vptr)
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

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
	cRZString(const std::string &src);   // 0x00408B90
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
template <class T> class cISCGrid_004CD820
{
public:
	virtual void vfn_0x00_004CD820(); virtual void vfn_0x04_004CD820(); virtual void vfn_0x08_004CD820(); virtual void vfn_0x0c_004CD820(); virtual void vfn_0x10_004CD820();
	virtual void vfn_0x14_004CD820(); virtual void vfn_0x18_004CD820();
	virtual T GetCell(int x, int z);                             // +0x1C
};
class cISC4DemandMaps_004CD820
{
public:
	virtual void vfn_0x00_004CD820(); virtual void vfn_0x04_004CD820(); virtual void vfn_0x08_004CD820(); virtual void vfn_0x0c_004CD820(); virtual void vfn_0x10_004CD820();
	virtual void vfn_0x14_004CD820(); virtual void vfn_0x18_004CD820(); virtual void vfn_0x1c_004CD820(); virtual void vfn_0x20_004CD820(); virtual void vfn_0x24_004CD820();
	virtual void vfn_0x28_004CD820(); virtual void vfn_0x2c_004CD820(); virtual void vfn_0x30_004CD820();
	virtual cISCGrid_004CD820<int16_t> *GetDemandMap();                   // +0x34
	virtual cISCGrid_004CD820<uint16_t> *GetCapacityMap();                // +0x38
	virtual void vfn_0x3c_004CD820();
	virtual cISCGrid_004CD820<uint16_t> *GetMaximumCapacityMap();         // +0x40
};
class cISC4DemandSimulator_004CD820                                       // 0xB43D68
{
public:
	virtual void vfn_0x00_004CD820(); virtual void vfn_0x04_004CD820(); virtual void vfn_0x08_004CD820(); virtual void vfn_0x0c_004CD820(); virtual void vfn_0x10_004CD820();
	virtual void vfn_0x14_004CD820(); virtual void vfn_0x18_004CD820(); virtual void vfn_0x1c_004CD820(); virtual void vfn_0x20_004CD820(); virtual void vfn_0x24_004CD820();
	virtual void vfn_0x28_004CD820(); virtual void vfn_0x2c_004CD820(); virtual void vfn_0x30_004CD820(); virtual void vfn_0x34_004CD820(); virtual void vfn_0x38_004CD820();
	virtual void vfn_0x3c_004CD820(); virtual void vfn_0x40_004CD820(); virtual void vfn_0x44_004CD820(); virtual void vfn_0x48_004CD820(); virtual void vfn_0x4c_004CD820();
	virtual void vfn_0x50_004CD820(); virtual void vfn_0x54_004CD820(); virtual void vfn_0x58_004CD820(); virtual void vfn_0x5c_004CD820(); virtual void vfn_0x60_004CD820();
	virtual void vfn_0x64_004CD820(); virtual void vfn_0x68_004CD820(); virtual void vfn_0x6c_004CD820(); virtual void vfn_0x70_004CD820(); virtual void vfn_0x74_004CD820();
	virtual void vfn_0x78_004CD820(); virtual void vfn_0x7c_004CD820();
	virtual cISC4DemandMaps_004CD820 *GetDemand(int purpose);             // +0x80
};
class cISC4ZoneManager_004CD820                                           // 0xB43D14
{
public:
	virtual void vfn_0x00_004CD820(); virtual void vfn_0x04_004CD820(); virtual void vfn_0x08_004CD820(); virtual void vfn_0x0c_004CD820(); virtual void vfn_0x10_004CD820();
	virtual void vfn_0x14_004CD820(); virtual void vfn_0x18_004CD820(); virtual void vfn_0x1c_004CD820(); virtual void vfn_0x20_004CD820(); virtual void vfn_0x24_004CD820();
	virtual void vfn_0x28_004CD820(); virtual void vfn_0x2c_004CD820();
	virtual int GetZoneType(int x, int z);                           // +0x30
};
extern cISC4DemandSimulator_004CD820 *gDemandSimulator_004CD820;
extern cISC4ZoneManager_004CD820 *gZoneManager_004CD820;
#pragma code_seg(".text$004CD820")
void DescribeDemand_004CD820(int x, int z, cRZString &description)
{
	cISC4DemandSimulator_004CD820 *simulator = gDemandSimulator_004CD820;
	cRZString text;
	switch (gZoneManager_004CD820->GetZoneType(x, z))
	{
	case 4:
	case 5:
	case 6:
	{
		int16_t servicesLow = simulator->GetDemand(0x3110)->GetDemandMap()->GetCell(x, z);
		int16_t servicesMedium = simulator->GetDemand(0x3120)->GetDemandMap()->GetCell(x, z);
		int16_t servicesHigh = simulator->GetDemand(0x3130)->GetDemandMap()->GetCell(x, z);
		int16_t officeMedium = simulator->GetDemand(0x3320)->GetDemandMap()->GetCell(x, z);
		int16_t officeHigh = simulator->GetDemand(0x3330)->GetDemandMap()->GetCell(x, z);
		text.Sprintf("Cs demand: d$:%d; d$$:%d; d$$$:%d\nCo demand d$$:%d; d$$$:%d\n",
			servicesLow, servicesMedium, servicesHigh, officeMedium, officeHigh);
		break;
	}
	case 1:
	case 2:
	case 3:
	{
		cISC4DemandMaps_004CD820 *demand = simulator->GetDemand(0x1010);
		uint16_t lowMaximum = demand->GetMaximumCapacityMap()->GetCell(x, z);
		uint16_t lowCapacity = demand->GetCapacityMap()->GetCell(x, z);
		int16_t low = demand->GetDemandMap()->GetCell(x, z);
		demand = simulator->GetDemand(0x1020);
		uint16_t mediumMaximum = demand->GetMaximumCapacityMap()->GetCell(x, z);
		uint16_t mediumCapacity = demand->GetCapacityMap()->GetCell(x, z);
		int16_t medium = demand->GetDemandMap()->GetCell(x, z);
		demand = simulator->GetDemand(0x1030);
		uint16_t highMaximum = demand->GetMaximumCapacityMap()->GetCell(x, z);
		uint16_t highCapacity = demand->GetCapacityMap()->GetCell(x, z);
		int16_t high = demand->GetDemandMap()->GetCell(x, z);
		text.Sprintf("R demand mc$:%d, c$:%d, d$:%d\nR demand mc$$:%d, c$$:%d, d$$:%d\nR demand mc$$$:%d, c$$$:%d, d$$$:%d\n",
			lowMaximum, lowCapacity, low, mediumMaximum, mediumCapacity, medium, highMaximum, highCapacity, high);
		break;
	}
	case 7:
	case 8:
	case 9:
	{
		cISC4DemandMaps_004CD820 *demand = simulator->GetDemand(0x4100);
		uint16_t resourceMaximum = demand->GetMaximumCapacityMap()->GetCell(x, z);
		uint16_t resourceCapacity = demand->GetCapacityMap()->GetCell(x, z);
		int16_t resource = demand->GetDemandMap()->GetCell(x, z);
		demand = simulator->GetDemand(0x4200);
		uint16_t dirtyMaximum = demand->GetMaximumCapacityMap()->GetCell(x, z);
		uint16_t dirtyCapacity = demand->GetCapacityMap()->GetCell(x, z);
		int16_t dirty = demand->GetDemandMap()->GetCell(x, z);
		demand = simulator->GetDemand(0x4300);
		uint16_t manufacturingMaximum = demand->GetMaximumCapacityMap()->GetCell(x, z);
		uint16_t manufacturingCapacity = demand->GetCapacityMap()->GetCell(x, z);
		int16_t manufacturing = demand->GetDemandMap()->GetCell(x, z);
		demand = simulator->GetDemand(0x4400);
		uint16_t highTechMaximum = demand->GetMaximumCapacityMap()->GetCell(x, z);
		uint16_t highTechCapacity = demand->GetCapacityMap()->GetCell(x, z);
		int16_t highTech = demand->GetDemandMap()->GetCell(x, z);
		text.Sprintf("I Demand mc$:%d, c$:%d, d$:%d\nI Demand mc$$d:%d, c$$d:%d, d$$d:%d\nI Demand mc$$m:%d, c$$m:%d, d$$m:%d; mc$$$:%d, c$$$:%d, d$$$:%d\n",
			resourceMaximum, resourceCapacity, resource, dirtyMaximum, dirtyCapacity, dirty,
			manufacturingMaximum, manufacturingCapacity, manufacturing, highTechMaximum, highTechCapacity, highTech);
		break;
	}
	}
	description.append(text);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
