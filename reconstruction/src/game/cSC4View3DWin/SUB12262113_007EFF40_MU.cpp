// cSC4View3DWin::AddBuildingsToItemList: goes through the ploppable buildings
// and adds a catalog item for every one whose occupant groups contain one of
// the groups in `include` and none of those in `exclude`. The items are keyed
// by (order << 16) + cost.
#define SC4_MODEL_RZSTRING_INLINE_CTOR
// codegen-only: string interface without a vtable store in the constructors; the
// plain form was tested in this file (0.071, one more vtable store per string).
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <map>
#include <vector>

struct cGZPersistResourceKey_007EFF40_007EFF40
{
	cGZPersistResourceKey_007EFF40_007EFF40() : type(0), group(0), instance(0) {}
	cGZPersistResourceKey_007EFF40_007EFF40(uint32_t type_, uint32_t group_, uint32_t instance_) : type(type_), group(group_), instance(instance_) {}
	uint32_t type, group, instance;
};

class cISCPropertyValue_007EFF40_007EFF40
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual int GetType();   // +0x0C
	virtual int GetCount();   // +0x10
	virtual void vfn_0x14_007EFF40(); virtual void vfn_0x18_007EFF40(); virtual void vfn_0x1C_007EFF40(); virtual void vfn_0x20_007EFF40();
	virtual void vfn_0x24_007EFF40(); virtual void vfn_0x28_007EFF40(); virtual void vfn_0x2C_007EFF40(); virtual void vfn_0x30_007EFF40();
	virtual void vfn_0x34_007EFF40(); virtual void vfn_0x38_007EFF40(); virtual void vfn_0x3C_007EFF40(); virtual void vfn_0x40_007EFF40();
	virtual void vfn_0x44_007EFF40(); virtual void vfn_0x48_007EFF40(); virtual void vfn_0x4C_007EFF40(); virtual void vfn_0x50_007EFF40();
	virtual void vfn_0x54_007EFF40(); virtual void vfn_0x58_007EFF40(); virtual void vfn_0x5C_007EFF40(); virtual void vfn_0x60_007EFF40();
	virtual void vfn_0x64_007EFF40(); virtual void vfn_0x68_007EFF40(); virtual void vfn_0x6C_007EFF40(); virtual void vfn_0x70_007EFF40();
	virtual void vfn_0x74_007EFF40(); virtual void vfn_0x78_007EFF40(); virtual void vfn_0x7C_007EFF40(); virtual void vfn_0x80_007EFF40();
	virtual void vfn_0x84_007EFF40(); virtual void vfn_0x88_007EFF40(); virtual void vfn_0x8C_007EFF40(); virtual void vfn_0x90_007EFF40();
	virtual void vfn_0x94_007EFF40(); virtual void vfn_0x98_007EFF40(); virtual void vfn_0x9C_007EFF40(); virtual void vfn_0xA0_007EFF40();
	virtual void vfn_0xA4_007EFF40(); virtual void vfn_0xA8_007EFF40(); virtual void vfn_0xAC_007EFF40(); virtual void vfn_0xB0_007EFF40();
	virtual void vfn_0xB4_007EFF40(); virtual void vfn_0xB8_007EFF40(); virtual void vfn_0xBC_007EFF40(); virtual void vfn_0xC0_007EFF40();
	virtual void vfn_0xC4_007EFF40(); virtual void vfn_0xC8_007EFF40(); virtual void vfn_0xCC_007EFF40(); virtual void vfn_0xD0_007EFF40();
	virtual void vfn_0xD4_007EFF40(); virtual void vfn_0xD8_007EFF40(); virtual void vfn_0xDC_007EFF40(); virtual void vfn_0xE0_007EFF40();
	virtual void vfn_0xE4_007EFF40(); virtual void vfn_0xE8_007EFF40(); virtual void vfn_0xEC_007EFF40(); virtual void vfn_0xF0_007EFF40();
	virtual void vfn_0xF4_007EFF40(); virtual void vfn_0xF8_007EFF40(); virtual void vfn_0xFC_007EFF40(); virtual void vfn_0x100_007EFF40();
	virtual void vfn_0x104_007EFF40(); virtual void vfn_0x108_007EFF40(); virtual void vfn_0x10C_007EFF40(); virtual void vfn_0x110_007EFF40();
	virtual void vfn_0x114_007EFF40(); virtual void vfn_0x118_007EFF40(); virtual void vfn_0x11C_007EFF40(); virtual void vfn_0x120_007EFF40();
	virtual void vfn_0x124_007EFF40(); virtual void vfn_0x128_007EFF40(); virtual void vfn_0x12C_007EFF40(); virtual void vfn_0x130_007EFF40();
	virtual void vfn_0x134_007EFF40(); virtual void vfn_0x138_007EFF40(); virtual void vfn_0x13C_007EFF40(); virtual void vfn_0x140_007EFF40();
	virtual void vfn_0x144_007EFF40(); virtual void vfn_0x148_007EFF40(); virtual void vfn_0x14C_007EFF40(); virtual void vfn_0x150_007EFF40();
	virtual void vfn_0x154_007EFF40(); virtual void vfn_0x158_007EFF40(); virtual void vfn_0x15C_007EFF40(); virtual void vfn_0x160_007EFF40();
	virtual void vfn_0x164_007EFF40(); virtual void vfn_0x168_007EFF40(); virtual void vfn_0x16C_007EFF40(); virtual void vfn_0x170_007EFF40();
	virtual void vfn_0x174_007EFF40(); virtual void vfn_0x178_007EFF40(); virtual void vfn_0x17C_007EFF40(); virtual void vfn_0x180_007EFF40();
	virtual void vfn_0x184_007EFF40(); virtual void vfn_0x188_007EFF40(); virtual void vfn_0x18C_007EFF40(); virtual void vfn_0x190_007EFF40();
	virtual void vfn_0x194_007EFF40(); virtual void vfn_0x198_007EFF40();
	virtual const uint32_t *GetUint32Array();   // +0x19C
};
class cISCProperty_007EFF40_007EFF40
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // +0x00
};
class cISCPropertyHolder_007EFF40_007EFF40
{
public:
	virtual void vfn_0x00_007EFF40(); virtual void vfn_0x04_007EFF40(); virtual void vfn_0x08_007EFF40();
	virtual bool HasProperty(uint32_t id);   // +0x0C
	virtual void vfn_0x10_007EFF40(); virtual void vfn_0x14_007EFF40(); virtual void vfn_0x18_007EFF40(); virtual void vfn_0x1C_007EFF40();
	virtual void vfn_0x20_007EFF40();
	virtual cISCProperty_007EFF40_007EFF40 *GetProperty(uint32_t id);   // +0x24
};
class cISCResExemplar_007EFF40_007EFF40
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C_007EFF40(); virtual void vfn_0x10_007EFF40(); virtual void vfn_0x14_007EFF40(); virtual void vfn_0x18_007EFF40();
	virtual cISCPropertyHolder_007EFF40_007EFF40 *AsPropertyHolder();   // +0x1C
	virtual void vfn_0x20_007EFF40(); virtual void vfn_0x24_007EFF40(); virtual void vfn_0x28_007EFF40();
	virtual void GetResourceKey(cGZPersistResourceKey_007EFF40_007EFF40 *key);   // +0x2C
};
class cIGZPersistResourceManager_007EFF40_007EFF40
{
public:
	virtual void vfn_0x00_007EFF40(); virtual void vfn_0x04_007EFF40(); virtual void vfn_0x08_007EFF40();
	virtual bool GetResource(const cGZPersistResourceKey_007EFF40_007EFF40 *key, uint32_t iid, void **out, int unknown, int unknown2);   // +0x0C
};
extern cIGZPersistResourceManager_007EFF40_007EFF40 *g_b43ca8_007EFF40;

