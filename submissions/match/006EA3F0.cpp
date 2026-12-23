// cPortTypeConfig::LoadConfiguration: reads the port type's stages, its percentage, its flag byte and its two
// dimensional value table from the exemplar.
#include <vector>

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

class cIGZVariant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual int GetCount();   // 0x10
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void GetValUint8(uint8_t &value);   // 0x34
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
	virtual void GetValUint32(uint32_t &value);   // 0x64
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
	virtual void GetValFloat32(float &value);   // 0x94
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual const uint32_t *RefUint32();   // 0x19c
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual const __int64 *RefSint64();   // 0x1b4
	virtual void vfn_0x1b8();
	virtual const float *RefFloat32();   // 0x1bc
};
class cISCProperty : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cIGZVariant *GetPropertyValue();   // 0x14
};
class cISCPropertyHolder : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cISCProperty *GetProperty(uint32_t id);   // 0x24
};

struct cPortStage
{
	cPortStage(int index, uint32_t a, __int64 b, uint32_t c, __int64 d);   // 0x006E8F10
	static void *operator new(size_t size);   // 0x005E55E0
	static void operator delete(void *p);     // 0x005E5620
	int index;
	uint32_t field_0x04;
	__int64 field_0x08;
	uint32_t field_0x10;
	__int64 field_0x18;
};
struct cPortStageVector : public std::vector<cPortStage>
{
	void push_back(const cPortStage &stage);   // 0x00692110
};
// The game's STLport takes the fill value of resize by reference (0x464130 receives a pointer); the shared
// header takes it by value. The body is visible at the call: the binary stores the 0.0f once before the loop, which cl
// only does when it sees that resize() leaves the value alone. (not byte-verified)
struct cPortTableRow : public std::vector<float>
{
	void resize(size_type count, const float &fill)   // 0x00464130
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
};
struct cPortTable : public std::vector<cPortTableRow>
{
	void resize(size_type count);   // 0x00464300
};

class cPortTypeConfig
{
public:
	bool LoadConfiguration(int type, cISCPropertyHolder *properties);

	char pad_0x00[8];
	int mType;                 // +0x08
	uint32_t mStageCount;      // +0x0c
	float mFactor;             // +0x10
	cPortStageVector mStages;  // +0x14
	uint8_t mFlags;            // +0x20
	cPortTable mTable;         // +0x24
};

#pragma code_seg(".text$006EA3F0")
bool cPortTypeConfig::LoadConfiguration(int type, cISCPropertyHolder *properties)
{
	uint8_t rowCount, columnCount;
	bool loaded;
	rowCount = columnCount = loaded = false;
	mType = type;
	cISCProperty *property = properties->GetProperty(0xca271780);
	if (property)
	{
		property->GetPropertyValue()->GetValUint32(mStageCount);
		cISCProperty *propertyA = properties->GetProperty(0xca271781);
		cISCProperty *propertyB = properties->GetProperty(0xca271783);
		cISCProperty *propertyC = properties->GetProperty(0xca271784);
		cISCProperty *propertyD = properties->GetProperty(0xca271786);
		if (propertyA && propertyB && propertyC && propertyD)
		{
			const uint32_t *valuesA = propertyA->GetPropertyValue()->RefUint32();
			const __int64 *valuesB = propertyB->GetPropertyValue()->RefSint64();
			const uint32_t *valuesC = propertyC->GetPropertyValue()->RefUint32();
			const __int64 *valuesD = propertyD->GetPropertyValue()->RefSint64();
			for (uint32_t i = 0; i < mStageCount; i++)
			{
				cPortStage *stage = new cPortStage(i, valuesA[i], valuesB[i], valuesC[i], valuesD[i]);
				mStages.push_back(*stage);
				if (stage)
					delete stage;
			}
			loaded = true;
		}
		property = properties->GetProperty(0xca271785);
		if (property)
		{
			float percent;
			property->GetPropertyValue()->GetValFloat32(percent);
			mFactor = percent * 0.01f;
		}
		property = properties->GetProperty(0xca271787);
		if (property)
			property->GetPropertyValue()->GetValUint8(mFlags);
		property = properties->GetProperty(0xca271788);
		if (property)
			property->GetPropertyValue()->GetValUint8(rowCount);
		property = properties->GetProperty(0xca271789);
		if (property)
			property->GetPropertyValue()->GetValUint8(columnCount);
		if (rowCount > 0 && columnCount > 0)
		{
			property = properties->GetProperty(0xca271800);
			if (property)
			{
				cIGZVariant *value = property->GetPropertyValue();
				const float *table = value->RefFloat32();
				if (rowCount * columnCount == value->GetCount())
				{
					mTable.resize(rowCount);
					for (int row = 0; row < rowCount; row++)
						mTable[row].resize(columnCount, 0.0f);
					int index = 0;
					for (int row = 0; row < rowCount; row++)
						for (int column = 0; column < columnCount; column++, index++)
							mTable[row][column] = table[index];
				}
			}
		}
	}
	return loaded;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
