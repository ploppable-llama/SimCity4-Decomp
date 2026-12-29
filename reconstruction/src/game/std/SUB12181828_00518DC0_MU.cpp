#include <algorithm>
#include <list>
#include <math.h>
#include <vector>
#include "cRZString.h"

#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define SLOTS16(a) SLOTS4(a##0) SLOTS4(a##1) SLOTS4(a##2) SLOTS4(a##3)

extern float gZero;       // 0x00B227CC
static float sOne = 1.0f; // 0x00B09A14

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gZero), y(gZero), z(gZero) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &v) : x(v.x), y(v.y), z(v.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
	cS3DVector3 &operator*=(float scale) { x *= scale; y *= scale; z *= scale; return *this; }
	// grouping as in the integrated 0x00516530
	float Length() const { return sqrtf(x * x + (y * y + z * z)); }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &a, float scale) { return cS3DVector3(a.x * scale, a.y * scale, a.z * scale); }

struct cS3DVector2
{
	float x, y;
	cS3DVector2() {}
	cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
	cS3DVector2(const cS3DVector2 &v) : x(v.x), y(v.y) {}
	cS3DVector2 &operator=(const cS3DVector2 &v) { x = v.x; y = v.y; return *this; }
	float Length() const { return sqrtf(x * x + y * y); }
};
inline cS3DVector2 operator+(const cS3DVector2 &a, const cS3DVector2 &b) { return cS3DVector2(a.x + b.x, a.y + b.y); }
inline cS3DVector2 operator-(const cS3DVector2 &a, const cS3DVector2 &b) { return cS3DVector2(a.x - b.x, a.y - b.y); }
inline cS3DVector2 operator*(const cS3DVector2 &a, float scale) { return cS3DVector2(a.x * scale, a.y * scale); }

void RotatePoint(const cS3DVector2 *center, const cS3DVector2 *point, float angle, cS3DVector2 *result);   // 0x005D77A0
float Distance(const cS3DVector2 *a, const cS3DVector2 *b);                                                // 0x005D76A0

// Fast float to integer conversion: adds 1.5 * 2^23 and takes the bits.
inline int FastRound(float value)
{
	union { float f; int i; } bits;
	bits.f = value + 12582912.0f;
	return bits.i - 0x4b400000;
}

struct tCellPoint
{
	int x, z;
	tCellPoint() {}
	tCellPoint(const tCellPoint &other) : x(other.x), z(other.z) {}
};
struct tCellRect { int left, top, right, bottom; };
struct tBoxCorner { float x, y, z; };

struct tBuildingInfo   // 0x40 bytes
{
	struct tCounter { int value; tCounter() : value(0) {} };
	cRZString name;
	int pad_0x14[4];
	uint32_t occupancy;   // +0x24
	tCounter counter_0x28, counter_0x2C;
	int pad_0x30;
	tCounter counter_0x34;
	int pad_0x38[2];
	tBuildingInfo();      // 0x00414210
};

class cISC4Occupant : public cIGZUnknown
{
public:
	SLOTS4(slotA)
	virtual uint32_t GetType();                    // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetBoundingCityCells(tCellRect *cells);       // +0x2C
	SLOTS4(slotB) SLOTS4(slotC) virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsOccupantGroup(uint32_t group);  // +0x58
};

class cISC4ResidentialSimulator
{
public:
	SLOTS16(slotA)
	virtual int GetPopulation();                                             // +0x40
	SLOTS4(slotB) SLOTS4(slotC) virtual void vfn_0x64();
	virtual void vfn_0x68(cISC4Occupant *building, tBuildingInfo *info);
	virtual void vfn_0x6C(cISC4Occupant *building, tBuildingInfo *info);
};