// what is known about one building type
struct cSC4BuildingInfo_007EFF40_007EFF40
{
	uint8_t pad_0x00[0x1c];
	uint8_t flags;   // +0x1c, any of the low three bits: not in the menus
};
class cISC4BuildingManager_007EFF40_007EFF40
{
public:
	virtual void vfn_0x00_007EFF40(); virtual void vfn_0x04_007EFF40(); virtual void vfn_0x08_007EFF40(); virtual void vfn_0x0C_007EFF40();
	virtual void vfn_0x10_007EFF40(); virtual void vfn_0x14_007EFF40(); virtual void vfn_0x18_007EFF40(); virtual void vfn_0x1C_007EFF40();
	virtual void vfn_0x20_007EFF40(); virtual void vfn_0x24_007EFF40(); virtual void vfn_0x28_007EFF40();
	virtual void GetBuildingTypes(std::vector<uint32_t> *types);   // +0x2C
	virtual uint32_t GetBuildingTypeCount(int unknown, uint32_t *count);   // +0x30
	virtual void vfn_0x34_007EFF40();
	virtual bool GetBuildingKey(uint32_t type, cGZPersistResourceKey_007EFF40_007EFF40 *key);   // +0x38
	virtual void vfn_0x3C_007EFF40(); virtual void vfn_0x40_007EFF40(); virtual void vfn_0x44_007EFF40(); virtual void vfn_0x48_007EFF40();
	virtual void vfn_0x4C_007EFF40(); virtual void vfn_0x50_007EFF40(); virtual void vfn_0x54_007EFF40(); virtual void vfn_0x58_007EFF40();
	virtual void vfn_0x5C_007EFF40(); virtual void vfn_0x60_007EFF40(); virtual void vfn_0x64_007EFF40(); virtual void vfn_0x68_007EFF40();
	virtual void vfn_0x6C_007EFF40(); virtual void vfn_0x70_007EFF40(); virtual void vfn_0x74_007EFF40(); virtual void vfn_0x78_007EFF40();
	virtual void vfn_0x7C_007EFF40(); virtual void vfn_0x80_007EFF40(); virtual void vfn_0x84_007EFF40(); virtual void vfn_0x88_007EFF40();
	virtual void vfn_0x8C_007EFF40(); virtual void vfn_0x90_007EFF40(); virtual void vfn_0x94_007EFF40(); virtual void vfn_0x98_007EFF40();
	virtual cSC4BuildingInfo_007EFF40_007EFF40 *GetBuildingInfo(uint32_t type);   // +0x9C
};
extern cISC4BuildingManager_007EFF40_007EFF40 *g_b43d68_007EFF40;

