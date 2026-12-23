#include <list>
#include <map>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;

struct cS3DVector3 { float fX; float fY; float fZ; };
struct cCellRect { int left; int top; int right; int bottom; };

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

struct cStaticFloraData;

// interface 0xc83dd057 of the flora occupant
class cISC4FloraOccupant
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual class cISC4Occupant *AsOccupant();
	virtual uint32_t GetFloraType();
	virtual void SetFloraType(uint32_t type);
	virtual int GetAge();
	virtual void SetBirthDate(uint32_t date);
	virtual void vfn_0x20();
	virtual void SetAge(int age);
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void SetVariant(int variant);
	virtual void SetStaticData(cStaticFloraData *data);
};

class cISC4Occupant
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
	virtual void SetPosition(const cS3DVector3 *position);
	virtual void GetBoundingBox(cS3DVector3 *low, cS3DVector3 *high);
	virtual void GetCellRect(cCellRect *cells);
};

class cSC4FloraOccupant : public cISC4FloraOccupant, public cISC4Occupant
{
public:
	static void *operator new(size_t size);	// 0x472960
	cSC4FloraOccupant();	// 0x472B30
private:
	char pad_0x08[0x5c - 8];
};

typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;

class cISC4OccupantManager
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
	virtual void RemoveOccupant(cISC4Occupant *occupant, int flag1, int flag2);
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
	virtual void GetOccupants(OccupantList *out, const cS3DVector3 *low, const cS3DVector3 *high, uint32_t type, int flags);
};
class cISC4Simulator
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
	virtual uint32_t GetSimDate();
};
class cISTETerrain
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
class cISC4SurfaceMap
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

class cRZRandom
{
public:
	int RandomSint32RangeUniform(int low, int high);
private:
	uint32_t seed;
};

struct cStaticFloraData
{
	uint32_t type;
	uint32_t nextType;
	uint32_t field_0x08;
	bool inWater;
	char pad_0x0d[0x48 - 0xd];
	float radius;
	float height;
};
extern std::map<uint32_t, cStaticFloraData *> DAT_00b49050;	// flora data by type

class cSC4FloraSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual cStaticFloraData *GetStaticFloraData(uint32_t type) { std::map<uint32_t, cStaticFloraData *>::iterator it = DAT_00b49050.find(type); return it != DAT_00b49050.end() ? it->second : 0; }
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual bool IsFloraTypeValid(uint32_t type);
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual bool LocationIsOKForNewFlora(uint32_t type, float x, float z, cISC4Occupant *replaced);
	virtual uint32_t GetBestFloraTypeForLocation(float x, float z, uint32_t *family);
	virtual cISC4Occupant *AddNewFloraOccupant(uint32_t type, cS3DVector3 *position, bool force);
	virtual bool InsertFloraOccupant(cISC4Occupant *occupant);
	uint32_t GetMergedType(uint32_t type1, uint32_t type2);	// 0x6B0DA0

	char pad_0x04[0x10];
	cISC4OccupantManager *mOccupantManager;
	int field_0x18;
	cISC4Simulator *mSimulator;
	cISTETerrain *mTerrain;
	cISC4SurfaceMap *mSurfaceMap;
	char pad_0x28[0x88 - 0x28];
	cRZRandom mRandom;
};

#pragma code_seg(".text$006B1EA0")
cISC4Occupant *cSC4FloraSimulator::AddNewFloraOccupant(uint32_t type, cS3DVector3 *position, bool force)
{
	cISC4Occupant *result = 0;
	if (!IsFloraTypeValid(type) && type != 0)
		goto done;	// the binary has a single return that reads the result variable
	if (type == 0)
	{
		uint32_t family;	// not used
		type = GetBestFloraTypeForLocation(position->fX, position->fZ, &family);
		if (type == 0)
			goto done;
	}
	if (!force)
	{
		// merges with the flora around the position as long as a larger type comes out of it
		std::map<uint32_t, cStaticFloraData *>::iterator entry;
		while ((entry = DAT_00b49050.find(type)) != DAT_00b49050.end())
		{
			cStaticFloraData *data = entry->second;
			OccupantList occupants;
			int count = 1;
			float altitude = mTerrain->GetAltitude(position->fX, position->fZ);
			cS3DVector3 low;
			cS3DVector3 high;
			low.fX = position->fX - data->radius;
			low.fY = altitude - data->height;
			low.fZ = position->fZ - data->radius;
			high.fX = position->fX + data->radius;
			high.fY = altitude + data->height;
			high.fZ = position->fZ + data->radius;
			mOccupantManager->GetOccupants(&occupants, &low, &high, 0x74758926, -1);
			OccupantList::iterator it = occupants.begin();
			OccupantList::iterator end = occupants.end();
			// twice the centre, as the sum of the corners below
			position->fX *= 2.0f;
			position->fY *= 2.0f;
			position->fZ *= 2.0f;
			for (; it != end; ++it)
			{
				cISC4Occupant *occupant = *it;
				cRZAutoRefCount<cISC4FloraOccupant> flora;
				if (occupant->QueryInterface(0xc83dd057, flora.AsPPVoid()))
				{
					uint32_t neighbourType = flora->GetFloraType();	// called before the first argument is pushed
					uint32_t mergedType = GetMergedType(neighbourType, type);
					if (mergedType != 0)
					{
						occupant->GetBoundingBox(&low, &high);
						float scale = 0.5f / (count + 1);
						float sumX = position->fX + (high.fX + low.fX);
						float sumZ = position->fZ + (high.fZ + low.fZ);
						if (LocationIsOKForNewFlora(mergedType, sumX * scale, sumZ * scale, occupant))
						{
							mOccupantManager->RemoveOccupant(occupant, 1, 0);
							position->fX = sumX;
							position->fZ = sumZ;
							type = mergedType;
							count++;
						}
					}
				}
				occupant->Release();
			}
			float scale = 0.5f / count;
			position->fX *= scale;
			position->fY = -1.0f;
			position->fZ *= scale;
			if (count <= 1)
				break;
		}
		if (!LocationIsOKForNewFlora(type, position->fX, position->fZ, 0))
			goto done;
	}
	cSC4FloraOccupant *flora;
	flora = new cSC4FloraOccupant;
	static_cast<cISC4FloraOccupant *>(flora)->AddRef();
	flora->SetFloraType(type);
	flora->SetVariant(mRandom.RandomSint32RangeUniform(0, 4));
	if (position->fY <= 0.0f)
	{
		float seaLevel = mTerrain->GetSeaLevel();
		cStaticFloraData *data = cSC4FloraSimulator::GetStaticFloraData(type);
		position->fY = mSurfaceMap->GetHeight(position->fX, position->fZ, 0);
		if (!data->inWater && position->fY < seaLevel)
			position->fY = seaLevel;
	}
	if (position->fY >= 0.0f)
	{
		std::map<uint32_t, cStaticFloraData *>::iterator entry = DAT_00b49050.find(type);
		if (entry != DAT_00b49050.end())
			flora->SetStaticData(entry->second);
		flora->SetPosition(position);
		flora->SetBirthDate(mSimulator->GetSimDate());
		flora->SetAge(flora->GetAge());
		flora->Init();
		if (InsertFloraOccupant(flora))
		{
			result = flora->AsOccupant();
			if (result)
			{
				cCellRect cells;
				result->GetCellRect(&cells);
			}
		}
	}
	static_cast<cISC4FloraOccupant *>(flora)->Release();
done:
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006B1EA0
