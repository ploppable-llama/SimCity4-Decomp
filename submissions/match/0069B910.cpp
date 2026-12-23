#define SC4_MODEL_RZSTRING_INLINE_CTOR
// codegen-only: the shared string model with novtable interface bases; plain form: rel 0.004 (extra interface vtable stores)
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

#include <vector>
#include <map>
#include <hash_map>
#include <algorithm>

struct tCostEntry { uint32_t pad[4]; int64_t amount; uint32_t pad2[2]; };

struct cIGZVariant {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual uint32_t GetCount() const;   // slot 4 (+0x10)
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual bool GetValUint8(uint8_t& out) const;   // slot 13 (+0x34)
    virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
    virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
    virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
    virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
    virtual bool GetValString(cIGZString& out) const;   // slot 55 (+0xdc)
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
    virtual bool GetValBool() const;   // slot 62 (+0xf8)
    virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110();
    virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
    virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140();
    virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
    virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
    virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188();
    virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198();
    virtual const uint32_t* RefUint32() const;   // slot 103 (+0x19c)
    virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4();
    virtual void vfn_0x1b8();
    virtual const uint32_t* RefSint32() const;   // slot 111 (+0x1bc)
};
struct cISCProperty {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual cIGZVariant* GetPropertyValue();   // slot 5 (+0x14)
};
struct cISCPropertyHolder {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual cISCProperty* GetProperty(uint32_t id);   // slot 9 (+0x24)
};
struct cISC4BuildingCostSource {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
    virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4();
    virtual bool GetCosts(cISCPropertyHolder* holder, std::vector<tCostEntry>* out);   // slot 50 (+0xc8)
};

typedef std::map<unsigned long, unsigned short> tCapacityMap;

struct tBuildingInfo {
	int purpose;
	int wealth;
	uint16_t capacity;
	uint8_t value499afa38;
	std::vector<tCapacityMap> capacities;
	bool flag27812836;
	uint32_t groupFlags;
	uint32_t size[3];
	int64_t value49cac341;
	int64_t totalCost;
	tBuildingInfo() : purpose(0), wealth(0), capacity(0), value499afa38(0), flag27812836(false), groupFlags(0), value49cac341(0), totalCost(0) {
		size[2] = 0; size[1] = 0; size[0] = 0;
	}
};


struct tIdList : std::vector<uint32_t>
{
	tIdList() {}
	// codegen-only: noinline. The original calls the copy constructor (0x00462F00) for the map entry and has no
	// destructor test for the empty temporary, so the body was visible but not expanded (as in integrated 0x004A3DB0).
	// This body is not byte-verified: 0x00462F00 is integrated from GM1529_00462F00_MU.cpp.
	__declspec(noinline) tIdList(const tIdList &other) : std::vector<uint32_t>(other) {}
};
typedef std::hash_map<uint32_t, tIdList> tListMap;
typedef std::hash_map<uint32_t, cRZString> tNameMap;
typedef std::hash_map<uint32_t, tBuildingInfo> tInfoMap;


extern cISC4BuildingCostSource* gCostSource;
bool GetLocalizedString(cIGZString& out, cISCPropertyHolder* holder, uint32_t id, int flags);
bool GetPropertyValue(cISCPropertyHolder* holder, uint32_t id, int64_t& out);
int GetCapacityKey(int purpose, int wealth);
void LoadOccupantGroupFlags(tBuildingInfo* info, cISCPropertyHolder* holder);

class cSC4BuildingDevelopmentSimulator {
public:
	static void LoadBuildingProperties(cISCPropertyHolder* holder, uint32_t id, bool reloading);
	static tNameMap sNames;
	static tNameMap sExemplarNames;
	static tInfoMap sInfo;
	static tListMap sLists;
};

#pragma code_seg(".text$0069B910")
void cSC4BuildingDevelopmentSimulator::LoadBuildingProperties(cISCPropertyHolder* holder, uint32_t id, bool reloading)
{
	tBuildingInfo info;
	cRZString name;
	cRZString exemplarName;

	cISCProperty* prop = holder->GetProperty(0x20);
	if (prop)
		prop->GetPropertyValue()->GetValString(exemplarName);
	else
		exemplarName = "Building";

	if (!GetLocalizedString(name, holder, 0x8a416a99, 0)) {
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
		tCapacityMap capacities;
		for (uint32_t i = 0; i < count; i++) {
			unsigned long key = data[i];
			uint16_t value = (uint16_t)data[++i];
			capacities[key] = value;
		}
		info.capacities.push_back(capacities);
		info.capacity = capacities[GetCapacityKey(info.purpose, info.wealth)];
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

	LoadOccupantGroupFlags(&info, holder);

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
	std::vector<tCostEntry> costs;
	gCostSource->GetCosts(holder, &costs);
	for (std::vector<tCostEntry>::iterator it = costs.begin(); it != costs.end(); ++it)
		info.totalCost += it->amount;

	if (!reloading) {
		{
			tNameMap::iterator it = sNames.find(id);
			if (it != sNames.end())
				sNames.erase(it);
		}
		{
			tNameMap::iterator it = sExemplarNames.find(id);
			if (it != sExemplarNames.end())
				sExemplarNames.erase(it);
		}
		{
			tInfoMap::iterator it = sInfo.find(id);
			if (it != sInfo.end())
				sInfo.erase(it);
		}
		for (tListMap::iterator it = sLists.begin(); it != sLists.end(); ++it) {
			tIdList& v = (*it).second;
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
			tListMap::iterator it = sLists.find(key);
			if (it == sLists.end()) {
				tListMap::value_type entry(key, tIdList());	// freed only after the second find
				sLists.insert(entry);
				it = sLists.find(key);
			}
			tIdList& list = it->second;
			if (std::find(list.begin(), list.end(), id) == list.end())
				list.push_back(id);
		}
	}
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6