struct tCapacity { float value; tCapacity(); tCapacity(const tCapacity &); };
class cISC4Lot
{
public:
	SLOTS16(slotA) SLOTS4(slotB) virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual int GetFacing();   // +0x5C
	SLOTS16(slotC) SLOTS16(slotD) SLOTS4(slotE) virtual void vfn_0xF0();
	virtual tCapacity GetOccupancy();   // +0xF4
};
class cISC4LotManager
{
public:
	SLOTS4(slotA) virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, int flags);   // +0x18
	virtual void vfn_0x1C(); SLOTS4(slotB) virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cISC4Lot *GetOccupantLot(cISC4Occupant *occupant);   // +0x38
};
extern cISC4LotManager *gpLotManager;   // 0x00B43D08

class cISC4NetworkOccupant
{
public:
	SLOTS4(slotA) SLOTS4(slotB) virtual void vfn_0x20();
	virtual bool HasAnyNetworkFlag(int networkFlags);   // +0x24
};

class cISC4TrafficNetwork
{
public:
	SLOTS4(slotA) SLOTS4(slotX) SLOTS4(slotY) virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cISC4NetworkOccupant **SafeGetTileInfoAtCell(int x, int z);         // +0x38
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual float GetRoadAltitude(float x, float z);                                // +0x48
	SLOTS16(slotB) SLOTS4(slotC) SLOTS4(slotD)
	virtual bool ConstrainPointToNetworkTile(const cS3DVector3 &position, int networkFlags);  // +0xAC
};

struct cISC4AutomataControllerManager { char pad_0x00[8]; int owner; };

class cISC4City
{
public:
	SLOTS16(slotA) SLOTS16(slotB) virtual void vfn_0x80();
	virtual cISC4LotManager *GetLotManager();             // +0x84
	SLOTS4(slotC) virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual cISC4TrafficNetwork *GetTrafficNetwork();               // +0xA0
	SLOTS4(slotE) virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual cISC4AutomataControllerManager *GetAutomataControllerManager();                     // +0xBC
	SLOTS16(slotF) SLOTS4(slotG)
	virtual cISC4ResidentialSimulator *GetResidentialSimulator();   // +0x110
	SLOTS16(slotH) SLOTS4(slotI) SLOTS4(slotJ) SLOTS4(slotK) virtual void vfn_0x184();
	virtual bool LocationIsInBounds(float x, float z);                        // +0x188
};
extern cISC4City *gpCity;   // 0x00B43CEC

class cISTETerrain
{
public:
	SLOTS4(slotA) SLOTS4(slotB) SLOTS4(slotC) virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);   // +0x34
};
extern cISTETerrain *gpTerrain;   // 0x00B43CF4

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};

class cSC4AutomataGenerator;
class cIGZMessageTarget2;
class cISC4Automaton
{
public:
	virtual void vfn_0x00();
	virtual void AddRef();   // +0x04
	SLOTS16(slotA) SLOTS16(slotB) SLOTS4(slotC) virtual void vfn_0x98();
	virtual void AddCallback(int *owner);   // +0x9C
	SLOTS4(slotD) SLOTS4(slotE) SLOTS4(slotF)
	virtual void PushState(int a, cSC4AutomataGenerator *generator, float time, int b, int c, int d, int e);   // +0xD0
	virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void PushBehavior(void *path, cSC4AutomataGenerator *generator);                                // +0xDC
};
class cSC4AutomataManager
{
public:
	SLOTS4(slotA) SLOTS4(slotB) SLOTS4(slotC) virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cISC4Automaton *CreateAutomaton(uint32_t group, const cS3DVector3 &position, uint32_t flags, const cGZPersistResourceKey &key, cIGZMessageTarget2 *target, unsigned char kind, const cS3DVector3 *destination);   // +0x3C
	static cSC4AutomataManager *GetAutomataManagerForGroup(uint32_t group);   // 0x0050CCA0
};

struct cRZRandom   // 0x28 bytes
{
	double RandomDoubleRangeUniform(double low, double high);   // 0x00913761
	uint32_t RandomUint32Uniform(uint32_t limit);               // 0x009136B1
	double RandomDoubleUniform();                               // 0x0091372E
	char state[0x28];
};

