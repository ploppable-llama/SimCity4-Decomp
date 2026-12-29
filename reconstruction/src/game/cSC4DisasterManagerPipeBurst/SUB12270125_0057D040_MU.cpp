// starts the disaster at a random spot: the first occupant of the wanted type found on a spiral around a random cell
typedef unsigned int uint32_t;
struct cRZPoint
{
	int x, y;
	cRZPoint(int newX, int newY) : x(newX), y(newY) {}
};
struct cRZRect
{
	cRZRect(int newLeft, int newTop, int newRight, int newBottom) : left(newLeft), top(newTop), right(newRight), bottom(newBottom) {}
	int left, top, right, bottom;
};
class SpiralIterator_0057D040
{
public:
	SpiralIterator_0057D040() : range(0x80000000, 0x80000000, 0x7fffffff, 0x7fffffff), clockwise_0057D040(true), steps(0)
	{
		Reset(0, 0);
	}
	void SetBounds(int left, int top, int right, int bottom)
	{
		range = cRZRect(left, top, right, bottom);
		if (range.right < range.left)
			range.right = range.left;
		if (range.bottom < range.top)
			range.bottom = range.top;
	}
	void Reset(int x, int z);              // 0x0043FE10
	bool GetNext(int &cellX, int &cellZ);  // 0x00440850
private:
	int x, z;
	int ringX, ringZ;
	cRZRect range;                  // +0x10
	bool clockwise_0057D040;                 // +0x20
	bool boundsChanged;             // +0x21
	int direction;                  // +0x24
	char state, alongX, finished;   // +0x28
	int steps;                      // +0x2c
};
class cRZRandom_0057D040
{
public:
	cRZRandom_0057D040(uint32_t seed);                         // 0x00913A5C
	uint32_t RandomUint32Uniform(uint32_t limit);     // 0x009136B1
private:
	char state[0x18];
};
class cISC4Occupant_0057D040
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4OccupantManager_0057D040
{
public:
	virtual void vfn_0x00_0057D040(); virtual void vfn_0x04_0057D040(); virtual void vfn_0x08_0057D040(); virtual void vfn_0x0c_0057D040();
	virtual void vfn_0x10_0057D040(); virtual void vfn_0x14_0057D040(); virtual void vfn_0x18_0057D040(); virtual void vfn_0x1c_0057D040();
	virtual void vfn_0x20_0057D040(); virtual void vfn_0x24_0057D040(); virtual void vfn_0x28_0057D040(); virtual void vfn_0x2c_0057D040();
	virtual void vfn_0x30_0057D040(); virtual void vfn_0x34_0057D040(); virtual void vfn_0x38_0057D040(); virtual void vfn_0x3c_0057D040();
	virtual void vfn_0x40_0057D040(); virtual void vfn_0x44_0057D040(); virtual void vfn_0x48_0057D040(); virtual void vfn_0x4c_0057D040();
	virtual void vfn_0x50_0057D040(); virtual void vfn_0x54_0057D040(); virtual void vfn_0x58_0057D040(); virtual void vfn_0x5c_0057D040();
	virtual void vfn_0x60_0057D040(); virtual void vfn_0x64_0057D040(); virtual void vfn_0x68_0057D040(); virtual void vfn_0x6c_0057D040();
	virtual void vfn_0x70_0057D040(); virtual void vfn_0x74_0057D040(); virtual void vfn_0x78_0057D040(); virtual void vfn_0x7c_0057D040();
	virtual bool GetOccupantByType(cISC4Occupant_0057D040 **occupant, int x, int z, uint32_t type);   // +0x80
};
class cISC4City_0057D040
{
public:
	virtual void vfn_0x00_0057D040(); virtual void vfn_0x04_0057D040(); virtual void vfn_0x08_0057D040(); virtual void vfn_0x0c_0057D040();
	virtual void vfn_0x10_0057D040(); virtual void vfn_0x14_0057D040(); virtual void vfn_0x18_0057D040(); virtual void vfn_0x1c_0057D040();
	virtual void vfn_0x20_0057D040(); virtual void vfn_0x24_0057D040(); virtual void vfn_0x28_0057D040(); virtual void vfn_0x2c_0057D040();
	virtual void vfn_0x30_0057D040(); virtual void vfn_0x34_0057D040(); virtual void vfn_0x38_0057D040(); virtual void vfn_0x3c_0057D040();
	virtual void vfn_0x40_0057D040(); virtual void vfn_0x44_0057D040(); virtual void vfn_0x48_0057D040(); virtual void vfn_0x4c_0057D040();
	virtual void vfn_0x50_0057D040(); virtual void vfn_0x54_0057D040(); virtual void vfn_0x58_0057D040(); virtual void vfn_0x5c_0057D040();
	virtual void vfn_0x60_0057D040(); virtual void vfn_0x64_0057D040(); virtual void vfn_0x68_0057D040(); virtual void vfn_0x6c_0057D040();
	virtual void vfn_0x70_0057D040(); virtual void vfn_0x74_0057D040(); virtual void vfn_0x78_0057D040(); virtual void vfn_0x7c_0057D040();
	virtual void vfn_0x80_0057D040(); virtual void vfn_0x84_0057D040(); virtual void vfn_0x88_0057D040(); virtual void vfn_0x8c_0057D040();
	virtual void vfn_0x90_0057D040(); virtual void vfn_0x94_0057D040(); virtual void vfn_0x98_0057D040(); virtual void vfn_0x9c_0057D040();
	virtual void vfn_0xa0_0057D040(); virtual void vfn_0xa4_0057D040(); virtual void vfn_0xa8_0057D040(); virtual void vfn_0xac_0057D040();
	virtual void vfn_0xb0_0057D040(); virtual void vfn_0xb4_0057D040(); virtual void vfn_0xb8_0057D040(); virtual void vfn_0xbc_0057D040();
	virtual void vfn_0xc0_0057D040(); virtual void vfn_0xc4_0057D040(); virtual void vfn_0xc8_0057D040(); virtual void vfn_0xcc_0057D040();
	virtual void vfn_0xd0_0057D040(); virtual void vfn_0xd4_0057D040(); virtual void vfn_0xd8_0057D040(); virtual void vfn_0xdc_0057D040();
	virtual void vfn_0xe0_0057D040(); virtual void vfn_0xe4_0057D040(); virtual void vfn_0xe8_0057D040(); virtual void vfn_0xec_0057D040();
	virtual void vfn_0xf0_0057D040(); virtual void vfn_0xf4_0057D040(); virtual void vfn_0xf8_0057D040(); virtual void vfn_0xfc_0057D040();
	virtual void vfn_0x100_0057D040(); virtual void vfn_0x104_0057D040(); virtual void vfn_0x108_0057D040(); virtual void vfn_0x10c_0057D040();
	virtual void vfn_0x110_0057D040(); virtual void vfn_0x114_0057D040(); virtual void vfn_0x118_0057D040(); virtual void vfn_0x11c_0057D040();
	virtual void vfn_0x120_0057D040(); virtual void vfn_0x124_0057D040(); virtual void vfn_0x128_0057D040(); virtual void vfn_0x12c_0057D040();
	virtual void vfn_0x130_0057D040(); virtual void vfn_0x134_0057D040(); virtual void vfn_0x138_0057D040(); virtual void vfn_0x13c_0057D040();
	virtual void vfn_0x140_0057D040(); virtual void vfn_0x144_0057D040(); virtual void vfn_0x148_0057D040(); virtual void vfn_0x14c_0057D040();
	virtual void vfn_0x150_0057D040(); virtual void vfn_0x154_0057D040(); virtual void vfn_0x158_0057D040(); virtual void vfn_0x15c_0057D040();
	virtual void vfn_0x160_0057D040(); virtual void vfn_0x164_0057D040(); virtual void vfn_0x168_0057D040(); virtual void vfn_0x16c_0057D040();
	virtual void vfn_0x170_0057D040();
	virtual int CellCountX();   // +0x174
	virtual int CellCountZ();   // +0x178
};
extern cISC4City_0057D040 *gCity_0057D040;
extern cISC4OccupantManager_0057D040 *gOccupantManager_0057D040;

