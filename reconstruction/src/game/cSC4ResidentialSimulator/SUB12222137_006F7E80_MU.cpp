#define SLOT_006F7E80(n) virtual void vfn_0x##n();
#define SLOT4_006F7E80(n) SLOT_006F7E80(n##0) SLOT_006F7E80(n##4) SLOT_006F7E80(n##8) SLOT_006F7E80(n##c)

class cSCPropertyHolder_006F7E80;
bool GetPropertyValue_006F7E80(cSCPropertyHolder_006F7E80 *holder, unsigned long id, unsigned int &value);   // 0x5FD480
bool GetPropertyValue_006F7E80(cSCPropertyHolder_006F7E80 *holder, unsigned long id, float &value);          // 0x5FD4F0
extern float gDefaultFundingRatio_006F7E80;                      // 0xB0D440

struct cDepartmentBudget_006F7E80
{
	int field_0x00[4];
	int expenses;                                       // +0x10
	int field_0x14, field_0x18;
	float fundingRatio;                                 // +0x1c
	cDepartmentBudget_006F7E80() : fundingRatio(0.0f) {}
};
class cISC4Occupant_006F7E80 { public: SLOT4_006F7E80(0) SLOT_006F7E80(10) SLOT_006F7E80(14) virtual cSCPropertyHolder_006F7E80 *AsPropertyHolder(); };   // +0x18
class cISC4BudgetSimulator_006F7E80
{
public:
	SLOT4_006F7E80(0) SLOT4_006F7E80(1) SLOT4_006F7E80(2) SLOT4_006F7E80(3) SLOT4_006F7E80(4) SLOT4_006F7E80(5) SLOT4_006F7E80(6) SLOT4_006F7E80(7) SLOT4_006F7E80(8) SLOT4_006F7E80(9) SLOT4_006F7E80(a) SLOT4_006F7E80(b) SLOT_006F7E80(c0) SLOT_006F7E80(c4) SLOT_006F7E80(c8)
	virtual bool GetBudgetItemForPurpose(cSCPropertyHolder_006F7E80 *building, unsigned int purpose, cDepartmentBudget_006F7E80 *budget);   // +0xcc
};
class cISC4ResidentialSimulator_006F7E80
{
public:
	struct tQueryData_006F7E80
	{
		int field_0x00[5];
		unsigned int field_0x14, field_0x18;
		unsigned int field_0x1c, field_0x20;            // the two values above divided by the capacity scale
		unsigned int field_0x24;                        // 0 when unknown
		float field_0x28;
		float fundingRatio;                             // +0x2c
		int expenses;                                   // +0x30
		float secondFundingRatio;                       // +0x34
		int secondExpenses;                             // +0x38
	};
};
class cSC4ResidentialSimulator_006F7E80
{
public:
	bool GetHospitalQueryData(cISC4Occupant_006F7E80 *hospital, cISC4ResidentialSimulator_006F7E80::tQueryData_006F7E80 &data);
	char pad_0x00[0xd0];
	cISC4BudgetSimulator_006F7E80 *budgetSimulator;              // +0xd0
	char pad_0xd4[0x224];
	unsigned int capacityScale;                         // +0x2f8
};
#pragma code_seg(".text$006F7E80")
bool cSC4ResidentialSimulator_006F7E80::GetHospitalQueryData(cISC4Occupant_006F7E80 *hospital, cISC4ResidentialSimulator_006F7E80::tQueryData_006F7E80 &data)
{
	cSCPropertyHolder_006F7E80 *properties = hospital->AsPropertyHolder();
	unsigned int capacity;
	if (GetPropertyValue_006F7E80(properties, 0x69220415, capacity))
	{
		cDepartmentBudget_006F7E80 budget;
		float coverage;
		if (GetPropertyValue_006F7E80(properties, 0x69220415, data.field_0x14) && GetPropertyValue_006F7E80(properties, 0x49244b21, data.field_0x18)
			&& GetPropertyValue_006F7E80(properties, 0xc922015c, data.field_0x24) && GetPropertyValue_006F7E80(properties, 0x092453cb, coverage)
			&& budgetSimulator->GetBudgetItemForPurpose(properties, 0xca565486, &budget))
		{
			data.field_0x28 = coverage;
			if (data.field_0x24 == 0xffffffff)
				data.field_0x24 = 0;
			data.field_0x1c = data.field_0x14 / capacityScale;
			data.field_0x20 = data.field_0x18 / capacityScale;
			data.expenses = budget.expenses;
			data.fundingRatio = budget.fundingRatio;
			if (budgetSimulator->GetBudgetItemForPurpose(properties, 0xea56549e, &budget))
			{
				data.secondExpenses = budget.expenses;
				data.secondFundingRatio = budget.fundingRatio;
			}
			else
			{
				data.secondExpenses = 0;
				data.secondFundingRatio = gDefaultFundingRatio_006F7E80;
			}
			return true;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
