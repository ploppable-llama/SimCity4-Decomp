#include <algorithm>
#include <math.h>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define SLOT_0061E8A0(n) virtual void vfn_##n();

struct cS3DVector3_0061E8A0
{
	float x, y, z;
	cS3DVector3_0061E8A0() {}
	cS3DVector3_0061E8A0(const cS3DVector3_0061E8A0 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3_0061E8A0 &operator=(const cS3DVector3_0061E8A0 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3_0061E8A0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float &operator[](int i) { return (&x)[i]; }
	cS3DVector3_0061E8A0 operator-() const { return cS3DVector3_0061E8A0(-x, -y, -z); }
};
// codegen-only: __forceinline on the constructors and setters of cS3DMatrix3_0061E8A0 and cS3DTransform_0061E8A0, because the
// original expands them; with plain inline bodies cl left them all as calls (tested in the first version of this file).
struct cS3DMatrix3_0061E8A0
{
	cS3DVector3_0061E8A0 rows[3];
	__forceinline cS3DMatrix3_0061E8A0() {}
	void SetColumn_0061E8A0(int i, const cS3DVector3_0061E8A0 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn_0061E8A0(0, cS3DVector3_0061E8A0(1.0f, 0.0f, 0.0f));
		SetColumn_0061E8A0(1, cS3DVector3_0061E8A0(0.0f, 1.0f, 0.0f));
		SetColumn_0061E8A0(2, cS3DVector3_0061E8A0(0.0f, 0.0f, 1.0f));
	}
	__forceinline void SetRotation(float angleX, float angleY, float angleZ)
	{
		float cosX = (float)cos(angleX);
		float sinX = (float)sin(angleX);
		float cosY = (float)cos(angleY);
		float sinY = (float)sin(angleY);
		float cosZ = (float)cos(angleZ);
		float sinZ = (float)sin(angleZ);
		float sinYcosX = sinY * cosX;
		float sinYsinX = sinY * sinX;
		rows[0].Set(cosZ * cosY, -(sinZ * cosY), sinY);
		rows[1].Set(sinYsinX * cosZ + sinZ * cosX, cosZ * cosX - sinYsinX * sinZ, -(cosY * sinX));
		rows[2].Set(sinZ * sinX - sinYcosX * cosZ, sinYcosX * sinZ + cosZ * sinX, cosY * cosX);
	}
};
struct cS3DTransform_0061E8A0
{
	uint8_t changeCount_0061E8A0;
	uint8_t changeFlags_0061E8A0;
	cS3DMatrix3_0061E8A0 rotation;                                        // +0x04
	cS3DVector3_0061E8A0 position;                                        // +0x28
	float scale;                                                 // +0x34
	__forceinline cS3DTransform_0061E8A0() : changeCount_0061E8A0(0), changeFlags_0061E8A0(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags_0061E8A0 = 0;
		changeCount_0061E8A0 = 0;
	}
	__forceinline void SetRotation(float angleX, float angleY, float angleZ)
	{
		rotation.SetRotation(angleX, angleY, angleZ);
		changeFlags_0061E8A0 |= 4;
		++changeCount_0061E8A0;
	}
	__forceinline void MirrorX()
	{
		rotation.rows[0] = -rotation.rows[0];
		changeFlags_0061E8A0 |= 4;
		++changeCount_0061E8A0;
	}
	__forceinline void SetPosition(const cS3DVector3_0061E8A0 &position_)
	{
		position = position_;
		changeFlags_0061E8A0 |= 1;
		++changeCount_0061E8A0;
	}
};

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t type_, uint32_t group_, uint32_t instance_) : type(type_), group(group_), instance(instance_) {}
};
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISCPropertyHolder_0061E8A0 : public cIGZUnknown
{
public:
	virtual bool HasProperty(uint32_t id);                       // +0x0c
};
class cISCResExemplar_0061E8A0 : public cIGZUnknown
{
public:
	SLOT_0061E8A0(0x0c) SLOT_0061E8A0(0x10) SLOT_0061E8A0(0x14) SLOT_0061E8A0(0x18)
	virtual cISCPropertyHolder_0061E8A0 *AsISCPropertyHolder();           // +0x1c
};
class cIGZPersistResourceManager_0061E8A0 : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **object, uint32_t unknown, void *context);   // +0x0c
};
extern cIGZPersistResourceManager_0061E8A0 *DAT_00b45254_0061E8A0;