struct cSC4BuildingCondition_007EFF40_007EFF40
{
	uint8_t flags;            // bit 0: hide while unavailable, bit 1: met
	cRZString description;    // +0x04
};
class cISC4ConditionalBuildings_007EFF40_007EFF40
{
public:
	virtual void vfn_0x00_007EFF40(); virtual void vfn_0x04_007EFF40(); virtual void vfn_0x08_007EFF40(); virtual void vfn_0x0C_007EFF40();
	virtual void vfn_0x10_007EFF40();
	virtual bool IsPlaced(uint32_t building);   // +0x14
	virtual cSC4BuildingCondition_007EFF40_007EFF40 *GetCondition(uint32_t building);   // +0x18
};
extern cISC4ConditionalBuildings_007EFF40_007EFF40 *g_b43db4_007EFF40;
class cISC4LotConfigurations_007EFF40_007EFF40
{
public:
	virtual void vfn_0x00_007EFF40(); virtual void vfn_0x04_007EFF40(); virtual void vfn_0x08_007EFF40(); virtual void vfn_0x0C_007EFF40();
	virtual void vfn_0x10_007EFF40(); virtual void vfn_0x14_007EFF40(); virtual void vfn_0x18_007EFF40(); virtual void vfn_0x1C_007EFF40();
	virtual int GetLotCount(uint32_t building);   // +0x20
};
extern cISC4LotConfigurations_007EFF40_007EFF40 *g_b43d18_007EFF40;
class cISC4GroupCounts_007EFF40_007EFF40
{
public:
	virtual void vfn_0x00_007EFF40(); virtual void vfn_0x04_007EFF40(); virtual void vfn_0x08_007EFF40(); virtual void vfn_0x0C_007EFF40();
	virtual void vfn_0x10_007EFF40(); virtual void vfn_0x14_007EFF40(); virtual void vfn_0x18_007EFF40(); virtual void vfn_0x1C_007EFF40();
	virtual void vfn_0x20_007EFF40(); virtual void vfn_0x24_007EFF40(); virtual void vfn_0x28_007EFF40(); virtual void vfn_0x2C_007EFF40();
	virtual void vfn_0x30_007EFF40(); virtual void vfn_0x34_007EFF40(); virtual void vfn_0x38_007EFF40(); virtual void vfn_0x3C_007EFF40();
	virtual void vfn_0x40_007EFF40(); virtual void vfn_0x44_007EFF40(); virtual void vfn_0x48_007EFF40(); virtual void vfn_0x4C_007EFF40();
	virtual void vfn_0x50_007EFF40(); virtual void vfn_0x54_007EFF40(); virtual void vfn_0x58_007EFF40(); virtual void vfn_0x5C_007EFF40();
	virtual void vfn_0x60_007EFF40(); virtual void vfn_0x64_007EFF40(); virtual void vfn_0x68_007EFF40(); virtual void vfn_0x6C_007EFF40();
	virtual void vfn_0x70_007EFF40(); virtual void vfn_0x74_007EFF40(); virtual void vfn_0x78_007EFF40(); virtual void vfn_0x7C_007EFF40();
	virtual int GetCount(uint32_t group);   // +0x80
};
extern cISC4GroupCounts_007EFF40_007EFF40 *g_b43da8_007EFF40;