// (names of this class, its bases and members inferred from the integrated neighbour 0x0057CF90)
class cSC4DisasterManagerBase_0057D040
{
public:
	virtual void vfn_0x00_0057D040();
	int pad_0x04;
};
class cISC4DisasterManager_0057D040
{
public:
	virtual void *AttemptDisasterStart();
};
class cSC4DisasterManagerPipeBurst_0057D040 : public cSC4DisasterManagerBase_0057D040, public cISC4DisasterManager_0057D040
{
public:
	virtual void *AttemptDisasterStart();
	void *CreateDisaster_0057D040(cISC4Occupant_0057D040 *occupant);   // 0x0057CF90
	char pad_0x0c[0x24 - 0x0c];
	uint32_t occupantType;                           // +0x24
};

#pragma code_seg(".text$0057D040")
void *cSC4DisasterManagerPipeBurst_0057D040::AttemptDisasterStart()
{
	cISC4City_0057D040 *city = gCity_0057D040;
	int countX = city->CellCountX();
	int countZ = city->CellCountZ();
	cRZRandom_0057D040 random(0xffffffff);
	int startX = random.RandomUint32Uniform(countX);
	int startZ = random.RandomUint32Uniform(countZ);
	SpiralIterator_0057D040 spiral;
	spiral.SetBounds(0, 0, countX - 1, countZ - 1);
	spiral.Reset(startX, startZ);
	cISC4OccupantManager_0057D040 *occupants = gOccupantManager_0057D040;
	cISC4Occupant_0057D040 *occupant;
	for (;;)
	{
		int cellX, cellZ;
		if (!spiral.GetNext(cellX, cellZ))
			return 0;
		if (occupants->GetOccupantByType(&occupant, cellX, cellZ, occupantType))
		{
			void *disaster = CreateDisaster_0057D040(occupant);
			occupant->Release();
			return disaster;
		}
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
