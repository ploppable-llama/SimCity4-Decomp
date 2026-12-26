// cPortTypeConfig_006EA3F0::LoadConfiguration: reads the port type's stages, its percentage, its flag byte and its two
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
	virtual void vfn_0x0c_006EA3F0();
	virtual int GetCount();   // 0x10
	virtual void vfn_0x14_006EA3F0();
	virtual void vfn_0x18_006EA3F0();
	virtual void vfn_0x1c_006EA3F0();
	virtual void vfn_0x20_006EA3F0();
	virtual void vfn_0x24_006EA3F0();
	virtual void vfn_0x28_006EA3F0();
	virtual void vfn_0x2c_006EA3F0();
	virtual void vfn_0x30_006EA3F0();
	virtual void GetValUint8(uint8_t &value);   // 0x34
	virtual void vfn_0x38_006EA3F0();
	virtual void vfn_0x3c_006EA3F0();
	virtual void vfn_0x40_006EA3F0();
	virtual void vfn_0x44_006EA3F0();
	virtual void vfn_0x48_006EA3F0();
	virtual void vfn_0x4c_006EA3F0();
	virtual void vfn_0x50_006EA3F0();
	virtual void vfn_0x54_006EA3F0();
	virtual void vfn_0x58_006EA3F0();
	virtual void vfn_0x5c_006EA3F0();
	virtual void vfn_0x60_006EA3F0();
	virtual void GetValUint32(uint32_t &value);   // 0x64
	virtual void vfn_0x68_006EA3F0();
	virtual void vfn_0x6c_006EA3F0();
	virtual void vfn_0x70_006EA3F0();
	virtual void vfn_0x74_006EA3F0();
	virtual void vfn_0x78_006EA3F0();
	virtual void vfn_0x7c_006EA3F0();
	virtual void vfn_0x80_006EA3F0();
	virtual void vfn_0x84_006EA3F0();
	virtual void vfn_0x88_006EA3F0();
	virtual void vfn_0x8c_006EA3F0();
	virtual void vfn_0x90_006EA3F0();
	virtual void GetValFloat32(float &value);   // 0x94
	virtual void vfn_0x98_006EA3F0();
	virtual void vfn_0x9c_006EA3F0();
	virtual void vfn_0xa0_006EA3F0();
	virtual void vfn_0xa4_006EA3F0();
	virtual void vfn_0xa8_006EA3F0();
	virtual void vfn_0xac_006EA3F0();
	virtual void vfn_0xb0_006EA3F0();
	virtual void vfn_0xb4_006EA3F0();
	virtual void vfn_0xb8_006EA3F0();
	virtual void vfn_0xbc_006EA3F0();
	virtual void vfn_0xc0_006EA3F0();
	virtual void vfn_0xc4_006EA3F0();
	virtual void vfn_0xc8_006EA3F0();
	virtual void vfn_0xcc_006EA3F0();
	virtual void vfn_0xd0_006EA3F0();
	virtual void vfn_0xd4_006EA3F0();
	virtual void vfn_0xd8_006EA3F0();
	virtual void vfn_0xdc_006EA3F0();
	virtual void vfn_0xe0_006EA3F0();
	virtual void vfn_0xe4_006EA3F0();
	virtual void vfn_0xe8_006EA3F0();
	virtual void vfn_0xec_006EA3F0();
	virtual void vfn_0xf0_006EA3F0();
	virtual void vfn_0xf4_006EA3F0();
	virtual void vfn_0xf8_006EA3F0();
	virtual void vfn_0xfc_006EA3F0();
	virtual void vfn_0x100_006EA3F0();
	virtual void vfn_0x104_006EA3F0();
	virtual void vfn_0x108_006EA3F0();
	virtual void vfn_0x10c_006EA3F0();
	virtual void vfn_0x110_006EA3F0();
	virtual void vfn_0x114_006EA3F0();
	virtual void vfn_0x118_006EA3F0();
	virtual void vfn_0x11c_006EA3F0();
	virtual void vfn_0x120_006EA3F0();
	virtual void vfn_0x124_006EA3F0();
	virtual void vfn_0x128_006EA3F0();
	virtual void vfn_0x12c_006EA3F0();
	virtual void vfn_0x130_006EA3F0();
	virtual void vfn_0x134_006EA3F0();
	virtual void vfn_0x138_006EA3F0();
	virtual void vfn_0x13c_006EA3F0();
	virtual void vfn_0x140_006EA3F0();
	virtual void vfn_0x144_006EA3F0();
	virtual void vfn_0x148_006EA3F0();
	virtual void vfn_0x14c_006EA3F0();
	virtual void vfn_0x150_006EA3F0();
	virtual void vfn_0x154_006EA3F0();
	virtual void vfn_0x158_006EA3F0();
	virtual void vfn_0x15c_006EA3F0();
	virtual void vfn_0x160_006EA3F0();
	virtual void vfn_0x164_006EA3F0();
	virtual void vfn_0x168_006EA3F0();
	virtual void vfn_0x16c_006EA3F0();
	virtual void vfn_0x170_006EA3F0();
	virtual void vfn_0x174_006EA3F0();
	virtual void vfn_0x178_006EA3F0();
	virtual void vfn_0x17c_006EA3F0();
	virtual void vfn_0x180_006EA3F0();
	virtual void vfn_0x184_006EA3F0();
	virtual void vfn_0x188_006EA3F0();
	virtual void vfn_0x18c_006EA3F0();
	virtual void vfn_0x190_006EA3F0();
	virtual void vfn_0x194_006EA3F0();
	virtual void vfn_0x198_006EA3F0();
	virtual const uint32_t *RefUint32();   // 0x19c
	virtual void vfn_0x1a0_006EA3F0();
	virtual void vfn_0x1a4_006EA3F0();
	virtual void vfn_0x1a8_006EA3F0();
	virtual void vfn_0x1ac_006EA3F0();
	virtual void vfn_0x1b0_006EA3F0();
	virtual const __int64 *RefSint64();   // 0x1b4
	virtual void vfn_0x1b8_006EA3F0();
	virtual const float *RefFloat32();   // 0x1bc
};
class cISCProperty_006EA3F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006EA3F0();
	virtual void vfn_0x10_006EA3F0();
	virtual cIGZVariant *GetPropertyValue();   // 0x14
};
class cISCPropertyHolder_006EA3F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006EA3F0();
	virtual void vfn_0x10_006EA3F0();
	virtual void vfn_0x14_006EA3F0();
	virtual void vfn_0x18_006EA3F0();
	virtual void vfn_0x1c_006EA3F0();
	virtual void vfn_0x20_006EA3F0();
	virtual cISCProperty_006EA3F0 *GetProperty(uint32_t id);   // 0x24
};