void *SC4OperatorNew_007EFF40(size_t size);   // 0x005E55E0

// expands #tokens# in the exemplars' text
class cSCStringDetokenizer_007EFF40_007EFF40
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C_007EFF40(); virtual void vfn_0x10_007EFF40(); virtual void vfn_0x14_007EFF40(); virtual void vfn_0x18_007EFF40();
	virtual void SetTokenCallback(void (*callback)(), cISCPropertyHolder_007EFF40_007EFF40 *holder, bool add);   // +0x1C
	cSCStringDetokenizer_007EFF40_007EFF40();   // 0x0044B990
	void *operator new(size_t size) { return SC4OperatorNew_007EFF40(size); }
	uint32_t pad_0x04[0x24];
};
void BuildingTokenCallback_0078EAC0_007EFF40();

// a localised string (group, instance), loaded on construction
class cSC4LocaleString_007EFF40_007EFF40 : public cRZString
{
public:
	cSC4LocaleString_007EFF40_007EFF40(uint32_t group, uint32_t instance, bool load);   // 0x00603580
	uint32_t type, group, instance;
};

class cIGZBuffer_007EFF40_007EFF40
{
public:
	virtual void vfn_0x00_007EFF40(); virtual void vfn_0x04_007EFF40(); virtual void vfn_0x08_007EFF40(); virtual void vfn_0x0C_007EFF40();
	virtual void vfn_0x10_007EFF40(); virtual void vfn_0x14_007EFF40(); virtual void vfn_0x18_007EFF40(); virtual void vfn_0x1C_007EFF40();
	virtual void vfn_0x20_007EFF40(); virtual void vfn_0x24_007EFF40(); virtual void vfn_0x28_007EFF40(); virtual void vfn_0x2C_007EFF40();
	virtual void vfn_0x30_007EFF40(); virtual void vfn_0x34_007EFF40(); virtual void vfn_0x38_007EFF40(); virtual void vfn_0x3C_007EFF40();
	virtual void vfn_0x40_007EFF40(); virtual void vfn_0x44_007EFF40(); virtual void vfn_0x48_007EFF40(); virtual void vfn_0x4C_007EFF40();
	virtual void vfn_0x50_007EFF40(); virtual void vfn_0x54_007EFF40(); virtual void vfn_0x58_007EFF40();
	virtual void SetTransparentColor(uint32_t color);   // +0x5C
};
// an image, loaded from its key on construction
class cSLBuffer_007EFF40_007EFF40
{
public:
	cSLBuffer_007EFF40_007EFF40(const cGZPersistResourceKey_007EFF40_007EFF40 &key, int unknown, bool unknown2);   // 0x00602B00
	virtual ~cSLBuffer_007EFF40_007EFF40();   // 0x00602BE0
	cIGZBuffer_007EFF40_007EFF40 *buffer;
	cGZPersistResourceKey_007EFF40_007EFF40 key;
	cRZString name;
	int unknown_0x28;
	bool unknown_0x2c;
};

