#include <list>
#include <map>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;

struct cS3DVector3_006B1EA0 { float fX; float fY; float fZ; };
struct cCellRect_006B1EA0 { int left; int top; int right; int bottom; };

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_006B1EA0 {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_006B1EA0 { cIGZAllocatorService_006B1EA0 *p; ~AllocHold_006B1EA0(); };   // 0x411870
extern cIGZAllocatorService_006B1EA0 *DAT_00b207e4_006B1EA0;   // 0xB207E4

template <class T> class ListAlloc_006B1EA0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_006B1EA0<U> other; };
	ListAlloc_006B1EA0() {}
	ListAlloc_006B1EA0(const ListAlloc_006B1EA0 &) {}
	template <class U> ListAlloc_006B1EA0(const ListAlloc_006B1EA0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006B1EA0 *Service()
	{
		if (DAT_00b207e4_006B1EA0 == 0)
		{
			AllocHold_006B1EA0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4_006B1EA0 = hold.p;
		}
		return DAT_00b207e4_006B1EA0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_006B1EA0<T> &, const ListAlloc_006B1EA0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_006B1EA0<T> &, const ListAlloc_006B1EA0<U> &) { return false; }

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

struct cStaticFloraData_006B1EA0;

// interface 0xc83dd057 of the flora occupant
class cISC4FloraOccupant_006B1EA0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual class cISC4Occupant_006B1EA0 *AsOccupant();
	virtual uint32_t GetFloraType();
	virtual void SetFloraType(uint32_t type);
	virtual int GetBirthDate();
	virtual void SetBirthDate(uint32_t date);
	virtual void vfn_0x20();
	virtual void SetLastSeedingDate(int age);
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void SetOrientation(int variant);
	virtual void SetStaticFloraData(cStaticFloraData_006B1EA0 *data);
};

class cISC4Occupant_006B1EA0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void SetPosition(const cS3DVector3_006B1EA0 *position);
	virtual void GetBoundingBox(cS3DVector3_006B1EA0 *low, cS3DVector3_006B1EA0 *high);
	virtual void GetBoundingCityCells(cCellRect_006B1EA0 *cells);
};

class cSC4FloraOccupant_006B1EA0 : public cISC4FloraOccupant_006B1EA0, public cISC4Occupant_006B1EA0
{
public:
	static void *operator new(size_t size);	// 0x472960
	cSC4FloraOccupant_006B1EA0();	// 0x472B30
private:
	char pad_0x08[0x5c - 8];
};

typedef std::list<cISC4Occupant_006B1EA0 *, ListAlloc_006B1EA0<cISC4Occupant_006B1EA0 *> > OccupantList_006B1EA0;

class cISC4OccupantManager_006B1EA0
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void RemoveOccupant(cISC4Occupant_006B1EA0 *occupant, int flag1, int flag2);
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void GetOccupants(OccupantList_006B1EA0 *out, const cS3DVector3_006B1EA0 *low, const cS3DVector3_006B1EA0 *high, uint32_t type, int flags);
};
class cISC4Simulator_006B1EA0
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual uint32_t GetSimDateNumber();
};
class cISTETerrain_006B1EA0
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual float GetSeaLevel();
};
class cISC4SurfaceMap_006B1EA0
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual float GetHeight(float x, float z, int flag);
};

class cRZRandom_006B1EA0
{
public:
	int RandomSint32RangeUniform(int low, int high);
private:
	uint32_t seed;
};

struct cStaticFloraData_006B1EA0
{
	uint32_t type;
	uint32_t nextType;
	uint32_t field_0x08;
	bool inWater;
	char pad_0x0d[0x48 - 0xd];
	float radius;
	float height;
};
extern std::map<uint32_t, cStaticFloraData_006B1EA0 *> DAT_00b49050_006B1EA0;	// flora data by type

class cSC4FloraSimulator_006B1EA0
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual cStaticFloraData_006B1EA0 *GetStaticFloraData(uint32_t type) { std::map<uint32_t, cStaticFloraData_006B1EA0 *>::iterator it = DAT_00b49050_006B1EA0.find(type); return it != DAT_00b49050_006B1EA0.end() ? it->second : 0; }
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual bool IsFloraTypeValid(uint32_t type);
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual bool LocationIsOKForNewFlora(uint32_t type, float x, float z, cISC4Occupant_006B1EA0 *replaced);
	virtual uint32_t GetBestFloraTypeForLocation(float x, float z, uint32_t *family);
	virtual cISC4Occupant_006B1EA0 *AddNewFloraOccupant(uint32_t type, cS3DVector3_006B1EA0 *position, bool force);
	virtual bool InsertFloraOccupant(cISC4Occupant_006B1EA0 *occupant);
	uint32_t GetMergedType(uint32_t type1, uint32_t type2);	// 0x6B0DA0

	char pad_0x04[0x10];
	cISC4OccupantManager_006B1EA0 *mOccupantManager;
	int field_0x18;
	cISC4Simulator_006B1EA0 *mSimulator;
	cISTETerrain_006B1EA0 *mTerrain;
	cISC4SurfaceMap_006B1EA0 *mSurfaceMap;
	char pad_0x28[0x88 - 0x28];
	cRZRandom_006B1EA0 mRandom;
};

