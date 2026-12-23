//@@block 00491230
#include <math.h>
#include <vector>
#include "cRZAutoRefCount.h"
#pragma intrinsic(sin, cos)
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
#define SLOT(n) virtual void vfn_##n();

// default fill value of an unset vector component
extern float gUnsetComponent_00B216F8;

struct cS3DVector2
{
	float x, y;
	cS3DVector2() : x(0.0f), y(0.0f) {}
	cS3DVector2(const cS3DVector2 &other) : x(other.x), y(other.y) {}
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent_00B216F8), y(gUnsetComponent_00B216F8), z(gUnsetComponent_00B216F8) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
	cS3DVector3 operator*(float factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
};
// An empty box: the minimum lies above the maximum.
struct cS3DBox
{
	cS3DVector3 minimum;
	cS3DVector3 maximum;
	cS3DBox() : minimum(1.0f, 1.0f, 1.0f), maximum(0.0f, 0.0f, 0.0f) {}
};

// codegen-only: __forceinline below, the original expands all of these here (0.357 with plain inline).
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	cS3DVector3 GetColumn(int i) const { return cS3DVector3((&rows[0].x)[i], (&rows[1].x)[i], (&rows[2].x)[i]); }
	void SetColumn(int i, const cS3DVector3 &column) { (&rows[0].x)[i] = column.x; (&rows[1].x)[i] = column.y; (&rows[2].x)[i] = column.z; }
	inline void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	__forceinline void RotateY(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3 side = GetColumn(0);
		cS3DVector3 front = GetColumn(2);
		SetColumn(0, side * c - front * s);
		SetColumn(2, side * s + front * c);
	}
};
struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t changeFlags;     // 1: moved, 2: scaled, 4: rotated
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34
	__forceinline cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	__forceinline void RotateY(float angle)
	{
		rotation.RotateY(angle);
		changeFlags |= 4;
		++changeCount;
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
class cISCPropertyHolder : public cIGZUnknown
{
public:
	virtual bool HasProperty(uint32_t id);                       // +0x0c
};
class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **object, uint32_t unknown, void *context);   // +0x0c
};
class cISC4ShadowList
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08) SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual void AddShadow(int id);                              // +0x1c
};
class cISC4Occupant : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10) SLOT(0x14)
	virtual cISCPropertyHolder *AsPropertyHolder();              // +0x18
	virtual uint32_t GetType();                                  // +0x1c
	virtual void GetPosition(cS3DVector3 *position);             // +0x20
	SLOT(0x24)
	virtual void GetBounds(cS3DVector3 *minimum, cS3DVector3 *maximum);   // +0x28
	SLOT(0x2c) SLOT(0x30) SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT(0x40) SLOT(0x44) SLOT(0x48)
	virtual cISC4ShadowList *GetShadows();                       // +0x4c
};
class cISC4BuildingOccupant : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c) SLOT(0x20) SLOT(0x24) SLOT(0x28) SLOT(0x2c) SLOT(0x30) SLOT(0x34)
	virtual uint32_t GetBuildingType();                          // +0x38
};
class cISC4PropOccupant : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c) SLOT(0x20)
	virtual uint32_t GetPropType();                              // +0x24
};
class cISC4FloraOccupant : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c) SLOT(0x20) SLOT(0x24) SLOT(0x28) SLOT(0x2c)
	virtual uint32_t GetFloraType();                             // +0x30
};

struct cGDVertexBuffer
{
	void *data;
	uint16_t field_0x04;
	uint16_t count;                                              // +0x06
	const char *format;                                          // +0x08
};
struct cS3DMeshGeometry { cGDVertexBuffer *vertices; };
class cGDTexture
{
public:
	uint32_t AddRef();                                           // 0x004664A0
	int Release();                                               // 0x008090E0
};
struct cS3DMaterial
{
	char pad_0x00[0x0b];
	uint8_t textureCount;                                        // +0x0b
	char pad_0x0c[4];
	cGDTexture *texture;                                         // +0x10
};
class cS3DMesh : public cIGZUnknown
{
public:
	virtual uint32_t GetPartCount();                             // +0x0c
	virtual cS3DMeshGeometry *GetGeometry(uint32_t part);        // +0x10
	SLOT(0x14)
	virtual cS3DMaterial *GetMaterial(uint32_t part);            // +0x18
};
class cS3DModel : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10) SLOT(0x14)
	virtual void GetMesh(int index, void **mesh);                // +0x18
	virtual void GetBounds(cS3DBox *bounds);                     // +0x1c
};