class cISC4Occupant_0061E8A0
{
public:
	SLOT_0061E8A0(occ_0x00) SLOT_0061E8A0(occ_0x04) SLOT_0061E8A0(occ_0x08) SLOT_0061E8A0(occ_0x0c) SLOT_0061E8A0(occ_0x10) SLOT_0061E8A0(occ_0x14) SLOT_0061E8A0(occ_0x18) SLOT_0061E8A0(occ_0x1c)
	virtual void GetPosition_0061E8A0(cS3DVector3_0061E8A0 *position);             // +0x20
};
class cISCResourceHolder_0061E8A0                                         // second base at +0x20 of the network occupant
{
public:
	SLOT_0061E8A0(res_0x00) SLOT_0061E8A0(res_0x04) SLOT_0061E8A0(res_0x08) SLOT_0061E8A0(res_0x0c)
	virtual cISCResExemplar_0061E8A0 *GetExemplar_0061E8A0();                      // +0x10
};
class cISTETerrain_0061E8A0
{
public:
	SLOT_0061E8A0(0x00) SLOT_0061E8A0(0x04) SLOT_0061E8A0(0x08) SLOT_0061E8A0(0x0c) SLOT_0061E8A0(0x10) SLOT_0061E8A0(0x14) SLOT_0061E8A0(0x18) SLOT_0061E8A0(0x1c)
	SLOT_0061E8A0(0x20) SLOT_0061E8A0(0x24) SLOT_0061E8A0(0x28) SLOT_0061E8A0(0x2c) SLOT_0061E8A0(0x30) SLOT_0061E8A0(0x34)
	virtual float GetAltitudeAtVertex(int x, int z);               // +0x38
	SLOT_0061E8A0(0x3c) SLOT_0061E8A0(0x40) SLOT_0061E8A0(0x44) SLOT_0061E8A0(0x48) SLOT_0061E8A0(0x4c) SLOT_0061E8A0(0x50) SLOT_0061E8A0(0x54) SLOT_0061E8A0(0x58) SLOT_0061E8A0(0x5c)
	SLOT_0061E8A0(0x60) SLOT_0061E8A0(0x64) SLOT_0061E8A0(0x68) SLOT_0061E8A0(0x6c) SLOT_0061E8A0(0x70) SLOT_0061E8A0(0x74)
	virtual float GetWaterLevel(float x, float z);               // +0x78, 0x007449B0: water level at the nearest vertex
	SLOT_0061E8A0(0x7c) SLOT_0061E8A0(0x80) SLOT_0061E8A0(0x84) SLOT_0061E8A0(0x88) SLOT_0061E8A0(0x8c) SLOT_0061E8A0(0x90) SLOT_0061E8A0(0x94) SLOT_0061E8A0(0x98) SLOT_0061E8A0(0x9c)
	SLOT_0061E8A0(0xa0) SLOT_0061E8A0(0xa4) SLOT_0061E8A0(0xa8) SLOT_0061E8A0(0xac) SLOT_0061E8A0(0xb0) SLOT_0061E8A0(0xb4) SLOT_0061E8A0(0xb8) SLOT_0061E8A0(0xbc)
	SLOT_0061E8A0(0xc0) SLOT_0061E8A0(0xc4) SLOT_0061E8A0(0xc8) SLOT_0061E8A0(0xcc) SLOT_0061E8A0(0xd0) SLOT_0061E8A0(0xd4) SLOT_0061E8A0(0xd8) SLOT_0061E8A0(0xdc)
	SLOT_0061E8A0(0xe0) SLOT_0061E8A0(0xe4) SLOT_0061E8A0(0xe8) SLOT_0061E8A0(0xec) SLOT_0061E8A0(0xf0) SLOT_0061E8A0(0xf4) SLOT_0061E8A0(0xf8) SLOT_0061E8A0(0xfc)
	SLOT_0061E8A0(0x100) SLOT_0061E8A0(0x104) SLOT_0061E8A0(0x108) SLOT_0061E8A0(0x10c) SLOT_0061E8A0(0x110) SLOT_0061E8A0(0x114) SLOT_0061E8A0(0x118) SLOT_0061E8A0(0x11c)
	SLOT_0061E8A0(0x120) SLOT_0061E8A0(0x124) SLOT_0061E8A0(0x128) SLOT_0061E8A0(0x12c) SLOT_0061E8A0(0x130) SLOT_0061E8A0(0x134) SLOT_0061E8A0(0x138) SLOT_0061E8A0(0x13c)
	SLOT_0061E8A0(0x140) SLOT_0061E8A0(0x144) SLOT_0061E8A0(0x148)
	virtual bool GetWaterSurfaceDisplayState();                  // +0x14c
};
extern cISTETerrain_0061E8A0 *DAT_00b43cf4_0061E8A0;
struct SC4ViewUtilities_0061E8A0 { char pad_0x00[0x1c]; float yaw; };          // +0x1c
extern SC4ViewUtilities_0061E8A0 *DAT_00b43dd8_0061E8A0;
float GetViewAngle_0061E8A0(int rotation);                                // 0x007F6CB0
uint32_t GetModelInstanceID_0061E8A0(cISC4Occupant_0061E8A0 *occupant, int zoom, int rotation, int modelRotation, bool viewIndependent, int, int);   // 0x00497180

