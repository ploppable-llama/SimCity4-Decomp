//@@block 004AD290
#include <vector>
#include <map>
typedef unsigned int uint32_t;
struct tMapPosition { int x, y, z; };
struct cISC4Occupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();                           // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void GetPosition(tMapPosition *out);      // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual bool vfn_0x94();
};
struct cISC4OccupantSource                            // globals 0xB43D2C and 0xB43D30
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetOccupants(std::vector<cISC4Occupant *> &out);   // +0x20
};
extern cISC4OccupantSource *gOccupantSource0;         // 0xB43D2C
extern cISC4OccupantSource *gOccupantSource1;         // 0xB43D30

struct tDemand { float field_0x00, field_0x04, field_0x08, field_0x0c; };
struct cISC4City;
struct cISC4PropertySource { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual bool vfn_0x20(); };
struct cISC4MonthSource { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual float GetMonthValue(int month); };   // +0x90
struct cISC4NameSource
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void CopyTo(void *out);                   // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void SetCity(cISC4City *city);            // +0x88
};
struct cISC4ModeSource { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual int GetMode(); };                     // +0x30
struct cISC4BudgetSource
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual int GetTotal();                           // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual int *GetAmount(int *out);                 // +0x7c
};
struct cISC4DemandSource
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetDemand(tDemand *out, uint32_t id, int);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void CopyTo(void *out);                   // +0x2c
};
struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual int vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(void *out);
	virtual void vfn_0x2c();
	virtual void vfn_0x30(void *out);
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(void *out);
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsEstablished();                      // +0x58
	virtual void vfn_0x5c();
	virtual int vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual cISC4PropertySource *vfn_0xcc();
	virtual cISC4MonthSource *vfn_0xd0();
	virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual cISC4DemandSource *GetDemandSource();     // +0xe0
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual cISC4NameSource *vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual cISC4BudgetSource *GetBudgetSource();     // +0x110
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144();
	virtual cISC4ModeSource *vfn_0x148();
};
class cSC4RegionalCity                                // vtable 0xA8FB20
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual int GetCapacity(uint32_t id);             // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void LoadCity(cISC4City *city);           // +0x60
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void SetCitySerialNumber(int number);    // +0x70
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void SetEstablished(bool established);   // +0xb0
	char pad_0x04[0x24 - 0x04];
	int budgetTotal;            // +0x24
	int commercialCount;       // +0x28, ids 0x3111 to 0x3331
	int industrialCount;        // +0x2c, ids 0x4101 to 0x4401
	int budgetAmount;           // +0x30
	bool field_0x34;
	int field_0x38;
	char field_0x3c[0x60 - 0x3c];
	float monthValues[12];      // +0x60
	char field_0x90[0xbc - 0x90];
	char field_0xbc[0xd0 - 0xbc];
	char field_0xd0[0xf8 - 0xd0];
	char field_0xf8[0x16c - 0xf8];
	int mode;                   // +0x16c
	char pad_0x170[0x194 - 0x170];
	std::map<long, std::vector<tMapPosition> > positions;   // +0x194
};
#pragma code_seg(".text$004AD290")
void cSC4RegionalCity::LoadCity(cISC4City *city)
{
	city->vfn_0x40(field_0xf8);
	city->vfn_0x30(field_0xd0);
	field_0x38 = city->vfn_0x60();
	city->vfn_0x28(field_0xbc);
	SetCitySerialNumber(city->vfn_0x14());
	SetEstablished(city->IsEstablished());
	field_0x34 = city->vfn_0xcc()->vfn_0x20();
	cISC4MonthSource *months = city->vfn_0xd0();
	for (int i = 0; i < 12; i++)
		monthValues[i] = months->GetMonthValue(i);
	cISC4NameSource *names = city->vfn_0xf8();
	names->CopyTo(field_0x90);
	names->SetCity(city);
	cISC4ModeSource *modes = city->vfn_0x148();
	if (modes && mode == -1)
		mode = modes->GetMode();
	cISC4BudgetSource *budget = city->GetBudgetSource();
	if (budget)
	{
		budgetTotal = budget->GetTotal();
		int amount;
		budgetAmount = *budget->GetAmount(&amount);
	}
	cISC4DemandSource *demands = city->GetDemandSource();
	demands->CopyTo(field_0x3c);
	tDemand demand;
	float total;
	demands->GetDemand(&demand, 0x3111, 0);
	total = demand.field_0x04 + demand.field_0x08 + demand.field_0x0c;
	int count3111 = (int)(GetCapacity(0x3111) * total);
	demands->GetDemand(&demand, 0x3121, 0);
	total = demand.field_0x04 + demand.field_0x08 + demand.field_0x0c;
	int count3121 = (int)(GetCapacity(0x3121) * total);
	demands->GetDemand(&demand, 0x3131, 0);
	total = demand.field_0x04 + demand.field_0x08 + demand.field_0x0c;
	int count3131 = (int)(GetCapacity(0x3131) * total);
	demands->GetDemand(&demand, 0x3321, 0);
	total = demand.field_0x04 + demand.field_0x08 + demand.field_0x0c;
	int count3321 = (int)(GetCapacity(0x3321) * total);
	demands->GetDemand(&demand, 0x3331, 0);
	total = demand.field_0x04 + demand.field_0x08 + demand.field_0x0c;
	int count3331 = (int)(GetCapacity(0x3331) * total);
	commercialCount = count3111 + count3121 + count3131 + count3321 + count3331;
	demands->GetDemand(&demand, 0x4101, 0);
	total = demand.field_0x04 + demand.field_0x08 + demand.field_0x0c;
	int count4101 = (int)(GetCapacity(0x4101) * total);
	demands->GetDemand(&demand, 0x4201, 0);
	total = demand.field_0x04 + demand.field_0x08 + demand.field_0x0c;
	int count4201 = (int)(GetCapacity(0x4201) * total);
	demands->GetDemand(&demand, 0x4301, 0);
	total = demand.field_0x04 + demand.field_0x08 + demand.field_0x0c;
	int count4301 = (int)(GetCapacity(0x4301) * total);
	demands->GetDemand(&demand, 0x4401, 0);
	total = demand.field_0x04 + demand.field_0x08 + demand.field_0x0c;
	int count4401 = (int)(GetCapacity(0x4401) * total);
	industrialCount = count4101 + count4201 + count4301 + count4401;
	positions.clear();
	{
		std::vector<tMapPosition> &list = positions[0];
		std::vector<cISC4Occupant *> occupants;
		gOccupantSource0->GetOccupants(occupants);
		for (std::vector<cISC4Occupant *>::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
		{
			cISC4Occupant *occupant = *it;
			if (occupant->vfn_0x94())
			{
				tMapPosition position;
				occupant->GetPosition(&position);
				list.push_back(position);
				occupant->Release();
			}
		}
	}
	{
		std::vector<tMapPosition> &list = positions[1];
		std::vector<cISC4Occupant *> occupants;
		gOccupantSource1->GetOccupants(occupants);
		for (std::vector<cISC4Occupant *>::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
		{
			cISC4Occupant *occupant = *it;
			if (occupant->vfn_0x94())
			{
				tMapPosition position;
				occupant->GetPosition(&position);
				list.push_back(position);
				occupant->Release();
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