class cShadowRenderer
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08) SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual int AddShadow(cGDTexture *texture, uint32_t vertexCount, const cS3DVector3 *positions, const cS3DVector2 *uvs, const cS3DBox *bounds, const cS3DTransform *transform);   // +0x2c
};
class cShadowManager
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08) SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	SLOT(0x2c) SLOT(0x30) SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT(0x40) SLOT(0x44)
	virtual cShadowRenderer *GetRenderer(int index);             // +0x48
};
#define SLOT8(a) SLOT(a##0) SLOT(a##4) SLOT(a##8) SLOT(a##c)
class cISC43DRender
{
public:
	SLOT8(0x0) SLOT8(0x1) SLOT8(0x2) SLOT8(0x3) SLOT8(0x4) SLOT8(0x5) SLOT8(0x6) SLOT8(0x7)
	SLOT8(0x8) SLOT8(0x9) SLOT8(0xa) SLOT8(0xb) SLOT8(0xc) SLOT8(0xd) SLOT8(0xe) SLOT8(0xf)
	SLOT(0x100) SLOT(0x104)
	virtual cShadowManager *GetShadowManager();                  // +0x108
};
struct cCameraControl { char pad_0x00[0x154]; float scale; };    // +0x154

struct cPreferences { char pad_0x00[0x1fc]; int shadowDetail; };          // +0x1fc
struct cRenderProperties { char pad_0x00[0x134]; float minShadowHeight; };   // +0x134
struct cSC4AppGlobals
{
	char pad_0x00[0x18];
	cPreferences *preferences;                                   // +0x18
	char pad_0x1c[8];
	cRenderProperties *renderProperties;                         // +0x24
};
extern cSC4AppGlobals *DAT_00b43cc4;

bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, bool *value);   // 0x005FD390
uint32_t FindModelInstanceID(cISC4Occupant *occupant, int zoom, int rotation, uint32_t modelType, bool viewIndependent, uint32_t *type, uint32_t *group);   // 0x00497180
void TransformBox(const cS3DTransform *transform, cS3DBox *box);   // 0x007F8170
void GDGatherElements(uint32_t count, const char *format, void *target, const void *source, uint32_t element, uint32_t index);   // 0x008D0520

template <class T> cRZAutoRefCount<T> QueryFor(cIGZUnknown *object, uint32_t iid, T * = 0)
{
	T *queried = 0;
	object->QueryInterface(iid, (void **)&queried);
	cRZAutoRefCount<T> result(queried);
	if (queried)
		queried->Release();
	return result;
}

class cSC4ModelMaker
{
public:
	bool CreateOccupantShadow(cISC4Occupant *occupant, int zoom, int rotation);
	void ApplyModelTransform(cISCPropertyHolder *properties, bool viewIndependent, uint32_t modelType, const cS3DVector3 &position, int rotation, cS3DTransform &transform);   // 0x0048FA40

	char pad_0x00[0x10];
	cIGZPersistResourceManager *mResourceManager;                // +0x10
	char pad_0x14[4];
	cCameraControl *mCameraControl;                              // +0x18
	char pad_0x1c[0x70 - 0x1c];
	cISC43DRender *mRender;                                      // +0x70
};

