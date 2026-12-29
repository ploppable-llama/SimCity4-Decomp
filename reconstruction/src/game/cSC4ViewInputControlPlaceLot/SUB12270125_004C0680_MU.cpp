#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <vector>
#include <hash_set>
#include <algorithm>
#include "gzcom.h"
#include "cRZString.h"
// Smart pointer that releases a GZCOM interface when it goes out of scope.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

struct cS3DVector3_004C0680
{
	float x, y, z;
	cS3DVector3_004C0680 &operator=(const cS3DVector3_004C0680 &other)
	{
		x = other.x;
		y = other.y;
		z = other.z;
		return *this;
	}
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};
class cISCPropertyHolder_004C0680;

// An object of a lot configuration.
struct cISC4LotConfigurationObject_004C0680
{
	uint8_t type;
	uint8_t flags;
	uint8_t orientation;
	cS3DVector3_004C0680 position;             // +0x04
	char pad_0x10[0x18];
	std::vector<uint32_t> buildings;  // +0x28
};
typedef std::hash_set<uint32_t> tBuildingSet_004C0680;
class cISC4LotConfiguration_004C0680
{
public:
	virtual void vfn_0x00_004C0680(); virtual void vfn_0x04_004C0680(); virtual void vfn_0x08_004C0680(); virtual void vfn_0x0C_004C0680();
	virtual void vfn_0x10_004C0680(); virtual void vfn_0x14_004C0680(); virtual void vfn_0x18_004C0680();
	virtual void GetSize(uint32_t &width, uint32_t &depth);   // +0x1C
	virtual void vfn_0x20_004C0680(); virtual void vfn_0x24_004C0680(); virtual void vfn_0x28_004C0680(); virtual void vfn_0x2C_004C0680();
	virtual void vfn_0x30_004C0680(); virtual void vfn_0x34_004C0680(); virtual void vfn_0x38_004C0680(); virtual void vfn_0x3C_004C0680();
	virtual void vfn_0x40_004C0680(); virtual void vfn_0x44_004C0680(); virtual void vfn_0x48_004C0680(); virtual void vfn_0x4C_004C0680();
	virtual void vfn_0x50_004C0680(); virtual void vfn_0x54_004C0680(); virtual void vfn_0x58_004C0680();
	virtual std::vector<cISC4LotConfigurationObject_004C0680> &GetLotConfigurationObjectArray();   // +0x5C
	virtual cISC4LotConfigurationObject_004C0680 *GetPrimaryBuildingConfigurationObject();   // +0x60
};
class cISC4LotConfigurationManager_004C0680
{
public:
	virtual void vfn_0x00_004C0680(); virtual void vfn_0x04_004C0680(); virtual void vfn_0x08_004C0680(); virtual void vfn_0x0C_004C0680();
	virtual void vfn_0x10_004C0680(); virtual void vfn_0x14_004C0680(); virtual void vfn_0x18_004C0680(); virtual void vfn_0x1C_004C0680();
	virtual cISC4LotConfiguration_004C0680 *GetLotConfiguration(uint32_t lotID);   // +0x20
};
class cISTETerrain_004C0680
{
public:
	virtual void vfn_0x00_004C0680(); virtual void vfn_0x04_004C0680(); virtual void vfn_0x08_004C0680(); virtual void vfn_0x0C_004C0680();
	virtual void vfn_0x10_004C0680(); virtual void vfn_0x14_004C0680();
	virtual float CellWidth();   // +0x18
};
class cISC4BuildingSelector_004C0680
{
public:
	virtual void vfn_0x00_004C0680(); virtual void vfn_0x04_004C0680(); virtual void vfn_0x08_004C0680(); virtual void vfn_0x0C_004C0680();
	virtual void vfn_0x10_004C0680(); virtual void vfn_0x14_004C0680(); virtual void vfn_0x18_004C0680(); virtual void vfn_0x1C_004C0680();
	virtual void vfn_0x20_004C0680(); virtual void vfn_0x24_004C0680(); virtual void vfn_0x28_004C0680(); virtual void vfn_0x2C_004C0680();
	virtual void vfn_0x30_004C0680(); virtual void vfn_0x34_004C0680();
	virtual bool GetBuildingKey(uint32_t building, cGZPersistResourceKey &key);   // +0x38
	virtual void vfn_0x3C_004C0680(); virtual void vfn_0x40_004C0680(); virtual void vfn_0x44_004C0680(); virtual void vfn_0x48_004C0680();
	virtual void AddFamily(tBuildingSet_004C0680 &buildings, uint32_t family);   // +0x4C
};
class cISC4Occupant_004C0680 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_004C0680(); virtual void vfn_0x10_004C0680(); virtual void vfn_0x14_004C0680();
	virtual cISCPropertyHolder_004C0680 *AsPropertyHolder();   // +0x18
	virtual void vfn_0x1C_004C0680(); virtual void vfn_0x20_004C0680(); virtual void vfn_0x24_004C0680(); virtual void vfn_0x28_004C0680();
	virtual void vfn_0x2C_004C0680(); virtual void vfn_0x30_004C0680(); virtual void vfn_0x34_004C0680(); virtual void vfn_0x38_004C0680();
	virtual void vfn_0x3C_004C0680(); virtual void vfn_0x40_004C0680(); virtual void vfn_0x44_004C0680(); virtual void vfn_0x48_004C0680();
	virtual void vfn_0x4C_004C0680(); virtual void vfn_0x50_004C0680(); virtual void vfn_0x54_004C0680();
	virtual bool IsOccupantGroup(uint32_t group);   // +0x58
	virtual void vfn_0x5C_004C0680(); virtual void vfn_0x60_004C0680(); virtual void vfn_0x64_004C0680(); virtual void vfn_0x68_004C0680();
	virtual void vfn_0x6C_004C0680(); virtual void vfn_0x70_004C0680();
	virtual void SetFlag(uint32_t flags);   // +0x74
};
class cISC4PreviewOccupant_004C0680 : public cIGZUnknown
{
public:
	virtual cISC4Occupant_004C0680 *AsOccupant();   // +0x0C
};
class cISC4PropManager_004C0680
{
public:
	virtual void vfn_0x00_004C0680(); virtual void vfn_0x04_004C0680(); virtual void vfn_0x08_004C0680(); virtual void vfn_0x0C_004C0680();
	virtual void vfn_0x10_004C0680(); virtual void vfn_0x14_004C0680(); virtual void vfn_0x18_004C0680(); virtual void vfn_0x1C_004C0680();
	virtual bool IsPropTypeValid(uint32_t prop);   // +0x20
	virtual void vfn_0x24_004C0680(); virtual void vfn_0x28_004C0680(); virtual void vfn_0x2C_004C0680(); virtual void vfn_0x30_004C0680();
	virtual void vfn_0x34_004C0680(); virtual void vfn_0x38_004C0680();
	virtual bool CreateProp(uint32_t prop, cISC4PreviewOccupant_004C0680 **occupant);   // +0x3C
	virtual bool CreateGenericProp(const cGZPersistResourceKey &key, void **occupant);   // +0x40
};
class cISC4PoliceSimulator_004C0680
{
public:
	virtual void vfn_0x00_004C0680(); virtual void vfn_0x04_004C0680(); virtual void vfn_0x08_004C0680(); virtual void vfn_0x0C_004C0680();
	virtual void vfn_0x10_004C0680(); virtual void vfn_0x14_004C0680(); virtual void vfn_0x18_004C0680(); virtual void vfn_0x1C_004C0680();
	virtual void vfn_0x20_004C0680(); virtual void vfn_0x24_004C0680(); virtual void vfn_0x28_004C0680(); virtual void vfn_0x2C_004C0680();
	virtual void vfn_0x30_004C0680(); virtual void vfn_0x34_004C0680(); virtual void vfn_0x38_004C0680(); virtual void vfn_0x3C_004C0680();
	virtual void vfn_0x40_004C0680(); virtual void vfn_0x44_004C0680(); virtual void vfn_0x48_004C0680(); virtual void vfn_0x4C_004C0680();
	virtual bool GetOccupantCoverage(cISC4Occupant_004C0680 *occupant, const float &funding, float &strength, float &radius);   // +0x50
	virtual void vfn_0x54_004C0680();
	virtual bool IsPoliceStation(cISC4Occupant_004C0680 *occupant);   // +0x58
};
class cISC4FireProtectionSimulator_004C0680
{
public:
	virtual void vfn_0x00_004C0680(); virtual void vfn_0x04_004C0680(); virtual void vfn_0x08_004C0680(); virtual void vfn_0x0C_004C0680();
	virtual void vfn_0x10_004C0680(); virtual void vfn_0x14_004C0680(); virtual void vfn_0x18_004C0680();
	virtual bool IsFireStation(cISC4Occupant_004C0680 *occupant);   // +0x1C
	virtual void vfn_0x20_004C0680(); virtual void vfn_0x24_004C0680(); virtual void vfn_0x28_004C0680(); virtual void vfn_0x2C_004C0680();
	virtual void vfn_0x30_004C0680(); virtual void vfn_0x34_004C0680(); virtual void vfn_0x38_004C0680(); virtual void vfn_0x3C_004C0680();
	virtual void vfn_0x40_004C0680(); virtual void vfn_0x44_004C0680(); virtual void vfn_0x48_004C0680(); virtual void vfn_0x4C_004C0680();
	virtual void vfn_0x50_004C0680();
	virtual bool GetOccupantCoverage(cISC4Occupant_004C0680 *occupant, const float &funding, float &strength, float &radius);   // +0x54
};
class cISC4ResidentialSimulator_004C0680
{
public:
	virtual void vfn_0x00_004C0680(); virtual void vfn_0x04_004C0680(); virtual void vfn_0x08_004C0680(); virtual void vfn_0x0C_004C0680();
	virtual void vfn_0x10_004C0680(); virtual void vfn_0x14_004C0680(); virtual void vfn_0x18_004C0680(); virtual void vfn_0x1C_004C0680();
	virtual void vfn_0x20_004C0680(); virtual void vfn_0x24_004C0680(); virtual void vfn_0x28_004C0680(); virtual void vfn_0x2C_004C0680();
	virtual void vfn_0x30_004C0680(); virtual void vfn_0x34_004C0680(); virtual void vfn_0x38_004C0680(); virtual void vfn_0x3C_004C0680();
	virtual void vfn_0x40_004C0680(); virtual void vfn_0x44_004C0680(); virtual void vfn_0x48_004C0680(); virtual void vfn_0x4C_004C0680();
	virtual void vfn_0x50_004C0680(); virtual void vfn_0x54_004C0680(); virtual void vfn_0x58_004C0680(); virtual void vfn_0x5C_004C0680();
	virtual void vfn_0x60_004C0680(); virtual void vfn_0x64_004C0680(); virtual void vfn_0x68_004C0680(); virtual void vfn_0x6C_004C0680();
	virtual void vfn_0x70_004C0680(); virtual void vfn_0x74_004C0680(); virtual void vfn_0x78_004C0680(); virtual void vfn_0x7C_004C0680();
	virtual void vfn_0x80_004C0680(); virtual void vfn_0x84_004C0680(); virtual void vfn_0x88_004C0680(); virtual void vfn_0x8C_004C0680();
	virtual void vfn_0x90_004C0680(); virtual void vfn_0x94_004C0680(); virtual void vfn_0x98_004C0680(); virtual void vfn_0x9C_004C0680();
	virtual void vfn_0xA0_004C0680(); virtual void vfn_0xA4_004C0680(); virtual void vfn_0xA8_004C0680(); virtual void vfn_0xAC_004C0680();
	virtual void vfn_0xB0_004C0680();
	virtual bool GetOccupantCoverage(cISC4Occupant_004C0680 *occupant, const float &funding, float &strength, float &radius);   // +0xB4
};
class cISC4CoverageHelper_004C0680
{
public:
	void SetCategories(uint32_t categories);   // 0x007D1D10
	void Update();                             // 0x007D20E0
};
class cISC4View3DWin_004C0680
{
public:
	virtual void vfn_0x00_004C0680(); virtual void vfn_0x04_004C0680(); virtual void vfn_0x08_004C0680(); virtual void vfn_0x0C_004C0680();
	virtual void vfn_0x10_004C0680(); virtual void vfn_0x14_004C0680(); virtual void vfn_0x18_004C0680(); virtual void vfn_0x1C_004C0680();
	virtual void vfn_0x20_004C0680(); virtual void vfn_0x24_004C0680(); virtual void vfn_0x28_004C0680(); virtual void vfn_0x2C_004C0680();
	virtual void vfn_0x30_004C0680(); virtual void vfn_0x34_004C0680(); virtual void vfn_0x38_004C0680(); virtual void vfn_0x3C_004C0680();
	virtual void vfn_0x40_004C0680(); virtual void vfn_0x44_004C0680(); virtual void vfn_0x48_004C0680(); virtual void vfn_0x4C_004C0680();
	virtual void vfn_0x50_004C0680(); virtual void vfn_0x54_004C0680(); virtual void vfn_0x58_004C0680(); virtual void vfn_0x5C_004C0680();
	virtual void vfn_0x60_004C0680(); virtual void vfn_0x64_004C0680(); virtual void vfn_0x68_004C0680(); virtual void vfn_0x6C_004C0680();
	virtual void vfn_0x70_004C0680(); virtual void vfn_0x74_004C0680(); virtual void vfn_0x78_004C0680(); virtual void vfn_0x7C_004C0680();
	virtual void vfn_0x80_004C0680(); virtual void vfn_0x84_004C0680(); virtual void vfn_0x88_004C0680(); virtual void vfn_0x8C_004C0680();
	virtual void vfn_0x90_004C0680(); virtual void vfn_0x94_004C0680(); virtual void vfn_0x98_004C0680(); virtual void vfn_0x9C_004C0680();
	virtual void vfn_0xA0_004C0680(); virtual void vfn_0xA4_004C0680(); virtual void vfn_0xA8_004C0680(); virtual void vfn_0xAC_004C0680();
	virtual void vfn_0xB0_004C0680(); virtual void vfn_0xB4_004C0680(); virtual void vfn_0xB8_004C0680(); virtual void vfn_0xBC_004C0680();
	virtual void vfn_0xC0_004C0680();
	virtual cISC4CoverageHelper_004C0680 *GetCoverageHelper();   // +0xC4
};
class cISC4TrafficSimulator_004C0680
{
public:
	virtual void vfn_0x00_004C0680(); virtual void vfn_0x04_004C0680(); virtual void vfn_0x08_004C0680(); virtual void vfn_0x0C_004C0680();
	virtual void vfn_0x10_004C0680(); virtual void vfn_0x14_004C0680(); virtual void vfn_0x18_004C0680(); virtual void vfn_0x1C_004C0680();
	virtual void vfn_0x20_004C0680(); virtual void vfn_0x24_004C0680(); virtual void vfn_0x28_004C0680(); virtual void vfn_0x2C_004C0680();
	virtual void vfn_0x30_004C0680(); virtual void vfn_0x34_004C0680(); virtual void vfn_0x38_004C0680(); virtual void vfn_0x3C_004C0680();
	virtual void vfn_0x40_004C0680(); virtual void vfn_0x44_004C0680(); virtual void vfn_0x48_004C0680(); virtual void vfn_0x4C_004C0680();
	virtual void vfn_0x50_004C0680(); virtual void vfn_0x54_004C0680(); virtual void vfn_0x58_004C0680(); virtual void vfn_0x5C_004C0680();
	virtual void vfn_0x60_004C0680(); virtual void vfn_0x64_004C0680(); virtual void vfn_0x68_004C0680(); virtual void vfn_0x6C_004C0680();
	virtual void vfn_0x70_004C0680(); virtual void vfn_0x74_004C0680(); virtual void vfn_0x78_004C0680(); virtual void vfn_0x7C_004C0680();
	virtual int GetFerryTerminalCount(uint32_t type);   // +0x80
};
struct cGZBufferFormat_004C0680
{
	int format;
	int bitsPerPixel;
	cGZBufferFormat_004C0680(int newFormat, int bits) : format(newFormat), bitsPerPixel(bits) {}
	cGZBufferFormat_004C0680(const cGZBufferFormat_004C0680 &other) : format(other.format), bitsPerPixel(other.bitsPerPixel) {}
};
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual bool Init(uint32_t width, uint32_t height, cGZBufferFormat_004C0680 format);   // +0x0C
	virtual void Shutdown();   // +0x10
	virtual void vfn_0x14_004C0680();
	virtual bool Lock(uint32_t flags);   // +0x18
	virtual void Unlock(uint32_t flags);   // +0x1C
	virtual void vfn_0x20_004C0680(); virtual void vfn_0x24_004C0680(); virtual void vfn_0x28_004C0680(); virtual void vfn_0x2C_004C0680();
	virtual void vfn_0x30_004C0680(); virtual void vfn_0x34_004C0680(); virtual void vfn_0x38_004C0680(); virtual void vfn_0x3C_004C0680();
	virtual void vfn_0x40_004C0680(); virtual void vfn_0x44_004C0680();
	virtual void Clear(uint32_t color, int flags);   // +0x48
	virtual void FillRect(uint32_t color, uint32_t left, uint32_t top, uint32_t right, uint32_t bottom, int flags);   // +0x4C
	virtual void vfn_0x50_004C0680(); virtual void vfn_0x54_004C0680(); virtual void vfn_0x58_004C0680(); virtual void vfn_0x5C_004C0680();
	virtual void vfn_0x60_004C0680(); virtual void vfn_0x64_004C0680(); virtual void vfn_0x68_004C0680(); virtual void vfn_0x6C_004C0680();
	virtual void vfn_0x70_004C0680(); virtual void vfn_0x74_004C0680(); virtual void vfn_0x78_004C0680(); virtual void vfn_0x7C_004C0680();
	virtual void vfn_0x80_004C0680(); virtual void vfn_0x84_004C0680();
	virtual void *GetColorSurfaceBits();   // +0x88
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual bool CreateBuffer(void **buffer);   // +0x0C
};
class cSC4Material_004C0680
{
public:
	uint32_t AddRef();
	uint32_t Release();
};
struct cSC4TextureDescription_004C0680
{
	int kind;
	int levels;
	uint32_t width;
	uint32_t height;
	int unused10;
	int format;
	int count;
	void **pixels;
};
class cISC4TextureFactory_004C0680 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_004C0680();
	virtual void CreateTexture(const cSC4TextureDescription_004C0680 &description, void **material);   // +0x10
};
class cIGZFrameWork_004C0680 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_004C0680(); virtual void vfn_0x10_004C0680();
	virtual bool GetSystemService(uint32_t service, uint32_t iid, void **object);   // +0x14
};
cIGZFrameWork_004C0680 *RZGetFramework();