class cSC4CatalogItem_007EFF40_007EFF40
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C_007EFF40(); virtual void vfn_0x10_007EFF40(); virtual void vfn_0x14_007EFF40(); virtual void vfn_0x18_007EFF40();
	virtual void vfn_0x1C_007EFF40(); virtual void vfn_0x20_007EFF40(); virtual void vfn_0x24_007EFF40();
	virtual void SetEnabled(bool enabled);   // +0x28
	cSC4CatalogItem_007EFF40_007EFF40();   // 0x0079B6B0
	void *operator new(size_t size) { return SC4OperatorNew_007EFF40(size); }
	void SetIcon(cIGZBuffer_007EFF40_007EFF40 *icon);   // 0x0078DAF0
	cRZString name;          // +0x04
	cRZString description;   // +0x18
	uint32_t cost;           // +0x2c
	uint32_t unknown_0x30;
	uint32_t command;        // +0x34
	uint32_t building;       // +0x38
	uint32_t pad_0x3c[2];
};

bool GetPropertyUint32_007EFF40_007EFF40(cISCPropertyHolder_007EFF40_007EFF40 *holder, uint32_t id, uint32_t &value);   // 0x005FD480
bool GetPropertyBool_007EFF40_007EFF40(cISCPropertyHolder_007EFF40_007EFF40 *holder, uint32_t id, bool &value);         // 0x005FD390
bool GetPropertyUint8_007EFF40_007EFF40(cISCPropertyHolder_007EFF40_007EFF40 *holder, uint32_t id, uint8_t &value);     // 0x005FD3C0
bool GetPropertyString_007EFF40_007EFF40(cISCPropertyHolder_007EFF40_007EFF40 *holder, uint32_t id, cRZString &value);  // 0x005FD570
bool GetPropertyLocaleString_007EFF40_007EFF40(cRZString &value, cISCPropertyHolder_007EFF40_007EFF40 *holder, uint32_t id, cSCStringDetokenizer_007EFF40_007EFF40 *detokenizer);   // 0x00603220

typedef std::map<uint32_t, uint32_t> cOccupantGroups_007EFF40_007EFF40;
typedef std::multimap<int, cSC4CatalogItem_007EFF40_007EFF40 *> cCatalogItems_007EFF40_007EFF40;