struct tGeneratorTemplate
{
	char pad_0x00[0x20];
	float minRadius;          // +0x20
	char pad_0x24[0x30];
	uint32_t maxAutomata;     // +0x54
	char pad_0x58[0x30];
	float rate;               // +0x88
	int rateMode;             // +0x8C
	char pad_0x90[0x18];
	float maxRadius;          // +0xA8
	int pad_0xAC;
	unsigned char kind;       // +0xB0
};

class cSC4AutomataGenerator
{
public:
	SLOTS4(slotA) SLOTS4(slotB) virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetPosition(cS3DVector3 *center);           // +0x2C
	virtual bool CheckFlag(int flag);                        // +0x30
	SLOTS4(slotC) virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void GetOccupantBoundingBox(tBoxCorner *low, tBoxCorner *high);   // +0x50
	virtual void vfn_0x54();
	virtual void GetLotFacingPoint(cS3DVector3 *center);       // +0x58
	SLOTS4(slotE) SLOTS4(slotF) virtual void vfn_0x7C();
	virtual void *GetBehaviorTemplate(float radius, const cS3DVector3 *position);   // +0x80

	void TriggerGenerator(int unused, float elapsed);

private:
	bool GetBoundingBoxIntersection(const cS3DVector2 &from, const cS3DVector2 &to, cS3DVector2 *hit);   // 0x00514E70
	void GetNetworkCells(std::vector<tCellPoint> *cells, int networkFlags);                             // 0x00518DC0
	void ChooseGroup();                                                                                 // 0x00516010

	int pad_0x04[2];
	cISC4Occupant *mSource;                // +0x0C
	tGeneratorTemplate *mTemplate;         // +0x10
	char pad_0x14[0x30];
	std::list<cISC4Automaton *> mAutomata; // +0x44
	uint32_t mAutomatonCount;              // +0x48
	char pad_0x4C[0x14];
	cRZRandom mRandom;                     // +0x60
	uint32_t mGeneratedCount;              // +0x88
	uint32_t mGenerateLimit;               // +0x8C
	uint32_t mGroup;                       // +0x90
	uint32_t mGroupCount;                  // +0x94
	uint32_t mGroupLimit;                  // +0x98
};

static const uint32_t kMaxPerCall = 25;    // 0x00A95D50

