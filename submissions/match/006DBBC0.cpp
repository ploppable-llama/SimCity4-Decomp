// cSC4PlumbingSimulator::DoBuildingChanged: a building was added or removed. Updates the water consumption, the
// budget line item of the building, and the list of water producers with their flags in the cell map.
#include <list>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

extern float DAT_00b49b48;	// default coordinate
struct cS3DVector3
{
	cS3DVector3() { x = DAT_00b49b48; y = DAT_00b49b48; z = DAT_00b49b48; }
	float x, y, z;
};
struct cRect { int left, top, right, bottom; };

struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cIGZVariant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual int GetValSint32();
};
struct cISCProperty : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cIGZVariant *GetPropertyValue();
};
struct cISCPropertyHolder : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cISCProperty *GetProperty(uint32_t id);
};
struct cISC4Occupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();
	virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *position);
};
struct cISC4BuildingOccupant : cIGZUnknown
{
	virtual void vfn_0x0c();
	virtual uint32_t GetBuildingType();
};
struct cISTETerrain : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);
};
struct cISC4LineItem : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual __int64 GetCount();
	virtual void SetCount(__int64 count);
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void AddAmount(__int64 amount);
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(int a, int b);
};
struct cISC4DepartmentBudget : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual cISC4LineItem *CreateLineItem(uint32_t id, int flag);
	virtual void vfn_0x4c();
	virtual cISC4LineItem *GetLineItem(uint32_t id);
};
struct cBudgetPurpose
{
	uint32_t department;
	uint32_t lineItem;
	int field_0x08, field_0x0c;
	__int64 amount;
	int index;
	int field_0x1c;
};
struct cISC4BudgetSimulator : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual cISC4DepartmentBudget *GetDepartmentBudget(uint32_t id);
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual bool GetPurpose(cISCPropertyHolder *properties, uint32_t propertyId, cBudgetPurpose *purpose);
	virtual void SetLineItem(cISCPropertyHolder *properties, int index, uint32_t lineItem);
};
struct cISC4Lot : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual bool GetBounds(cRect *bounds);
};
struct cISC4LotManager : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool flag);
};
extern cISC4BudgetSimulator *DAT_00b43d64;
extern cISC4LotManager *DAT_00b43d08;
extern float DAT_00b49b44;

bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, int *value);	// 0x5FD450
void AddPropertyValue(cISCPropertyHolder *properties, uint32_t id, __int64 value);	// 0x5FE450
void AddPropertyValue(cISCPropertyHolder *properties, uint32_t id, int value);	// 0x5FE4F0

class cSC4PlumbingSimulator
{
public:
	struct WaterProducerInfo
	{
		int x, z;
		cRect bounds;
		int field_0x18;
		int capacity;
		int field_0x20;
		float field_0x24;
		bool field_0x28;
		cISC4Occupant *occupant;
	};

	void DoBuildingChanged(cISC4Occupant *occupant, bool added);

	void *vtable;
	char pad_0x04[0x2c];
	cISTETerrain *mTerrain;	// +0x30
	char pad_0x34[0x54];
	uint8_t *mCellFlags;	// +0x88
	int mCellCountX;	// +0x8c
	char pad_0x90[0x2c];
	std::list<WaterProducerInfo> mProducers;	// +0xbc
	char pad_0xc0[4];
	bool mProducersChanged;	// +0xc4
	char pad_0xc5[0x6b];
	__int64 mConsumption;	// +0x130
	char pad_0x138[8];
	WaterProducerInfo *mCurrentProducer;	// +0x140
};

#pragma code_seg(".text$006DBBC0")
void cSC4PlumbingSimulator::DoBuildingChanged(cISC4Occupant *occupant, bool added)
{
	cS3DVector3 position;
	occupant->GetPosition(&position);
	int cellX, cellZ;
	mTerrain->PositionToCell(position.x, position.z, &cellX, &cellZ);
	cISCPropertyHolder *properties = occupant->AsPropertyHolder();
	uint8_t *cell = mCellFlags + mCellCountX * cellZ + cellX;
	int consumption = 0;
	if (GetPropertyValue(properties, 0xc8ed2d84, &consumption))
	{
		if (added)
		{
			*cell |= 0x40;
			mConsumption += consumption;
		}
		else
		{
			*cell &= ~0x40;
			mConsumption -= consumption;
		}
	}
	cISC4BuildingOccupant *building;
	if (!occupant->QueryInterface(0x87dda3a9, (void **)&building))
		return;

	cISC4BudgetSimulator *budget = DAT_00b43d64;
	cBudgetPurpose purpose;
	purpose.field_0x1c = 0;
	if (budget->GetPurpose(properties, 0xca58c9d5, &purpose))
	{
		cISC4DepartmentBudget *department = budget->GetDepartmentBudget(purpose.department);
		if (purpose.lineItem == 0)
		{
			purpose.lineItem = building->GetBuildingType();
			budget->SetLineItem(properties, purpose.index, purpose.lineItem);
		}
		if (purpose.lineItem != 0)
		{
			cISC4LineItem *item = department->GetLineItem(purpose.lineItem);
			if (!item)
			{
				item = department->CreateLineItem(purpose.lineItem, 0);
				item->vfn_0x48(2, 1);
			}
			item->AddAmount(added ? purpose.amount : -purpose.amount);
			item->SetCount(item->GetCount() + (added ? 1 : -1));
			AddPropertyValue(properties, 0x2a58d350, purpose.amount);
		}
	}

	cISCProperty *capacity = properties->GetProperty(0x88ed3303);
	if (capacity)
	{
		if (added)
		{
			WaterProducerInfo info;
			info.field_0x24 = 0;
			info.x = cellX;
			info.z = cellZ;
			info.occupant = occupant;
			occupant->AddRef();
			cISC4Lot *lot = DAT_00b43d08->GetLot(cellX, cellZ, false);
			if (!lot)
				return;	// the original leaves here without releasing building and occupant
			cRect bounds;
			lot->GetBounds(&bounds);
			info.bounds = bounds;
			info.capacity = capacity->GetPropertyValue()->GetValSint32();
			info.field_0x20 = 0;
			info.field_0x28 = false;
			info.field_0x24 = DAT_00b49b44;
			mProducers.push_front(info);
			for (int x = info.bounds.left; x <= info.bounds.right; ++x)
				for (int z = info.bounds.top; z <= info.bounds.bottom; ++z)
					mCellFlags[mCellCountX * z + x] |= 0x20;
			AddPropertyValue(properties, 0xc910b4cf, 0);
		}
		else
		{
			std::list<WaterProducerInfo>::iterator it;
			for (it = mProducers.begin(); it != mProducers.end(); ++it)
				if (it->occupant == occupant)
					break;
			if (it != mProducers.end())
			{
				for (int x = it->bounds.left; x <= it->bounds.right; ++x)
					for (int z = it->bounds.top; z <= it->bounds.bottom; ++z)
						mCellFlags[mCellCountX * z + x] &= ~0x20;
				if (mCurrentProducer && mCurrentProducer->occupant == occupant)
					mCurrentProducer = 0;
				mProducers.erase(it);
				occupant->Release();
			}
		}
		mProducersChanged = true;
	}
	building->Release();
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