struct cModelMaterial_0061E8A0
{
	uint8_t flags;                                               // bit 1 = translucent
	char pad_0x01[0xf];
	float alpha;                                                 // +0x10
};
class cIS3DModelInstance_0061E8A0 : public cIGZUnknown
{
public:
	SLOT_0061E8A0(0x0c)
	virtual void SetOwner(cISC4Occupant_0061E8A0 *occupant);           // +0x10
	SLOT_0061E8A0(0x14) SLOT_0061E8A0(0x18) SLOT_0061E8A0(0x1c) SLOT_0061E8A0(0x20)
	virtual void GetTransform(cS3DTransform_0061E8A0 &transform);         // +0x24
	virtual void SetTransform(const cS3DTransform_0061E8A0 &transform);   // +0x28
	SLOT_0061E8A0(0x2c) SLOT_0061E8A0(0x30) SLOT_0061E8A0(0x34) SLOT_0061E8A0(0x38)
	virtual void GetMaterial(cModelMaterial_0061E8A0 &material);          // +0x3c
	virtual void SetDrawAttributes(const cModelMaterial_0061E8A0 &material);    // +0x40
};
class cS3DModel_0061E8A0;
class cS3DModelInstanceRoot_0061E8A0
{
public:
	SLOT_0061E8A0(0x00)
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x20 - 4];
};
class cSC4NetworkOccupantModelInstance_0061E8A0 : public cS3DModelInstanceRoot_0061E8A0, public virtual cIS3DModelInstance_0061E8A0   // 0xe4 bytes
{
public:
	using cS3DModelInstanceRoot_0061E8A0::AddRef;
	using cS3DModelInstanceRoot_0061E8A0::Release;
	cSC4NetworkOccupantModelInstance_0061E8A0();                          // 0x00614A30
	void *operator new(size_t size);                             // 0x00801B00
	bool Init(cIGZUnknown *model, int lod);                      // 0x00614890
	void Prelight();                                             // 0x00614350
	void DrapeOnPlanes(uint32_t rotation, bool flip, const cS3DVector3_0061E8A0 &planeA, const cS3DVector3_0061E8A0 &planeB, const cS3DVector3_0061E8A0 &origin, bool otherDiagonal);   // 0x00614A90
	void Update(bool rebuild);                                   // 0x00616800
	void ClipToBox(const cS3DVector3_0061E8A0 &low, const cS3DVector3_0061E8A0 &high, bool);   // 0x00618B00
	char pad_0x24[0xe0 - 0x24];
};

