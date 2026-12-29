// cSC4ResidentialSimulator_006FB120::DoBuildingChanged (Mac name): keeps the budget line items and the lists of
// hospitals, schools and other service buildings up to date when a building is added or removed.
#include <stddef.h>
#include <list>
#include <vector>
#include <algorithm>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef __int64 int64_t;
#define SLOT_006FB120(n) virtual void vfn_0x##n();
#define SLOT4_006FB120(n) SLOT_006FB120(n##0) SLOT_006FB120(n##4) SLOT_006FB120(n##8) SLOT_006FB120(n##c)

struct cIGZFramework {
	virtual void vfn_0x00_006FB120(); virtual void vfn_0x04_006FB120(); virtual void vfn_0x08_006FB120(); virtual void vfn_0x0c_006FB120(); virtual void vfn_0x10_006FB120();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_006FB120 {
	virtual void vfn_0x00_006FB120(); virtual void vfn_0x04_006FB120(); virtual void vfn_0x08_006FB120();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_006FB120 { cIGZAllocatorService_006FB120 *p; ~AllocHold_006FB120(); };   // 0x411870
extern cIGZAllocatorService_006FB120 *gListAllocService_006FB120;   // 0xB207E4

template <class T> class ListAlloc_006FB120
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_006FB120<U> other; };
	ListAlloc_006FB120() {}
	ListAlloc_006FB120(const ListAlloc_006FB120 &) {}
	template <class U> ListAlloc_006FB120(const ListAlloc_006FB120<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006FB120 *Service_006FB120()
	{
		if (gListAllocService_006FB120 == 0)
		{
			AllocHold_006FB120 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_006FB120 = hold.p;
		}
		return gListAllocService_006FB120;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_006FB120()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_006FB120()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_006FB120<T> &, const ListAlloc_006FB120<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_006FB120<T> &, const ListAlloc_006FB120<U> &) { return false; }

class cISCPropertyHolder_006FB120
{
public:
	SLOT4_006FB120(0) SLOT4_006FB120(1) SLOT_006FB120(20) SLOT_006FB120(24)
	virtual bool AddProperty(uint32_t id, uint32_t type, uint32_t count, bool notify);   // +0x28 (argument names inferred)
};
bool GetPropertyValue_006FB120(cISCPropertyHolder_006FB120 *holder, uint32_t id, float &value);      // 0x005FD4F0
bool GetPropertyValue_006FB120(cISCPropertyHolder_006FB120 *holder, uint32_t id, uint32_t &value);   // 0x005FD480
void SetPropertyValue_006FB120(cISCPropertyHolder_006FB120 *holder, uint32_t id, float value);       // 0x005FE4F0
void SetPropertyValue_006FB120(cISCPropertyHolder_006FB120 *holder, uint32_t id, uint32_t value);    // 0x005FE3C0

class cISC4Occupant_006FB120
{
public:
	SLOT_006FB120(00)
	virtual uint32_t AddRef();                          // +0x04
	virtual uint32_t Release();                         // +0x08
	SLOT_006FB120(0c) SLOT_006FB120(10) SLOT_006FB120(14)
	virtual cISCPropertyHolder_006FB120 *AsPropertyHolder();     // +0x18
	SLOT_006FB120(1c) SLOT4_006FB120(2) SLOT4_006FB120(3) SLOT4_006FB120(4) SLOT_006FB120(50) SLOT_006FB120(54)
	virtual bool IsOccupantGroup(uint32_t group);       // +0x58
};

struct tBuildingPurpose_006FB120
{
	int purpose;   // 1: residential
};

class cISC4BuildingOccupant_006FB120
{
public:
	SLOT_006FB120(00)
	virtual uint32_t AddRef();                          // +0x04
	virtual uint32_t Release();                         // +0x08
	virtual cISC4Occupant_006FB120 *AsOccupant();                // +0x0c
	virtual uint32_t GetBuildingType();                 // +0x10
	SLOT_006FB120(14) SLOT_006FB120(18) SLOT_006FB120(1c) SLOT_006FB120(20) SLOT_006FB120(24) SLOT_006FB120(28)
	virtual const tBuildingPurpose_006FB120 *GetBuildingProfile();       // +0x2c
};

class cISC4LineItem_006FB120
{
public:
	SLOT4_006FB120(0) SLOT4_006FB120(1)
	virtual int64_t GetSecondaryInfoField();                         // +0x20
	virtual void SetSecondaryInfoField(int64_t count);               // +0x24
	SLOT_006FB120(28) SLOT_006FB120(2c) SLOT4_006FB120(3) SLOT_006FB120(40) SLOT_006FB120(44)
	virtual void SetDisplayFlag(uint32_t flag, bool value);    // +0x48
};

class cISC4DepartmentBudget_006FB120
{
public:
	SLOT4_006FB120(0) SLOT4_006FB120(1) SLOT4_006FB120(2) SLOT4_006FB120(3) SLOT_006FB120(40) SLOT_006FB120(44)
	virtual cISC4LineItem_006FB120 *CreateLineItemForBuildingType(uint32_t id, bool create);              // +0x48
	virtual void RemoveLineItem(uint32_t id);                                  // +0x4c
	virtual cISC4LineItem_006FB120 *GetLineItem(uint32_t id);                           // +0x50
	SLOT_006FB120(54)
	virtual void AddLocallyFundedObject(cISCPropertyHolder_006FB120 *building, uint32_t purpose);      // +0x58
	virtual void RemoveLocallyFundedObject(cISCPropertyHolder_006FB120 *building, uint32_t purpose);   // +0x5c
};

struct tBuildingBudget_006FB120
{
	uint32_t department;
	uint32_t lineItem;
	int field_0x08[4];
	uint32_t purpose;
	float fundingRatio_006FB120;                                 // +0x1c
	tBuildingBudget_006FB120() : fundingRatio_006FB120(0.0f) {}
};

class cISC4BudgetSimulator_006FB120
{
public:
	SLOT4_006FB120(0) SLOT4_006FB120(1) SLOT4_006FB120(2) SLOT4_006FB120(3) SLOT4_006FB120(4) SLOT4_006FB120(5) SLOT4_006FB120(6)
	virtual cISC4DepartmentBudget_006FB120 *GetDepartmentBudget(uint32_t department);   // +0x70
	SLOT_006FB120(74) SLOT_006FB120(78) SLOT_006FB120(7c) SLOT4_006FB120(8) SLOT4_006FB120(9) SLOT4_006FB120(a) SLOT4_006FB120(b) SLOT_006FB120(c0) SLOT_006FB120(c4) SLOT_006FB120(c8)
	virtual bool GetBudgetItemForPurpose(cISCPropertyHolder_006FB120 *building, uint32_t purpose, tBuildingBudget_006FB120 *budget);   // +0xcc
	virtual void ChangeBudgetItemLine(cISCPropertyHolder_006FB120 *building, uint32_t purpose, uint32_t lineItem);       // +0xd0
};

typedef std::list<cISC4Occupant_006FB120 *, ListAlloc_006FB120<cISC4Occupant_006FB120 *> > tOccupantList_006FB120;

class cSC4ResidentialSimulator_006FB120
{
public:
	void DoBuildingChanged(cISC4BuildingOccupant_006FB120 *building, bool added);

	char pad_0x000[0xa0];
	bool mBuildingsChanged;                             // +0x0a0
	char pad_0x0a1[0xd0 - 0xa1];
	cISC4BudgetSimulator_006FB120 *mBudgetSimulator;             // +0x0d0
	char pad_0x0d4[0x19c - 0xd4];
	tOccupantList_006FB120 mNewSchools;                          // +0x19c
	tOccupantList_006FB120 mNewHospitals;                        // +0x1a0
	tOccupantList_006FB120 mNewOtherBuildings;                   // +0x1a4
	std::vector<tOccupantList_006FB120> mSchools;                // +0x1a8
	std::vector<tOccupantList_006FB120> mHospitals;              // +0x1b4
	tOccupantList_006FB120 mOtherBuildings;                      // +0x1c0
};

#pragma code_seg(".text$006FB120")
void cSC4ResidentialSimulator_006FB120::DoBuildingChanged(cISC4BuildingOccupant_006FB120 *building, bool added)
{
	cISCPropertyHolder_006FB120 *holder = building->AsOccupant()->AsPropertyHolder();

	bool isHospital;
	tBuildingBudget_006FB120 hospitalBudget;
	if (mBudgetSimulator->GetBudgetItemForPurpose(holder, 0xCA565486, &hospitalBudget))
	{
		if (hospitalBudget.lineItem == 0)
		{
			hospitalBudget.lineItem = building->GetBuildingType();
			mBudgetSimulator->ChangeBudgetItemLine(holder, hospitalBudget.purpose, hospitalBudget.lineItem);
		}
		cISC4DepartmentBudget_006FB120 *department = mBudgetSimulator->GetDepartmentBudget(hospitalBudget.department);
		if (!department)
			return;
		if (added && !department->GetLineItem(hospitalBudget.lineItem))
			department->CreateLineItemForBuildingType(hospitalBudget.lineItem, true)->SetDisplayFlag(2, true);
		if (!added)
			department->RemoveLocallyFundedObject(holder, 0xCA565486);
		else
			department->AddLocallyFundedObject(holder, 0xCA565486);
		cISC4LineItem_006FB120 *lineItem = department->GetLineItem(hospitalBudget.lineItem);
		lineItem->SetSecondaryInfoField(lineItem->GetSecondaryInfoField() + (added ? 1 : -1));
		if (!added && lineItem->GetSecondaryInfoField() == 0)
			department->RemoveLineItem(hospitalBudget.lineItem);

		tBuildingBudget_006FB120 staffBudget;
		if (mBudgetSimulator->GetBudgetItemForPurpose(holder, 0xEA56549E, &staffBudget))
		{
			cISC4DepartmentBudget_006FB120 *staffDepartment = mBudgetSimulator->GetDepartmentBudget(staffBudget.department);
			if (!staffDepartment)
				return;
			if (!added)
				staffDepartment->RemoveLocallyFundedObject(holder, 0xEA56549E);
			else
				staffDepartment->AddLocallyFundedObject(holder, 0xEA56549E);
		}
		isHospital = true;
	}
	else
		isHospital = building->AsOccupant()->IsOccupantGroup(0x1507) || building->AsOccupant()->IsOccupantGroup(0x151C);
	if (isHospital)
	{
		if (added)
		{
			holder->AddProperty(0xC922015C, 0, 1, false);
			SetPropertyValue_006FB120(holder, 0xC922015C, static_cast<uint32_t>(-1));
			holder->AddProperty(0x092453CB, 0, 1, false);
			SetPropertyValue_006FB120(holder, 0x092453CB, 1.0f);
			holder->AddProperty(0xAA976BE7, 0, 1, false);
			SetPropertyValue_006FB120(holder, 0xAA976BE7, 1.0f);
			uint32_t capacity;
			GetPropertyValue_006FB120(holder, 0x69220415, capacity);
			holder->AddProperty(0x49244B21, 0, 1, false);
			SetPropertyValue_006FB120(holder, 0x49244B21, capacity);
			building->AddRef();
			mNewHospitals.push_back(building->AsOccupant());
			mBuildingsChanged = true;
		}
		else
		{
			bool removed = false;
			for (uint32_t i = 0; i < mHospitals.size(); ++i)
			{
				tOccupantList_006FB120::iterator it = std::find(mHospitals[i].begin(), mHospitals[i].end(), building->AsOccupant());
				if (it != mHospitals[i].end())
				{
					mHospitals[i].erase(it);
					building->AsOccupant()->Release();
					mBuildingsChanged = true;
					removed = true;
					break;
				}
			}
			if (!removed)
			{
				tOccupantList_006FB120::iterator it = std::find(mNewHospitals.begin(), mNewHospitals.end(), building->AsOccupant());
				if (it != mNewHospitals.end())
				{
					mNewHospitals.erase(it);
					building->AsOccupant()->Release();
					mBuildingsChanged = true;
				}
			}
		}
	}

	bool isSchool;
	tBuildingBudget_006FB120 schoolBudget;
	if (mBudgetSimulator->GetBudgetItemForPurpose(holder, 0xEA5654B6, &schoolBudget))
	{
		if (schoolBudget.lineItem == 0)
		{
			schoolBudget.lineItem = building->GetBuildingType();
			mBudgetSimulator->ChangeBudgetItemLine(holder, schoolBudget.purpose, schoolBudget.lineItem);
		}
		cISC4DepartmentBudget_006FB120 *department = mBudgetSimulator->GetDepartmentBudget(schoolBudget.department);
		if (!department)
			return;
		if (added && !department->GetLineItem(schoolBudget.lineItem))
			department->CreateLineItemForBuildingType(schoolBudget.lineItem, true)->SetDisplayFlag(2, true);
		if (!added)
			department->RemoveLocallyFundedObject(holder, 0xEA5654B6);
		else
			department->AddLocallyFundedObject(holder, 0xEA5654B6);
		cISC4LineItem_006FB120 *lineItem = department->GetLineItem(schoolBudget.lineItem);
		lineItem->SetSecondaryInfoField(lineItem->GetSecondaryInfoField() + (added ? 1 : -1));
		if (!added && lineItem->GetSecondaryInfoField() == 0)
			department->RemoveLineItem(schoolBudget.lineItem);

		tBuildingBudget_006FB120 staffBudget;
		if (mBudgetSimulator->GetBudgetItemForPurpose(holder, 0x4A5654BA, &staffBudget))
		{
			cISC4DepartmentBudget_006FB120 *staffDepartment = mBudgetSimulator->GetDepartmentBudget(staffBudget.department);
			if (!staffDepartment)
				return;
			if (!added)
				staffDepartment->RemoveLocallyFundedObject(holder, 0x4A5654BA);
			else
				staffDepartment->AddLocallyFundedObject(holder, 0x4A5654BA);
		}
		isSchool = true;
	}
	else
		isSchool = building->AsOccupant()->IsOccupantGroup(0x1503) || building->AsOccupant()->IsOccupantGroup(0x151B);
	if (isSchool)
	{
		if (added)
		{
			holder->AddProperty(0x09220161, 0, 1, false);
			SetPropertyValue_006FB120(holder, 0x09220161, static_cast<uint32_t>(-1));
			holder->AddProperty(0x292453C5, 0, 1, false);
			SetPropertyValue_006FB120(holder, 0x292453C5, 1.0f);
			holder->AddProperty(0x2A976C20, 0, 1, false);
			SetPropertyValue_006FB120(holder, 0x2A976C20, 1.0f);
			uint32_t capacity;
			GetPropertyValue_006FB120(holder, 0x8922041B, capacity);
			holder->AddProperty(0xE9244B2E, 0, 1, false);
			SetPropertyValue_006FB120(holder, 0xE9244B2E, capacity);
			building->AddRef();
			mNewSchools.push_back(building->AsOccupant());
			mBuildingsChanged = true;
		}
		else
		{
			bool removed = false;
			for (uint32_t i = 0; i < mSchools.size(); ++i)
			{
				tOccupantList_006FB120::iterator it = std::find(mSchools[i].begin(), mSchools[i].end(), building->AsOccupant());
				if (it != mSchools[i].end())
				{
					mSchools[i].erase(it);
					building->AsOccupant()->Release();
					mBuildingsChanged = true;
					removed = true;
					break;
				}
			}
			if (!removed)
			{
				tOccupantList_006FB120::iterator it = std::find(mNewSchools.begin(), mNewSchools.end(), building->AsOccupant());
				if (it != mNewSchools.end())
				{
					mNewSchools.erase(it);
					building->AsOccupant()->Release();
					mBuildingsChanged = true;
				}
			}
			// (the binary runs this loop and does not use its result)
			bool noSchools = mNewSchools.empty();
			for (uint32_t i = 0; i < mSchools.size() && noSchools; ++i)
				noSchools = mSchools[i].empty();
		}
	}

	float radius, strength;
	if (GetPropertyValue_006FB120(holder, 0x6A19F6B5, radius) && GetPropertyValue_006FB120(holder, 0xAA19F6EA, strength) && radius > 0.0f && strength > 0.0f)
	{
		if (added)
		{
			building->AsOccupant()->AddRef();
			mNewOtherBuildings.push_back(building->AsOccupant());
		}
		else
		{
			tOccupantList_006FB120::iterator it = std::find(mOtherBuildings.begin(), mOtherBuildings.end(), building->AsOccupant());
			if (it != mOtherBuildings.end())
			{
				mOtherBuildings.erase(it);
				building->AsOccupant()->Release();
			}
			else
			{
				it = std::find(mNewOtherBuildings.begin(), mNewOtherBuildings.end(), building->AsOccupant());
				if (it != mNewOtherBuildings.end())
				{
					mNewOtherBuildings.erase(it);
					building->AsOccupant()->Release();
				}
			}
		}
		mBuildingsChanged = true;
	}
	if (building->GetBuildingProfile()->purpose == 1)
		mBuildingsChanged = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
