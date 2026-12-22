#include <vector>
#include <math.h>
typedef unsigned int uint32_t;
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cS3DVector2
{
	float x, z;
	cS3DVector2() {}
	cS3DVector2(float x_, float z_) : x(x_), z(z_) {}
	cS3DVector2(const cS3DVector2 &other) { x = other.x; z = other.z; }
	cS3DVector2 &operator=(const cS3DVector2 &other) { x = other.x; z = other.z; return *this; }
};

struct cBounds2
{
	cS3DVector2 max;
	cS3DVector2 min;
	void Set(float minX, float minZ, float maxX, float maxZ)
	{
		min.x = minX;
		min.z = minZ;
		max.x = maxX;
		max.z = maxZ;
	}
};
// Four floats kept as one array: the original reserves all 16 bytes for each of these locals and only uses the
// first two floats of the size and limit ones. (Tested: with the two-float vector
// the frame is packed differently.) TODO(layout): the real type is not known.
struct cExtents2
{
	float values[4];
	cExtents2() {}
	cExtents2(float x, float z) { values[2] = 0.0f; values[3] = 0.0f; values[0] = x; values[1] = z; }
};
typedef std::vector<unsigned long> IDVector;
struct cSC4LotConfigurationObject
{
	unsigned char type;          // 0 building, 1 prop, 4 flora
	unsigned char field_0x01;
	unsigned char rotation;      // +0x02
	unsigned char field_0x03;
	float x, y, z;               // +0x04
	cBounds2 bounds;             // +0x10
	int field_0x20;
	int field_0x24;
	IDVector ids;                // +0x28
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};
class cISC4LotConfiguration
{
public:
	SLOT4(0) SLOT(10) SLOT(14) SLOT(18)
	virtual void GetSize(uint32_t &width, uint32_t &depth);                           // +0x1c
	SLOT4(2) SLOT4(3) SLOT4(4) SLOT(50) SLOT(54) SLOT(58)
	virtual std::vector<cSC4LotConfigurationObject> &GetObjects();                    // +0x5c
	SLOT4(6)
	virtual IDVector *GetBuildingIDs();                                               // +0x70
};
class cISC4BuildingManager
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3)
	virtual bool HasBuilding(uint32_t id);                                            // +0x40
	SLOT(44) SLOT(48) SLOT(4c) SLOT4(5) SLOT4(6)
	virtual bool GetBuildingKey(uint32_t id, cGZPersistResourceKey &key);             // +0x70
};
class cISC4PropManager
{
public:
	SLOT4(0) SLOT4(1) SLOT(20) SLOT(24) SLOT(28)
	virtual bool HasProp(uint32_t id);                                               // +0x2c
};
class cISC4FloraManager
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2)
	virtual bool HasFlora(uint32_t id);                                                // +0x30
};
class cSC4LotConfigurationManager
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT(50) SLOT(54) SLOT(58)
	virtual int FixLotConfiguration(cISC4LotConfiguration *configuration);            // +0x5c
	virtual void GetBuildingBounds(const IDVector &ids, cBounds2 &bounds);            // +0x60
	virtual void GetFloraBounds(const IDVector &ids, cBounds2 &bounds);                // +0x64
	virtual void GetPropBounds(const IDVector &ids, cBounds2 &bounds);               // +0x68

	int pad_0x04[4];
	cISC4BuildingManager *buildingManager;   // +0x14
	cISC4FloraManager *floraManager;           // +0x18
	cISC4PropManager *propManager;         // +0x1c
};
#pragma code_seg(".text$0048B3B0")
int cSC4LotConfigurationManager::FixLotConfiguration(cISC4LotConfiguration *configuration)
{
	int result = 0;
	uint32_t cellsX, cellsZ;
	configuration->GetSize(cellsX, cellsZ);
	float width = (float)(cellsX * 16);
	float depth = (float)(cellsZ * 16);
	std::vector<cSC4LotConfigurationObject> &objects = configuration->GetObjects();
	for (uint32_t i = 0; i < objects.size(); ++i)
	{
		cSC4LotConfigurationObject &object = objects[i];
		if (object.type == 0 || object.type == 4 || object.type == 1)
		{
			IDVector &ids = object.ids;
			for (uint32_t j = 0; j < ids.size(); ++j)
			{
				uint32_t id = ids[j];
				bool exists;
				switch (object.type)
				{
				case 0:
					exists = buildingManager->HasBuilding(id);
					break;
				case 1:
					exists = propManager->HasProp(id);
					break;
				case 4:
					exists = floraManager->HasFlora(id);
					break;
				default:
					continue;
				}
				if (!exists)
				{
					ids.erase(ids.begin() + j);
					--j;
					if (result == 0)
						result = 1;
				}
			}
			if (ids.empty())
			{
				objects.erase(objects.begin() + i);
				--i;
				if (result == 0)
					result = 2;
			}
			else
			{
				cBounds2 modelBounds;
				modelBounds.Set(0.0f, 0.0f, 1.0f, 1.0f);
				cExtents2 size;
				cS3DVector2 corner(object.bounds.max);
				cS3DVector2 lower(object.bounds.min);
				cS3DVector2 offset(-lower.x, -lower.z);
				size.values[0] = corner.x + offset.x;
				size.values[1] = corner.z + offset.z;
				switch (object.type)
				{
				case 0:
					GetBuildingBounds(ids, modelBounds);
					break;
				case 1:
					GetPropBounds(ids, modelBounds);
					break;
				case 4:
					GetFloraBounds(ids, modelBounds);
					break;
				}
				if (object.rotation == 1 || object.rotation == 3)
					std::swap(modelBounds.max.x, modelBounds.max.z);
				cS3DVector2 difference;
				difference.x = fabsf(size.values[0] - modelBounds.max.x);
				difference.z = fabsf(size.values[1] - modelBounds.max.z);
				if (difference.x > 0.0f || difference.z > 0.0f)
				{
					object.bounds.Set(object.x - modelBounds.max.x * 0.5f, object.z - modelBounds.max.z * 0.5f,
						object.x + modelBounds.max.x * 0.5f, object.z + modelBounds.max.z * 0.5f);
					if (result == 0)
						result = 3;
				}
				cExtents2 limit(width - 0.05f, depth - 0.05f);
				if (object.bounds.min.x < 0.049f || object.bounds.min.z < 0.049f
					|| limit.values[0] + 0.001f < object.bounds.max.x || limit.values[1] + 0.001f < object.bounds.max.z)
				{
					if (result == 0)
						result = 4;
				}
				if (object.x < object.bounds.min.x || object.x > object.bounds.max.x
					|| object.z < object.bounds.min.z || object.z > object.bounds.max.z)
				{
					object.x = (object.bounds.max.x + object.bounds.min.x) * 0.5f;
					object.z = (object.bounds.min.z + object.bounds.max.z) * 0.5f;
					if (result == 0)
						result = 5;
				}
			}
		}
	}
	IDVector *buildingIDs = configuration->GetBuildingIDs();
	if (buildingIDs)
	{
		cGZPersistResourceKey key;
		for (uint32_t i = 0; i < buildingIDs->size(); ++i)
		{
			uint32_t id = (*buildingIDs)[i];
			if (!buildingManager->GetBuildingKey(id, key))
			{
				buildingIDs->erase(buildingIDs->begin() + i);
				return result ? result : 6;
			}
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0048B3B0
