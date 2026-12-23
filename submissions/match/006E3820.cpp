// cSC4PollutionSimulator::EatGarbage: takes garbage out of the city, first into the landfills, then into two other
// collectors, then by recycling and last into the uncollected amount. Returns how much was taken.
typedef unsigned int uint32_t;

struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4ResidentialSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void GetGarbageRange(int *low, int *high);   // 0x28
	virtual int GetPopulation();   // 0x2c
};
class cSC4ResponseCurve
{
public:
	float GetOutputValue(float input);   // 0x005F4250
};
extern cSC4ResponseCurve *gRecyclingCurve;   // 0x00B49BC0
extern int gMaxGarbage;                      // 0x00B49B70

// float to int through the bits of value + 1.5 * 2^23

inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *(int *)&biased - 0x4b400000;
}
// codegen-only: __forceinline, the binary has it expanded in both places; plain inline tested, it stays a call
__forceinline int FloorToInt(float value)
{
	float biased = value - 0.5f + 12582912.0f;
	int result = *(int *)&biased - 0x4b400000;
	int next = result + 1;
	if (value == (float)next)
		result = next;
	return result;
}
template <class T> inline const T &Min(const T &a, const T &b) { return b < a ? b : a; }

class cISC4PollutionSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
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
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void AddToGarbageSupply(int amount);   // 0x74
};
class cSC4PollutionSimulator : public cISC4PollutionSimulator
{
public:
	float EatGarbage(float amount, uint32_t *capacityA, uint32_t *capacityB);
private:
	char pad_0x004[0x3c - 4];
	cISC4ResidentialSimulator *mSimulator;   // +0x3c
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
float cSC4PollutionSimulator::EatGarbage(float amount, uint32_t *capacityA, uint32_t *capacityB)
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
					*capacityB -= FloorToInt(amount);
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
						*capacityA -= FloorToInt(amount);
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
					int limit = RoundToInt(gRecyclingCurve->GetOutputValue((float)mSimulator->GetPopulation()) * scale) - field_0x22c;
					room = Min(room, limit);
					if (room > 0)
					{
						// The capacity keeps its own slot and is subtracted from there; what was taken is a second value.
						float capacity = (float)room;
						float taken;
						if (amount <= capacity)
						{
							AddToGarbageSupply(RoundToInt(amount));
							taken = amount;
							amount = 0.0f;
						}
						else
						{
							AddToGarbageSupply(room);
							taken = capacity;
							amount -= taken;
						}
						eaten += taken;
					}
					if (amount > 0.0f)
					{
						room = gMaxGarbage - field_0x1b4;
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
