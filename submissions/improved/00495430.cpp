#include <math.h>
#pragma intrinsic(sin, cos)
#include <vector>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

template <class T> class cRZAutoRefCount
{
public:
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
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

// Array with room for N elements inside the object; larger ones come from the heap.
template <class T, int N> class cRZLocalArray
{
public:
	cRZLocalArray() : heapCount(-1), heap(0) {}
	~cRZLocalArray()
	{
		if (heapCount != -1 && heap)
			FreeHeap(heap);
	}
	T *Allocate(uint32_t count);             // 0x0048EE50
	static void FreeHeap(T *block);          // 0x005E5620

	int heapCount;
	T *heap;
	T local[N];
};

struct cS3DTransform
{
	uint8_t serial;
	uint8_t flags;
	float rotation[9];                       // +0x04
	float translation[3];                    // +0x28
	float scale;                             // +0x34

	__forceinline void Reset()
	{
		rotation[0] = 1.0f;
		rotation[3] = 0.0f;
		rotation[6] = 0.0f;
		rotation[1] = 0.0f;
		rotation[4] = 1.0f;
		rotation[7] = 0.0f;
		rotation[2] = 0.0f;
		rotation[5] = 0.0f;
		rotation[8] = 1.0f;
		scale = 1.0f;
		translation[0] = 0.0f;
		translation[1] = 0.0f;
		translation[2] = 0.0f;
		flags = 0;
		serial = 0;
	}
	__forceinline void SetRotation(float angleX, float angleY, float angleZ)
	{
		float cosX = (float)cos(angleX);
		float sinX = (float)sin(angleX);
		float cosZ = (float)cos(angleZ);
		float sinZ = (float)sin(angleZ);
		float cosY = (float)cos(angleY);
		float sinY = (float)sin(angleY);
		float cosXsinY = cosX * sinY;
		float sinXsinY = sinX * sinY;
		rotation[0] = cosZ * cosY;
		rotation[1] = -(sinZ * cosY);
		rotation[2] = sinY;
		rotation[3] = cosZ * sinXsinY + sinZ * cosX;
		rotation[4] = cosZ * cosX - sinXsinY * sinZ;
		rotation[5] = -(cosY * sinX);
		rotation[6] = sinZ * sinX - cosXsinY * cosZ;
		rotation[7] = cosXsinY * sinZ + cosZ * sinX;
		rotation[8] = cosY * cosX;
		flags |= 4;
		++serial;
	}
};

class cISC43DModel
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void GetTransform(cS3DTransform *transform) = 0;
	virtual void SetTransform(const cS3DTransform *transform) = 0;
};

class cISCPropertyHolder
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual bool HasProperty(uint32_t id) = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual int GetProperty(uint32_t id) = 0;
};

class cISC43DModelGroup
{
public:
	virtual void vfn_0x00() = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual uint32_t GetModelCount() = 0;
	virtual void GetModels(cISC43DModel **models, uint32_t *count) = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual uint32_t GetZoomMask() = 0;
	virtual void SetZoomMask(uint32_t mask) = 0;
	virtual uint32_t GetRotationMask() = 0;
	virtual void SetRotationMask(uint32_t mask) = 0;
};

class cISC4Occupant
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual cISCPropertyHolder *AsPropertyHolder() = 0;
	virtual uint32_t GetType() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual cISC43DModelGroup *GetModelGroup() = 0;
};

typedef std::vector<uint32_t> ResourceKey;
uint32_t GetResourceKeyType(cISC4Occupant *occupant);                                            // 0x00496950
void GetOccupantState(cISC4Occupant *occupant, uint32_t *variation, uint32_t *state);            // 0x00496670
void MakeResourceKey(ResourceKey *key, int unused, cISC4Occupant *occupant, int zoom, int rotation,
	uint32_t state, bool isFixed, uint32_t variation, int, int);                                 // 0x00497120
bool KeysEqual(const ResourceKey &a, const ResourceKey &b);                                      // 0x0048FFA0

class cSC4ModelMaker
{
public:
	void UpdateResourcesForOccupant(cISC4Occupant *occupant, int zoom, int rotation);
	void LoadModel(cISC4Occupant *occupant, int zoom, int rotation, uint32_t type, int flags);   // 0x00494390
	void UnloadModel(cISC4Occupant *occupant, uint32_t type);                                    // 0x00493340
	int ZoomFromMask(uint32_t mask);                                                             // 0x0048EA00
	int RotationFromMask(uint32_t mask);                                                         // 0x0048EA30

	char pad_0x00[0xf8];
	float viewAngle;                                                                             // +0xf8
};

#pragma code_seg(".text$00495430")
void cSC4ModelMaker::UpdateResourcesForOccupant(cISC4Occupant *occupant, int zoom, int rotation)
{
	cISCPropertyHolder *properties = occupant->AsPropertyHolder();
	uint32_t zoomMask = 1 << zoom;
	uint32_t rotationMask = 1 << rotation;
	uint32_t groupZooms = 0;
	uint32_t groupRotations = 0;
	cRZAutoRefCount<cISC43DModelGroup> group(occupant->GetModelGroup());
	if (group)
	{
		groupZooms = group->GetZoomMask();
		groupRotations = group->GetRotationMask();
		if ((groupZooms & zoomMask) && (rotationMask & groupRotations))
			return;
	}
	uint32_t modelCount = 0;
	uint32_t type = occupant->GetType();
	if (group)
		modelCount = group->GetModelCount();
	if (modelCount == 0)
	{
		LoadModel(occupant, zoom, rotation, type, 1);
		return;
	}
	if (GetResourceKeyType(occupant) == 0xaa123bf9)
		return;
	bool isFixed = properties->HasProperty(0xe83a081d);
	int groupZoom = ZoomFromMask(groupZooms);
	int groupRotation = RotationFromMask(groupRotations);
	ResourceKey oldKey(4);
	ResourceKey newKey(4);
	uint32_t variation;
	uint32_t state;
	GetOccupantState(occupant, &variation, &state);
	MakeResourceKey(&newKey, 0, occupant, zoom, rotation, state, isFixed, variation, 0, 0);
	if (groupZoom != 5 && groupRotation != 4)
		MakeResourceKey(&oldKey, 0, occupant, groupZoom, groupRotation, state, isFixed, variation, 0, 0);
	bool isChanged = !KeysEqual(oldKey, newKey);
	if (!isChanged && groupRotation != rotation && properties->GetProperty(0x4835c6a6))
		isChanged = true;
	if (isChanged)
	{
		UnloadModel(occupant, type);
		LoadModel(occupant, zoom, rotation, type, 1);
	}
	else if (!isFixed && groupRotation != rotation)
	{
		cRZLocalArray<cISC43DModel *, 10> modelArray;
		cISC43DModel **models = modelArray.Allocate(modelCount);
		group->GetModels(models, &modelCount);
		for (uint32_t i = 0; i < modelCount; ++i)
		{
			cISC43DModel *model = models[i];
			cS3DTransform transform;
			transform.Reset();
			model->GetTransform(&transform);
			transform.SetRotation(0.0f, -viewAngle, 0.0f);
			model->SetTransform(&transform);
		}
		group->SetZoomMask(zoomMask);
		group->SetRotationMask(rotationMask);
		return;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00495430
