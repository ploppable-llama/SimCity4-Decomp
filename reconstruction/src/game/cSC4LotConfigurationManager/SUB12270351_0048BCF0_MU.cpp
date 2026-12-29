// Creates a generic lot configuration for a building: a lot of the size the building needs, with the building as its
// only object in the middle. Class, member and method names are inferred.
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct LotRect_0048BCF0
{
	float minX, minZ, maxX, maxZ;
};

// One object of a lot, as in 0x00484330.
struct LotConfigObject_0048BCF0
{
	uint8_t type, value1, value2, value3;
	float posX, posY, posZ;                         // +0x04
	LotRect_0048BCF0 bounds;                                 // +0x10
	int id;                                         // +0x20
	int value24;
	std::vector<uint32_t> iids;                     // +0x28
	LotConfigObject_0048BCF0()
	{
		type = 0; value1 = 0; value2 = 0; value3 = 0;
		posY = 0.0f;
		id = 0;
	}
	// 0x004788D0 (not byte-verified here), visible as in 0x00484330: cl then knows that push_back() does not keep the
	// address of the new object, which places the stores of the constructor.
	LotConfigObject_0048BCF0(const LotConfigObject_0048BCF0 &other)
		: type(other.type), value1(other.value1), value2(other.value2), value3(other.value3),
		  posX(other.posX), posY(other.posY), posZ(other.posZ), bounds(other.bounds),
		  id(other.id), value24(other.value24), iids(other.iids)
	{
	}
	LotConfigObject_0048BCF0 &operator=(const LotConfigObject_0048BCF0 &other);
};

struct LotFence_0048BCF0
{
	signed char value0, value1;
	signed char x, z;                               // tile
};

class cSC4LotConfiguration_0048BCF0
{
public:
	cSC4LotConfiguration_0048BCF0();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	static void *operator new(unsigned int size);

	int field_0x04;
	uint32_t mID;                                   // +0x08
	char pad_0x0c[0x14];
	uint8_t mWidth, mDepth;                         // +0x20, in tiles
	char pad_0x22[2];
	std::vector<char> field_0x24;
	float field_0x30, field_0x34, field_0x38;
	bool field_0x3c;
	char pad_0x3d[5];
	bool field_0x42;
	char pad_0x43;
	std::vector<bool> field_0x44, field_0x58, field_0x6c;
	char pad_0x80[0x10];
	std::vector<LotConfigObject_0048BCF0> mObjects;          // +0x90
	std::vector<char> field_0x9c;
	std::vector<char> field_0xa8;
	std::vector<LotFence_0048BCF0> mFences;                  // +0xb4
};
void *__cdecl RZAlloc_0048BCF0(unsigned int size);
inline void *cSC4LotConfiguration_0048BCF0::operator new(unsigned int size) { return RZAlloc_0048BCF0(size); }

class cIGZUniqueIDGenerator_0048BCF0
{
public:
	virtual void vfn_0x00_0048BCF0(); virtual void vfn_0x04_0048BCF0(); virtual void vfn_0x08_0048BCF0(); virtual void vfn_0x0c_0048BCF0();
	virtual void vfn_0x10_0048BCF0(); virtual void vfn_0x14_0048BCF0(); virtual void vfn_0x18_0048BCF0();
	virtual void GetUniqueID(uint32_t *id);         // +0x1c
};
cIGZUniqueIDGenerator_0048BCF0 *__cdecl GetUniqueIDGenerator_0048BCF0();

class cISC4BuildingDevelopmentSimulator_0048BCF0
{
public:
	virtual void vfn_0x00_0048BCF0(); virtual void vfn_0x04_0048BCF0(); virtual void vfn_0x08_0048BCF0(); virtual void vfn_0x0c_0048BCF0();
	virtual void vfn_0x10_0048BCF0(); virtual void vfn_0x14_0048BCF0(); virtual void vfn_0x18_0048BCF0(); virtual void vfn_0x1c_0048BCF0();
	virtual void vfn_0x20_0048BCF0(); virtual void vfn_0x24_0048BCF0(); virtual void vfn_0x28_0048BCF0(); virtual void vfn_0x2c_0048BCF0();
	virtual void vfn_0x30_0048BCF0(); virtual void vfn_0x34_0048BCF0(); virtual void vfn_0x38_0048BCF0(); virtual void vfn_0x3c_0048BCF0();
	virtual bool IsBuildingFamilyTypeValid(uint32_t id);          // +0x40
};

