#include "gzcom.h"
#include "cRZAutoRefCount.h"
#define SLOT(n) virtual void vfn_##n() = 0;
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
};
struct cS3DBoundingBox
{
	cS3DVector3 low, high;
	cS3DBoundingBox() : low(1.0f, 1.0f, 1.0f), high(0.0f, 0.0f, 0.0f) {}    // empty
};
struct cS3DTransform
{
	uint8_t serial;           // +0x00, change counter
	uint8_t flags;            // +0x01
	float rotation[3][3];     // +0x04
	cS3DVector3 position;     // +0x28
	float scale;              // +0x34
	cS3DTransform()
	{
		rotation[0][0] = 1.0f; rotation[1][0] = 0.0f; rotation[2][0] = 0.0f;
		rotation[0][1] = 0.0f; rotation[1][1] = 1.0f; rotation[2][1] = 0.0f;
		rotation[0][2] = 0.0f; rotation[1][2] = 0.0f; rotation[2][2] = 1.0f;
		scale = 1.0f;
		position.x = 0.0f; position.y = 0.0f; position.z = 0.0f;
		flags = 0;
		serial = 0;
	}
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(const cGZPersistResourceKey &o) : type(o.type), group(o.group), instance(o.instance) {}
	bool operator!=(const cGZPersistResourceKey &o) const { return type != o.type || group != o.group || instance != o.instance; }
};
class cISC4Occupant;
class cISC4ModelInstance : public cIGZUnknown         // the interface names are guesses
{
public:
	SLOT(0x0c)
	virtual void SetOwner(cISC4Occupant *occupant) = 0;   // +0x10
	SLOT(0x14) SLOT(0x18) SLOT(0x1c) SLOT(0x20) SLOT(0x24)
	virtual void SetTransform(cS3DTransform *transform) = 0;   // +0x28
	SLOT(0x2c) SLOT(0x30)
	virtual uint32_t GetFlags() = 0;                  // +0x34
	virtual void SetFlags(uint32_t flags) = 0;        // +0x38
};
class cISC4AnimatedModel                              // the interface returned by 0x007FEDE0
{
public:
	virtual cISC4ModelInstance *CreateInstance() = 0; // +0x00
	SLOT(0x04) SLOT(0x08) SLOT(0x0c) SLOT4(0x1)
	virtual void SetView(int zoom, int rotation) = 0; // +0x20
	SLOT(0x24) SLOT(0x28) SLOT(0x2c) SLOT(0x30) SLOT(0x34)
	virtual void SetSpeed(float speed) = 0;           // +0x38
	SLOT(0x3c)
	virtual void SetMode(int mode) = 0;               // +0x40
};
class cISCPropertyHolder : public cIGZUnknown
{
public:
	virtual bool HasProperty(uint32_t id) = 0;        // +0x0c
};
class cISC4ModelHolder : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10)
	virtual void AddInstance(cISC4ModelInstance *instance) = 0;   // +0x14
};
class cISC4Occupant : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10) SLOT(0x14)
	virtual cISCPropertyHolder *AsPropertyHolder() = 0;   // +0x18
	SLOT(0x1c) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4)
	virtual cISC4ModelHolder *GetPlaceableObject() = 0;   // +0x50
	SLOT(0x54) SLOT(0x58) SLOT(0x5c) SLOT4(0x6) SLOT4(0x7)
	virtual bool IsFlagSet(uint32_t flag) = 0;        // +0x80
};
class cISC4ModelResource : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10)
	virtual void CreateInstance(int, cISC4ModelInstance **instance) = 0;   // +0x14
	SLOT(0x18)
	virtual void GetBoundingBox(cS3DBoundingBox &box) = 0;   // +0x1c
};
class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t interfaceID, void **result, uint32_t, void *) = 0;   // +0x0c
};
struct ModelSettings { char pad_0x000[0x154]; float modelScale; };
struct cSC4GlobalSettings { char pad_0x000[0x184]; float minimumModelSize; };
struct cSC4App { char pad_0x00[0x24]; cSC4GlobalSettings *settings; };
extern cSC4App *DAT_00b43cc4;
uint32_t GetModelResourceType(cISC4Occupant *occupant);                        // 0x00496950, the name is a guess
bool GetAnimatedModel(cGZPersistResourceKey &key, cISC4AnimatedModel **model); // 0x007FEDE0, the name is a guess
bool GetUint8Property(cISCPropertyHolder *holder, uint32_t id, uint8_t &value);   // 0x005FD3C0
float *MaxElement(float *first, float *last);         // 0x00466660, std::max_element
class cSC4ModelMaker
{
public:
	cISC4ModelInstance *AddModel(cISC4Occupant *occupant, const cGZPersistResourceKey &modelKey, int, int rotation, bool useRotation, const cS3DVector3 *position, const cS3DVector3 *offset);
	cISC4ModelInstance *CreatePlaceHolder(cISC4Occupant *occupant, int zoom, int viewRotation, int rotation, bool useRotation);   // 0x0048F920
	void FindModelTransform(cISCPropertyHolder *properties, bool useRotation, int rotation, const cS3DVector3 *position, const cS3DVector3 *offset, cS3DTransform *transform);   // 0x0048FA40

