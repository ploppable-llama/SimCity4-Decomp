#define SC4_MODEL_RZSTRING_INLINE_CTOR
// codegen-only: the shared string model with novtable interface bases; plain form: rel 0.004 (extra interface vtable stores)
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

#include <vector>
#include <map>
#include <hash_map>
#include <algorithm>

struct tCostEntry_0069B910 { uint32_t pad[4]; int64_t amount; uint32_t pad2[2]; };

struct cIGZVariant {
    virtual void vfn_0x00_0069B910(); virtual void vfn_0x04_0069B910(); virtual void vfn_0x08_0069B910(); virtual void vfn_0x0c_0069B910();
    virtual uint32_t GetCount() const;   // slot 4 (+0x10)
    virtual void vfn_0x14_0069B910(); virtual void vfn_0x18_0069B910(); virtual void vfn_0x1c_0069B910(); virtual void vfn_0x20_0069B910(); virtual void vfn_0x24_0069B910(); virtual void vfn_0x28_0069B910();
    virtual void vfn_0x2c_0069B910(); virtual void vfn_0x30_0069B910();
    virtual bool GetValUint8(uint8_t& out) const;   // slot 13 (+0x34)
    virtual void vfn_0x38_0069B910(); virtual void vfn_0x3c_0069B910(); virtual void vfn_0x40_0069B910(); virtual void vfn_0x44_0069B910(); virtual void vfn_0x48_0069B910(); virtual void vfn_0x4c_0069B910();
    virtual void vfn_0x50_0069B910(); virtual void vfn_0x54_0069B910(); virtual void vfn_0x58_0069B910(); virtual void vfn_0x5c_0069B910(); virtual void vfn_0x60_0069B910(); virtual void vfn_0x64_0069B910();
    virtual void vfn_0x68_0069B910(); virtual void vfn_0x6c_0069B910(); virtual void vfn_0x70_0069B910(); virtual void vfn_0x74_0069B910(); virtual void vfn_0x78_0069B910(); virtual void vfn_0x7c_0069B910();
    virtual void vfn_0x80_0069B910(); virtual void vfn_0x84_0069B910(); virtual void vfn_0x88_0069B910(); virtual void vfn_0x8c_0069B910(); virtual void vfn_0x90_0069B910(); virtual void vfn_0x94_0069B910();
    virtual void vfn_0x98_0069B910(); virtual void vfn_0x9c_0069B910(); virtual void vfn_0xa0_0069B910(); virtual void vfn_0xa4_0069B910(); virtual void vfn_0xa8_0069B910(); virtual void vfn_0xac_0069B910();
    virtual void vfn_0xb0_0069B910(); virtual void vfn_0xb4_0069B910(); virtual void vfn_0xb8_0069B910(); virtual void vfn_0xbc_0069B910(); virtual void vfn_0xc0_0069B910(); virtual void vfn_0xc4_0069B910();
    virtual void vfn_0xc8_0069B910(); virtual void vfn_0xcc_0069B910(); virtual void vfn_0xd0_0069B910(); virtual void vfn_0xd4_0069B910(); virtual void vfn_0xd8_0069B910();
    virtual bool GetValString(cIGZString& out) const;   // slot 55 (+0xdc)
    virtual void vfn_0xe0_0069B910(); virtual void vfn_0xe4_0069B910(); virtual void vfn_0xe8_0069B910(); virtual void vfn_0xec_0069B910(); virtual void vfn_0xf0_0069B910(); virtual void vfn_0xf4_0069B910();
    virtual bool GetValBool() const;   // slot 62 (+0xf8)
    virtual void vfn_0xfc_0069B910(); virtual void vfn_0x100_0069B910(); virtual void vfn_0x104_0069B910(); virtual void vfn_0x108_0069B910(); virtual void vfn_0x10c_0069B910(); virtual void vfn_0x110_0069B910();
    virtual void vfn_0x114_0069B910(); virtual void vfn_0x118_0069B910(); virtual void vfn_0x11c_0069B910(); virtual void vfn_0x120_0069B910(); virtual void vfn_0x124_0069B910(); virtual void vfn_0x128_0069B910();
    virtual void vfn_0x12c_0069B910(); virtual void vfn_0x130_0069B910(); virtual void vfn_0x134_0069B910(); virtual void vfn_0x138_0069B910(); virtual void vfn_0x13c_0069B910(); virtual void vfn_0x140_0069B910();
    virtual void vfn_0x144_0069B910(); virtual void vfn_0x148_0069B910(); virtual void vfn_0x14c_0069B910(); virtual void vfn_0x150_0069B910(); virtual void vfn_0x154_0069B910(); virtual void vfn_0x158_0069B910();
    virtual void vfn_0x15c_0069B910(); virtual void vfn_0x160_0069B910(); virtual void vfn_0x164_0069B910(); virtual void vfn_0x168_0069B910(); virtual void vfn_0x16c_0069B910(); virtual void vfn_0x170_0069B910();
    virtual void vfn_0x174_0069B910(); virtual void vfn_0x178_0069B910(); virtual void vfn_0x17c_0069B910(); virtual void vfn_0x180_0069B910(); virtual void vfn_0x184_0069B910(); virtual void vfn_0x188_0069B910();
    virtual void vfn_0x18c_0069B910(); virtual void vfn_0x190_0069B910(); virtual void vfn_0x194_0069B910(); virtual void vfn_0x198_0069B910();
    virtual const uint32_t* RefUint32() const;   // slot 103 (+0x19c)
    virtual void vfn_0x1a0_0069B910(); virtual void vfn_0x1a4_0069B910(); virtual void vfn_0x1a8_0069B910(); virtual void vfn_0x1ac_0069B910(); virtual void vfn_0x1b0_0069B910(); virtual void vfn_0x1b4_0069B910();
    virtual void vfn_0x1b8_0069B910();
    virtual const uint32_t* RefSint32() const;   // slot 111 (+0x1bc)
};
struct cISCProperty_0069B910 {
    virtual void vfn_0x00_0069B910(); virtual void vfn_0x04_0069B910(); virtual void vfn_0x08_0069B910(); virtual void vfn_0x0c_0069B910(); virtual void vfn_0x10_0069B910();
    virtual cIGZVariant* GetPropertyValue();   // slot 5 (+0x14)
};
struct cISCPropertyHolder_0069B910 {
    virtual void vfn_0x00_0069B910(); virtual void vfn_0x04_0069B910(); virtual void vfn_0x08_0069B910(); virtual void vfn_0x0c_0069B910(); virtual void vfn_0x10_0069B910(); virtual void vfn_0x14_0069B910();
    virtual void vfn_0x18_0069B910(); virtual void vfn_0x1c_0069B910(); virtual void vfn_0x20_0069B910();
    virtual cISCProperty_0069B910* GetProperty(uint32_t id);   // slot 9 (+0x24)
};
struct cISC4BuildingCostSource_0069B910 {
    virtual void vfn_0x00_0069B910(); virtual void vfn_0x04_0069B910(); virtual void vfn_0x08_0069B910(); virtual void vfn_0x0c_0069B910(); virtual void vfn_0x10_0069B910(); virtual void vfn_0x14_0069B910();
    virtual void vfn_0x18_0069B910(); virtual void vfn_0x1c_0069B910(); virtual void vfn_0x20_0069B910(); virtual void vfn_0x24_0069B910(); virtual void vfn_0x28_0069B910(); virtual void vfn_0x2c_0069B910();
    virtual void vfn_0x30_0069B910(); virtual void vfn_0x34_0069B910(); virtual void vfn_0x38_0069B910(); virtual void vfn_0x3c_0069B910(); virtual void vfn_0x40_0069B910(); virtual void vfn_0x44_0069B910();
    virtual void vfn_0x48_0069B910(); virtual void vfn_0x4c_0069B910(); virtual void vfn_0x50_0069B910(); virtual void vfn_0x54_0069B910(); virtual void vfn_0x58_0069B910(); virtual void vfn_0x5c_0069B910();
    virtual void vfn_0x60_0069B910(); virtual void vfn_0x64_0069B910(); virtual void vfn_0x68_0069B910(); virtual void vfn_0x6c_0069B910(); virtual void vfn_0x70_0069B910(); virtual void vfn_0x74_0069B910();
    virtual void vfn_0x78_0069B910(); virtual void vfn_0x7c_0069B910(); virtual void vfn_0x80_0069B910(); virtual void vfn_0x84_0069B910(); virtual void vfn_0x88_0069B910(); virtual void vfn_0x8c_0069B910();
    virtual void vfn_0x90_0069B910(); virtual void vfn_0x94_0069B910(); virtual void vfn_0x98_0069B910(); virtual void vfn_0x9c_0069B910(); virtual void vfn_0xa0_0069B910(); virtual void vfn_0xa4_0069B910();
    virtual void vfn_0xa8_0069B910(); virtual void vfn_0xac_0069B910(); virtual void vfn_0xb0_0069B910(); virtual void vfn_0xb4_0069B910(); virtual void vfn_0xb8_0069B910(); virtual void vfn_0xbc_0069B910();
    virtual void vfn_0xc0_0069B910(); virtual void vfn_0xc4_0069B910();
    virtual bool GetCosts(cISCPropertyHolder_0069B910* holder, std::vector<tCostEntry_0069B910>* out);   // slot 50 (+0xc8)
};