#pragma code_seg(".text$006B1EA0")
cISC4Occupant_006B1EA0 *cSC4FloraSimulator_006B1EA0::AddNewFloraOccupant(uint32_t type, cS3DVector3_006B1EA0 *position, bool force)
{
	cISC4Occupant_006B1EA0 *result = 0;
	cS3DVector3_006B1EA0 &location = *position;
	if (!IsFloraTypeValid(type) && type != 0)
		goto done;	// the binary has a single return that reads the result variable
	if (type == 0)
	{
		uint32_t family;	// not used
		type = GetBestFloraTypeForLocation(location.fX, location.fZ, &family);
		if (type == 0)
			goto done;
	}
	if (!force)
	{
		// merges with the flora around the position as long as a larger type comes out of it
		std::map<uint32_t, cStaticFloraData_006B1EA0 *>::iterator entry;
		while ((entry = DAT_00b49050_006B1EA0.find(type)) != DAT_00b49050_006B1EA0.end())
		{
			cStaticFloraData_006B1EA0 *data = entry->second;
			OccupantList_006B1EA0 occupants;
			int count = 1;
			float altitude = mTerrain->GetAltitude(location.fX, location.fZ);
			cS3DVector3_006B1EA0 low;
			cS3DVector3_006B1EA0 high;
			low.fX = location.fX - data->radius;
			low.fY = altitude - data->height;
			low.fZ = location.fZ - data->radius;
			high.fX = location.fX + data->radius;
			high.fY = altitude + data->height;
			high.fZ = location.fZ + data->radius;
			mOccupantManager->GetOccupants(&occupants, &low, &high, 0x74758926, -1);
			OccupantList_006B1EA0::iterator it = occupants.begin();
			OccupantList_006B1EA0::iterator end = occupants.end();
			// twice the centre, as the sum of the corners below
			location.fX *= 2.0f;
			location.fY *= 2.0f;
			location.fZ *= 2.0f;
			for (; it != end; ++it)
			{
				cISC4Occupant_006B1EA0 *occupant = *it;
				cRZAutoRefCount<cISC4FloraOccupant_006B1EA0> flora;
				if (occupant->QueryInterface(0xc83dd057, flora.AsPPVoid()))
				{
					uint32_t neighbourType = flora->GetFloraType();	// called before the first argument is pushed
					uint32_t mergedType = GetMergedType(neighbourType, type);
					if (mergedType != 0)
					{
						occupant->GetBoundingBox(&low, &high);
						float scale = 0.5f / (count + 1);
						float sumX = location.fX + (high.fX + low.fX);
						float sumZ = location.fZ + (high.fZ + low.fZ);
						if (LocationIsOKForNewFlora(mergedType, sumX * scale, sumZ * scale, occupant))
						{
							mOccupantManager->RemoveOccupant(occupant, 1, 0);
							location.fX = sumX;
							location.fZ = sumZ;
							type = mergedType;
							count++;
						}
					}
				}
				occupant->Release();
			}
			float scale = 0.5f / count;
			location.fX *= scale;
			location.fY = -1.0f;
			location.fZ *= scale;
			if (count <= 1)
				break;
		}
		if (!LocationIsOKForNewFlora(type, location.fX, location.fZ, 0))
			goto done;
	}
	cSC4FloraOccupant_006B1EA0 *flora;
	flora = new cSC4FloraOccupant_006B1EA0;
	static_cast<cISC4FloraOccupant_006B1EA0 *>(flora)->AddRef();
	flora->SetFloraType(type);
	flora->SetOrientation(mRandom.RandomSint32RangeUniform(0, 4));
	if (location.fY <= 0.0f)
	{
		float seaLevel = mTerrain->GetSeaLevel();
		cStaticFloraData_006B1EA0 *data = cSC4FloraSimulator_006B1EA0::GetStaticFloraData(type);
		location.fY = mSurfaceMap->GetHeight(location.fX, location.fZ, 0);
		if (!data->inWater && location.fY < seaLevel)
			location.fY = seaLevel;
	}
	if (location.fY >= 0.0f)
	{
		std::map<uint32_t, cStaticFloraData_006B1EA0 *>::iterator entry = DAT_00b49050_006B1EA0.find(type);
		if (entry != DAT_00b49050_006B1EA0.end())
			flora->SetStaticFloraData(entry->second);
		flora->SetPosition(position);
		flora->SetBirthDate(mSimulator->GetSimDateNumber());
		flora->SetLastSeedingDate(flora->GetBirthDate());
		flora->Init();
		if (InsertFloraOccupant(flora))
		{
			result = flora->AsOccupant();
			if (result)
			{
				cCellRect_006B1EA0 cells;
				result->GetBoundingCityCells(&cells);
			}
		}
	}
	static_cast<cISC4FloraOccupant_006B1EA0 *>(flora)->Release();
done:
	return result;
}
#pragma code_seg()
// submitted: alfrothull; model Claude Opus 5.6
