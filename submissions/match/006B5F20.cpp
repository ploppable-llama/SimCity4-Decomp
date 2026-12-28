// The bodies of 0x68BF80 (Expired) and 0x68BF50 (Start) below are stand-ins that call ReadTimeStamp() where the original reads the time stamp
// counter in line (now integrated in SUB12281412_0068BF50_MU.cpp with sc4_rdtsc.h), as in the integrated 0070F460 and 006CD770.
// They are not byte-exact and only have to be visible here; without them this function differs in case 18.
// case 15: the result of the second GetCount() is kept in a local that nothing reads. The binary calls the getter at 0x6B669C and ignores eax;
// the local is an inference (the first property's count in the same case is a local too), it settles one operand order at 0x6B6880.
#include <algorithm>
#include <list>
#include <vector>
#include "cRZAutoRefCount.h"

typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

struct cS3DVector3 { float fX; float fY; float fZ; };

// one candidate cell with the growth stage picked for it
struct cGrowthCell { int x; int z; int stage; };

class cRZTimer
{
public:
	cRZTimer(int mode);
	~cRZTimer();
	void Restart();
private:
	int mMode;
	unsigned __int64 mStart;
	unsigned __int64 mTotal;
};

class cRZRandom
{
public:
	uint32_t RandomUint32Uniform();
};

class cSC4ResponseCurve
{
public:
	float GetOutputValue(float input);
private:
	std::vector<float> mPoints;
	int mType;
};

// How many steps are counted per unit of work; adjusted so that one time slice needs 5 to 20 clock checks.
struct cSliceRate
{
	cSliceRate() : step(0x400), adjust(0) {}
	uint32_t step;
	int adjust;
};

__int64 ReadTimeStamp();                                // rdtsc, expanded in the binary
extern float DAT_00b0a83c;                              // processor ticks per millisecond
class cTickTimer
{
public:
	// 0x68BF80. codegen-only: noinline, the binary calls it at 0x6B6997; plain, cl expands this body (as in the matched 0070F460).
	// Not byte-verified: the original reads the time stamp counter in line.
	__declspec(noinline) bool Expired() { return deadline - ReadTimeStamp() < 0; }
	// 0x68BF50, not byte-verified for the same reason
	__declspec(noinline) void Start(int milliseconds) { __int64 now = ReadTimeStamp(); deadline = now + (__int64)(milliseconds * DAT_00b0a83c); }
private:
	__int64 deadline;
};

class cTimeSlice
{
public:
	// 0x68CC20 and 0x68B960, both compared with the binary. codegen-only: the two bodies and that of Expired are visible, so cl knows that the
	// slice does not escape; in case 18 the binary then keeps the callback in ebp and the capacity rows in ebx. Declared only, they swap.
	cTimeSlice(int milliseconds, cSliceRate *sliceRate)
	{
		timer.Start(milliseconds);
		count = 0;
		step = sliceRate->step;
		rate = sliceRate;
		expired = false;
	}
	~cTimeSlice()
	{
		int checks = count >> 10;
		if (checks != 0)
		{
			if (checks > 20)
			{
				if (++rate->adjust >= 16)
				{
					rate->adjust = 0;
					if (rate->step > 1)
						rate->step >>= 1;
				}
			}
			else if (checks < 5)
			{
				if (--rate->adjust <= -4)
				{
					rate->adjust = 0;
					if (rate->step < 0x400)
						rate->step *= 2;
				}
			}
		}
	}
	bool IsExpired()
	{
		count += step;
		if ((count & 0x3ff) == 0 && timer.Expired())
			expired = true;
		return expired;
	}
private:
	cTickTimer timer;
	uint32_t count;
	uint32_t step;
	bool expired;
	cSliceRate *rate;
};

// walks over the cells of a rectangle, one row after the other
struct cCellRect
{
	int left, top, right, bottom;
	bool Contains(int x, int z) const { return left <= x && top <= z && right >= x && bottom >= z; }
};
class cCellCursor
{
public:
	// codegen-only: noinline copy of 0x60C8D0 (after the integrated GM1522_0060C8D0_MU.cpp, compared with the binary),
	// visible so cl knows that x and z do not escape: DoIdle keeps both in registers over the store into the grid.
	// Declared only, both are reloaded; visible without noinline, the body is expanded.
	__declspec(noinline) bool Next(int &nextX, int &nextZ)
	{
		if (state == 2)
			return false;
		if (state == 0)
		{
			state = 1;
		}
		else
		{
			x += step;
			if (x > bounds.right)
			{
				z += step;
				x = bounds.left;
				if (z > bounds.bottom)
				{
					state = 2;
					return false;
				}
			}
		}
		nextX = x;
		nextZ = z;
		return true;
	}
	void MoveTo(int newX, int newZ)
	{
		x = newX;
		z = newZ;
		state = 0;
		if (!bounds.Contains(newX, newZ))
			state = 2;
	}
private:
	char state;	// 0 at the start, 1 walking, 2 done
	int x;
	int z;
	int step;
	cCellRect bounds;
};