typedef std::map<unsigned long, unsigned short> tCapacityMap_0069B910;

struct tBuildingInfo_0069B910 {
	int purpose;
	int wealth;
	uint16_t capacity;
	uint8_t value499afa38;
	std::vector<tCapacityMap_0069B910> capacities;
	bool flag27812836;
	uint32_t groupFlags_0069B910;
	uint32_t size[3];
	int64_t value49cac341;
	int64_t totalCost;
	tBuildingInfo_0069B910() : purpose(0), wealth(0), capacity(0), value499afa38(0), flag27812836(false), groupFlags_0069B910(0), value49cac341(0), totalCost(0) {
		size[2] = 0; size[1] = 0; size[0] = 0;
	}
};


struct tIdList_0069B910 : std::vector<uint32_t>
{
	tIdList_0069B910() {}
	// codegen-only: noinline. The original calls the copy constructor (0x00462F00) for the map entry and has no
	// destructor test for the empty temporary, so the body was visible but not expanded (as in integrated 0x004A3DB0).
	// This body is not byte-verified: 0x00462F00 is integrated from GM1529_00462F00_MU.cpp.
	__declspec(noinline) tIdList_0069B910(const tIdList_0069B910 &other) : std::vector<uint32_t>(other) {}
};
typedef std::hash_map<uint32_t, tIdList_0069B910> tListMap_0069B910;
typedef std::hash_map<uint32_t, cRZString> tNameMap_0069B910;
typedef std::hash_map<uint32_t, tBuildingInfo_0069B910> tInfoMap_0069B910;