	char pad_0x000[0x10];
	cIGZPersistResourceManager *resourceManager;      // +0x10
	char pad_0x014[4];
	ModelSettings *settings;                          // +0x18
	char pad_0x01c[0xc1 - 0x1c];
	bool showOnlyFlagged;                             // +0xc1, the name is a guess
	char pad_0x0c2[0x10c - 0xc2];
	int zoom;                                         // +0x10c
	int viewRotation;                                 // +0x110
};
#pragma code_seg(".text$004902E0")
cISC4ModelInstance *cSC4ModelMaker::AddModel(cISC4Occupant *occupant, const cGZPersistResourceKey &modelKey, int, int rotation, bool useRotation, const cS3DVector3 *position, const cS3DVector3 *offset)
{
	cISC4ModelInstance *instance = 0;
	uint32_t type = GetModelResourceType(occupant);
	cISCPropertyHolder *properties = occupant->AsPropertyHolder();
	cISC4ModelResource *resource = 0;
	cGZPersistResourceKey key = modelKey;
	if (type != 0 && (type == 0xea123be1 || type == 0xaa123bf9))
	{
		if (type == 0xaa123bf9)
			useRotation = true;
		cISC4AnimatedModel *animated;
		if (GetAnimatedModel(key, &animated))
		{
			instance = animated->CreateInstance();
			animated->SetView(zoom, viewRotation);
			animated->SetSpeed(0.01f);
			if (properties->HasProperty(0x6a9edd07))
			{
				uint8_t mode;
				GetUint8Property(properties, 0x6a9edd07, mode);
				animated->SetMode(mode);
			}
		}
		if (!instance)
		{
			key.type = 0x5ad0e817;
			key.group = 0xbadb57f1;
		}
	}
	if (!instance)
	{
		if (!resourceManager->GetResource(key, 0x9ad0e7e3, (void **)&resource, 0, 0) && (key.type != 0x5ad0e817 || key.group != 0xbadb57f1))
		{
			key.type = 0x5ad0e817;
			key.group = 0xbadb57f1;
			resourceManager->GetResource(key, 0x9ad0e7e3, (void **)&resource, 0, 0);
		}
		if (resource)
		{
			cS3DBoundingBox box;
			resource->GetBoundingBox(box);
			cS3DVector3 size = box.high - box.low;
			if (*MaxElement(&size.x, &size.x + 3) * settings->modelScale < DAT_00b43cc4->settings->minimumModelSize)
			{
				resource->Release();
				return 0;
			}
			resource->CreateInstance(0, &instance);
		}
		if (!instance && (!showOnlyFlagged || properties->HasProperty(0x6a871b82)))
			instance = CreatePlaceHolder(occupant, zoom, viewRotation, rotation, useRotation);
	}
	if (instance)
	{
		cS3DTransform transform;
		FindModelTransform(properties, useRotation, rotation, position, offset, &transform);
		instance->SetTransform(&transform);
		if (occupant->IsFlagSet(0x10))
			instance->SetFlags(instance->GetFlags() & 1);
		instance->SetOwner(occupant);
		cRZAutoRefCount<cISC4ModelHolder> holder(occupant->GetPlaceableObject());
		holder->AddInstance(instance);
		instance->Release();
	}
	if (resource)
		resource->Release();
	return instance;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004902E0
// cleaner: typed interfaces, cS3DTransform/cS3DBoundingBox/key classes, autoref holder, no goto, no junk names; dropped wrong max_element argument (&box instead of size end)