class cConnectionList
{
public:
	cConnectionList();
	~cConnectionList();
	int size() const;
private:
	void *mHead;
};

template <class T>
class cSimGrid
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual int GetCellSize();
	virtual int GetLevel();
	virtual int GetHeight();
	virtual int GetWidth();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual T Get(int x, int z);
	virtual void vfn_0x5c();
	virtual std::vector<std::vector<T> > *GetData();
};
class cSimFloatGrid;

class cISC4Simulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual uint32_t GetSimDateNumber();
};
class cISC4LandValueSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual cSimGrid<uint8_t> *GetIntrinsicLandValueMap();
	virtual cSimGrid<uint8_t> *GetTotalLandValueMap();
	virtual cSimFloatGrid *GetSlopeMap();
};
class cISC4ResidentialSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cSimGrid<uint8_t> *GetProximityMap(int type);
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
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual cSimFloatGrid *GetSchoolAverageGradeMap();
	virtual cSimFloatGrid *GetHospitalAverageGradeMap();
};
class cISC4CommercialSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cSimGrid<uint8_t> *GetProximityMap(int type);
};
class cISC4PollutionSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cSimGrid<short> *GetPollutionGrid(int type);
};
class cISC4CrimeSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cSimGrid<uint8_t> *GetCrimeGrid();
};
class cISC4AuraSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual cSimGrid<short> *GetTransientAuraGrid();
	virtual cSimGrid<short> *GetParkMap();
	virtual cSimGrid<short> *GetLandmarkMap();
};
class cISC4TripLengthMap
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual uint8_t GetAt(int x, int z);
};
class cISC4TrafficSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cSimGrid<uint8_t> *GetCommercialTrafficMap();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual cISC4TripLengthMap *GetTripLengthMap();
};
class cISC4Demand
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual float QuerySupplyValue();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void AddToDemandValue(float value);
};
class cISC4DemandSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cISC4Demand *GetDemand(uint32_t type, uint32_t wealth);
};
class cISC4NeighborsSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual void GetConnectedCities(cConnectionList &connections, bool type);
	virtual void GetAllConnectedCities(cConnectionList &connections, bool type);
};
class cISC4City
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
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
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);
};
class cIGZVariant
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual uint32_t GetCount();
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
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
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
	virtual uint32_t *RefUint32();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual float *RefFloat32();
};
class cISCProperty
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cIGZVariant *GetPropertyValue();
};
class cISCPropertyHolder
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cISCProperty *GetProperty(uint32_t id);
};
class cISC4Occupant
{
public:
	virtual bool QueryInterface(uint32_t iid, void **result);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();
	virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *position);
};

class cSC4GrowthDeveloper;
struct cGrowthRequest { cSC4GrowthDeveloper *developer; cGrowthCell cell; };

class cIGrowthCallback
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void Process(cGrowthRequest *request);
};
class cISC4BuildingDevelopmentSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual cIGrowthCallback *GetCallback();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual std::list<cISC4Occupant *> &GetOccupants();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual float GetStagePopulationMultiplier();
};

extern cISC4Simulator *DAT_00b43d5c;
extern cISC4LandValueSimulator *DAT_00b43d88;
extern cISC4ResidentialSimulator *DAT_00b43da4;
extern cISC4CommercialSimulator *DAT_00b43d6c;
extern cISC4PollutionSimulator *DAT_00b43d9c;
extern cISC4CrimeSimulator *DAT_00b43d70;
extern cISC4AuraSimulator *DAT_00b43d60;
extern cISC4TrafficSimulator *DAT_00b43da8;
extern cISC4DemandSimulator *DAT_00b43d74;
extern cISC4NeighborsSimulator *DAT_00b43d8c;
extern cRZRandom DAT_00b49080;
static std::vector<std::vector<short> > *DAT_00b49074;	// grid that 0x6B4B50 compares by
static uint32_t DAT_00b49078;	// seed that 0x6B3820 orders by