// 0x00518DC0 (integrated). Its body is visible to TriggerGenerator, which is why the cell vector is spilled there like
// an ordinary local instead of being reloaded after every call.
#pragma code_seg(".text$00518DC0")
// codegen-only: __forceinline, as in the integrated source; with plain inline GetNetworkCells calls it out of line
__forceinline int FloorToCell(float value)
{
	float shifted = value - 0.5f + 12582912.0f;
	int whole = *reinterpret_cast<int *>(&shifted) - 0x4b400000;
	int next = whole + 1;
	if (value == static_cast<float>(next))
		whole = next;
	return whole;
}
void cSC4AutomataGenerator::GetNetworkCells(std::vector<tCellPoint> *cells, int networkFlags)
{
	cISC4TrafficNetwork *networks = gpCity->GetTrafficNetwork();
	tGeneratorTemplate *settings = mTemplate;
	tCellPoint cell;
	tBoxCorner low, high;
	GetOccupantBoundingBox(&low, &high);
	cS3DVector2 flatLow, flatHigh;
	flatLow.x = low.x;
	flatLow.y = low.z;
	flatHigh.x = high.x;
	flatHigh.y = high.z;
	tCellRect outer;
	outer.left = FloorToCell((low.x - settings->maxRadius) * 0.0625f);
	outer.top = FloorToCell((low.z - settings->maxRadius) * 0.0625f);
	outer.right = FloorToCell((high.x + settings->maxRadius) * 0.0625f);
	outer.bottom = FloorToCell((high.z + settings->maxRadius) * 0.0625f);
	float radius;
	if (settings->minRadius != settings->maxRadius)
		radius = settings->minRadius;
	else
		radius = 0.0f;
	tCellRect inner;
	inner.left = FloorToCell((low.x - radius) * 0.0625f);
	inner.top = FloorToCell((low.z - radius) * 0.0625f);
	inner.right = FloorToCell((radius + high.x) * 0.0625f);
	inner.bottom = FloorToCell((radius + high.z) * 0.0625f);
	if (CheckFlag(0x10) && mSource)
	{
		cISC4LotManager *lots = gpCity->GetLotManager();
		if (lots && mSource)
		{
			cISC4Lot *lot = lots->GetOccupantLot(mSource);
			if (lot)
			{
				switch (lot->GetFacing())
				{
				case 0:
					outer.bottom = inner.bottom = FloorToCell((flatLow.y - radius) * 0.0625f);
					break;
				case 1:
					outer.left = inner.left = FloorToCell((radius + flatHigh.x) * 0.0625f);
					break;
				case 2:
					outer.top = inner.top = FloorToCell((radius + flatHigh.y) * 0.0625f);
					break;
				case 3:
					outer.right = inner.right = FloorToCell((flatLow.x - radius) * 0.0625f);
					break;
				}
			}
		}
	}
	int z = outer.top;
	while (z <= outer.bottom)
	{
		for (int x = outer.left; x <= outer.right; x++)
		{
			cISC4NetworkOccupant **network = networks->SafeGetTileInfoAtCell(x, z);
			if (network && (*network)->HasAnyNetworkFlag(networkFlags))
			{
				if (x <= inner.left || x >= inner.right || z <= inner.top || z >= inner.bottom)
				{
					cell.x = x;
					cell.z = z;
					cells->push_back(cell);
				}
			}
		}
		z++;
	}
}