class cTextureFactoryPtr_004C0680
{
public:
	cTextureFactoryPtr_004C0680() : p(0)
	{
		cIGZFrameWork_004C0680 *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0x1ac0e11a, 0xfac0e219, (void **)&p);
	}
	~cTextureFactoryPtr_004C0680();
	cISC4TextureFactory_004C0680 *operator->() const { return p; }
private:
	cISC4TextureFactory_004C0680 *p;
};
struct cPreviewMaterialValue_004C0680
{
	cPreviewMaterialValue_004C0680();   // 0x0048EEF0
	uint8_t kind;
	char pad_0x01[0xF];
	float value;
};
struct cPreviewProp_004C0680
{
	uint8_t orientation;
	cS3DVector3_004C0680 position;
	cISC4PreviewOccupant_004C0680 *occupant;
};
extern cISC4PropManager_004C0680 *DAT_00b43d10_004C0680;
extern cISTETerrain_004C0680 *DAT_00b43cf4_004C0680;
extern cISC4ResidentialSimulator_004C0680 *DAT_00b43da4_004C0680;
extern cISC4FireProtectionSimulator_004C0680 *DAT_00b43d78_004C0680;
extern cISC4PoliceSimulator_004C0680 *DAT_00b43d98_004C0680;
extern cISC4TrafficSimulator_004C0680 *DAT_00b43da8_004C0680;
extern cIGZGraphicSystem *DAT_00b43c9c_004C0680;

