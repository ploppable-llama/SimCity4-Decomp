#include <algorithm>
#include <hash_set>
#include <list>
#include <vector>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_0052AD00(); virtual void vfn_0x04_0052AD00(); virtual void vfn_0x08_0052AD00(); virtual void vfn_0x0c_0052AD00(); virtual void vfn_0x10_0052AD00();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_0052AD00 {
	virtual void vfn_0x00_0052AD00(); virtual void vfn_0x04_0052AD00(); virtual void vfn_0x08_0052AD00();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_0052AD00 { cIGZAllocatorService_0052AD00 *p; ~AllocHold_0052AD00(); };   // 0x411870
extern cIGZAllocatorService_0052AD00 *gAllocatorService_0052AD00;   // 0xB207E4

template <class T> class ListAlloc_0052AD00
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_0052AD00<U> other; };
	ListAlloc_0052AD00() {}
	ListAlloc_0052AD00(const ListAlloc_0052AD00 &) {}
	template <class U> ListAlloc_0052AD00(const ListAlloc_0052AD00<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_0052AD00 *Service_0052AD00()
	{
		if (gAllocatorService_0052AD00 == 0)
		{
			AllocHold_0052AD00 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gAllocatorService_0052AD00 = hold.p;
		}
		return gAllocatorService_0052AD00;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_0052AD00()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_0052AD00()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_0052AD00<T> &, const ListAlloc_0052AD00<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_0052AD00<T> &, const ListAlloc_0052AD00<U> &) { return false; }


class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t id, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
extern float gZeroF_0052AD00;                                 // 0xB227E0
struct cS3DVector3_0052AD00
{
	float x, y, z;
	cS3DVector3_0052AD00() : x(gZeroF_0052AD00), y(gZeroF_0052AD00), z(gZeroF_0052AD00) {}
	cS3DVector3_0052AD00(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_0052AD00 &operator=(const cS3DVector3_0052AD00 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};
float LengthOfLineSquared_0052AD00(const cS3DVector3_0052AD00 &a, const cS3DVector3_0052AD00 &b);   // 0x5D6F90
class cISC4Occupant_0052AD00 : public cIGZUnknown {};
typedef std::list<cISC4Occupant_0052AD00 *, ListAlloc_0052AD00<cISC4Occupant_0052AD00 *> > OccupantList_0052AD00;
class cISC4Automaton_0052AD00 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0052AD00(); virtual void vfn_0x10_0052AD00();
	virtual cISC4Occupant_0052AD00 *AsOccupant();             // +0x14
	virtual void vfn_0x18_0052AD00();
	virtual bool GetPosition(cS3DVector3_0052AD00 *position); // +0x1C
};
struct AutomatonHash_0052AD00 { size_t operator()(const cISC4Automaton_0052AD00 *automaton) const { return (size_t)automaton; } };
typedef std::hash_set<cISC4Automaton_0052AD00 *, AutomatonHash_0052AD00> AutomatonSet_0052AD00;
struct OccupantHash_0052AD00 { size_t operator()(const cRZAutoRefCount<cISC4Occupant_0052AD00> &occupant) const { return (size_t)occupant.p; } };
typedef std::hash_set<cRZAutoRefCount<cISC4Occupant_0052AD00>, OccupantHash_0052AD00> OccupantSet_0052AD00;
class cISC4CitySituationAdvice_0052AD00 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0052AD00();
	virtual int GetSuccessCondition();                     // +0x10
	virtual void vfn_0x14_0052AD00(); virtual void vfn_0x18_0052AD00(); virtual void vfn_0x1c_0052AD00();
	virtual float GetMinTargetDistance();                    // +0x20
	virtual float GetMaxTargetDistance();                    // +0x24
	virtual void vfn_0x28_0052AD00(); virtual void vfn_0x2c_0052AD00(); virtual void vfn_0x30_0052AD00(); virtual void vfn_0x34_0052AD00(); virtual void vfn_0x38_0052AD00();
	virtual bool CheckSituationFlag(int flag);                  // +0x3C
};
class cPositionSource_0052AD00 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0052AD00(); virtual void vfn_0x10_0052AD00(); virtual void vfn_0x14_0052AD00(); virtual void vfn_0x18_0052AD00();
	virtual bool GetPosition(cS3DVector3_0052AD00 *position); // +0x1C
};
class cISC4Lot_0052AD00
{
public:
	virtual void vfn_0x00_0052AD00(); virtual void vfn_0x04_0052AD00(); virtual void vfn_0x08_0052AD00(); virtual void vfn_0x0c_0052AD00(); virtual void vfn_0x10_0052AD00(); virtual void vfn_0x14_0052AD00();
	virtual void vfn_0x18_0052AD00(); virtual void vfn_0x1c_0052AD00(); virtual void vfn_0x20_0052AD00(); virtual void vfn_0x24_0052AD00(); virtual void vfn_0x28_0052AD00(); virtual void vfn_0x2c_0052AD00();
	virtual void vfn_0x30_0052AD00(); virtual void vfn_0x34_0052AD00(); virtual void vfn_0x38_0052AD00(); virtual void vfn_0x3c_0052AD00(); virtual void vfn_0x40_0052AD00(); virtual void vfn_0x44_0052AD00();
	virtual void vfn_0x48_0052AD00(); virtual void vfn_0x4c_0052AD00(); virtual void vfn_0x50_0052AD00(); virtual void vfn_0x54_0052AD00(); virtual void vfn_0x58_0052AD00(); virtual void vfn_0x5c_0052AD00();
	virtual void vfn_0x60_0052AD00(); virtual void vfn_0x64_0052AD00(); virtual void vfn_0x68_0052AD00(); virtual void vfn_0x6c_0052AD00(); virtual void vfn_0x70_0052AD00(); virtual void vfn_0x74_0052AD00();
	virtual void vfn_0x78_0052AD00(); virtual void vfn_0x7c_0052AD00(); virtual void vfn_0x80_0052AD00(); virtual void vfn_0x84_0052AD00(); virtual void vfn_0x88_0052AD00(); virtual void vfn_0x8c_0052AD00();
	virtual void vfn_0x90_0052AD00(); virtual void vfn_0x94_0052AD00(); virtual void vfn_0x98_0052AD00(); virtual void vfn_0x9c_0052AD00(); virtual void vfn_0xa0_0052AD00(); virtual void vfn_0xa4_0052AD00();
	virtual void vfn_0xa8_0052AD00(); virtual void vfn_0xac_0052AD00(); virtual void vfn_0xb0_0052AD00(); virtual void vfn_0xb4_0052AD00(); virtual void vfn_0xb8_0052AD00(); virtual void vfn_0xbc_0052AD00();
	virtual cISC4Occupant_0052AD00 *GetBuilding();            // +0xC0
};
class cISC4TrafficAutomaton_0052AD00 : public cIGZUnknown
{
public:
	cISC4Lot_0052AD00 *GetLot();                              // 0x554EA0, name is a guess
};
class cSC4OccupantFilterByGroupAndDistance_0052AD00 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0052AD00(); virtual void vfn_0x10_0052AD00(); virtual void vfn_0x14_0052AD00(); virtual void vfn_0x18_0052AD00(); virtual void vfn_0x1c_0052AD00();
	virtual void SetGroups(const std::vector<uint32_t> &groups);   // +0x20
	cSC4OccupantFilterByGroupAndDistance_0052AD00();          // 0x526610
	char pad_0x04[0x18 - 4];
	float minDistanceSquared;                        // +0x18
	cS3DVector3_0052AD00 center;                              // +0x1C
};
class cISC4OccupantManager_0052AD00 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0052AD00(); virtual void vfn_0x10_0052AD00(); virtual void vfn_0x14_0052AD00(); virtual void vfn_0x18_0052AD00(); virtual void vfn_0x1c_0052AD00(); virtual void vfn_0x20_0052AD00();
	virtual void vfn_0x24_0052AD00(); virtual void vfn_0x28_0052AD00(); virtual void vfn_0x2c_0052AD00(); virtual void vfn_0x30_0052AD00(); virtual void vfn_0x34_0052AD00(); virtual void vfn_0x38_0052AD00();
	virtual void vfn_0x3c_0052AD00(); virtual void vfn_0x40_0052AD00(); virtual void vfn_0x44_0052AD00(); virtual void vfn_0x48_0052AD00(); virtual void vfn_0x4c_0052AD00(); virtual void vfn_0x50_0052AD00();
	virtual void vfn_0x54_0052AD00(); virtual void vfn_0x58_0052AD00(); virtual void vfn_0x5c_0052AD00(); virtual void vfn_0x60_0052AD00(); virtual void vfn_0x64_0052AD00(); virtual void vfn_0x68_0052AD00();
	virtual void vfn_0x6c_0052AD00(); virtual void vfn_0x70_0052AD00(); virtual void vfn_0x74_0052AD00(); virtual void vfn_0x78_0052AD00(); virtual void vfn_0x7c_0052AD00(); virtual void vfn_0x80_0052AD00();
	virtual void vfn_0x84_0052AD00(); virtual void vfn_0x88_0052AD00(); virtual void vfn_0x8c_0052AD00();
	virtual bool GetOccupants(OccupantList_0052AD00 *list, const cS3DVector3_0052AD00 *low, const cS3DVector3_0052AD00 *high, cSC4OccupantFilterByGroupAndDistance_0052AD00 *filter, int maxCount);   // +0x90
	virtual void vfn_0x94_0052AD00(); virtual void vfn_0x98_0052AD00(); virtual void vfn_0x9c_0052AD00(); virtual void vfn_0xa0_0052AD00(); virtual void vfn_0xa4_0052AD00(); virtual void vfn_0xa8_0052AD00();
	virtual void vfn_0xac_0052AD00(); virtual void vfn_0xb0_0052AD00(); virtual void vfn_0xb4_0052AD00(); virtual void vfn_0xb8_0052AD00(); virtual void vfn_0xbc_0052AD00();
	virtual void ReleaseOccupantList(OccupantList_0052AD00 *list);   // +0xC0
};
class cISC4VehicleManager_0052AD00
{
public:
	virtual void vfn_0x00_0052AD00(); virtual void vfn_0x04_0052AD00(); virtual void vfn_0x08_0052AD00(); virtual void vfn_0x0c_0052AD00(); virtual void vfn_0x10_0052AD00(); virtual void vfn_0x14_0052AD00();
	virtual void vfn_0x18_0052AD00(); virtual void vfn_0x1c_0052AD00(); virtual void vfn_0x20_0052AD00(); virtual void vfn_0x24_0052AD00(); virtual void vfn_0x28_0052AD00(); virtual void vfn_0x2c_0052AD00();
	virtual void vfn_0x30_0052AD00(); virtual void vfn_0x34_0052AD00(); virtual void vfn_0x38_0052AD00(); virtual void vfn_0x3c_0052AD00(); virtual void vfn_0x40_0052AD00(); virtual void vfn_0x44_0052AD00();
	virtual void vfn_0x48_0052AD00(); virtual void vfn_0x4c_0052AD00(); virtual void vfn_0x50_0052AD00(); virtual void vfn_0x54_0052AD00(); virtual void vfn_0x58_0052AD00(); virtual void vfn_0x5c_0052AD00();
	virtual void vfn_0x60_0052AD00(); virtual void vfn_0x64_0052AD00(); virtual void vfn_0x68_0052AD00(); virtual void vfn_0x6c_0052AD00(); virtual void vfn_0x70_0052AD00(); virtual void vfn_0x74_0052AD00();
	virtual void vfn_0x78_0052AD00(); virtual void vfn_0x7c_0052AD00(); virtual void vfn_0x80_0052AD00();
	virtual void ReleaseAutomatonSet(AutomatonSet_0052AD00 *automata);   // +0x84, name is a guess
};
extern cISC4OccupantManager_0052AD00 *gOccupantManager_0052AD00;       // 0xB43D0C
extern cISC4VehicleManager_0052AD00 *gVehicleManager_0052AD00;       // 0xB43D44
extern const uint32_t kPlayerVehicleGroup_0052AD00;           // 0xA97C10, 0x193A

