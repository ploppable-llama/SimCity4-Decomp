// cSC4PlumbingSimulator_006DBBC0::DoBuildingChanged: a building was added or removed. Updates the water consumption, the
// budget line item of the building, and the list of water producers with their flags in the cell map.
#include <list>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

extern float DAT_00b49b48_006DBBC0;	// default coordinate
struct cS3DVector3_006DBBC0
{
	cS3DVector3_006DBBC0() { x = DAT_00b49b48_006DBBC0; y = DAT_00b49b48_006DBBC0; z = DAT_00b49b48_006DBBC0; }
	float x, y, z;
};
struct cRect_006DBBC0 { int left, top, right, bottom; };

struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cIGZVariant : cIGZUnknown
{
	virtual void vfn_0x0c_006DBBC0(); virtual void vfn_0x10_006DBBC0(); virtual void vfn_0x14_006DBBC0(); virtual void vfn_0x18_006DBBC0(); virtual void vfn_0x1c_006DBBC0(); virtual void vfn_0x20_006DBBC0();
	virtual void vfn_0x24_006DBBC0(); virtual void vfn_0x28_006DBBC0(); virtual void vfn_0x2c_006DBBC0(); virtual void vfn_0x30_006DBBC0(); virtual void vfn_0x34_006DBBC0(); virtual void vfn_0x38_006DBBC0();
	virtual void vfn_0x3c_006DBBC0(); virtual void vfn_0x40_006DBBC0(); virtual void vfn_0x44_006DBBC0(); virtual void vfn_0x48(); virtual void vfn_0x4c_006DBBC0(); virtual void vfn_0x50_006DBBC0();
	virtual void vfn_0x54_006DBBC0(); virtual void vfn_0x58_006DBBC0(); virtual void vfn_0x5c_006DBBC0(); virtual void vfn_0x60_006DBBC0(); virtual void vfn_0x64_006DBBC0(); virtual void vfn_0x68_006DBBC0();
	virtual void vfn_0x6c_006DBBC0(); virtual void vfn_0x70_006DBBC0(); virtual void vfn_0x74_006DBBC0(); virtual void vfn_0x78_006DBBC0(); virtual void vfn_0x7c_006DBBC0(); virtual void vfn_0x80_006DBBC0();
	virtual void vfn_0x84_006DBBC0(); virtual void vfn_0x88_006DBBC0(); virtual void vfn_0x8c_006DBBC0(); virtual void vfn_0x90_006DBBC0(); virtual void vfn_0x94_006DBBC0(); virtual void vfn_0x98_006DBBC0();
	virtual void vfn_0x9c_006DBBC0(); virtual void vfn_0xa0_006DBBC0(); virtual void vfn_0xa4_006DBBC0(); virtual void vfn_0xa8_006DBBC0(); virtual void vfn_0xac_006DBBC0(); virtual void vfn_0xb0_006DBBC0();
	virtual void vfn_0xb4_006DBBC0(); virtual void vfn_0xb8_006DBBC0(); virtual void vfn_0xbc_006DBBC0(); virtual void vfn_0xc0_006DBBC0(); virtual void vfn_0xc4_006DBBC0(); virtual void vfn_0xc8_006DBBC0();
	virtual void vfn_0xcc_006DBBC0(); virtual void vfn_0xd0_006DBBC0(); virtual void vfn_0xd4_006DBBC0(); virtual void vfn_0xd8_006DBBC0(); virtual void vfn_0xdc_006DBBC0(); virtual void vfn_0xe0_006DBBC0();
	virtual void vfn_0xe4_006DBBC0(); virtual void vfn_0xe8_006DBBC0(); virtual void vfn_0xec_006DBBC0(); virtual void vfn_0xf0_006DBBC0(); virtual void vfn_0xf4_006DBBC0(); virtual void vfn_0xf8_006DBBC0();
	virtual void vfn_0xfc_006DBBC0(); virtual void vfn_0x100_006DBBC0(); virtual void vfn_0x104_006DBBC0(); virtual void vfn_0x108_006DBBC0(); virtual void vfn_0x10c_006DBBC0(); virtual void vfn_0x110_006DBBC0();
	virtual void vfn_0x114_006DBBC0(); virtual void vfn_0x118_006DBBC0(); virtual void vfn_0x11c_006DBBC0();
	virtual int AsUint32();
};
struct cISCProperty_006DBBC0 : cIGZUnknown
{
	virtual void vfn_0x0c_006DBBC0(); virtual void vfn_0x10_006DBBC0();
	virtual cIGZVariant *GetPropertyValue();
};
struct cISCPropertyHolder_006DBBC0 : cIGZUnknown
{
	virtual void vfn_0x0c_006DBBC0(); virtual void vfn_0x10_006DBBC0(); virtual void vfn_0x14_006DBBC0(); virtual void vfn_0x18_006DBBC0(); virtual void vfn_0x1c_006DBBC0(); virtual void vfn_0x20_006DBBC0();
	virtual cISCProperty_006DBBC0 *GetProperty(uint32_t id);
};
struct cISC4Occupant_006DBBC0 : cIGZUnknown
{
	virtual void vfn_0x0c_006DBBC0(); virtual void vfn_0x10_006DBBC0(); virtual void vfn_0x14_006DBBC0();
	virtual cISCPropertyHolder_006DBBC0 *AsPropertyHolder();
	virtual void vfn_0x1c_006DBBC0();
	virtual void GetPosition(cS3DVector3_006DBBC0 *position);
};
struct cISC4BuildingOccupant_006DBBC0 : cIGZUnknown
{
	virtual void vfn_0x0c_006DBBC0();
	virtual uint32_t GetBuildingType();
};
struct cISTETerrain_006DBBC0 : cIGZUnknown
{
	virtual void vfn_0x0c_006DBBC0(); virtual void vfn_0x10_006DBBC0(); virtual void vfn_0x14_006DBBC0(); virtual void vfn_0x18_006DBBC0(); virtual void vfn_0x1c_006DBBC0(); virtual void vfn_0x20_006DBBC0();
	virtual void vfn_0x24_006DBBC0(); virtual void vfn_0x28_006DBBC0(); virtual void vfn_0x2c_006DBBC0(); virtual void vfn_0x30_006DBBC0(); virtual void vfn_0x34_006DBBC0(); virtual void vfn_0x38_006DBBC0();
	virtual void vfn_0x3c_006DBBC0(); virtual void vfn_0x40_006DBBC0(); virtual void vfn_0x44_006DBBC0(); virtual void vfn_0x48();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);
};
struct cISC4LineItem_006DBBC0 : cIGZUnknown
{
	virtual void vfn_0x0c_006DBBC0(); virtual void vfn_0x10_006DBBC0(); virtual void vfn_0x14_006DBBC0(); virtual void vfn_0x18_006DBBC0(); virtual void vfn_0x1c_006DBBC0();
	virtual __int64 GetSecondaryInfoField();
	virtual void SetSecondaryInfoField(__int64 count);
	virtual void vfn_0x28_006DBBC0(); virtual void vfn_0x2c_006DBBC0(); virtual void vfn_0x30_006DBBC0();
	virtual void AddToFullExpenses(__int64 amount);
	virtual void vfn_0x38_006DBBC0(); virtual void vfn_0x3c_006DBBC0(); virtual void vfn_0x40_006DBBC0(); virtual void vfn_0x44_006DBBC0();
	virtual void vfn_0x48(int a, int b);
};
struct cISC4DepartmentBudget_006DBBC0 : cIGZUnknown
{
	virtual void vfn_0x0c_006DBBC0(); virtual void vfn_0x10_006DBBC0(); virtual void vfn_0x14_006DBBC0(); virtual void vfn_0x18_006DBBC0(); virtual void vfn_0x1c_006DBBC0(); virtual void vfn_0x20_006DBBC0();
	virtual void vfn_0x24_006DBBC0(); virtual void vfn_0x28_006DBBC0(); virtual void vfn_0x2c_006DBBC0(); virtual void vfn_0x30_006DBBC0(); virtual void vfn_0x34_006DBBC0(); virtual void vfn_0x38_006DBBC0();
	virtual void vfn_0x3c_006DBBC0(); virtual void vfn_0x40_006DBBC0(); virtual void vfn_0x44_006DBBC0();
	virtual cISC4LineItem_006DBBC0 *CreateLineItemForBuildingType(uint32_t id, int flag);
	virtual void vfn_0x4c_006DBBC0();
	virtual cISC4LineItem_006DBBC0 *GetLineItem(uint32_t id);
};
struct cBudgetPurpose_006DBBC0
{
	uint32_t department;
	uint32_t lineItem;
	int field_0x08, field_0x0c;
	__int64 amount;
	int index;
	int field_0x1c;
};
struct cISC4BudgetSimulator_006DBBC0 : cIGZUnknown
{
	virtual void vfn_0x0c_006DBBC0(); virtual void vfn_0x10_006DBBC0(); virtual void vfn_0x14_006DBBC0(); virtual void vfn_0x18_006DBBC0(); virtual void vfn_0x1c_006DBBC0(); virtual void vfn_0x20_006DBBC0();
	virtual void vfn_0x24_006DBBC0(); virtual void vfn_0x28_006DBBC0(); virtual void vfn_0x2c_006DBBC0(); virtual void vfn_0x30_006DBBC0(); virtual void vfn_0x34_006DBBC0(); virtual void vfn_0x38_006DBBC0();
	virtual void vfn_0x3c_006DBBC0(); virtual void vfn_0x40_006DBBC0(); virtual void vfn_0x44_006DBBC0(); virtual void vfn_0x48(); virtual void vfn_0x4c_006DBBC0(); virtual void vfn_0x50_006DBBC0();
	virtual void vfn_0x54_006DBBC0(); virtual void vfn_0x58_006DBBC0(); virtual void vfn_0x5c_006DBBC0(); virtual void vfn_0x60_006DBBC0(); virtual void vfn_0x64_006DBBC0(); virtual void vfn_0x68_006DBBC0();
	virtual void vfn_0x6c_006DBBC0();
	virtual cISC4DepartmentBudget_006DBBC0 *GetDepartmentBudget(uint32_t id);
	virtual void vfn_0x74_006DBBC0(); virtual void vfn_0x78_006DBBC0(); virtual void vfn_0x7c_006DBBC0(); virtual void vfn_0x80_006DBBC0(); virtual void vfn_0x84_006DBBC0(); virtual void vfn_0x88_006DBBC0();
	virtual void vfn_0x8c_006DBBC0(); virtual void vfn_0x90_006DBBC0(); virtual void vfn_0x94_006DBBC0(); virtual void vfn_0x98_006DBBC0(); virtual void vfn_0x9c_006DBBC0(); virtual void vfn_0xa0_006DBBC0();
	virtual void vfn_0xa4_006DBBC0(); virtual void vfn_0xa8_006DBBC0(); virtual void vfn_0xac_006DBBC0(); virtual void vfn_0xb0_006DBBC0(); virtual void vfn_0xb4_006DBBC0(); virtual void vfn_0xb8_006DBBC0();
	virtual void vfn_0xbc_006DBBC0(); virtual void vfn_0xc0_006DBBC0(); virtual void vfn_0xc4_006DBBC0(); virtual void vfn_0xc8_006DBBC0();
	virtual bool GetBudgetItemForPurpose(cISCPropertyHolder_006DBBC0 *properties, uint32_t propertyId, cBudgetPurpose_006DBBC0 *purpose);
	virtual void ChangeBudgetItemLine(cISCPropertyHolder_006DBBC0 *properties, int index, uint32_t lineItem);
};
struct cISC4Lot_006DBBC0 : cIGZUnknown
{
	virtual void vfn_0x0c_006DBBC0(); virtual void vfn_0x10_006DBBC0(); virtual void vfn_0x14_006DBBC0(); virtual void vfn_0x18_006DBBC0(); virtual void vfn_0x1c_006DBBC0(); virtual void vfn_0x20_006DBBC0();
	virtual void vfn_0x24_006DBBC0(); virtual void vfn_0x28_006DBBC0(); virtual void vfn_0x2c_006DBBC0(); virtual void vfn_0x30_006DBBC0(); virtual void vfn_0x34_006DBBC0();
	virtual bool GetBoundingRect(cRect_006DBBC0 *bounds);
};
struct cISC4LotManager_006DBBC0 : cIGZUnknown
{
	virtual void vfn_0x0c_006DBBC0(); virtual void vfn_0x10_006DBBC0(); virtual void vfn_0x14_006DBBC0();
	virtual cISC4Lot_006DBBC0 *GetLot(int x, int z, bool flag);
};
extern cISC4BudgetSimulator_006DBBC0 *DAT_00b43d64_006DBBC0;
extern cISC4LotManager_006DBBC0 *DAT_00b43d08_006DBBC0;
extern float DAT_00b49b44_006DBBC0;