void SetPropertyValue_004C0680(cISCPropertyHolder_004C0680 *properties, uint32_t property, int value);          // 0x005FE210
bool GetPropertyValue_004C0680(cISCPropertyHolder_004C0680 *properties, uint32_t property, uint32_t &value);    // 0x005FD480
bool GetPropertyValue_004C0680(cISCPropertyHolder_004C0680 *properties, uint32_t property, bool &value);        // 0x005FD390
bool GetPropertyValue_004C0680(cISCPropertyHolder_004C0680 *properties, uint32_t property, uint8_t &value);     // 0x005FD3C0

class cSC4ViewInputControlPlaceLot_004C0680
{
public:
	void CreatePreview();
private:
	void SetMaterialValue_004C0680(void *materials, const cPreviewMaterialValue_004C0680 &value, int index);   // 0x004BE180

	char pad_0x00[0x1C];
	cISC4View3DWin_004C0680 *mpView;                               // +0x1C
	char pad_0x20[0x10];
	uint32_t mLotID;                                      // +0x30
	char pad_0x34[0x18];
	cISC4LotConfigurationManager_004C0680 *mpLotConfigurations;    // +0x4C
	char pad_0x50[0x18];
	cISC4BuildingSelector_004C0680 *mpBuildings;                   // +0x68
	char pad_0x6C[0x1C];
	char mMaterials[0x28];                                // +0x88
	cRZString mInactiveEffect;                            // +0xB0
	cRZString mBuildingEffect;                            // +0xC4
	char pad_0xD8[0xC];
	cRZAutoRefCount<cISC4PreviewOccupant_004C0680> mBuilding;      // +0xE4
	char pad_0xE8[0x18];
	cRZAutoRefCount<cSC4Material_004C0680> mFootprint;             // +0x100
	float mFootprintSize;                                 // +0x104
	uint8_t mBuildingOrientation;                         // +0x108
	cS3DVector3_004C0680 mBuildingPosition;                        // +0x10C
	char pad_0x118[4];
	float mStrength;                                      // +0x11C
	float mRadius;                                        // +0x120
	uint32_t mCoverageCategories;                         // +0x124
	char pad_0x128[0x18];
	int mCursorKind;                                      // +0x140
	std::vector<cPreviewProp_004C0680> mProps;                     // +0x144
	char pad_0x150[4];
	int mMaxCount;                                        // +0x154
};