void FUN_006b3ab0(short *value, uint8_t source, int weight);
void FUN_006b3ae0(short *value, float source, int weight);
void FUN_006b3b00(short *value, short source, int weight);
void FUN_006b3b30(short *value, short source, int weight);
bool FUN_006b4b50(const cGrowthCell &a, const cGrowthCell &b);
bool FUN_006b3820(const cGrowthCell &a, const cGrowthCell &b);
void FUN_006b3e40(cSimGrid<short> *dst, cSimGrid<uint8_t> *src, void (*apply)(short *, uint8_t, int), int weight);
void FUN_006b4120(cSimGrid<short> *dst, cSimFloatGrid *src, void (*apply)(short *, float, int), int weight);
void FUN_0068c270(cSimGrid<short> *dst, cSimGrid<short> *src, void (*apply)(short *, short, int), int weight);
void FUN_006b4430(cSimGrid<short> *dst, cSimGrid<short> *src, void (*apply)(short *, short, int), int weight);
void FUN_005e4500(std::vector<std::vector<short> > *grid, int height, int width, int x, int z, float radius, float inner, float outer);

class cSC4GrowthDeveloper
{
public:
	void DoIdle(int milliseconds);

	char pad_0x00[0xc];
	bool mActive;
	char pad_0x0d[7];
	cISC4City *mCity;
	char pad_0x18[4];
	cISC4BuildingDevelopmentSimulator *mSimulator;
	char pad_0x20[0x14];
	cISC4Demand *mDemand;
	int mZoneType;
	char pad_0x3c[0xb];
	bool mUseIntrinsicLandValue;
	int mZoneWeight;
	int mZoneValueWeight;
	std::vector<int> mPollutionWeights;
	int mLandValueWeight;
	int mTrafficWeight1;
	int mTrafficWeight2;
	int mTrafficWeight3;
	int mAuraWeight1;
	int mAuraWeight2;
	int mTrafficGridWeight1;
	int mTrafficGridWeight2;
	int mCrimeWeight;
	cSC4ResponseCurve *mTripLengthCurve;
	int mFloraWeight;
	int mLandValueWeight3;
	int mLandValueWeight1;
	short mBaseValue;
	int mMinimumValue;
	int mPreferredValue;
	bool mCountSupply;
	std::vector<cSC4ResponseCurve> mStageCurves;
	char pad_0xac[0x20];
	uint32_t mOccupantType;
	int mDemandType;
	int mState;
	uint32_t mStartDate;
	cCellCursor *mCursor;
	int field_0xe0;
	std::list<cRZAutoRefCount<cISC4Occupant> > mOccupants;
	std::list<cRZAutoRefCount<cISC4Occupant> >::iterator mNextOccupant;
	std::vector<cGrowthCell> mCells;
	std::vector<cGrowthCell> mPoorCells;
	int mSupply;
	int field_0x108;
	cRZAutoRefCount<cSimGrid<uint8_t> > mZoneGrid;
	cRZAutoRefCount<cSimGrid<short> > mWorkGrid;
	cRZAutoRefCount<cSimGrid<short> > mResultGrid;
	cRZAutoRefCount<cSimGrid<short> > mScaledGrid;
	cRZAutoRefCount<cSimGrid<uint16_t> > mCapacityGrid;
};