class cISC4NetworkOccupant_0061E8A0
{
public:
	SLOT_0061E8A0(0x00) SLOT_0061E8A0(0x04) SLOT_0061E8A0(0x08) SLOT_0061E8A0(0x0c) SLOT_0061E8A0(0x10) SLOT_0061E8A0(0x14) SLOT_0061E8A0(0x18) SLOT_0061E8A0(0x1c)
	virtual bool HasNetworkFlag_0061E8A0(uint32_t flag);                  // +0x20
	SLOT_0061E8A0(0x24) SLOT_0061E8A0(0x28) SLOT_0061E8A0(0x2c) SLOT_0061E8A0(0x30) SLOT_0061E8A0(0x34) SLOT_0061E8A0(0x38) SLOT_0061E8A0(0x3c)
	SLOT_0061E8A0(0x40) SLOT_0061E8A0(0x44) SLOT_0061E8A0(0x48) SLOT_0061E8A0(0x4c) SLOT_0061E8A0(0x50) SLOT_0061E8A0(0x54) SLOT_0061E8A0(0x58) SLOT_0061E8A0(0x5c)
	virtual uint8_t GetRotation_0061E8A0();                               // +0x60
	virtual bool GetFlip_0061E8A0();                                      // +0x64
	SLOT_0061E8A0(0x68) SLOT_0061E8A0(0x6c) SLOT_0061E8A0(0x70) SLOT_0061E8A0(0x74) SLOT_0061E8A0(0x78) SLOT_0061E8A0(0x7c) SLOT_0061E8A0(0x80)
	virtual void GetModelInstances(int zoom, int rotation, cIS3DModelInstance_0061E8A0 **instances, int maxCount, int &count);   // +0x84
	SLOT_0061E8A0(0x88) SLOT_0061E8A0(0x8c) SLOT_0061E8A0(0x90) SLOT_0061E8A0(0x94) SLOT_0061E8A0(0x98) SLOT_0061E8A0(0x9c)
	SLOT_0061E8A0(0xa0) SLOT_0061E8A0(0xa4) SLOT_0061E8A0(0xa8) SLOT_0061E8A0(0xac) SLOT_0061E8A0(0xb0) SLOT_0061E8A0(0xb4) SLOT_0061E8A0(0xb8) SLOT_0061E8A0(0xbc)
	SLOT_0061E8A0(0xc0) SLOT_0061E8A0(0xc4) SLOT_0061E8A0(0xc8) SLOT_0061E8A0(0xcc) SLOT_0061E8A0(0xd0) SLOT_0061E8A0(0xd4) SLOT_0061E8A0(0xd8) SLOT_0061E8A0(0xdc)
	SLOT_0061E8A0(0xe0) SLOT_0061E8A0(0xe4) SLOT_0061E8A0(0xe8)
	virtual void GetOccupiedCell_0061E8A0(uint32_t &x, uint32_t &z);              // +0xec
	SLOT_0061E8A0(0xf0) SLOT_0061E8A0(0xf4) SLOT_0061E8A0(0xf8) SLOT_0061E8A0(0xfc)
	SLOT_0061E8A0(0x100) SLOT_0061E8A0(0x104) SLOT_0061E8A0(0x108) SLOT_0061E8A0(0x10c) SLOT_0061E8A0(0x110) SLOT_0061E8A0(0x114) SLOT_0061E8A0(0x118) SLOT_0061E8A0(0x11c)
	SLOT_0061E8A0(0x120) SLOT_0061E8A0(0x124) SLOT_0061E8A0(0x128) SLOT_0061E8A0(0x12c) SLOT_0061E8A0(0x130) SLOT_0061E8A0(0x134) SLOT_0061E8A0(0x138) SLOT_0061E8A0(0x13c)
	SLOT_0061E8A0(0x140)
	virtual void vfn_0x144_0061E8A0(cIS3DModelInstance_0061E8A0 *instance);   // +0x144
};
class cSC4Occupant_0061E8A0 : public cISC4Occupant_0061E8A0 { char pad_0x08[0x20 - 8]; };   // TODO(layout): its other bases
class cSC4NetworkOccupant_0061E8A0 : public cISC4NetworkOccupant_0061E8A0, public cSC4Occupant_0061E8A0, public cISCResourceHolder_0061E8A0
{
public:
	virtual void GetModelInstances(int zoom, int rotation, cIS3DModelInstance_0061E8A0 **instances, int maxCount, int &count);   // 0x0061AF90