class cSC4View3DWinBase_007EFF40_007EFF40
{
public:
	virtual void vfn_base_0x00_007EFF40();
	uint32_t pad_0x04[2];
};
class cGZWinBase_007EFF40_007EFF40
{
public:
	virtual void vfn_0x00_007EFF40(); virtual void vfn_0x04_007EFF40(); virtual void vfn_0x08_007EFF40(); virtual void vfn_0x0C_007EFF40();
	virtual void vfn_0x10_007EFF40(); virtual void vfn_0x14_007EFF40(); virtual void vfn_0x18_007EFF40(); virtual void vfn_0x1C_007EFF40();
	virtual void vfn_0x20_007EFF40(); virtual void vfn_0x24_007EFF40(); virtual void vfn_0x28_007EFF40(); virtual void vfn_0x2C_007EFF40();
	virtual void vfn_0x30_007EFF40(); virtual void vfn_0x34_007EFF40(); virtual void vfn_0x38_007EFF40(); virtual void vfn_0x3C_007EFF40();
	virtual void vfn_0x40_007EFF40(); virtual void vfn_0x44_007EFF40(); virtual void vfn_0x48_007EFF40(); virtual void vfn_0x4C_007EFF40();
	virtual void vfn_0x50_007EFF40(); virtual void vfn_0x54_007EFF40(); virtual void vfn_0x58_007EFF40(); virtual void vfn_0x5C_007EFF40();
	virtual void vfn_0x60_007EFF40(); virtual void vfn_0x64_007EFF40(); virtual void vfn_0x68_007EFF40(); virtual void vfn_0x6C_007EFF40();
	virtual void vfn_0x70_007EFF40(); virtual void vfn_0x74_007EFF40(); virtual void vfn_0x78_007EFF40(); virtual void vfn_0x7C_007EFF40();
	virtual void vfn_0x80_007EFF40(); virtual void vfn_0x84_007EFF40(); virtual void vfn_0x88_007EFF40(); virtual void vfn_0x8C_007EFF40();
	virtual void vfn_0x90_007EFF40(); virtual void vfn_0x94_007EFF40(); virtual void vfn_0x98_007EFF40(); virtual void vfn_0x9C_007EFF40();
	virtual void vfn_0xA0_007EFF40(); virtual void vfn_0xA4_007EFF40(); virtual void vfn_0xA8_007EFF40(); virtual void vfn_0xAC_007EFF40();
	virtual void vfn_0xB0_007EFF40(); virtual void vfn_0xB4_007EFF40(); virtual void vfn_0xB8_007EFF40(); virtual void vfn_0xBC_007EFF40();
	virtual void vfn_0xC0_007EFF40(); virtual void vfn_0xC4_007EFF40(); virtual void vfn_0xC8_007EFF40(); virtual void vfn_0xCC_007EFF40();
	virtual void vfn_0xD0_007EFF40(); virtual void vfn_0xD4_007EFF40(); virtual void vfn_0xD8_007EFF40(); virtual void vfn_0xDC_007EFF40();
	virtual void vfn_0xE0_007EFF40(); virtual void vfn_0xE4_007EFF40(); virtual void vfn_0xE8_007EFF40(); virtual void vfn_0xEC_007EFF40();
	virtual void vfn_0xF0_007EFF40(); virtual void vfn_0xF4_007EFF40(); virtual void vfn_0xF8_007EFF40(); virtual void vfn_0xFC_007EFF40();
	virtual void vfn_0x100_007EFF40(); virtual void vfn_0x104_007EFF40(); virtual void vfn_0x108_007EFF40(); virtual void vfn_0x10C_007EFF40();
	virtual void vfn_0x110_007EFF40(); virtual void vfn_0x114_007EFF40(); virtual void vfn_0x118_007EFF40(); virtual void vfn_0x11C_007EFF40();
	virtual void vfn_0x120_007EFF40(); virtual void vfn_0x124_007EFF40(); virtual void vfn_0x128_007EFF40(); virtual void vfn_0x12C_007EFF40();
	virtual void vfn_0x130_007EFF40(); virtual void vfn_0x134_007EFF40(); virtual void vfn_0x138_007EFF40(); virtual void vfn_0x13C_007EFF40();
	virtual void vfn_0x140_007EFF40(); virtual void vfn_0x144_007EFF40(); virtual void vfn_0x148_007EFF40(); virtual void vfn_0x14C_007EFF40();
	virtual void vfn_0x150_007EFF40(); virtual void vfn_0x154_007EFF40(); virtual void vfn_0x158_007EFF40(); virtual void vfn_0x15C_007EFF40();
	virtual void vfn_0x160_007EFF40(); virtual void vfn_0x164_007EFF40(); virtual void vfn_0x168_007EFF40(); virtual void vfn_0x16C_007EFF40();
	virtual void vfn_0x170_007EFF40(); virtual void vfn_0x174_007EFF40(); virtual void vfn_0x178_007EFF40(); virtual void vfn_0x17C_007EFF40();
	virtual void vfn_0x180_007EFF40(); virtual void vfn_0x184_007EFF40(); virtual void vfn_0x188_007EFF40(); virtual void vfn_0x18C_007EFF40();
	virtual void vfn_0x190_007EFF40(); virtual void vfn_0x194_007EFF40(); virtual void vfn_0x198_007EFF40(); virtual void vfn_0x19C_007EFF40();
	virtual void vfn_0x1A0_007EFF40(); virtual void vfn_0x1A4_007EFF40(); virtual void vfn_0x1A8_007EFF40(); virtual void vfn_0x1AC_007EFF40();
	virtual uint32_t MakeColor(int red, int green, int blue);   // +0x1B0
};
class cSC4View3DWin_007EFF40_007EFF40 : public cSC4View3DWinBase_007EFF40_007EFF40, public cGZWinBase_007EFF40_007EFF40
{
public:
	void AddBuildingsToItemList(int unused, cOccupantGroups_007EFF40_007EFF40 &include, cOccupantGroups_007EFF40_007EFF40 &exclude, cCatalogItems_007EFF40_007EFF40 &items);

