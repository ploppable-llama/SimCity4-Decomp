typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

#include <vector>

struct cS3DVector3_004BE180
{
	float x, y, z;
	cS3DVector3_004BE180() {}
	// memberwise: the unused y of a part's offset is not copied at 0x004BE3AA
	cS3DVector3_004BE180(const cS3DVector3_004BE180 &v) : x(v.x), y(v.y), z(v.z) {}
};

void *__cdecl AllocateObject_004BE180(uint32_t size);              // 0x005E55E0
void __cdecl FreeObject_004BE180(void *object);                    // 0x005E5620

// Array of up to N elements on the stack, on the heap when more are needed.
template <class T, uint32_t N> class cStackArray_004BE180
{
public:
	cStackArray_004BE180() : mCount_004BE180(-1), mHeap_004BE180(0) {}
	~cStackArray_004BE180()
	{
		if (mCount_004BE180 != -1 && mHeap_004BE180)
			FreeObject_004BE180(mHeap_004BE180);
	}
	T *Allocate(uint32_t count)                           // 0x0048EE50, compiles to the bytes of the binary
	{
		if (mCount_004BE180 == -1)
		{
			mCount_004BE180 = count;
			if (count < N)
				return mInline;
			mHeap_004BE180 = static_cast<T *>(AllocateObject_004BE180(count * sizeof(T)));
			return mHeap_004BE180;
		}
		return static_cast<T *>(AllocateObject_004BE180(count * sizeof(T)));
	}
private:
	int mCount_004BE180;
	T *mHeap_004BE180;
	T mInline[N];
};

#define VFN4_004BE180(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();

class cISC4ModelInstance_004BE180
{
public:
	VFN4_004BE180(0x00) VFN4_004BE180(0x01) VFN4_004BE180(0x02)
	virtual void vfn_0x30_004BE180(); virtual void vfn_0x34_004BE180();
	virtual void SetHighlight(int highlight);             // +0x38
	virtual void vfn_0x3c_004BE180();
	virtual void SetHighlightColor(const void *color);    // +0x40
};
class cISC43DPlaceableObject_004BE180
{
public:
	virtual void QueryInterface();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t GetModelCount();                  // +0x0c
	virtual void GetModels(cISC4ModelInstance_004BE180 **instances, uint32_t *count);   // +0x10
};
class cISC4Occupant_004BE180
{
public:
	VFN4_004BE180(0x00) VFN4_004BE180(0x01)
	virtual void vfn_0x20_004BE180();
	virtual void SetPosition(const cS3DVector3_004BE180 *position);   // +0x24
	virtual void vfn_0x28_004BE180(); virtual void vfn_0x2c_004BE180();
	virtual void vfn_0x30_004BE180(); virtual void vfn_0x34_004BE180(); virtual void vfn_0x38_004BE180();
	virtual void PostOccupantMessage(uint32_t change, int data);   // +0x3c
	virtual void vfn_0x40_004BE180(); virtual void vfn_0x44_004BE180(); virtual void vfn_0x48_004BE180();
	virtual cISC43DPlaceableObject_004BE180 *GetPlaceableObject();             // +0x4c
	VFN4_004BE180(0x05) VFN4_004BE180(0x06) VFN4_004BE180(0x07)
	virtual bool IsFlagSet(int flag);                     // +0x80
};
// the lot or building that is placed, and each of the props that go with it
class cISC4PlacedObject_004BE180
{
public:
	virtual void QueryInterface();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cISC4Occupant_004BE180 *AsOccupant();                  // +0x0c
	VFN4_004BE180(0x01)
	virtual void vfn_0x20_004BE180();
	virtual int GetOrientation();                         // +0x24
	virtual void SetOrientation(int orientation);         // +0x28
};
class cISC4PropManager_004BE180
{
public:
	VFN4_004BE180(0x00) VFN4_004BE180(0x01) VFN4_004BE180(0x02) VFN4_004BE180(0x03)
	virtual void vfn_0x40_004BE180(); virtual void vfn_0x44_004BE180(); virtual void vfn_0x48_004BE180();
	virtual void AddCityProp(cISC4Occupant_004BE180 *occupant); // +0x4c
	VFN4_004BE180(0x05) VFN4_004BE180(0x06)
	virtual void vfn_0x70_004BE180();
	virtual void RemovePropA(cISC4Occupant_004BE180 *occupant); // +0x74
};
class cISC4OccupantManager_004BE180
{
public:
	VFN4_004BE180(0x00) VFN4_004BE180(0x01) VFN4_004BE180(0x02) VFN4_004BE180(0x03) VFN4_004BE180(0x04) VFN4_004BE180(0x05)
	virtual void MoveOccupant(cISC4Occupant_004BE180 *occupant, int flag);   // +0x60
};
extern cISC4OccupantManager_004BE180 *DAT_00b43d0c_004BE180;
extern cISC4PropManager_004BE180 *DAT_00b43d10_004BE180;

struct tPlacedPart_004BE180                                        // 0x14 bytes
{
	uint8_t orientation;
	cS3DVector3_004BE180 offset;                                   // +0x04
	cISC4PlacedObject_004BE180 *object;                            // +0x10
};