	char pad_0x24[0xab - 0x24];
	uint8_t opacity;                                             // +0xab
	char pad_0xac[0x164 - 0xac];
	int field_0x164;
	float field_0x168;
	float field_0x16c;
	char pad_0x170[0x178 - 0x170];
};
class cSC4NetworkOccupantWithPreBuiltModel_0061E8A0 : public cSC4NetworkOccupant_0061E8A0
{
public:
	virtual void GetModelInstances(int zoom, int rotation, cIS3DModelInstance_0061E8A0 **instances, int maxCount, int &count);
	void UpdateShadow_0061E8A0(bool force);                               // 0x0061E340

	cS3DVector3_0061E8A0 modelOffset;                                     // +0x178
	cS3DVector3_0061E8A0 planeA;                                          // +0x184
	cS3DVector3_0061E8A0 planeB;                                          // +0x190
	uint32_t secondaryModelID;                                   // +0x19c
	float secondaryAngle;                                        // +0x1a0
	cS3DVector3_0061E8A0 secondaryOffset;                                 // +0x1a4
	char pad_0x1b0[0x1c0 - 0x1b0];
	signed char lastZoom;                                        // +0x1c0
	cRZAutoRefCount<cIS3DModelInstance_0061E8A0> mModel;                  // +0x1c4
	cRZAutoRefCount<cIS3DModelInstance_0061E8A0> mSecondaryModel;         // +0x1c8
};