struct cPortStage_006EA3F0
{
	cPortStage_006EA3F0(int index, uint32_t a, __int64 b, uint32_t c, __int64 d);   // 0x006E8F10
	static void *operator new(size_t size);   // 0x005E55E0
	static void operator delete(void *p);     // 0x005E5620
	int index;
	uint32_t field_0x04;
	__int64 field_0x08;
	uint32_t field_0x10;
	__int64 field_0x18;
};
struct cPortStageVector_006EA3F0 : public std::vector<cPortStage_006EA3F0>
{
	void push_back(const cPortStage_006EA3F0 &stage);   // 0x00692110
};
// The game's STLport takes the fill value of resize by reference (0x464130 receives a pointer); the shared
// header takes it by value. The body is visible at the call: the binary stores the 0.0f once before the loop, which cl
// only does when it sees that resize() leaves the value alone. (not byte-verified)
struct cPortTableRow_006EA3F0 : public std::vector<float>
{
	void resize(size_type count, const float &fill)   // 0x00464130
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
};
struct cPortTable_006EA3F0 : public std::vector<cPortTableRow_006EA3F0>
{
	void resize(size_type count);   // 0x00464300
};

class cPortTypeConfig_006EA3F0
{
public:
	bool LoadConfiguration(int type, cISCPropertyHolder_006EA3F0 *properties);

	char pad_0x00[8];
	int mType;                 // +0x08
	uint32_t mStageCount;      // +0x0c
	float mFactor;             // +0x10
	cPortStageVector_006EA3F0 mStages;  // +0x14
	uint8_t mFlags;            // +0x20
	cPortTable_006EA3F0 mTable;         // +0x24
};

#pragma code_seg(".text$006EA3F0")
bool cPortTypeConfig_006EA3F0::LoadConfiguration(int type, cISCPropertyHolder_006EA3F0 *properties)
{
	uint8_t rowCount, columnCount;
	bool loaded;
	rowCount = columnCount = loaded = false;
	mType = type;
	cISCProperty_006EA3F0 *property = properties->GetProperty(0xca271780);
	if (property)
	{
		property->GetPropertyValue()->GetValUint32(mStageCount);
		cISCProperty_006EA3F0 *propertyA = properties->GetProperty(0xca271781);
		cISCProperty_006EA3F0 *propertyB = properties->GetProperty(0xca271783);
		cISCProperty_006EA3F0 *propertyC = properties->GetProperty(0xca271784);
		cISCProperty_006EA3F0 *propertyD = properties->GetProperty(0xca271786);
		if (propertyA && propertyB && propertyC && propertyD)
		{
			const uint32_t *valuesA = propertyA->GetPropertyValue()->RefUint32();
			const __int64 *valuesB = propertyB->GetPropertyValue()->RefSint64();
			const uint32_t *valuesC = propertyC->GetPropertyValue()->RefUint32();
			const __int64 *valuesD = propertyD->GetPropertyValue()->RefSint64();
			for (uint32_t i = 0; i < mStageCount; i++)
			{
				cPortStage_006EA3F0 *stage = new cPortStage_006EA3F0(i, valuesA[i], valuesB[i], valuesC[i], valuesD[i]);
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