#pragma code_seg(".text$006B5F20")
void cSC4GrowthDeveloper::DoIdle(int milliseconds)
{
	typedef std::vector<std::vector<short> > cShortRows;

	cRZTimer timer(4);
	timer.Restart();
	switch (mState)
	{
	case 1:
		if (mActive)
		{
			mStartDate = DAT_00b43d5c->GetSimDateNumber();
			mState = 2;
		}
		break;
	case 2:
	{
		cShortRows &rows = *mWorkGrid->GetData();
		int height = mWorkGrid->GetHeight();
		int width = mWorkGrid->GetWidth();
		for (int x = 0; x < height; x++)
			for (int z = 0; z < width; z++)
				rows[x][z] = mBaseValue;
		mState = 3;
		break;
	}
	// The source grid is fetched before the first argument is pushed in every call below.
	case 3:
		if (mZoneWeight)
		{
			cISC4LandValueSimulator *landValue = DAT_00b43d88;
			cSimGrid<uint8_t> *source = mUseIntrinsicLandValue ? landValue->GetIntrinsicLandValueMap() : landValue->GetTotalLandValueMap();
			FUN_006b3e40(mWorkGrid, source, FUN_006b3ab0, mZoneWeight);
		}
		mState = 4;
		break;
	case 4:
		if (mZoneValueWeight)
		{
			cSimFloatGrid *source = DAT_00b43d88->GetSlopeMap();
			FUN_006b4120(mWorkGrid, source, FUN_006b3ae0, mZoneValueWeight);
		}
		mState = 5;
		break;
	case 5:
	{
		cISC4ResidentialSimulator *residential = DAT_00b43da4;
		if (mTrafficWeight1)
		{
			cSimGrid<uint8_t> *source = residential->GetProximityMap(1);
			FUN_006b3e40(mWorkGrid, source, FUN_006b3ab0, mTrafficWeight1);
		}
		if (mTrafficWeight2)
		{
			cSimGrid<uint8_t> *source = residential->GetProximityMap(2);
			FUN_006b3e40(mWorkGrid, source, FUN_006b3ab0, mTrafficWeight2);
		}
		if (mTrafficWeight3)
		{
			cSimGrid<uint8_t> *source = residential->GetProximityMap(3);
			FUN_006b3e40(mWorkGrid, source, FUN_006b3ab0, mTrafficWeight3);
		}
		mState = 6;
		break;
	}
	case 6:
	{
		cISC4CommercialSimulator *commercial = DAT_00b43d6c;
		if (mAuraWeight1)
		{
			cSimGrid<uint8_t> *source = commercial->GetProximityMap(0x3320);
			FUN_006b3e40(mWorkGrid, source, FUN_006b3ab0, mAuraWeight1);
		}
		if (mAuraWeight2)
		{
			cSimGrid<uint8_t> *source = commercial->GetProximityMap(0x3330);
			FUN_006b3e40(mWorkGrid, source, FUN_006b3ab0, mAuraWeight2);
		}
		mState = 7;
		break;
	}
	case 7:
		if (mLandValueWeight)
		{
			cSimGrid<short> *source = DAT_00b43d60->GetParkMap();
			FUN_0068c270(mWorkGrid, source, FUN_006b3b00, mLandValueWeight);
		}
		mState = 8;
		break;
	case 8:
	{
		cISC4PollutionSimulator *pollution = DAT_00b43d9c;
		for (int i = 0; i < 4; i++)
		{
			if (mPollutionWeights[i])
			{
				cSimGrid<short> *source = pollution->GetPollutionGrid(i);
				FUN_0068c270(mWorkGrid, source, FUN_006b3b00, mPollutionWeights[i]);
			}
		}
		mState = 9;
		break;
	}
	case 9:
		if (mTrafficGridWeight1)
		{
			cSimFloatGrid *source = DAT_00b43da4->GetSchoolAverageGradeMap();
			FUN_006b4120(mWorkGrid, source, FUN_006b3ae0, mTrafficGridWeight1);
		}
		mState = 10;
		break;
	case 10:
		if (mTrafficGridWeight2)
		{
			cSimFloatGrid *source = DAT_00b43da4->GetHospitalAverageGradeMap();
			FUN_006b4120(mWorkGrid, source, FUN_006b3ae0, mTrafficGridWeight2);
		}
		mState = 11;
		break;
	case 11:
		if (mCrimeWeight)
		{
			cSimGrid<uint8_t> *source = DAT_00b43d70->GetCrimeGrid();
			FUN_006b3e40(mWorkGrid, source, FUN_006b3ab0, mCrimeWeight);
		}
		mState = 12;
		break;
	case 12:
		if (mTripLengthCurve)
		{
			cShortRows &rows = *mWorkGrid->GetData();
			int height = mWorkGrid->GetHeight();
			int width = mWorkGrid->GetWidth();
			int cellSize = mWorkGrid->GetCellSize();
			cISC4TripLengthMap *map = DAT_00b43da8->GetTripLengthMap();
			for (int x = 0; x < height; x++)
			{
				for (int z = 0; z < width; z++)
				{
					int lowest = 0xff;
					for (int i = 0; i < cellSize; i++)
					{
						for (int j = 0; j < cellSize; j++)
						{
							uint8_t value = map->GetAt(x * cellSize + i, z * cellSize + j);
							if (value && value < lowest)
								lowest = value;
						}
					}
					float change = mTripLengthCurve->GetOutputValue((float)lowest);
					short &cell = rows[x][z];
					cell = (short)(cell + change);
				}
			}
		}
		mState = 13;
		break;
	case 13:
		if (mFloraWeight)
		{
			cSimGrid<uint8_t> *source = DAT_00b43da8->GetCommercialTrafficMap();
			FUN_006b3e40(mWorkGrid, source, FUN_006b3ab0, mFloraWeight);
		}
		mState = 14;
		break;
	case 14:
	{
		if (mLandValueWeight3)
		{
			cSimGrid<short> *source = DAT_00b43d60->GetLandmarkMap();
			FUN_0068c270(mWorkGrid, source, FUN_006b3b00, mLandValueWeight3);
		}
		mState = 15;
		std::list<cISC4Occupant *> &occupants = mSimulator->GetOccupants();
		mOccupants.clear();
		for (std::list<cISC4Occupant *>::iterator it = occupants.begin(); it != occupants.end(); ++it)
			mOccupants.push_back(*it);
		mNextOccupant = mOccupants.begin();
		break;
	}
	case 15:
	{
		bool applied = false;
		while (!applied && mNextOccupant != mOccupants.end())
		{
			cISC4Occupant *occupant = *mNextOccupant;
			cISCProperty *types = occupant->AsPropertyHolder()->GetProperty(0x4a5f7c4b);
			if (types)
			{
				cIGZVariant *value = types->GetPropertyValue();
				uint32_t *ids = value->RefUint32();
				uint32_t count = value->GetCount();
				for (uint32_t i = 0; i < count; i++)
				{
					if (ids[i] == mOccupantType)
					{
						cISCProperty *effects = occupant->AsPropertyHolder()->GetProperty(0x4a5f7315);
						if (effects)
						{
							cIGZVariant *effectValue = effects->GetPropertyValue();
							float *effect = effectValue->RefFloat32();
							uint32_t effectCount = effectValue->GetCount();	// called at 0x6B669C, its result is never read
							uint32_t next = i * 3;
							float radius = effect[next++] / (float)mWorkGrid->GetCellSize();
							float inner = effect[next++];
							float outer = effect[next];
							cS3DVector3 position;
							occupant->GetPosition(&position);
							int cellX;
							int cellZ;
							mCity->PositionToCell(position.fX, position.fZ, cellX, cellZ);
							int level = mWorkGrid->GetLevel();
							cellX >>= level;
							cellZ >>= level;
							cSimGrid<short> *grid = mWorkGrid;	// read once for the three calls
							FUN_005e4500(grid->GetData(), grid->GetHeight(), grid->GetWidth(), cellX, cellZ, radius, inner, outer);
							applied = true;
						}
						break;
					}
				}
			}
			++mNextOccupant;
		}
		if (mNextOccupant == mOccupants.end())
		{
			mState = 16;
		}
		break;
	}
	case 16:
		if (mLandValueWeight1)
		{
			cSimGrid<short> *source = DAT_00b43d60->GetTransientAuraGrid();
			FUN_006b4430(mWorkGrid, source, FUN_006b3b30, mLandValueWeight1);
		}
		mState = 17;
		break;
	case 17:
	{
		std::vector<std::vector<uint8_t> > &zoned = *mZoneGrid->GetData();
		cShortRows &result = *mResultGrid->GetData();
		cShortRows &work = *mWorkGrid->GetData();
		int height = mWorkGrid->GetHeight();
		int width = mWorkGrid->GetWidth();
		mCells.clear();
		for (int x = 0; x < height; x++)
		{
			for (int z = 0; z < width; z++)
			{
				result[x][z] = work[x][z];
				if (zoned[x][z] > 0)
				{
					cGrowthCell cell;
					cell.x = x;
					cell.z = z;
					cell.stage = 1;
					mCells.push_back(cell);
				}
			}
		}
		mState = 18;
		mCursor->MoveTo(0, 0);
		break;
	}
	case 18:
	{
		static cSliceRate rate;
		cTimeSlice slice(milliseconds, &rate);
		cGrowthRequest request;
		request.developer = this;
		cIGrowthCallback *callback = mSimulator->GetCallback();
		std::vector<std::vector<uint16_t> > &capacity = *mCapacityGrid->GetData();
		cShortRows &scaled = *mScaledGrid->GetData();
		cShortRows &work = *mWorkGrid->GetData();
		while (!slice.IsExpired())
		{
			int x;
			int z;
			if (!mCursor->Next(x, z))
			{
				mState = 19;
				break;
			}
			float fraction = work[x][z] * 0.01f;
			if (fraction < 0.0f)
				fraction = 0.0f;
			else if (fraction > 1.0f)
				fraction = 1.0f;
			// adding 1.5 * 2^23 leaves the rounded integer in the low bits of the float
			float rounded = capacity[x][z] * fraction + 12582912.0f;
			scaled[x][z] = static_cast<short>(*reinterpret_cast<int *>(&rounded));
			request.cell.x = x;
			request.cell.z = z;
			callback->Process(&request);
		}
		return;
	}
	case 19:
	{
		int total = 0;
		if (mCountSupply)
		{
			cShortRows &work = *mWorkGrid->GetData();
			cShortRows &scaled = *mScaledGrid->GetData();
			for (std::vector<cGrowthCell>::iterator it = mCells.begin(); it != mCells.end(); ++it)
			{
				int x = it->x;
				int z = it->z;
				int missing = mMinimumValue - work[x][z];
				if (missing > 0)
				{
					float fraction = missing * 0.01f;
					if (fraction > 1.0f)
						fraction = 1.0f;
					total += (int)(scaled[x][z] * fraction);
				}
			}
		}
		int change = total - mSupply;
		if (change)
		{
			mDemand->AddToDemandValue((float)change);
			mSupply = total;
		}
		mState = 20;
		break;
	}
	case 20:
	{
		DAT_00b49074 = mWorkGrid->GetData();
		std::sort(mCells.begin(), mCells.end(), FUN_006b4b50);
		mPoorCells.clear();
		for (std::vector<cGrowthCell>::reverse_iterator last = mCells.rbegin(); last != mCells.rend(); ++last)
		{
			const cGrowthCell &cell = *last;
			int x = cell.x;
			int z = cell.z;
			if (mWorkGrid->Get(x, z) < mPreferredValue)
				mPoorCells.push_back(cell);
		}
		if (mZoneType >= 5 && mZoneType <= 8)
		{
			DAT_00b49078 = DAT_00b49080.RandomUint32Uniform();
			std::sort(mPoorCells.begin(), mPoorCells.end(), FUN_006b3820);
		}
		std::vector<cGrowthCell>::iterator it = mCells.begin();
		while (it != mCells.end())
		{
			int x = it->x;
			int z = it->z;
			if (mWorkGrid->Get(x, z) < mMinimumValue)
				mCells.erase(it);
			else
				++it;
		}
		cISC4DemandSimulator *demand = DAT_00b43d74;
		float growth = 0.0f;
		switch (mDemandType)
		{
		case 1:
		{
			cConnectionList connected;
			DAT_00b43d8c->GetConnectedCities(connected, false);
			int connectedCount = connected.size();
			cConnectionList all;
			DAT_00b43d8c->GetAllConnectedCities(all, false);
			int allCount = all.size();
			float base = demand->GetDemand(0x3001, 0)->QuerySupplyValue();
			float extra = 0.0f;
			if (allCount > 0)
				extra = demand->GetDemand(0x3301, 0x10000)->QuerySupplyValue() * ((float)connectedCount / allCount);
			float minimum = demand->GetDemand(0x1001, 0)->QuerySupplyValue();
			growth = std::max(minimum, extra * 0.5f + base);
			break;
		}
		case 2:
		{
			cConnectionList connected;
			DAT_00b43d8c->GetConnectedCities(connected, false);
			int connectedCount = connected.size();
			cConnectionList all;
			DAT_00b43d8c->GetAllConnectedCities(all, false);
			int allCount = all.size();
			float base = demand->GetDemand(0x3001, 0)->QuerySupplyValue();
			float extra = 0.0f;
			if (allCount > 0)
				extra = demand->GetDemand(0x3301, 0x10000)->QuerySupplyValue() * ((float)connectedCount / allCount);
			growth = extra * 0.5f + base;
			break;
		}
		case 3:
			growth = demand->GetDemand(0x4001, 0x20000)->QuerySupplyValue();
			break;
		}
		growth = mSimulator->GetStagePopulationMultiplier() * growth;
		float cellCount = (float)mCells.size();
		int stage = mStageCurves.size();
		if (stage > 0)
		{
			float limit = mStageCurves[stage - 1].GetOutputValue(growth);
			std::vector<cGrowthCell>::iterator cell = mCells.begin();
			if (cell != mCells.end())
			{
				float share = 1.0f / cellCount;
				int percent = 0;
				do
				{
					float position = percent * share;
					while (position >= limit && stage > 1)
					{
						--stage;
						limit += mStageCurves[stage - 1].GetOutputValue(growth);
					}
					cell->stage = stage;
					percent += 100;
					++cell;
				}
				while (cell != mCells.end());
			}
		}
		mState = 0;
		break;
	}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