extern cISC4BuildingCostSource_0069B910* gCostSource_0069B910;
bool GetLocalizedString_0069B910(cIGZString& out, cISCPropertyHolder_0069B910* holder, uint32_t id, int flags);
bool GetPropertyValue(cISCPropertyHolder_0069B910* holder, uint32_t id, int64_t& out);
int GetCapacityKey_0069B910(int purpose, int wealth);
void LoadOccupantGroupFlags_0069B910(tBuildingInfo_0069B910* info, cISCPropertyHolder_0069B910* holder);

class cSC4BuildingDevelopmentSimulator_0069B910 {
public:
	static void LoadBuildingProperties(cISCPropertyHolder_0069B910* holder, uint32_t id, bool reloading);
	static tNameMap_0069B910 sNames;
	static tNameMap_0069B910 sExemplarNames;
	static tInfoMap_0069B910 sInfo;
	static tListMap_0069B910 sLists;
};

#pragma code_seg(".text$0069B910")
void cSC4BuildingDevelopmentSimulator_0069B910::LoadBuildingProperties(cISCPropertyHolder_0069B910* holder, uint32_t id, bool reloading)
{
	tBuildingInfo_0069B910 info;
	cRZString name;
	cRZString exemplarName;

	cISCProperty_0069B910* prop = holder->GetProperty(0x20);
	if (prop)
		prop->GetPropertyValue()->GetValString(exemplarName);
	else
		exemplarName = "Building";

	if (!GetLocalizedString_0069B910(name, holder, 0x8a416a99, 0)) {
		prop = holder->GetProperty(0x899afbad);
		if (prop)
			prop->GetPropertyValue()->GetValString(name);
		else
			name = "Building";
	}

	prop = holder->GetProperty(0x27812832);
	if (prop) {
		uint8_t wealth;
		prop->GetPropertyValue()->GetValUint8(wealth);
		info.wealth = wealth;
		if (info.wealth < 0 || info.wealth >= 4) {
			cRZString msg;
			msg.Sprintf("Building %s has a bad wealth property.", name.ToChar());
			info.wealth = 0;
		}
	}
	else
		info.wealth = 0;

	prop = holder->GetProperty(0x27812833);
	if (prop) {
		uint8_t purpose;
		prop->GetPropertyValue()->GetValUint8(purpose);
		info.purpose = purpose;
	}
	else
		info.purpose = 0;

	prop = holder->GetProperty(0x27812834);
	if (prop) {
		cIGZVariant* v = prop->GetPropertyValue();
		uint32_t count = v->GetCount();
		const uint32_t* data = v->RefUint32();
		tCapacityMap_0069B910 capacities;
		for (uint32_t i = 0; i < count; i++) {
			unsigned long key = data[i];
			uint16_t value = (uint16_t)data[++i];
			capacities[key] = value;
		}
		info.capacities.push_back(capacities);
		info.capacity = capacities[GetCapacityKey_0069B910(info.purpose, info.wealth)];
	}
	else
		info.capacity = 0;

	info.flag27812836 = false;
	prop = holder->GetProperty(0x27812836);
	if (prop)
		info.flag27812836 = prop->GetPropertyValue()->GetValBool();

	prop = holder->GetProperty(0x499afa38);
	if (prop)
		prop->GetPropertyValue()->GetValUint8(info.value499afa38);
	else
		info.value499afa38 = 30;

	LoadOccupantGroupFlags_0069B910(&info, holder);

	prop = holder->GetProperty(0x27812810);
	if (prop) {
		cIGZVariant* v = prop->GetPropertyValue();
		uint32_t count = v->GetCount();
		const uint32_t* data = v->RefSint32();
		for (uint32_t i = 0; i < count; i++)
			info.size[i] = data[i];
	}
	else {
		memset(info.size, 0, sizeof info.size);
	}

	if (!GetPropertyValue(holder, 0x49cac341, info.value49cac341))
		info.value49cac341 = 0;

	info.totalCost = 0;
	std::vector<tCostEntry_0069B910> costs;
	gCostSource_0069B910->GetCosts(holder, &costs);
	for (std::vector<tCostEntry_0069B910>::iterator it = costs.begin(); it != costs.end(); ++it)
		info.totalCost += it->amount;

	if (!reloading) {
		{
			tNameMap_0069B910::iterator it = sNames.find(id);
			if (it != sNames.end())
				sNames.erase(it);
		}
		{
			tNameMap_0069B910::iterator it = sExemplarNames.find(id);
			if (it != sExemplarNames.end())
				sExemplarNames.erase(it);
		}
		{
			tInfoMap_0069B910::iterator it = sInfo.find(id);
			if (it != sInfo.end())
				sInfo.erase(it);
		}
		for (tListMap_0069B910::iterator it = sLists.begin(); it != sLists.end(); ++it) {
			tIdList_0069B910& v = (*it).second;
			std::vector<uint32_t>::iterator f = std::find(v.begin(), v.end(), id);
			if (f != v.end())
				v.erase(f);
		}
	}

	sNames[id] = name;
	sExemplarNames[id] = exemplarName;
	sInfo[id] = info;

	prop = holder->GetProperty(0x27812870);
	if (prop) {
		cIGZVariant* v = prop->GetPropertyValue();
		uint32_t count = v->GetCount();
		const uint32_t* data = v->RefUint32();
		for (uint32_t i = 0; i < count; i++) {
			uint32_t key = data[i];
			tListMap_0069B910::iterator it = sLists.find(key);
			if (it == sLists.end()) {
				tListMap_0069B910::value_type entry(key, tIdList_0069B910());	// freed only after the second find
				sLists.insert(entry);
				it = sLists.find(key);
			}
			tIdList_0069B910& list = it->second;
			if (std::find(list.begin(), list.end(), id) == list.end())
				list.push_back(id);
		}
	}
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6