bool GetPropertyValue(cISCPropertyHolder_006DBBC0 *properties, uint32_t id, int *value);	// 0x5FD450
void AddPropertyValue_006DBBC0(cISCPropertyHolder_006DBBC0 *properties, uint32_t id, __int64 value);	// 0x5FE450
void AddPropertyValue_006DBBC0(cISCPropertyHolder_006DBBC0 *properties, uint32_t id, int value);	// 0x5FE4F0

class cSC4PlumbingSimulator_006DBBC0
{
public:
	struct WaterProducerInfo_006DBBC0
	{
		int x, z;
		cRect_006DBBC0 bounds;
		int field_0x18;
		int capacity;
		int field_0x20;
		float field_0x24;
		bool field_0x28;
		cISC4Occupant_006DBBC0 *occupant;
	};

	void DoBuildingChanged(cISC4Occupant_006DBBC0 *occupant, bool added);

	void *vtable;
	char pad_0x04[0x2c];
	cISTETerrain_006DBBC0 *mTerrain;	// +0x30
	char pad_0x34[0x54];
	uint8_t *mCellFlags;	// +0x88
	int mCellCountX;	// +0x8c
	char pad_0x90[0x2c];
	std::list<WaterProducerInfo_006DBBC0> mProducers;	// +0xbc
	char pad_0xc0[4];
	bool mProducersChanged;	// +0xc4
	char pad_0xc5[0x6b];
	__int64 mConsumption;	// +0x130
	char pad_0x138[8];
	WaterProducerInfo_006DBBC0 *mCurrentProducer;	// +0x140
};

