#include <hash_map>
#include <list>
#include <vector>
extern float DAT_00b4a5b8_006F3B70;
struct cS3DVector3_006F3B70
{
	float x, y, z;
	cS3DVector3_006F3B70() {}
	cS3DVector3_006F3B70(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct cIGZVariant
{
	virtual void vfn_0x00_006F3B70(); virtual void vfn_0x04_006F3B70(); virtual void vfn_0x08_006F3B70(); virtual void vfn_0x0c_006F3B70();
	virtual unsigned GetCount();   // +0x10
	virtual void vfn_0x14_006F3B70(); virtual void vfn_0x18_006F3B70(); virtual void vfn_0x1c_006F3B70(); virtual void vfn_0x20_006F3B70(); virtual void vfn_0x24_006F3B70(); virtual void vfn_0x28_006F3B70();
	virtual void vfn_0x2c_006F3B70(); virtual void vfn_0x30_006F3B70(); virtual void vfn_0x34_006F3B70(); virtual void vfn_0x38_006F3B70(); virtual void vfn_0x3c_006F3B70(); virtual void vfn_0x40_006F3B70();
	virtual void vfn_0x44_006F3B70(); virtual void vfn_0x48_006F3B70(); virtual void vfn_0x4c_006F3B70(); virtual void vfn_0x50_006F3B70(); virtual void vfn_0x54_006F3B70(); virtual void vfn_0x58_006F3B70();
	virtual void vfn_0x5c_006F3B70(); virtual void vfn_0x60_006F3B70(); virtual void vfn_0x64_006F3B70(); virtual void vfn_0x68_006F3B70(); virtual void vfn_0x6c_006F3B70(); virtual void vfn_0x70_006F3B70();
	virtual void vfn_0x74_006F3B70(); virtual void vfn_0x78_006F3B70(); virtual void vfn_0x7c_006F3B70(); virtual void vfn_0x80_006F3B70(); virtual void vfn_0x84_006F3B70(); virtual void vfn_0x88_006F3B70();
	virtual void vfn_0x8c_006F3B70(); virtual void vfn_0x90_006F3B70(); virtual void vfn_0x94_006F3B70(); virtual void vfn_0x98_006F3B70(); virtual void vfn_0x9c_006F3B70(); virtual void vfn_0xa0_006F3B70();
	virtual void vfn_0xa4_006F3B70(); virtual void vfn_0xa8_006F3B70(); virtual void vfn_0xac_006F3B70(); virtual void vfn_0xb0_006F3B70(); virtual void vfn_0xb4_006F3B70(); virtual void vfn_0xb8_006F3B70();
	virtual void vfn_0xbc_006F3B70(); virtual void vfn_0xc0_006F3B70(); virtual void vfn_0xc4_006F3B70(); virtual void vfn_0xc8_006F3B70(); virtual void vfn_0xcc_006F3B70(); virtual void vfn_0xd0_006F3B70();
	virtual void vfn_0xd4_006F3B70(); virtual void vfn_0xd8_006F3B70(); virtual void vfn_0xdc_006F3B70(); virtual void vfn_0xe0_006F3B70(); virtual void vfn_0xe4_006F3B70(); virtual void vfn_0xe8_006F3B70();
	virtual void vfn_0xec_006F3B70(); virtual void vfn_0xf0_006F3B70(); virtual void vfn_0xf4_006F3B70(); virtual void vfn_0xf8_006F3B70(); virtual void vfn_0xfc_006F3B70(); virtual void vfn_0x100_006F3B70();
	virtual void vfn_0x104_006F3B70(); virtual void vfn_0x108_006F3B70(); virtual void vfn_0x10c_006F3B70(); virtual void vfn_0x110_006F3B70(); virtual void vfn_0x114_006F3B70(); virtual void vfn_0x118_006F3B70();
	virtual void vfn_0x11c_006F3B70(); virtual void vfn_0x120_006F3B70();
	virtual unsigned *AsUint32();   // +0x124
	virtual void vfn_0x128_006F3B70(); virtual void vfn_0x12c_006F3B70(); virtual void vfn_0x130_006F3B70(); virtual void vfn_0x134_006F3B70(); virtual void vfn_0x138_006F3B70(); virtual void vfn_0x13c_006F3B70();
	virtual void vfn_0x140_006F3B70(); virtual void vfn_0x144_006F3B70(); virtual void vfn_0x148_006F3B70(); virtual void vfn_0x14c_006F3B70(); virtual void vfn_0x150_006F3B70(); virtual void vfn_0x154_006F3B70();
	virtual void vfn_0x158_006F3B70(); virtual void vfn_0x15c_006F3B70(); virtual void vfn_0x160_006F3B70(); virtual void vfn_0x164_006F3B70(); virtual void vfn_0x168_006F3B70(); virtual void vfn_0x16c_006F3B70();
	virtual void vfn_0x170_006F3B70(); virtual void vfn_0x174_006F3B70(); virtual void vfn_0x178_006F3B70();
	virtual unsigned char *RefUint8();   // +0x17c
	virtual void vfn_0x180_006F3B70(); virtual void vfn_0x184_006F3B70(); virtual void vfn_0x188_006F3B70(); virtual void vfn_0x18c_006F3B70(); virtual void vfn_0x190_006F3B70(); virtual void vfn_0x194_006F3B70();
	virtual void vfn_0x198_006F3B70(); virtual void vfn_0x19c_006F3B70(); virtual void vfn_0x1a0_006F3B70(); virtual void vfn_0x1a4_006F3B70(); virtual void vfn_0x1a8_006F3B70(); virtual void vfn_0x1ac_006F3B70();
	virtual void vfn_0x1b0_006F3B70(); virtual void vfn_0x1b4_006F3B70(); virtual void vfn_0x1b8_006F3B70();
	virtual float *RefFloat32();   // +0x1bc
};
struct cISCProperty_006F3B70
{
	virtual void vfn_0x00_006F3B70(); virtual void vfn_0x04_006F3B70(); virtual void vfn_0x08_006F3B70(); virtual void vfn_0x0c_006F3B70(); virtual void vfn_0x10_006F3B70();
	virtual cIGZVariant *GetPropertyValue();   // +0x14
};
struct cISCPropertyHolder_006F3B70
{
	virtual void vfn_0x00_006F3B70(); virtual void vfn_0x04_006F3B70(); virtual void vfn_0x08_006F3B70();
	virtual bool HasProperty(unsigned id);   // +0x0c
	virtual void vfn_0x10_006F3B70(); virtual void vfn_0x14_006F3B70(); virtual void vfn_0x18_006F3B70(); virtual void vfn_0x1c_006F3B70(); virtual void vfn_0x20_006F3B70();
	virtual cISCProperty_006F3B70 *GetProperty(unsigned id);   // +0x24
};
struct cISC4Occupant_006F3B70
{
	virtual bool QueryInterface(unsigned iid, void **object);   // +0x00
	virtual void vfn_0x04_006F3B70(); virtual void vfn_0x08_006F3B70(); virtual void vfn_0x0c_006F3B70(); virtual void vfn_0x10_006F3B70(); virtual void vfn_0x14_006F3B70();
	virtual cISCPropertyHolder_006F3B70 *AsPropertyHolder();   // +0x18
	virtual void vfn_0x1c_006F3B70();
	virtual void GetPosition(cS3DVector3_006F3B70 *position);   // +0x20
};
struct cISC4PropOccupant_006F3B70
{
	virtual void vfn_0x00_006F3B70();
	virtual void AddRef();   // +0x04
	virtual void Release();   // +0x08
	virtual cISC4Occupant_006F3B70 *AsOccupant();   // +0x0c
	virtual void vfn_0x10_006F3B70(); virtual void vfn_0x14_006F3B70(); virtual void vfn_0x18_006F3B70();
	virtual unsigned GetPropType();   // +0x1c
	virtual void vfn_0x20_006F3B70(); virtual void vfn_0x24_006F3B70(); virtual void vfn_0x28_006F3B70();
	virtual void SetState(int state);   // +0x2c
	virtual int GetState();   // +0x30
	virtual void SetTimeOfDayRange(float start, float end);   // +0x34
	virtual void vfn_0x38_006F3B70();
	virtual void SetSimulatorDateRange(unsigned start, unsigned interval, unsigned char duration, unsigned char offset);   // +0x3c
	virtual void vfn_0x40_006F3B70();
	virtual void SetRandomChance(unsigned char percent);   // +0x44
	virtual void vfn_0x48_006F3B70(); virtual void vfn_0x4c_006F3B70(); virtual void vfn_0x50_006F3B70();
	virtual void SetPropTimerState(int condition, bool met);   // +0x54
};
struct cISC4View3DWin_006F3B70
{
	virtual void vfn_0x00_006F3B70(); virtual void vfn_0x04_006F3B70();
	virtual void Release();   // +0x08
	virtual void vfn_0x0c_006F3B70(); virtual void vfn_0x10_006F3B70(); virtual void vfn_0x14_006F3B70(); virtual void vfn_0x18_006F3B70(); virtual void vfn_0x1c_006F3B70(); virtual void vfn_0x20_006F3B70();
	virtual void vfn_0x24_006F3B70(); virtual void vfn_0x28_006F3B70(); virtual void vfn_0x2c_006F3B70(); virtual void vfn_0x30_006F3B70(); virtual void vfn_0x34_006F3B70(); virtual void vfn_0x38_006F3B70();
	virtual void vfn_0x3c_006F3B70(); virtual void vfn_0x40_006F3B70(); virtual void vfn_0x44_006F3B70(); virtual void vfn_0x48_006F3B70(); virtual void vfn_0x4c_006F3B70(); virtual void vfn_0x50_006F3B70();
	virtual void vfn_0x54_006F3B70(); virtual void vfn_0x58_006F3B70(); virtual void vfn_0x5c_006F3B70(); virtual void vfn_0x60_006F3B70(); virtual void vfn_0x64_006F3B70(); virtual void vfn_0x68_006F3B70();
	virtual void vfn_0x6c_006F3B70(); virtual void vfn_0x70_006F3B70(); virtual void vfn_0x74_006F3B70(); virtual void vfn_0x78_006F3B70(); virtual void vfn_0x7c_006F3B70(); virtual void vfn_0x80_006F3B70();
	virtual void vfn_0x84_006F3B70(); virtual void vfn_0x88_006F3B70(); virtual void vfn_0x8c_006F3B70(); virtual void vfn_0x90_006F3B70(); virtual void vfn_0x94_006F3B70(); virtual void vfn_0x98_006F3B70();
	virtual void vfn_0x9c_006F3B70(); virtual void vfn_0xa0_006F3B70(); virtual void vfn_0xa4_006F3B70(); virtual void vfn_0xa8_006F3B70(); virtual void vfn_0xac_006F3B70(); virtual void vfn_0xb0_006F3B70();
	virtual void vfn_0xb4_006F3B70();
	virtual bool GetGlobalEffectTriggerState(unsigned id);   // +0xb8
};
struct cIGZWin { virtual bool QueryInterface(unsigned iid, void **object); };
struct cISC4ZoneGrid_006F3B70
{
	virtual void vfn_0x00_006F3B70(); virtual void vfn_0x04_006F3B70(); virtual void vfn_0x08_006F3B70(); virtual void vfn_0x0c_006F3B70(); virtual void vfn_0x10_006F3B70(); virtual void vfn_0x14_006F3B70();
	virtual void vfn_0x18_006F3B70(); virtual void vfn_0x1c_006F3B70(); virtual void vfn_0x20_006F3B70(); virtual void vfn_0x24_006F3B70(); virtual void vfn_0x28_006F3B70(); virtual void vfn_0x2c_006F3B70();
	virtual void vfn_0x30_006F3B70(); virtual void vfn_0x34_006F3B70(); virtual void vfn_0x38_006F3B70(); virtual void vfn_0x3c_006F3B70(); virtual void vfn_0x40_006F3B70(); virtual void vfn_0x44_006F3B70();
	virtual void vfn_0x48_006F3B70(); virtual void vfn_0x4c_006F3B70(); virtual void vfn_0x50_006F3B70(); virtual void vfn_0x54_006F3B70(); virtual void vfn_0x58_006F3B70(); virtual void vfn_0x5c_006F3B70();
	virtual void vfn_0x60_006F3B70(); virtual void vfn_0x64_006F3B70(); virtual void vfn_0x68_006F3B70(); virtual void vfn_0x6c_006F3B70(); virtual void vfn_0x70_006F3B70(); virtual void vfn_0x74_006F3B70();
	virtual void vfn_0x78_006F3B70(); virtual void vfn_0x7c_006F3B70(); virtual void vfn_0x80_006F3B70(); virtual void vfn_0x84_006F3B70(); virtual void vfn_0x88_006F3B70(); virtual void vfn_0x8c_006F3B70();
	virtual void vfn_0x90_006F3B70();
	virtual bool IsCellSet(int x, int z);   // +0x94
};
bool GetPropertyValue(cISCPropertyHolder_006F3B70 *holder, unsigned id, unsigned char &value);   // 0x005FD3C0
bool GetPropertyValue(cISCPropertyHolder_006F3B70 *holder, unsigned id, unsigned long &value);        // 0x005FD480
bool GetPropertyFlag_006F3B70(cISCPropertyHolder_006F3B70 *holder, unsigned id, bool &value);             // 0x005FD390
extern cIGZWin *gApplication_006F3B70;           // 0x00B43DC8
typedef std::list<cISC4PropOccupant_006F3B70 *> PropList_006F3B70;
typedef std::hash_map<unsigned long, PropList_006F3B70> PropMap_006F3B70;
struct cSC4PropDeveloper_006F3B70
{
	char pad_0x0[0xa18];
	cISC4ZoneGrid_006F3B70 *grid;                         // +0xa18
	char pad_0xa1c[4];
	std::vector<cISC4PropOccupant_006F3B70 *> switchedProps;   // +0xa20
	char pad_0xa2c[0xa3c - 0xa2c];
	unsigned char switchedOn;                         // +0xa3c
	char pad_0xa3d[0xa48 - 0xa3d];
	PropMap_006F3B70 conditionalProps;                    // +0xa48
	PropList_006F3B70 datedProps;                         // +0xa5c
	PropList_006F3B70 timedProps;                         // +0xa60
	PropList_006F3B70 gridProps;                          // +0xa64
	bool field_0xa68;
	PropList_006F3B70 otherProps;                         // +0xa6c
	void HandleInsertOccupant(cISC4Occupant_006F3B70 *occupant);
};
#pragma code_seg(".text$006F3B70")
void cSC4PropDeveloper_006F3B70::HandleInsertOccupant(cISC4Occupant_006F3B70 *occupant)
{
	cISCPropertyHolder_006F3B70 *properties = occupant->AsPropertyHolder();
	if (properties->HasProperty(0x29244db))
		return;
	unsigned char switched;
	if (GetPropertyValue(properties, 0x49c9c93c, switched) && switched == 1)
	{
		cISC4PropOccupant_006F3B70 *switchedProp;
		if (occupant->QueryInterface(0xe9793a65, reinterpret_cast<void **>(&switchedProp)))
		{
			switchedProps.push_back(switchedProp);
			int state = static_cast<bool>(switchedOn);   // a bool widened to int (setne dl; movzx ebp,dl at 0x6F3BFA)
			if (switchedProp->GetState() != state)
			{
				if (state == 1)
				{
					cS3DVector3_006F3B70 position;
					occupant->GetPosition(&position);
					if (grid->IsCellSet((int)(position.x * 0.0625f), (int)(position.z * 0.0625f)))
						switchedProp->SetState(1);
				}
				else
					switchedProp->SetState(state);
			}
		}
	}
	cISC4PropOccupant_006F3B70 *prop = 0;
	if (!occupant->QueryInterface(0xe9793a65, reinterpret_cast<void **>(&prop)))
		return;
	if (properties->HasProperty(0x6a3fcc37) || properties->HasProperty(0x4a149631)
		|| properties->HasProperty(0xa751675) || properties->HasProperty(0x6a959e71))
	{
		prop->SetState(1);
		unsigned char chance = 100;
		GetPropertyValue(properties, 0x4a751ad5, chance);
		prop->SetRandomChance(chance);
		unsigned long conditionID;
		if (GetPropertyValue(properties, 0x6a3fcc37, conditionID) && conditionID != 0)
		{
			cISC4View3DWin_006F3B70 *conditions = 0;
			if (gApplication_006F3B70 && gApplication_006F3B70->QueryInterface(0xfa47b3f9, reinterpret_cast<void **>(&conditions)))
			{
				PropMap_006F3B70::iterator it = conditionalProps.find(conditionID);
				if (it == conditionalProps.end())
				{
					std::pair<PropMap_006F3B70::iterator, bool> inserted = conditionalProps.insert(PropMap_006F3B70::value_type(conditionID, PropList_006F3B70()));
					it = inserted.first;
				}
				if (it != conditionalProps.end())
				{
					(*it).second.push_back(prop);
					prop->AddRef();
					bool met = conditions->GetGlobalEffectTriggerState(conditionID);
					prop->SetPropTimerState(4, met);
				}
				conditions->Release();
			}
		}
		else
			prop->SetPropTimerState(4, true);
		cISCProperty_006F3B70 *property = properties->GetProperty(0x4a149631);
		if (property)
		{
			cIGZVariant *value = property->GetPropertyValue();
			float *times = value->RefFloat32();
			if (value->GetCount() >= 2 && times[0] != times[1])
			{
				timedProps.push_back(prop);
				prop->AddRef();
				prop->SetTimeOfDayRange(times[0], times[1]);
			}
		}
		else
			prop->SetPropTimerState(1, true);
		property = properties->GetProperty(0xa751675);
		if (property)
		{
			unsigned startDate = *property->GetPropertyValue()->AsUint32();
			unsigned char duration = 0;
			unsigned char offset = 0;
			unsigned long interval = 1;
			property = properties->GetProperty(0xca7515cc);
			if (property)
			{
				cIGZVariant *value = property->GetPropertyValue();
				unsigned char *bytes = value->RefUint8();
				if (value->GetCount() >= 2)
				{
					duration = bytes[0];
					offset = bytes[1];
				}
			}
			GetPropertyValue(properties, 0x4a764564, interval);
			prop->SetSimulatorDateRange(startDate, interval, duration, offset);
			datedProps.push_back(prop);
			prop->AddRef();
		}
		else
			prop->SetPropTimerState(2, true);
		bool usesGrid = false;
		GetPropertyFlag_006F3B70(properties, 0x6a959e71, usesGrid);
		if (usesGrid)
		{
			cS3DVector3_006F3B70 position(DAT_00b4a5b8_006F3B70, DAT_00b4a5b8_006F3B70, DAT_00b4a5b8_006F3B70);
			prop->AsOccupant()->GetPosition(&position);
			bool met = grid && grid->IsCellSet((int)(position.x * 0.0625f), (int)(position.z * 0.0625f));
			prop->SetPropTimerState(8, met);
			gridProps.push_back(prop);
			prop->AddRef();
		}
		else
			prop->SetPropTimerState(8, true);
	}
	unsigned type = prop->GetPropType();
	if (type == 0xab72fbb3 || type == 0xcb79919b)
		otherProps.push_back(prop);
	prop->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