class cSC4ViewInputControlPlaceObject_004BE180
{
public:
	void ShowPreview(const cS3DVector3_004BE180 *position, const void *color, bool visible);
private:
	char pad_0x00[0x3c];
	int mOrientation;                                     // +0x3c
	char pad_0x40[0xe4 - 0x40];
	cISC4PlacedObject_004BE180 *mObject;                           // +0xe4
	char pad_0xe8[0x108 - 0xe8];
	uint8_t mObjectOrientation;                           // +0x108
	cS3DVector3_004BE180 mObjectOffset;                            // +0x10c
	char pad_0x118[0x144 - 0x118];
	std::vector<tPlacedPart_004BE180> mParts;                      // +0x144
};

#pragma code_seg(".text$004BE180")
// Moves the object and its parts to the position and shows them, or takes them away.
void cSC4ViewInputControlPlaceObject_004BE180::ShowPreview(const cS3DVector3_004BE180 *position, const void *color, bool visible)
{
	cISC4OccupantManager_004BE180 *render = DAT_00b43d0c_004BE180;
	cISC4PropManager_004BE180 *occupants = DAT_00b43d10_004BE180;
	cISC4Occupant_004BE180 *objectOccupant = mObject->AsOccupant();
	int objectOrientation = (mObjectOrientation + mOrientation) % 4;
	cS3DVector3_004BE180 objectPosition = *position;
	switch (mOrientation)
	{
	case 2:
		objectPosition.x += mObjectOffset.x;
		objectPosition.z += mObjectOffset.z;
		break;
	case 3:
		objectPosition.x -= mObjectOffset.z;
		objectPosition.z += mObjectOffset.x;
		break;
	case 0:
		objectPosition.x -= mObjectOffset.x;
		objectPosition.z -= mObjectOffset.z;
		break;
	case 1:
		objectPosition.x += mObjectOffset.z;
		objectPosition.z -= mObjectOffset.x;
		break;
	}
	if (visible)
	{
		objectOccupant->SetPosition(&objectPosition);
		if (!objectOccupant->IsFlagSet(1))
		{
			mObject->SetOrientation(objectOrientation);
			occupants->AddCityProp(objectOccupant);
		}
		else
		{
			if (objectOrientation != mObject->GetOrientation())
			{
				mObject->SetOrientation(objectOrientation);
				objectOccupant->PostOccupantMessage(0x99ef1145, 0);
			}
			render->MoveOccupant(objectOccupant, 1);
		}
	}
	else if (objectOccupant->IsFlagSet(1))
		occupants->RemovePropA(objectOccupant);
	if (visible)
	{
		// colours the models of the occupant
		cISC43DPlaceableObject_004BE180 *group = objectOccupant->GetPlaceableObject();
		if (group)
		{
			group->AddRef();
			uint32_t count = group->GetModelCount();
			if (count)
			{
				cStackArray_004BE180<cISC4ModelInstance_004BE180 *, 10> buffer;
				cISC4ModelInstance_004BE180 **instances = buffer.Allocate(count);
				group->GetModels(instances, &count);
				for (uint32_t i = 0; i < count; ++i)
				{
					cISC4ModelInstance_004BE180 *instance = instances[i];
					instance->SetHighlight(5);
					instance->SetHighlightColor(color);
				}
			}
			group->Release();
		}
	}
	for (std::vector<tPlacedPart_004BE180>::iterator part = mParts.begin(); part != mParts.end(); ++part)
	{
		cISC4PlacedObject_004BE180 *object = part->object;
		cISC4Occupant_004BE180 *occupant = object->AsOccupant();
		cS3DVector3_004BE180 offset = part->offset;
		int orientation = (part->orientation + mOrientation) % 4;
		cS3DVector3_004BE180 placed = *position;
		switch (mOrientation)
		{
		case 2:
			placed.x += offset.x;
			placed.z += offset.z;
			break;
		case 3:
			placed.x -= offset.z;
			placed.z += offset.x;
			break;
		case 0:
			placed.x -= offset.x;
			placed.z -= offset.z;
			break;
		case 1:
			placed.x += offset.z;
			placed.z -= offset.x;
			break;
		}
		if (visible)
		{
			occupant->SetPosition(&placed);
			if (!occupant->IsFlagSet(1))
			{
				object->SetOrientation(orientation);
				occupants->AddCityProp(occupant);
			}
			else
			{
				if (orientation != object->GetOrientation())
				{
					object->SetOrientation(orientation);
					occupant->PostOccupantMessage(0x99ef1145, 0);
				}
				render->MoveOccupant(occupant, 1);
			}
		}
		else if (occupant->IsFlagSet(1))
			occupants->RemovePropA(occupant);
		if (visible)
		{
			// colours the models of the occupant
			cISC43DPlaceableObject_004BE180 *group = occupant->GetPlaceableObject();
			if (group)
			{
				group->AddRef();
				uint32_t count = group->GetModelCount();
				if (count)
				{
					cStackArray_004BE180<cISC4ModelInstance_004BE180 *, 10> buffer;
					cISC4ModelInstance_004BE180 **instances = buffer.Allocate(count);
					group->GetModels(instances, &count);
					for (uint32_t i = 0; i < count; ++i)
					{
						cISC4ModelInstance_004BE180 *instance = instances[i];
						instance->SetHighlight(5);
						instance->SetHighlightColor(color);
					}
				}
				group->Release();
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
