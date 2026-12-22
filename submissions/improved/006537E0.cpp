#include <hash_map>
#include <vector>
#include <math.h>
#include <string.h>
#pragma intrinsic(sqrt)
typedef unsigned int uint32_t;
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float px, float py, float pz) : x(px), y(py), z(pz) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
	float &operator[](int axis) { return (&x)[axis]; }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
};
struct sPath { std::vector<cS3DVector3> points; float length; };
typedef std::hash_map<int, sPath> PathMap;
struct cGZPersistResourceKey { uint32_t type, group, instance; };
class cSC4SubwayOccupant;
struct cISC4PathInfo
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void Attach(cSC4SubwayOccupant *occupant);   // +0x6c
	virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual PathMap *GetPaths();   // +0x78
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void Detach(cSC4SubwayOccupant *occupant);   // +0xa0
};
struct cISC4PathResource
{
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void SetFlag(int value);   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual cISC4PathInfo *CreatePathInfo(cSC4SubwayOccupant *occupant);   // +0x64
};
struct cIGZPersistResourceManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **resource, uint32_t a, void *factory);   // +0x0c
};
extern cIGZPersistResourceManager *gResourceManager;            // 0xB45254
extern float gUnsetCoordinate;                                  // 0xB46824
class cSC4SubwayOccupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual uint32_t GetNetworkType();   // +0x5c
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual float GetHeight(float x, float z);   // +0xe0
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154();
	virtual void SetVisibility(int value);   // +0x158
	virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4();
	virtual void UpdatePieces();   // +0x1a8
	char pad_0x04[0x13c];
	cISC4PathInfo *pathInfo;               // +0x140
	uint32_t field_0x144[8];
	uint32_t pathInstance;                 // +0x164
	char pad_0x168[0xfa];
	bool isUpdateSuppressed;               // +0x262
	cISC4PathInfo *GetPathInfo();
};
#pragma code_seg(".text$006537E0")
cISC4PathInfo *cSC4SubwayOccupant::GetPathInfo()
{
	if (!pathInfo)
	{
		if (!isUpdateSuppressed)
			SetVisibility(0);
		UpdatePieces();
		cISC4PathResource *resource = 0;
		cGZPersistResourceKey key;
		key.instance = GetNetworkType() | 0x6000000;
		key.type = 0x296678f7;
		key.group = 0xa966883f;
		if (pathInstance)
			key.instance = pathInstance;
		gResourceManager->GetResource(key, 0xa9667793, (void **)&resource, 0, 0);
		if (resource)
		{
			resource->SetFlag(0);
			cISC4PathInfo *newPathInfo = resource->CreatePathInfo(this);
			resource->Release();
			if (newPathInfo)
			{
				PathMap *paths = newPathInfo->GetPaths();
				PathMap::iterator it;
				for (it = paths->begin(); it != paths->end(); ++it)
				{
					sPath &path = it->second;
					path.length = 0.0f;
					cS3DVector3 previous(gUnsetCoordinate, gUnsetCoordinate, gUnsetCoordinate);
					for (std::vector<cS3DVector3>::iterator point = path.points.begin(); point != path.points.end(); ++point)
					{
						(*point)[1] = GetHeight(point->x, point->z);
						if (point != path.points.begin())
							path.length += (*point - previous).Length();
						previous = *point;
					}
				}
				pathInfo = newPathInfo;
			}
		}
		if (pathInfo)
		{
			pathInfo->Detach(this);
			memset(field_0x144, 0, sizeof(field_0x144));
			pathInfo->Attach(this);
		}
	}
	return pathInfo;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006537E0