#pragma code_seg(".text$00491230")
bool cSC4ModelMaker::CreateOccupantShadow(cISC4Occupant *occupant, int zoom, int rotation)
{
	cISCPropertyHolder *properties = occupant->AsPropertyHolder();
	uint32_t modelType = 0;
	if (!properties)
		return false;
	bool noShadow;
	if (GetPropertyValue(properties, 0x029244db, &noShadow) && noShadow)
		return false;

	cISC4BuildingOccupant *queriedBuilding = 0;
	occupant->QueryInterface(0x87dda3a9, (void **)&queriedBuilding);
	cRZAutoRefCount<cISC4BuildingOccupant> building(queriedBuilding);
	if (queriedBuilding)
		queriedBuilding->Release();
	// The binary keeps the network comparison as a byte, tests it, and leaves through the
	// building arm's exit: one flag and one shared return after the arms.
	bool hasShadow = true;
	if (building)
	{
		modelType = building->GetBuildingType();
		bool noBuildingShadow = false;
		if (GetPropertyValue(properties, 0xea3209f9, &noBuildingShadow) && noBuildingShadow)
			hasShadow = false;
	}
	else
	{
		cRZAutoRefCount<cISC4PropOccupant> prop = QueryFor<cISC4PropOccupant>(occupant, 0xe9793a65);
		if (prop)
		{
			if (DAT_00b43cc4->preferences->shadowDetail < 3)
				return false;
			bool castsShadow;
			if (!GetPropertyValue(properties, 0x8a5e5db8, &castsShadow) || !castsShadow)
				return false;
			modelType = prop->GetPropType();
		}
		else
		{
			cRZAutoRefCount<cISC4FloraOccupant> flora = QueryFor<cISC4FloraOccupant>(occupant, 0xc83dd057);
			if (flora)
				modelType = flora->GetFloraType();
			else
				hasShadow = occupant->GetType() == 0x2890d4de;
		}
	}
	if (!hasShadow)
		return false;

	bool viewIndependent = properties->HasProperty(0xe83a081d);
	int shadowRotation = (rotation + 1) % 4;
	cRZAutoRefCount<cS3DMesh> mesh;
	bool allowMultipart = DAT_00b43cc4->preferences->shadowDetail >= 4;
	cS3DBox modelBounds;
	int modelZoom;
	for (modelZoom = zoom; modelZoom >= 0; --modelZoom)
	{
		cGZPersistResourceKey key(0x5ad0e817, 0xbadb57f1, 0);
		key.instance = FindModelInstanceID(occupant, modelZoom, shadowRotation, modelType, viewIndependent, &key.type, &key.group);
		if (key.instance != 0)
		{
			cRZAutoRefCount<cS3DModel> model;
			if (mResourceManager->GetResource(key, 0x9ad0e7e3, model.AsPPVoid(), 0, 0))
			{
				model->GetMesh(0, mesh.AsPPVoid());
				if (mesh && mesh->GetPartCount() != 0 && (allowMultipart || mesh->GetPartCount() == 1))
				{
					model->GetBounds(&modelBounds);
					if ((modelBounds.maximum.y - modelBounds.minimum.y) * mCameraControl->scale < DAT_00b43cc4->renderProperties->minShadowHeight)
						return false;
					break;
				}
			}
		}
	}
	if (modelZoom < 0)
		return false;

	cS3DVector3 position;
	cS3DTransform transform;
	occupant->GetPosition(&position);
	ApplyModelTransform(properties, viewIndependent, modelType, position, 0, transform);
	transform.RotateY(-1.5707964f);
	cS3DBox worldBounds = modelBounds;
	TransformBox(&transform, &worldBounds);

	for (uint32_t part = 0; part < mesh->GetPartCount(); ++part)
	{
		cS3DMeshGeometry *geometry = mesh->GetGeometry(part);
		cS3DMaterial *material = mesh->GetMaterial(part);
		if (material->textureCount >= 1 && geometry->vertices->count >= 3)
		{
			uint32_t vertexCount = geometry->vertices->count;
			std::vector<cS3DVector3> positions(vertexCount);
			std::vector<cS3DVector2> uvs(vertexCount);
			GDGatherElements(vertexCount, geometry->vertices->format, &positions[0], geometry->vertices->data, 0, 0);
			GDGatherElements(vertexCount, geometry->vertices->format, &uvs[0], geometry->vertices->data, 7, 0);
			cRZAutoRefCount<cGDTexture> texture = material->texture;
			cShadowManager *shadowManager = mRender->GetShadowManager();
			if (shadowManager)
			{
				cShadowRenderer *renderer = shadowManager->GetRenderer(0);
				if (renderer)
				{
					cS3DBox occupantBounds;
					occupant->GetBounds(&occupantBounds.minimum, &occupantBounds.maximum);
					int shadow = renderer->AddShadow(texture, vertexCount, &positions[0], &uvs[0],
						DAT_00b43cc4->preferences->shadowDetail >= 5 ? &worldBounds : &occupantBounds, &transform);
					if (shadow != -1)
						occupant->GetShadows()->AddShadow(shadow);
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00491230