#pragma code_seg(".text$0061E8A0")
void cSC4NetworkOccupantWithPreBuiltModel_0061E8A0::GetModelInstances(int zoom, int rotation, cIS3DModelInstance_0061E8A0 **instances, int maxCount, int &count)
{
    cSC4NetworkOccupant_0061E8A0::GetModelInstances(zoom, rotation, instances, maxCount, count);
    cISCResExemplar_0061E8A0 *exemplar = GetExemplar_0061E8A0();
    if (exemplar)
    {
        cGZPersistResourceKey key(0x5ad0e817, 0xbadb57f1, 0);
        cISCPropertyHolder_0061E8A0 *properties = exemplar->AsISCPropertyHolder();
        bool viewIndependent = !properties->HasProperty(0x27812821);
        int modelRotation = GetRotation_0061E8A0();
        key.instance = GetModelInstanceID_0061E8A0(this, zoom, rotation, modelRotation, viewIndependent, 0, 0);
        if (!key.instance)
            return;
        bool keepLighting = properties->HasProperty(0x6a845768);
        cIGZUnknown *model;
        if (DAT_00b45254_0061E8A0->GetResource(key, 0x9ad0e7e3, (void **)&model, 0, 0))
        {
            cRZAutoRefCount<cSC4NetworkOccupantModelInstance_0061E8A0> instance(new cSC4NetworkOccupantModelInstance_0061E8A0);
            if (instance && instance->Init(model, 0))
            {
                cS3DTransform_0061E8A0 transform;
                instance->GetTransform(transform);
                cS3DVector3_0061E8A0 position;
                GetPosition_0061E8A0(&position);
                float angle = viewIndependent ? GetViewAngle_0061E8A0(modelRotation) : -DAT_00b43dd8_0061E8A0->yaw;
                transform.SetRotation(0.0f, angle, 0.0f);
                if (GetFlip_0061E8A0())
                    transform.MirrorX();
                position.x += modelOffset.x;
                position.y += modelOffset.y;
                position.z += modelOffset.z;
                transform.SetPosition(position);
                instance->SetTransform(transform);
                if (HasNetworkFlag_0061E8A0(0x40000))
                {
                    cISTETerrain_0061E8A0 *terrain = DAT_00b43cf4_0061E8A0;
                    uint32_t x, z;
                    GetOccupiedCell_0061E8A0(x, z);
                    float lowest;
                    if (terrain->GetWaterSurfaceDisplayState())
                    {
                        float left = (float)(x * 16);
                        float right = left + 16.0f;
                        float top = (float)(z * 16);
                        float bottom = top + 16.0f;
                        float height0 = terrain->GetWaterLevel(left, top);
                        float height1 = terrain->GetWaterLevel(right, top);
                        float height2 = terrain->GetWaterLevel(right, bottom);
                        float height3 = terrain->GetWaterLevel(left, bottom);
                        lowest = std::min(std::min(height0, height1), std::min(height2, height3));
                    }
                    else
                    {
                        float height0 = terrain->GetAltitudeAtVertex(x, z);
                        float height1 = terrain->GetAltitudeAtVertex(x + 1, z);
                        float height2 = terrain->GetAltitudeAtVertex(x + 1, z + 1);
                        float height3 = terrain->GetAltitudeAtVertex(x, z + 1);
                        lowest = std::min(std::min(height0, height1), std::min(height2, height3));
                    }
                    cS3DVector3_0061E8A0 low(-3.4028235e38f, lowest - position.y, -3.4028235e38f);
                    cS3DVector3_0061E8A0 high(3.4028235e38f, 3.4028235e38f, 3.4028235e38f);
                    instance->ClipToBox(low, high, true);
                    if (!keepLighting)
                    {
                        instance->Prelight();
                        instance->Update(GetFlip_0061E8A0());
                    }
                }
                else if (!keepLighting)
                {
                    cS3DVector3_0061E8A0 origin(0.0f, 0.0f, 0.0f);
                    if (field_0x164)
                    {
                        // the original calls these three and does not use the results
                        GetFlip_0061E8A0();
                        GetRotation_0061E8A0();
                        GetRotation_0061E8A0();
                        origin.x = -field_0x168;
                        origin.z = -field_0x16c;
                    }
                    instance->Prelight();
                    instance->DrapeOnPlanes(GetRotation_0061E8A0(), GetFlip_0061E8A0(), planeA, planeB, origin, HasNetworkFlag_0061E8A0(0x1000000));
                    instance->Update(GetFlip_0061E8A0());
                }
                if (opacity != 0xff)
                {
                    cModelMaterial_0061E8A0 material;
                    instance->GetMaterial(material);
                    material.flags |= 2;
                    material.alpha = opacity * (1.0f / 255.0f);
                    instance->SetDrawAttributes(material);
                }
                instance->SetOwner(this);
                instance->AddRef();
                instances[count] = instance.p;
                ++count;
                vfn_0x144_0061E8A0(instance.p);
                mModel = instance.p;
            }
            else
            {
                mModel = 0;
            }
            model->Release();
            model = 0;
        }
        if (secondaryModelID)
        {
            key.instance = secondaryModelID;
            if (DAT_00b45254_0061E8A0->GetResource(key, 0x9ad0e7e3, (void **)&model, 0, 0))
            {
                cRZAutoRefCount<cSC4NetworkOccupantModelInstance_0061E8A0> instance(new cSC4NetworkOccupantModelInstance_0061E8A0);
                if (instance && instance->Init(model, 0))
                {
                    cS3DTransform_0061E8A0 transform;
                    instance->GetTransform(transform);
                    cS3DVector3_0061E8A0 position;
                    GetPosition_0061E8A0(&position);
                    float angle = viewIndependent ? GetViewAngle_0061E8A0(modelRotation) : -DAT_00b43dd8_0061E8A0->yaw;
                    transform.SetRotation(0.0f, angle + secondaryAngle, 0.0f);
                    if (GetFlip_0061E8A0())
                        transform.MirrorX();
                    position.x += secondaryOffset.x + modelOffset.x;
                    position.y += secondaryOffset.y + modelOffset.y;
                    position.z += secondaryOffset.z + modelOffset.z;
                    transform.SetPosition(position);
                    instance->SetTransform(transform);
                    if (!keepLighting)
                    {
                        instance->Prelight();
                        instance->Update(GetFlip_0061E8A0());
                    }
                    instance->SetOwner(this);
                    if (opacity != 0xff)
                    {
                        cModelMaterial_0061E8A0 material;
                        instance->GetMaterial(material);
                        material.flags |= 2;
                        material.alpha = opacity * (1.0f / 255.0f);
                        instance->SetDrawAttributes(material);
                    }
                    instance->AddRef();
                    instances[count] = instance.p;
                    ++count;
                    mSecondaryModel = instance.p;
                }
                else
                {
                    mSecondaryModel = 0;
                }
                model->Release();
                model = 0;
            }
        }
    }
    if (zoom != lastZoom)
    {
        UpdateShadow_0061E8A0(true);
        lastZoom = zoom;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
