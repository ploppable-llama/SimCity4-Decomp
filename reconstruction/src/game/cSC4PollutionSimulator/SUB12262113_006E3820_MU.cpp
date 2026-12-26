// cSC4PollutionSimulator_006E3820::EatGarbage: takes garbage out of the city, first into the landfills, then into two other
// collectors, then by recycling and last into the uncollected amount. Returns how much was taken.
typedef unsigned int uint32_t;

struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4ResidentialSimulator_006E3820 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006E3820();
	virtual void vfn_0x10_006E3820();
	virtual void vfn_0x14_006E3820();
	virtual void vfn_0x18_006E3820();
	virtual void vfn_0x1c_006E3820();
	virtual void vfn_0x20_006E3820();
	virtual void vfn_0x24_006E3820();
	virtual void GetGarbageRange(int *low, int *high);   // 0x28
	virtual int GetPopulation();   // 0x2c
};
class cSC4ResponseCurve_006E3820
{
public:
	float GetOutputValue(float input);   // 0x005F4250
};
extern cSC4ResponseCurve_006E3820 *gRecyclingCurve_006E3820;   // 0x00B49BC0
extern int gMaxGarbage_006E3820;                      // 0x00B49B70

// float to int through the bits of value + 1.5 * 2^23

inline int RoundToInt_006E3820(float value)
{
	float biased = value + 12582912.0f;
	return *(int *)&biased - 0x4b400000;
}
// codegen-only: __forceinline, the binary has it expanded in both places; plain inline tested, it stays a call
__forceinline int FloorToInt_006E3820(float value)
{
	float biased = value - 0.5f + 12582912.0f;
	int result = *(int *)&biased - 0x4b400000;
	int next = result + 1;
	if (value == (float)next)
		result = next;
	return result;
}
template <class T> inline const T &Min_006E3820(const T &a, const T &b) { return b < a ? b : a; }

class cISC4PollutionSimulator_006E3820 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006E3820();
	virtual void vfn_0x10_006E3820();
	virtual void vfn_0x14_006E3820();
	virtual void vfn_0x18_006E3820();
	virtual void vfn_0x1c_006E3820();
	virtual void vfn_0x20_006E3820();
	virtual void vfn_0x24_006E3820();
	virtual void vfn_0x28_006E3820();
	virtual void vfn_0x2c_006E3820();
	virtual void vfn_0x30_006E3820();
	virtual void vfn_0x34_006E3820();
	virtual void vfn_0x38_006E3820();
	virtual void vfn_0x3c_006E3820();
	virtual void vfn_0x40_006E3820();
	virtual void vfn_0x44_006E3820();
	virtual void vfn_0x48_006E3820();
	virtual void vfn_0x4c_006E3820();
	virtual void vfn_0x50_006E3820();
	virtual void vfn_0x54_006E3820();
	virtual void vfn_0x58_006E3820();
	virtual void vfn_0x5c_006E3820();
	virtual void vfn_0x60_006E3820();
	virtual void vfn_0x64_006E3820();
	virtual void vfn_0x68_006E3820();
	virtual void vfn_0x6c_006E3820();
	virtual void vfn_0x70_006E3820();
	virtual void AddToGarbageSupply_006E3820(int amount);   // 0x74
};
class cSC4PollutionSimulator_006E3820 : public cISC4PollutionSimulator_006E3820
{
public:
	float EatGarbage(float amount, uint32_t *capacityA, uint32_t *capacityB);
private:
	char pad_0x004[0x3c - 4];
	cISC4ResidentialSimulator_006E3820 *mSimulator;   // +0x3c
	char pad_0x040[0x150 - 0x40];
	__int64 field_0x150;
	char pad_0x158[8];
	__int64 field_0x160;
	__int64 field_0x168;
	char pad_0x170[0x1b0 - 0x170];
	int field_0x1b0;
	uint32_t field_0x1b4;
	char pad_0x1b8[0x228 - 0x1b8];
	float field_0x228;
	int field_0x22c;
};

#pragma code_seg(".text$006E3820")
float cSC4PollutionSimulator_006E3820::EatGarbage(float amount, uint32_t *capacityA, uint32_t *capacityB)
{
	float eaten = 0.0f;
	if (amount <= 0.0f)
		return 0.0f;
	int room = field_0x1b0 - (int)field_0x150;
	if (amount > 0.0f)
	{
		if (room > 0)
		{
			float taken = (float)room;
			if (amount <= taken)
			{
				taken = amount;
				amount = 0.0f;
			}
			else
				amount -= taken;
			field_0x150 += taken;
			eaten = taken;
		}
		if (amount > 0.0f)
		{
			if (*capacityB > 0)
			{
				float taken;
				if ((float)*capacityB > amount)
				{
					*capacityB -= FloorToInt_006E3820(amount);
					taken = amount;
					amount = 0.0f;
				}
				else
				{
					*capacityB = 0;
					taken = (float)*capacityB;
					amount -= taken;
				}
				field_0x168 += taken;
				eaten += taken;
			}
			if (amount > 0.0f)
			{
				if (*capacityA > 0)
				{
					float taken;
					if ((float)*capacityA > amount)
					{
						*capacityA -= FloorToInt_006E3820(amount);
						taken = amount;
						amount = 0.0f;
					}
					else
					{
						*capacityA = 0;
						taken = (float)*capacityA;
						amount -= taken;
					}
					field_0x160 += taken;
					eaten += taken;
				}
				if (amount > 0.0f)
				{
					int low = 0;
					int high = 0;
					mSimulator->GetGarbageRange(&low, &high);
					room = high - low;
					float scale = field_0x228;
					int limit = RoundToInt_006E3820(gRecyclingCurve_006E3820->GetOutputValue((float)mSimulator->GetPopulation()) * scale) - field_0x22c;
					room = Min_006E3820(room, limit);
					if (room > 0)
					{
						// The capacity keeps its own slot and is subtracted from there; what was taken is a second value.
						float capacity = (float)room;
						float taken;
						if (amount <= capacity)
						{
							AddToGarbageSupply_006E3820(RoundToInt_006E3820(amount));
							taken = amount;
							amount = 0.0f;
						}
						else
						{
							AddToGarbageSupply_006E3820(room);
							taken = capacity;
							amount -= taken;
						}
						eaten += taken;
					}
					if (amount > 0.0f)
					{
						room = gMaxGarbage_006E3820 - field_0x1b4;
						if (room > 0)
						{
							float taken = (float)room;
							if (amount <= taken)
								taken = amount;
							field_0x1b4 += taken;
							eaten += taken;
						}
					}
				}
			}
		}
	}
	return eaten;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