	uint8_t pad_0x10[0x446 - 0x10];
	bool showAllBuildings;   // +0x446
};

#pragma code_seg(".text$007EFF40")
void cSC4View3DWin_007EFF40_007EFF40::AddBuildingsToItemList(int unused, cOccupantGroups_007EFF40_007EFF40 &include, cOccupantGroups_007EFF40_007EFF40 &exclude, cCatalogItems_007EFF40_007EFF40 &items)
{
	cISC4ConditionalBuildings_007EFF40_007EFF40 *conditionalBuildings = g_b43db4_007EFF40;
	cISC4BuildingManager_007EFF40_007EFF40 *buildingManager = g_b43d68_007EFF40;
	cIGZPersistResourceManager_007EFF40_007EFF40 *resourceManager = g_b43ca8_007EFF40;
	std::vector<uint32_t> types;
	uint32_t count = 0;
	cSCStringDetokenizer_007EFF40_007EFF40 *detokenizer = new cSCStringDetokenizer_007EFF40_007EFF40;
	detokenizer->AddRef();
	count = buildingManager->GetBuildingTypeCount(0, &count);
	types.reserve(count);
	buildingManager->GetBuildingTypes(&types);
	for (std::vector<uint32_t>::iterator it = types.begin(), end = types.end(); it != end; ++it)
	{
		cGZPersistResourceKey_007EFF40_007EFF40 key;
		cISCResExemplar_007EFF40_007EFF40 *exemplar;
		if ((buildingManager->GetBuildingInfo(*it)->flags & 7) == 0 && buildingManager->GetBuildingKey(*it, &key)
			&& resourceManager->GetResource(&key, 0xa52160f5, (void **)&exemplar, 0, 0))
		{
			cISCPropertyHolder_007EFF40_007EFF40 *properties = exemplar->AsPropertyHolder();
			cISCProperty_007EFF40_007EFF40 *groupProperty = properties->GetProperty(0xaa1dd396);
			if (groupProperty)
			{
				bool show = false;
				cISCPropertyValue_007EFF40_007EFF40 *value;
				if (groupProperty->QueryInterface(0x60fd4d2b, (void **)&value))
				{
					if (value->GetType() == 0x8006)
					{
						int groupCount = value->GetCount();
						const uint32_t *groups = value->GetUint32Array();
						int i;
						for (i = 0; i < groupCount && !show; i++)
						{
							if (include.find(groups[i]) != include.end())
								show = true;
						}
						for (i = 0; i < groupCount && show; i++)
						{
							if (exclude.find(groups[i]) != exclude.end())
								show = false;
						}
					}
					value->Release();
					if (show)
					{
						cRZString name;
						cRZString description;
						uint32_t building = 0;
						GetPropertyUint32_007EFF40_007EFF40(properties, 0xea260589, building);
						if (building && !g_b43d18_007EFF40->GetLotCount(building))
							building = 0;
						if (building)
						{
							detokenizer->SetTokenCallback(BuildingTokenCallback_0078EAC0_007EFF40, properties, true);
							if (!GetPropertyLocaleString_007EFF40_007EFF40(name, properties, 0x8a416a99, detokenizer)
								&& !GetPropertyString_007EFF40_007EFF40(properties, 0x899afbad, name))
								GetPropertyString_007EFF40_007EFF40(properties, 0x20, name);
							if (!GetPropertyLocaleString_007EFF40_007EFF40(description, properties, 0xca416ab5, detokenizer)
								&& !GetPropertyString_007EFF40_007EFF40(properties, 0x8a2602a9, description))
								GetPropertyString_007EFF40_007EFF40(properties, 0x20, description);
							detokenizer->SetTokenCallback(BuildingTokenCallback_0078EAC0_007EFF40, properties, false);
							if (!name.empty() && !description.empty())
							{
								cGZPersistResourceKey_007EFF40_007EFF40 buildingKey;
								uint32_t icon = 0x144161ec;
								uint32_t cost = 0;
								bool conditional = false;
								bool enabled = true;
								show = true;
								exemplar->GetResourceKey(&buildingKey);
								GetPropertyUint32_007EFF40_007EFF40(properties, 0x49cac341, cost);
								GetPropertyBool_007EFF40_007EFF40(properties, 0xea3209f8, conditional);
								GetPropertyUint32_007EFF40_007EFF40(properties, 0x8a2602b8, icon);
								cGZPersistResourceKey_007EFF40_007EFF40 iconKey_007EFF40(0x856ddbac, 0x6a386d26, icon);
								uint32_t uniqueBuilding;
								if (GetPropertyUint32_007EFF40_007EFF40(exemplar->AsPropertyHolder(), 0xea2e078b, uniqueBuilding)
									&& conditionalBuildings->IsPlaced(uniqueBuilding))
								{
									description += "\n\n";
									description += cSC4LocaleString_007EFF40_007EFF40(0x6a231eaa, 0x0a765619, true);
									enabled = false;
								}
								if (conditional && enabled)
								{
									enabled = false;
									cSC4BuildingCondition_007EFF40_007EFF40 *condition = conditionalBuildings->GetCondition(buildingKey.instance);
									if (condition)
									{
										if (!(condition->flags & 2))
										{
											description += "\n\n";
											description += condition->description;
										}
										else
											enabled = true;
										if (condition->flags & 1)
											show = false;
									}
									if (showAllBuildings)
									{
										enabled = true;
										show = true;
									}
								}
								if (enabled && properties->HasProperty(0x0bd86fd3))
								{
									uint8_t limitedGroup;
									GetPropertyUint8_007EFF40_007EFF40(properties, 0x0bd86fd3, limitedGroup);
									if (g_b43da8_007EFF40->GetCount(limitedGroup) >= 16)
										enabled = false;
								}
								if (show)
								{
									cSC4CatalogItem_007EFF40_007EFF40 *item = new cSC4CatalogItem_007EFF40_007EFF40;
									item->AddRef();
									cSLBuffer_007EFF40_007EFF40 image(iconKey_007EFF40, 1, false);
									cIGZBuffer_007EFF40_007EFF40 *buffer = image.buffer;
									if (buffer)
									{
										buffer->SetTransparentColor(MakeColor(0xff, 0, 0xff));
										item->SetIcon(buffer);
									}
									uint32_t order = 0;
									GetPropertyUint32_007EFF40_007EFF40(properties, 0x8a2602b9, order);
									static_cast<cIGZString &>(item->name) = name;
									static_cast<cIGZString &>(item->description) = description;
									item->cost = cost;
									item->building = building;
									item->command = 0x6a2b245f;
									item->SetEnabled(enabled);
									items.insert(cCatalogItems_007EFF40_007EFF40::value_type((order << 16) + cost, item));
								}
							}
						}
					}
				}
			}
			exemplar->Release();
		}
	}
	detokenizer->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