#pragma code_seg(".text$006DBBC0")
void cSC4PlumbingSimulator_006DBBC0::DoBuildingChanged(cISC4Occupant_006DBBC0 *occupant, bool added)
{
	cS3DVector3_006DBBC0 position;
	occupant->GetPosition(&position);
	int cellX, cellZ;
	mTerrain->PositionToCell(position.x, position.z, &cellX, &cellZ);
	cISCPropertyHolder_006DBBC0 *properties = occupant->AsPropertyHolder();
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
	cISC4BuildingOccupant_006DBBC0 *building;
	if (!occupant->QueryInterface(0x87dda3a9, (void **)&building))
		return;

	cISC4BudgetSimulator_006DBBC0 *budget = DAT_00b43d64_006DBBC0;
	cBudgetPurpose_006DBBC0 purpose;
	purpose.field_0x1c = 0;
	if (budget->GetBudgetItemForPurpose(properties, 0xca58c9d5, &purpose))
	{
		cISC4DepartmentBudget_006DBBC0 *department = budget->GetDepartmentBudget(purpose.department);
		if (purpose.lineItem == 0)
		{
			purpose.lineItem = building->GetBuildingType();
			budget->ChangeBudgetItemLine(properties, purpose.index, purpose.lineItem);
		}
		if (purpose.lineItem != 0)
		{
			cISC4LineItem_006DBBC0 *item = department->GetLineItem(purpose.lineItem);
			if (!item)
			{
				item = department->CreateLineItemForBuildingType(purpose.lineItem, 0);
				item->vfn_0x48(2, 1);
			}
			item->AddToFullExpenses(added ? purpose.amount : -purpose.amount);
			item->SetSecondaryInfoField(item->GetSecondaryInfoField() + (added ? 1 : -1));
			AddPropertyValue_006DBBC0(properties, 0x2a58d350, purpose.amount);
		}
	}

	cISCProperty_006DBBC0 *capacity = properties->GetProperty(0x88ed3303);
	if (capacity)
	{
		if (added)
		{
			WaterProducerInfo_006DBBC0 info;
			info.field_0x24 = 0;
			info.x = cellX;
			info.z = cellZ;
			info.occupant = occupant;
			occupant->AddRef();
			cISC4Lot_006DBBC0 *lot = DAT_00b43d08_006DBBC0->GetLot(cellX, cellZ, false);
			if (!lot)
				return;	// the original leaves here without releasing building and occupant
			cRect_006DBBC0 bounds;
			lot->GetBoundingRect(&bounds);
			info.bounds = bounds;
			info.capacity = capacity->GetPropertyValue()->AsUint32();
			info.field_0x20 = 0;
			info.field_0x28 = false;
			info.field_0x24 = DAT_00b49b44_006DBBC0;
			mProducers.push_front(info);
			for (int x = info.bounds.left; x <= info.bounds.right; ++x)
				for (int z = info.bounds.top; z <= info.bounds.bottom; ++z)
					mCellFlags[mCellCountX * z + x] |= 0x20;
			AddPropertyValue_006DBBC0(properties, 0xc910b4cf, 0);
		}
		else
		{
			std::list<WaterProducerInfo_006DBBC0>::iterator it;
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