class cSC4CitySituationManager_0052AD00
{
public:
	cISC4Occupant_0052AD00 *FindTarget(bool notify);
	void GetCurrentTargetGroups_0052AD00(std::vector<uint32_t> &groups);                               // 0x529AF0
	cISC4Occupant_0052AD00 *FindOccupantByGroup_0052AD00(uint32_t group);                                // 0x528360
	bool GetInstancesOfGroup_0052AD00(const std::vector<uint32_t> &groups, AutomatonSet_0052AD00 &automata);     // 0x525640
	bool CanPlayerDrive_0052AD00(cISC4Automaton_0052AD00 *automaton);                                    // 0x5245F0
	cISC4Occupant_0052AD00 *ChooseRandomOccupant_0052AD00(OccupantList_0052AD00 *list);                           // 0x526380
	cISC4Occupant_0052AD00 *CallTargetScriptFunction_0052AD00(int id, const std::vector<uint32_t> &groups);          // 0x524F00
	void SetTarget_0052AD00(cISC4Occupant_0052AD00 *target);                                             // 0x528580
	char pad_0x000[0x9f4];
	cRZAutoRefCount<cISC4CitySituationAdvice_0052AD00> advice;                             // +0x9F4
	char pad_0x9f8[0xa4c - 0x9f8];
	cRZAutoRefCount<cPositionSource_0052AD00> positionSource;                 // +0xA4C
	char pad_0xa50[0xa60 - 0xa50];
	uint32_t groupIndex;                             // +0xA60
	char pad_0xa64[4];
	OccupantSet_0052AD00 pastTargets;                         // +0xA68
	char pad_0xa7c[0xae8 - 0xa68 - sizeof(OccupantSet_0052AD00)];
	int targetScript;                                // +0xAE8
};
#pragma code_seg(".text$0052AD00")
cISC4Occupant_0052AD00 *cSC4CitySituationManager_0052AD00::FindTarget(bool notify)
{
	if (!advice || !positionSource)
		return 0;
	cRZAutoRefCount<cISC4Occupant_0052AD00> result;
	std::vector<uint32_t> groups;
	GetCurrentTargetGroups_0052AD00(groups);
	cS3DVector3_0052AD00 center, position;
	positionSource->GetPosition(&center);
	if (advice->CheckSituationFlag(0x20) && std::find(groups.begin(), groups.end(), kPlayerVehicleGroup_0052AD00) != groups.end())
		result = FindOccupantByGroup_0052AD00(0x193a);
	if (!result)
	{
		float radius = advice->GetMaxTargetDistance();
		float maxDistance = radius * radius;
		float minDistance;
		if (groupIndex > 0)
			minDistance = 0.0f;
		else
		{
			float minRadius = advice->GetMinTargetDistance();
			minDistance = minRadius * minRadius;
		}
		switch (advice->GetSuccessCondition())
		{
		case 1:
		case 3:
		{
			AutomatonSet_0052AD00 automata;
			GetInstancesOfGroup_0052AD00(groups, automata);
			AutomatonSet_0052AD00::iterator it;
			for (it = automata.begin(); it != automata.end() && !result; ++it)
			{
				cISC4Automaton_0052AD00 *automaton = *it;
				if (CanPlayerDrive_0052AD00(automaton))
				{
					automaton->GetPosition(&position);
					position.y = center.y;
					float distance = LengthOfLineSquared_0052AD00(position, center);
					if (distance >= minDistance && distance <= maxDistance && pastTargets.count(result) == 0)
						result = automaton->AsOccupant();
				}
			}
			gVehicleManager_0052AD00->ReleaseAutomatonSet(&automata);
			if (!result)
			{
				cRZAutoRefCount<cISC4OccupantManager_0052AD00> manager_0052AD00(gOccupantManager_0052AD00);
				OccupantList_0052AD00 occupants;
				cS3DVector3_0052AD00 low(center.x - radius, -3.402823466e+38f, center.z - radius);
				cS3DVector3_0052AD00 high(center.x + radius, 3.402823466e+38f, center.z + radius);
				cRZAutoRefCount<cSC4OccupantFilterByGroupAndDistance_0052AD00> filter(new cSC4OccupantFilterByGroupAndDistance_0052AD00);
				filter->SetGroups(groups);
				filter->center = center;
				filter->minDistanceSquared = minDistance;
				if (manager_0052AD00->GetOccupants(&occupants, &low, &high, filter, -1) && !occupants.empty())
				{
					OccupantList_0052AD00::iterator it = occupants.begin();
					while (it != occupants.end())
					{
						if (pastTargets.count(*it) != 0)
							it = occupants.erase(it);
						else
							++it;
					}
					result = ChooseRandomOccupant_0052AD00(&occupants);
				}
				manager_0052AD00->ReleaseOccupantList(&occupants);
			}
			break;
		}
		case 2:
		{
			cRZAutoRefCount<cISC4TrafficAutomaton_0052AD00> lotOccupant;
			if (positionSource->QueryInterface(0x8b99ee7c, lotOccupant.AsPPVoid()))
			{
				cISC4Lot_0052AD00 *lot = lotOccupant->GetLot();
				if (lot)
					result = lot->GetBuilding();
			}
			break;
		}
		case 4:
			if (targetScript != -2)
				result = CallTargetScriptFunction_0052AD00(targetScript, groups);
			break;
		}
	}
	if (notify && result)
		SetTarget_0052AD00(result);
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