#pragma code_seg(".text$005198A0")
void cSC4AutomataGenerator::TriggerGenerator(int, float elapsed)
{
	cISC4City *city = gpCity;
	tGeneratorTemplate *settings = mTemplate;
	float expected = elapsed * settings->rate;
	uint32_t count = 0;
	switch (settings->rateMode)
	{
	case 0:
		count = FastRound(expected);
		count = std::max(count, (uint32_t)1);
		break;
	case 1:
		if (mSource && mSource->GetType() == 0x278128a0)
		{
			cISC4ResidentialSimulator *residential = gpCity->GetResidentialSimulator();
			tBuildingInfo info;
			if (!mSource->IsOccupantGroup(0x1503) && !mSource->IsOccupantGroup(0x1504))
			{
				if (mSource->IsOccupantGroup(0x1507))
				{
					residential->vfn_0x6C(mSource, &info);
					count = FastRound(info.occupancy * settings->rate);
				}
				else
				{
					tCellRect cells;
					mSource->GetBoundingCityCells(&cells);
					cISC4Lot *lot = gpLotManager->GetLot(cells.left, cells.top, 0);
					if (lot)
						count = FastRound(settings->rate * lot->GetOccupancy().value);
				}
			}
			else
			{
				residential->vfn_0x68(mSource, &info);
				count = FastRound(info.occupancy * settings->rate);
			}
		}
		break;
	case 2:
		count = FastRound(city->GetResidentialSimulator()->GetPopulation() * settings->rate);
		break;
	}
	if (count > 0)
	{
		count = std::min(count, kMaxPerCall);
		cS3DVector3 center;
		cS3DVector3 position;
		cISC4AutomataControllerManager *world = city->GetAutomataControllerManager();
		if (!world)
			return;
		if (CheckFlag(0x10))
			GetLotFacingPoint(&center);
		else
			GetPosition(&center);
		cS3DVector2 flatCenter(center.x, center.z);
		std::vector<tCellPoint> networkCells;
		int networkFlags = 0;
		if (CheckFlag(0x80))
		{
			networkFlags = 0xc49;
			GetNetworkCells(&networkCells, 0xc49);
			if (networkCells.empty())
				return;
		}
		else if (CheckFlag(0x800))
		{
			networkFlags = 2;
			GetNetworkCells(&networkCells, 2);
			if (networkCells.empty())
				return;
		}
		uint32_t limit = 0xffffffff;
		if (mGroupLimit > 1)
			limit = mGroupLimit;
		else if (settings->maxAutomata > 0)
			limit = settings->maxAutomata;
		for (uint32_t i = 0; i < count; i++)
		{
			if (mAutomatonCount > limit)
				break;
			float radius;
			if (networkCells.empty())
			{
				float angle = mRandom.RandomDoubleRangeUniform(0.0, 6.2831855f);
				radius = mRandom.RandomDoubleRangeUniform(settings->minRadius, settings->maxRadius);
				cS3DVector2 target(flatCenter.x + 10000.0f, flatCenter.y);
				RotatePoint(&flatCenter, &target, angle, &target);
				cS3DVector3 direction(target.x - flatCenter.x, 0.0f, target.y - flatCenter.y);
				direction *= sOne / direction.Length();
				cS3DVector2 hit;
				if (GetBoundingBoxIntersection(flatCenter, target, &hit))
					position = direction * radius + cS3DVector3(hit.x, center.y, hit.y);
				else
					position = direction * radius + center;
				if (city->LocationIsInBounds(position.x, position.z))
					position.y = gpTerrain->GetAltitude(position.x, position.z);
				else
					position.y = center.y;
			}
			else
			{
				tCellPoint cell = networkCells.begin()[mRandom.RandomUint32Uniform(networkCells.size())];
				position.x = cell.x * 16 + mRandom.RandomDoubleUniform() * 16.0;
				position.z = cell.z * 16 + mRandom.RandomDoubleUniform() * 16.0;
				cS3DVector2 target(position.x, position.z);
				cS3DVector2 hit(0.0f, 0.0f);
				if (GetBoundingBoxIntersection(flatCenter, target, &hit))
				{
					float distance = Distance(&target, &hit);
					if (distance < settings->minRadius)
					{
						cS3DVector2 offset = target - hit;
						target = offset * (sOne / offset.Length()) * settings->minRadius;
						position.x = target.x + hit.x;
						position.z = target.y + hit.y;
					}
					else if (distance > settings->maxRadius)
					{
						cS3DVector2 offset = target - hit;
						target = offset * (sOne / offset.Length()) * settings->maxRadius;
						position.x = target.x + hit.x;
						position.z = target.y + hit.y;
					}
				}
				if (!gpCity->GetTrafficNetwork()->ConstrainPointToNetworkTile(position, networkFlags))
					continue;
				position.y = gpCity->GetTrafficNetwork()->GetRoadAltitude(position.x, position.z);
				radius = (center - position).Length();
			}
			if (mGroup == 0 || mGroupCount >= mGroupLimit)
				ChooseGroup();
			cSC4AutomataManager *manager = cSC4AutomataManager::GetAutomataManagerForGroup(mGroup);
			if (!manager)
				return;
			cISC4Automaton *automaton = manager->CreateAutomaton(mGroup, position, 0x2000002, cGZPersistResourceKey(), 0, settings->kind, 0);
			if (automaton)
			{
				mAutomata.push_back(automaton);
				automaton->AddRef();
				mAutomatonCount++;
				mGroupCount++;
				automaton->AddCallback(&world->owner);
				void *path = GetBehaviorTemplate(radius, &position);
				if (path)
					automaton->PushBehavior(path, this);
				else
					automaton->PushState(0, this, -1.0f, 0, 0, 0, 0);
				if (mGenerateLimit > 0 && ++mGeneratedCount >= mGenerateLimit)
					break;
			}
		}
	}
}
#pragma code_seg()
// needs-merge-with: src/game/std/SUB12181828_00518DC0_MU.cpp
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the random angle's upper bound is the float constant 6.2831855f (0x401921FB60000000 as a double), not the double 2*pi of the earlier draft
// merge-into: src/game/std/SUB12181828_00518DC0_MU.cpp
// merge-vas: 005198A0
