#include <stddef.h>
#include <map>
#include <set>
#include <vector>
#include <hash_map>
#include <hash_set>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct sSize3 { float x, y, z; };
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
	cGZPersistResourceKey(const cGZPersistResourceKey &o) : type(o.type), group(o.group), instance(o.instance) {}
};

class cS3DModel   // the slots used here
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c();
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c();
	virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c();
	virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac();
	virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8();
	virtual const sSize3 *GetSize();                    // +0x1bc
};
class cModelHolder
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cS3DModel *GetModel();                      // +0x18
};
class cPropertySource
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cModelHolder *GetResourceProperty(uint32_t id);   // +0x24
};
class cISCResExemplar
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cPropertySource *GetProperties();           // +0x1c
};
class cIGZPersistResourceManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **out, uint32_t a, void *b);   // +0x0c
};

struct sLotConfigurationObject   // only the fields used here
{
	uint8_t field_0x0, field_0x1;
	uint8_t orientation;                    // +0x02
	float x, y, z;                          // +0x04
	int pad_0x10[6];
	std::vector<uint32_t> buildingIDs;      // +0x28
};
class cISC4LotConfiguration
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetSize(uint32_t &sizeX, uint32_t &sizeZ);   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool IsCompatibleWithZoneType(int zone);                // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual sLotConfigurationObject *GetPrimaryBuildingConfigurationObject();      // +0x60
};
typedef std::hash_map<uint32_t, cISC4LotConfiguration *> LotMap;
class cISC4LotConfigurationManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual LotMap &GetLotConfigurationMap();                          // +0x50
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual float GetCellSizeX();                       // +0x16c
	virtual float GetCellSizeZ();                       // +0x170
};
extern cISC4LotConfigurationManager *gLotConfigurationManager;                  // 0xB43D18
extern cIGZPersistResourceManager *gResourceManager;  // 0xB43CA8
extern cISC4City *gCity;                              // 0xB43CEC

// Properties of one building type, the map value of 0xB48584; the implicit copy constructor is 0x4D1230.
struct sBuildingRecord
{
	int purpose;                            // +0x00
	int developerType;                      // +0x04
	uint16_t capacity;                      // +0x08
	bool field_0x0a;
	std::vector<std::set<uint32_t> > sets;  // +0x0c
	bool field_0x18;
	int field_0x1c;
	float field_0x20[3];                    // +0x20
	__int64 field_0x30, field_0x38;
	sBuildingRecord() : purpose(0), developerType(0), capacity(0), field_0x0a(false), field_0x18(false), field_0x1c(0), field_0x30(0), field_0x38(0)
	{
		field_0x20[0] = field_0x20[1] = field_0x20[2] = 0.0f;
	}
};
typedef std::hash_map<uint32_t, sBuildingRecord> BuildingRecordMap;
typedef std::hash_map<uint32_t, cGZPersistResourceKey> BuildingKeyMap;   // building ID to exemplar key
typedef std::pair<int, uint8_t> ZonePurposeKey;
extern BuildingKeyMap gBuildingKeys;                                             // 0xB48548
extern BuildingRecordMap gBuildingRecords;                                       // 0xB48584
extern std::hash_map<uint32_t, std::vector<uint32_t> > gBuildingFamilies;        // 0xB48598
extern std::map<ZonePurposeKey, float> gMaxCapacities;                           // 0xB485AC

#pragma code_seg(".text$0069C370")
// For every lot configuration and building that fits on it: the largest capacity per cell of each zone type and developer type.
void CalculateMaxCapacity()
{
	LotMap &lots = gLotConfigurationManager->GetLotConfigurationMap();
	cIGZPersistResourceManager *resourceManager = gResourceManager;
	cISC4City *city = gCity;
	for (LotMap::const_iterator lotIt = lots.begin(); lotIt != lots.end(); ++lotIt)
	{
		cISC4LotConfiguration *lot = lotIt->second;
		uint32_t sizeX, sizeZ;
		lot->GetSize(sizeX, sizeZ);
		int area = sizeX * sizeZ;
		float lotWidth = city->GetCellSizeX() * sizeX;
		float lotDepth = city->GetCellSizeZ() * sizeZ;
		sLotConfigurationObject *configuration = lot->GetPrimaryBuildingConfigurationObject();
		if (configuration)
		{
			for (std::vector<uint32_t>::iterator idIt = configuration->buildingIDs.begin(); idIt != configuration->buildingIDs.end(); ++idIt)
			{
				uint32_t id = *idIt;
				std::hash_set<uint32_t> buildings;
				std::hash_map<uint32_t, std::vector<uint32_t> >::iterator family = gBuildingFamilies.find(id);
				if (family != gBuildingFamilies.end())
				{
					const std::vector<uint32_t> &members = family->second;
					int count = members.size();
					for (int i = 0; i < count; ++i)
						buildings.insert(members[i]);
				}
				else if (gBuildingKeys.find(id) != gBuildingKeys.end())
				{
					buildings.insert(id);
				}
				for (std::hash_set<uint32_t>::iterator building = buildings.begin(); building != buildings.end(); ++building)
				{
					uint32_t buildingID = *building;
					const cGZPersistResourceKey &key = gBuildingKeys[buildingID];
					cRZAutoRefCount<cISCResExemplar> exemplar;
					bool fits = true;
					if (resourceManager->GetResource(key, 0xa52160f5, exemplar.AsPPVoid(), 0, 0))
					{
						const sSize3 *size = exemplar->GetProperties()->GetResourceProperty(0x27812810)->GetModel()->GetSize();
						const sLotConfigurationObject *position = lot->GetPrimaryBuildingConfigurationObject();
						float left, top, right, bottom;
						switch (position->orientation)
						{
							case 1:
							case 3:
								left = position->x - size->z * 0.5f;
								right = position->x + size->z * 0.5f;
								top = position->z - size->x * 0.5f;
								bottom = position->z + size->x * 0.5f;
								break;
							default:
								left = position->x - size->x * 0.5f;
								right = position->x + size->x * 0.5f;
								top = position->z - size->z * 0.5f;
								bottom = position->z + size->z * 0.5f;
								break;
						}
						left += 0.001f;
						right -= 0.001f;
						top += 0.001f;
						bottom -= 0.001f;
						fits = left >= 0.0f && right <= lotWidth && top >= 0.0f && bottom <= lotDepth;
					}
					if (fits)
					{
						sBuildingRecord &record = gBuildingRecords[buildingID];
						if (record.purpose != 0)
						{
							float capacity = record.capacity;
							capacity = capacity / area + 0.5f;
							if (capacity < 1.0f && record.capacity > 0)
								capacity = 1.0f;
							for (int zone = 0; zone < 16; ++zone)
							{
								if (lot->IsCompatibleWithZoneType(zone))
								{
									int purposeIndex = record.purpose * 4 + record.developerType + 1;
									ZonePurposeKey zoneKey(zone, purposeIndex);
									if (gMaxCapacities.find(zoneKey) == gMaxCapacities.end() || gMaxCapacities[zoneKey] < capacity)
										gMaxCapacities[zoneKey] = capacity;
								}
							}
						}
					}
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0069C370
