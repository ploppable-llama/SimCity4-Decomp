typedef unsigned int uint32_t;
#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISCPropertyHolder : public cIGZUnknown {};
bool GetPropertyValue(cISCPropertyHolder *properties, unsigned long property, unsigned long *value);   // 0x005FD480
bool GetPropertyValue(cISCPropertyHolder *properties, unsigned long property, float *value);           // 0x005FD4F0

class cISC4Occupant : public cIGZUnknown
{
public:
	SLOT(0c) SLOT(10) SLOT(14)
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x18
};
struct cAnchorInfo
{
	cAnchorInfo() : factor(0.0f) {}
	int container;
	int fields_0x04[3];
	int value_0x10;
	int fields_0x14[2];
	float factor;                                    // +0x1c
};
class cAnchorManager : public cIGZUnknown
{
public:
	SLOT(0c) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT(c0) SLOT(c4) SLOT(c8)
	virtual bool Find(cISCPropertyHolder *properties, uint32_t kind, cAnchorInfo *info);   // +0xcc
};
struct cSchoolQueryData
{
	int fields_0x00[5];
	unsigned long capacity;                          // +0x14
	unsigned long enrollment;                        // +0x18
	unsigned long capacityUnits;                     // +0x1c
	unsigned long enrollmentUnits;                   // +0x20, rounded up
	unsigned long field_0x24;                        // -1 in the property means none
	float field_0x28;
	float firstFactor;                               // +0x2c
	int firstValue;                                  // +0x30
	float secondFactor;                              // +0x34
	int secondValue;                                 // +0x38
};
extern float DAT_00b0d440;                          // 1.0f
class cSC4ResidentialSimulator : public cIGZUnknown
{
public:
	virtual bool GetSchoolQueryData(cISC4Occupant *occupant, cSchoolQueryData *data);

	char pad_0x04[0xd0 - 4];                         // TODO(layout): only the members used here are known
	cAnchorManager *anchors;                                // +0xd0
	char pad_0xd4[0x2f4 - 0xd4];
	uint32_t unitSize;                               // +0x2f4
};

#pragma code_seg(".text$006F91C0")
bool cSC4ResidentialSimulator::GetSchoolQueryData(cISC4Occupant *occupant, cSchoolQueryData *data)
{
	cISCPropertyHolder *properties = occupant->AsPropertyHolder();
	unsigned long schoolCapacity;
	if (GetPropertyValue(properties, 0x8922041b, &schoolCapacity))
	{
		cAnchorInfo info;
		float value;
		if (GetPropertyValue(properties, 0x8922041b, &data->capacity)
			&& GetPropertyValue(properties, 0xe9244b2e, &data->enrollment)
			&& GetPropertyValue(properties, 0x09220161, &data->field_0x24)
			&& GetPropertyValue(properties, 0x292453c5, &value))
		{
			data->field_0x28 = value;
			if (data->field_0x24 == -1)
				data->field_0x24 = 0;
			data->capacityUnits = data->capacity / unitSize;
			data->enrollmentUnits = (data->enrollment + unitSize - 1) / unitSize;
			if (anchors->Find(properties, 0xea5654b6, &info))
			{
				data->firstValue = info.value_0x10;
				data->firstFactor = info.factor;
			}
			else
			{
				data->firstValue = 0;
				data->firstFactor = DAT_00b0d440;
			}
			if (anchors->Find(properties, 0x4a5654ba, &info))
			{
				data->secondValue = info.value_0x10;
				data->secondFactor = info.factor;
			}
			else
			{
				data->secondValue = 0;
				data->secondFactor = DAT_00b0d440;
			}
			return true;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