#pragma code_seg(".text$004C0680")
// Creates the preview model of the lot's building, of its props, and the texture that shows the lot's footprint.
void cSC4ViewInputControlPlaceLot_004C0680::CreatePreview()
{
	cISC4LotConfiguration_004C0680 *configuration = mpLotConfigurations->GetLotConfiguration(mLotID);
	cISC4PropManager_004C0680 *propManager = DAT_00b43d10_004C0680;
	if (!configuration)
		return;
	cISTETerrain_004C0680 *terrain = DAT_00b43cf4_004C0680;
	uint32_t width, depth;
	configuration->GetSize(width, depth);
	if (!mBuilding)
	{
		tBuildingSet_004C0680 buildings;
		cGZPersistResourceKey key;
		cISC4LotConfigurationObject_004C0680 *object = configuration->GetPrimaryBuildingConfigurationObject();
		if (object)
		{
			mBuildingOrientation = object->orientation;
			mBuildingPosition = object->position;
			mBuildingPosition.x -= terrain->CellWidth() * width * 0.5f;
			mBuildingPosition.z -= terrain->CellWidth() * depth * 0.5f;
			for (std::vector<uint32_t>::iterator it = object->buildings.begin(); it != object->buildings.end(); ++it)
				mpBuildings->AddFamily(buildings, *it);
			if (!buildings.empty() && mpBuildings->GetBuildingKey(*buildings.begin(), key))
			{
				if (propManager->CreateGenericProp(key, mBuilding.AsPPVoid()))
				{
					// (the original loads all three simulators here, before the occupant is asked for)
					cISC4FireProtectionSimulator_004C0680 *fire = DAT_00b43d78_004C0680;
					cISC4ResidentialSimulator_004C0680 *civic = DAT_00b43da4_004C0680;
					cISC4PoliceSimulator_004C0680 *police = DAT_00b43d98_004C0680;
					cISC4Occupant_004C0680 *occupant = mBuilding->AsOccupant();
					occupant->SetFlag(0x10);
					SetPropertyValue_004C0680(occupant->AsPropertyHolder(), 0x029244db, 1);
					SetPropertyValue_004C0680(occupant->AsPropertyHolder(), 0x29f013e6, 1);
					cPreviewMaterialValue_004C0680 transparency;
					transparency.kind = 2;
					transparency.value = 0.0f;
					SetMaterialValue_004C0680(mMaterials, transparency, 0);
					mCoverageCategories = 0;
					cISCPropertyHolder_004C0680 *properties = occupant->AsPropertyHolder();
					if (police->IsPoliceStation(occupant))
					{
						mCoverageCategories |= 1;
						float funding = 0.5f;
						if (!police->GetOccupantCoverage(occupant, funding, mStrength, mRadius))
							mRadius = 32.0f;
						mBuildingEffect = "PlopMode_Police_Plop";
						mInactiveEffect = "PlopMode_Police_Inactive";
					}
					if (fire->IsFireStation(occupant))
					{
						mCoverageCategories |= 2;
						float funding = 0.5f;
						if (!fire->GetOccupantCoverage(occupant, funding, mStrength, mRadius))
							mRadius = 32.0f;
						mBuildingEffect = "PlopMode_Fire_Plop";
						mInactiveEffect = "PlopMode_Fire_Inactive";
					}
					uint32_t capacity;
					if (GetPropertyValue_004C0680(properties, 0x091b42a2, capacity))
					{
						mCoverageCategories |= 4;
						float funding = 0.7f;
						if (!civic->GetOccupantCoverage(occupant, funding, mStrength, mRadius))
							mRadius = 32.0f;
						mBuildingEffect = "PlopMode_Health_Plop";
						mInactiveEffect = "PlopMode_Health_Inactive";
					}
					if (GetPropertyValue_004C0680(properties, 0x691b42b3, capacity))
					{
						mCoverageCategories |= 8;
						float funding = 0.7f;
						if (!civic->GetOccupantCoverage(occupant, funding, mStrength, mRadius))
							mRadius = 32.0f;
						mBuildingEffect = "PlopMode_Education_Plop";
						mInactiveEffect = "PlopMode_Education_Inactive";
					}
					mpView->GetCoverageHelper()->SetCategories(mCoverageCategories);
					mpView->GetCoverageHelper()->Update();
					if (occupant->IsOccupantGroup(0x1401))
						mCursorKind = 0x0a;
					else if (occupant->IsOccupantGroup(0x1302))
						mCursorKind = 0xf2;
					mMaxCount = 1000;
					uint32_t reward;
					bool isUnique;
					if (GetPropertyValue_004C0680(properties, 0xea2e078b, reward) || (GetPropertyValue_004C0680(properties, 0xea3209f8, isUnique) && isUnique))
						mMaxCount = 1;
					uint8_t landfillType;
					if (GetPropertyValue_004C0680(properties, 0x0bd86fd3, landfillType))
						mMaxCount = 16 - DAT_00b43da8_004C0680->GetFerryTerminalCount(landfillType);
				}
			}
		}
	}
	// (the original keeps the vector's address in a stack slot over the loop)
	std::vector<cISC4LotConfigurationObject_004C0680> &objects = configuration->GetLotConfigurationObjectArray();
	for (std::vector<cISC4LotConfigurationObject_004C0680>::iterator it = objects.begin(); it != objects.end(); ++it)
	{
		if (it->type == 1 && !(it->flags & 1) && it->buildings.size() == 1)
		{
			uint32_t propID = it->buildings[0];
			if (propManager->IsPropTypeValid(propID))
			{
				cISC4PreviewOccupant_004C0680 *prop = 0;
				if (propManager->CreateProp(propID, &prop))
				{
					bool isShown = false;
					cISC4Occupant_004C0680 *occupant = prop->AsOccupant();
					occupant->SetFlag(0x10);
					GetPropertyValue_004C0680(occupant->AsPropertyHolder(), 0x4a89fcf3, isShown);
					if (isShown)
					{
						SetPropertyValue_004C0680(occupant->AsPropertyHolder(), 0x029244db, 1);
						SetPropertyValue_004C0680(occupant->AsPropertyHolder(), 0x29f013e6, 1);
						cPreviewProp_004C0680 preview;
						preview.orientation = it->orientation;
						preview.position = it->position;
						preview.position.x -= terrain->CellWidth() * width * 0.5f;
						preview.position.z -= terrain->CellWidth() * depth * 0.5f;
						preview.occupant = prop;
						prop->AddRef();
						mProps.push_back(preview);
					}
					prop->Release();
				}
			}
		}
	}
	if (!mFootprint)
	{
		cRZAutoRefCount<cIGZBuffer> buffer;
		if (DAT_00b43c9c_004C0680->CreateBuffer(buffer.AsPPVoid()))
		{
			// (the original reads the terrain global again here, before GetSize)
			cISTETerrain_004C0680 *footprintTerrain = DAT_00b43cf4_004C0680;
			uint32_t lotWidth, lotDepth;
			configuration->GetSize(lotWidth, lotDepth);
			lotWidth = (uint32_t)(footprintTerrain->CellWidth() * lotWidth);
			lotDepth = (uint32_t)(footprintTerrain->CellWidth() * lotDepth);
			uint32_t longest = std::max(lotWidth, lotDepth);
			uint32_t size;
			// (converted before the divisions, stored once after both branches)
			float footprintSize;
			if (longest > 0x100)
			{
				footprintSize = (float)longest;
				lotWidth = (lotWidth << 8) / longest;
				lotDepth = (lotDepth << 8) / longest;
				size = 0x100;
			}
			else
			{
				if (longest <= 0x10)
					size = 0x10;
				else if (longest <= 0x20)
					size = 0x20;
				else if (longest <= 0x40)
					size = 0x40;
				else if (longest <= 0x80)
					size = 0x80;
				else
					size = 0x100;
				footprintSize = (float)size;
			}
			mFootprintSize = footprintSize;
			uint32_t left = (size - lotWidth) / 2;
			uint32_t top = (size - lotDepth) / 2;
			if (buffer->Init(size, size, cGZBufferFormat_004C0680(9, 32)))
			{
				if (buffer->Lock(0x8001))
				{
					buffer->Clear(0, 0);
					buffer->FillRect(0xffffffff, left, top, size - left, size - top, 0);
					left += 2;
					top += 2;
					buffer->FillRect(0xaaffffff, left, top, size - left, size - top, 0);
					buffer->Unlock(0x8001);
				}
				if (buffer->Lock(0x8040))
				{
					void *pixels = buffer->GetColorSurfaceBits();
					cTextureFactoryPtr_004C0680 textureFactory;
					cSC4TextureDescription_004C0680 description;
					description.kind = 1;
					description.levels = 1;
					description.width = size;
					description.height = size;
					description.format = 3;
					description.count = 1;
					description.pixels = &pixels;
					textureFactory->CreateTexture(description, mFootprint.AsPPVoid());
					buffer->Unlock(0x8040);
				}
				buffer->Shutdown();
				buffer = 0;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