class cSC4LotConfigurationManager_0048BCF0
{
public:
	virtual void vfn_0x00_0048BCF0(); virtual void vfn_0x04_0048BCF0(); virtual void vfn_0x08_0048BCF0(); virtual void vfn_0x0c_0048BCF0();
	virtual void vfn_0x10_0048BCF0(); virtual void vfn_0x14_0048BCF0(); virtual void vfn_0x18_0048BCF0(); virtual void vfn_0x1c_0048BCF0();
	virtual void vfn_0x20_0048BCF0(); virtual void vfn_0x24_0048BCF0(); virtual void vfn_0x28_0048BCF0(); virtual void vfn_0x2c_0048BCF0();
	virtual void vfn_0x30_0048BCF0(); virtual void vfn_0x34_0048BCF0(); virtual void vfn_0x38_0048BCF0(); virtual void vfn_0x3c_0048BCF0();
	virtual void vfn_0x40_0048BCF0(); virtual void vfn_0x44_0048BCF0(); virtual void vfn_0x48_0048BCF0(); virtual void vfn_0x4c_0048BCF0();
	virtual void vfn_0x50_0048BCF0(); virtual void vfn_0x54_0048BCF0(); virtual void vfn_0x58_0048BCF0(); virtual void vfn_0x5c_0048BCF0();
	virtual void GetMaxFootprintForBuildingFamilies_0048BCF0(std::vector<uint32_t> &ids, LotRect_0048BCF0 &size);   // +0x60
	bool CreateGenericLotConfiguration(cSC4LotConfiguration_0048BCF0 **out, uint32_t buildingID);

	char pad_0x04[0x10];
	cISC4BuildingDevelopmentSimulator_0048BCF0 *mBuildingSimulator;   // +0x14
};

#pragma code_seg(".text$0048BCF0")
bool cSC4LotConfigurationManager_0048BCF0::CreateGenericLotConfiguration(cSC4LotConfiguration_0048BCF0 **out, uint32_t buildingID)
{
	*out = 0;
	bool result = false;
	if (mBuildingSimulator->IsBuildingFamilyTypeValid(buildingID))
	{
		LotRect_0048BCF0 size;
		size.minX = 0.0f;
		size.minZ = 0.0f;
		size.maxX = 1.0f;
		size.maxZ = 1.0f;
		std::vector<uint32_t> ids;
		ids.push_back(buildingID);
		GetMaxFootprintForBuildingFamilies_0048BCF0(ids, size);
		int width = 1 - (int)(size.minX * -0.0625f);
		int depth = 1 - (int)(size.minZ * -0.0625f);

		cSC4LotConfiguration_0048BCF0 *lot = new cSC4LotConfiguration_0048BCF0;
		*out = lot;
		lot->AddRef();
		uint32_t lotID;
		GetUniqueIDGenerator_0048BCF0()->GetUniqueID(&lotID);
		lot->mID = lotID;
		lot->mWidth = (uint8_t)width;
		lot->mDepth = (uint8_t)depth;
		lot->field_0x24.clear();
		lot->field_0x38 = 5.0f;
		lot->field_0x30 = 90.0f;
		lot->field_0x34 = 0.0f;
		lot->field_0x3c = true;
		lot->field_0x42 = false;
		lot->field_0x44.clear();
		lot->field_0x58.clear();
		lot->field_0x6c.clear();
		lot->mObjects.clear();
		lot->field_0x9c.clear();
		lot->field_0xa8.clear();
		lot->mFences.clear();

		LotConfigObject_0048BCF0 building;
		building.posX = (float)(width * 16) * 0.5f;
		building.posZ = (float)(depth * 16) * 0.5f;
		float halfWidth = size.minX * 0.5f;
		building.bounds.maxX = building.posX - halfWidth;
		float halfDepth = size.minZ * 0.5f;
		building.bounds.maxZ = building.posZ - halfDepth;
		building.bounds.minX = halfWidth + building.posX;
		building.bounds.minZ = halfDepth + building.posZ;
		building.iids = ids;
		lot->mObjects.push_back(building);
		result = true;
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
