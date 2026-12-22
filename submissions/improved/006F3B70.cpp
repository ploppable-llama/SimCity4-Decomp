#include <hash_map>
#include <list>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern float DAT_00b4a5b8;
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct cIGZVariant
{
	V4 virtual unsigned GetCount();              // +0x10
	V4 V64 virtual unsigned *GetUint32Array();   // +0x124
	V16 V4 V1 virtual unsigned char *GetUint8Array();   // +0x17c
	V4 V4 V4 V1 V1 V1 virtual float *GetFloatArray();   // +0x1bc
};
struct cISCProperty { V4 V1 virtual cIGZVariant *GetValue(); };          // +0x14
struct cISCPropertyHolder
{
	V1 V1 V1
	virtual bool HasProperty(unsigned id);       // +0x0c
	V4 V1
	virtual cISCProperty *GetProperty(unsigned id);   // +0x24
};
struct cISC4Occupant
{
	virtual bool QueryInterface(unsigned iid, void **object);
	V4 V1
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x18
	V1
	virtual void GetPosition(cS3DVector3 *position);  // +0x20
};
struct cISC4PropOccupant
{
	V1
	virtual void AddRef();
	virtual void Release();
	virtual cISC4Occupant *AsOccupant();         // +0x0c
	V1 V1 V1
	virtual unsigned GetPropType();              // +0x1c
	V1 V1 V1
	virtual void SetState(int state);            // +0x2c
	virtual int GetState();                      // +0x30
	virtual void SetTimeRange(float start, float end);   // +0x34
	V1
	virtual void SetDates(unsigned start, unsigned interval, unsigned char duration, unsigned char offset);   // +0x3c
	V1
	virtual void SetChance(unsigned char percent);    // +0x44
	V1 V1 V1
	virtual void SetCondition(int condition, bool met);   // +0x54
};
struct cISC4PropConditionManager
{
	V1 V1
	virtual void Release();
	V16 V16 V4 V4 V1 V1 V1
	virtual bool IsConditionMet(unsigned id);    // +0xb8
};
struct cISC4Application { virtual bool QueryInterface(unsigned iid, void **object); };
struct cISC4ZoneGrid { V16 V16 V4 V1 virtual bool IsCellSet(int x, int z); };   // +0x94
bool GetPropertyValue(cISCPropertyHolder *holder, unsigned id, unsigned char &value);   // 0x005FD3C0
bool GetPropertyValue(cISCPropertyHolder *holder, unsigned id, unsigned long &value);        // 0x005FD480
bool GetPropertyFlag(cISCPropertyHolder *holder, unsigned id, bool &value);             // 0x005FD390
extern cISC4Application *gApplication;           // 0x00B43DC8
typedef std::list<cISC4PropOccupant *> PropList;
typedef std::hash_map<unsigned long, PropList> PropMap;
struct cSC4PropDeveloper
{
	char pad_0x0[0xa18];
	cISC4ZoneGrid *grid;                         // +0xa18
	char pad_0xa1c[4];
	std::vector<cISC4PropOccupant *> switchedProps;   // +0xa20
	char pad_0xa2c[0xa3c - 0xa2c];
	unsigned char switchedOn;                         // +0xa3c
	char pad_0xa3d[0xa48 - 0xa3d];
	PropMap conditionalProps;                    // +0xa48
	PropList datedProps;                         // +0xa5c
	PropList timedProps;                         // +0xa60
	PropList gridProps;                          // +0xa64
	bool field_0xa68;
	PropList otherProps;                         // +0xa6c
	void HandleInsertOccupant(cISC4Occupant *occupant);
};
#pragma code_seg(".text$006F3B70")
void cSC4PropDeveloper::HandleInsertOccupant(cISC4Occupant *occupant)
{
	cISCPropertyHolder *properties = occupant->AsPropertyHolder();
	if (properties->HasProperty(0x29244db))
		return;
	unsigned char switched;
	if (GetPropertyValue(properties, 0x49c9c93c, switched) && switched == 1)
	{
		cISC4PropOccupant *switchedProp;
		if (occupant->QueryInterface(0xe9793a65, reinterpret_cast<void **>(&switchedProp)))
		{
			switchedProps.push_back(switchedProp);
			int state = switchedOn != 0;
			if (switchedProp->GetState() != state)
			{
				if (state == 1)
				{
					cS3DVector3 position;
					occupant->GetPosition(&position);
					if (grid->IsCellSet((int)(position.x * 0.0625f), (int)(position.z * 0.0625f)))
						switchedProp->SetState(1);
				}
				else
					switchedProp->SetState(state);
			}
		}
	}
	cISC4PropOccupant *prop = 0;
	if (!occupant->QueryInterface(0xe9793a65, reinterpret_cast<void **>(&prop)))
		return;
	if (properties->HasProperty(0x6a3fcc37) || properties->HasProperty(0x4a149631)
		|| properties->HasProperty(0xa751675) || properties->HasProperty(0x6a959e71))
	{
		prop->SetState(1);
		unsigned char chance = 100;
		GetPropertyValue(properties, 0x4a751ad5, chance);
		prop->SetChance(chance);
		unsigned long conditionID;
		if (GetPropertyValue(properties, 0x6a3fcc37, conditionID) && conditionID != 0)
		{
			cISC4PropConditionManager *conditions = 0;
			if (gApplication && gApplication->QueryInterface(0xfa47b3f9, reinterpret_cast<void **>(&conditions)))
			{
				PropMap::iterator it = conditionalProps.find(conditionID);
				if (it == conditionalProps.end())
				{
					std::pair<PropMap::iterator, bool> inserted = conditionalProps.insert(PropMap::value_type(conditionID, PropList()));
					it = inserted.first;
				}
				if (it != conditionalProps.end())
				{
					(*it).second.push_back(prop);
					prop->AddRef();
					bool met = conditions->IsConditionMet(conditionID);
					prop->SetCondition(4, met);
				}
				conditions->Release();
			}
		}
		else
			prop->SetCondition(4, true);
		cISCProperty *property = properties->GetProperty(0x4a149631);
		if (property)
		{
			cIGZVariant *value = property->GetValue();
			float *times = value->GetFloatArray();
			if (value->GetCount() >= 2 && times[0] != times[1])
			{
				timedProps.push_back(prop);
				prop->AddRef();
				prop->SetTimeRange(times[0], times[1]);
			}
		}
		else
			prop->SetCondition(1, true);
		property = properties->GetProperty(0xa751675);
		if (property)
		{
			unsigned startDate = *property->GetValue()->GetUint32Array();
			unsigned char duration = 0;
			unsigned char offset = 0;
			unsigned long interval = 1;
			property = properties->GetProperty(0xca7515cc);
			if (property)
			{
				cIGZVariant *value = property->GetValue();
				unsigned char *bytes = value->GetUint8Array();
				if (value->GetCount() >= 2)
				{
					duration = bytes[0];
					offset = bytes[1];
				}
			}
			GetPropertyValue(properties, 0x4a764564, interval);
			prop->SetDates(startDate, interval, duration, offset);
			datedProps.push_back(prop);
			prop->AddRef();
		}
		else
			prop->SetCondition(2, true);
		bool usesGrid = false;
		GetPropertyFlag(properties, 0x6a959e71, usesGrid);
		if (usesGrid)
		{
			cS3DVector3 position(DAT_00b4a5b8, DAT_00b4a5b8, DAT_00b4a5b8);
			prop->AsOccupant()->GetPosition(&position);
			bool met = grid && grid->IsCellSet((int)(position.x * 0.0625f), (int)(position.z * 0.0625f));
			prop->SetCondition(8, met);
			gridProps.push_back(prop);
			prop->AddRef();
		}
		else
			prop->SetCondition(8, true);
	}
	unsigned type = prop->GetPropType();
	if (type == 0xab72fbb3 || type == 0xcb79919b)
		otherProps.push_back(prop);
	prop->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006F3B70
