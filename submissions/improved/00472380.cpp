#include <stddef.h>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &a, float s) { return cS3DVector3(a.x * s, a.y * s, a.z * s); }
struct cS3DBox
{
	cS3DVector3 low, high;
	cS3DBox() : low(1.0f, 1.0f, 1.0f), high(0.0f, 0.0f, 0.0f) {}
};

struct cISC4Effect { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void Stop(int a); };       // +0x10
class cSC4Flame
{
public:
	bool active;               // +0x00
	bool lit;                  // +0x01
	bool outer;                // +0x02
	int side;                  // +0x04
	cS3DVector3 position;      // +0x08
	char pad_0x14[0x38];       // TODO(layout): only the members used here are named
	cISC4Effect *effect;       // +0x4c
	cSC4Flame();                           // 0x470BC0
	void *operator new(size_t size);       // 0x5E55E0
	void operator delete(void *p);
	void UpdateTransform();                // 0x470CA0
	void SetActive()
	{
		if (!active)
			active = true;
	}
	void SetPosition(const cS3DVector3 &newPosition)
	{
		position.x = newPosition.x;
		position.y = newPosition.y;
		position.z = newPosition.z;
		UpdateTransform();
	}
	void SetSide(int newSide)
	{
		side = newSide;
		UpdateTransform();
	}
	void SetSimMode(int mode)
	{
		if (mode != 1 && lit)
		{
			cISC4Effect *old = effect;
			lit = false;
			if (old)
				old->Stop(1);
		}
	}
};
struct sFlamePoint
{
	cS3DVector3 position;      // +0x00
	bool outer;                // +0x0c
	int side;                  // +0x10
};
// The game's STL takes resize's fill value by reference (0x49FC70); this build's STLport takes it by value.
class FlameVector : public std::vector<cSC4Flame *>
{
public:
	// codegen-only: the body of 0x49FC70 is visible (from its integrated source) and noinline, because the
	// original calls it but knows that the fill value does not escape (it shares a slot with a later local).
	__declspec(noinline) void resize(size_t count, cSC4Flame *const &value = 0)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
};
struct cISC4Simulator { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual int GetSimMode(); };                       // +0x58
struct cISC4Occupant { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual uint32_t GetType(); };                      // +0x1c
struct cISC4OccupantBase { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual bool GetBoundingBox(cS3DVector3 &low, cS3DVector3 &high); };   // +0x28
class cRZRandom
{
public:
	uint32_t RandomUint32Uniform(uint32_t limit);                  // 0x9136B1
	double RandomDoubleRangeUniform(double low, double high);      // 0x913761
	double RandomDoubleRangeGaussian(double low, double high);     // 0x91381F
};
extern cISC4Simulator *gSimulator;     // 0xB43DC4
extern cRZRandom gFireRandom;          // 0xB21648
bool GetPointsOnModel(int count, cISC4Occupant *occupant, std::vector<sFlamePoint> &points);   // 0x471CF0

class cSC4FireOccupant
{
public:
	int field_0x00;
	cISC4OccupantBase occupantBase;        // +0x04, the second base
	char pad_0x08[0x30];                   // TODO(layout): only the members used here are named
	uint32_t topFlameCount;                // +0x38
	int sideFlameCount;                    // +0x3c
	char pad_0x40[0x14];
	cISC4Occupant *burningOccupant;        // +0x54
	FlameVector flames;                    // +0x58
	bool flamesOnModel;                    // +0x64
	void CreateFlames();
};
#pragma code_seg(".text$00472380")
void cSC4FireOccupant::CreateFlames()
{
	std::vector<sFlamePoint> points;
	int simMode = gSimulator->GetSimMode();
	int flameCount = topFlameCount + sideFlameCount;
	if (GetPointsOnModel(flameCount, burningOccupant, points))
	{
		const sFlamePoint *point = points.begin();
		uint32_t count = points.end() - point;
		flames.resize(count);
		for (uint32_t i = 0; i < count; ++i)
		{
			cSC4Flame *flame = new cSC4Flame;
			flame->SetActive();
			flame->outer = point[i].outer;
			flame->SetPosition(point[i].position);
			flame->SetSide(point[i].side);
			flame->SetSimMode(simMode);
			flames[i] = flame;
		}
		flamesOnModel = true;
	}
	else
	{
		cS3DBox bounds;
		occupantBase.GetBoundingBox(bounds.low, bounds.high);
		flames.resize(0);
		while (flames.size() <= topFlameCount + sideFlameCount)
		{
			cSC4Flame *flame = new cSC4Flame;
			flame->SetActive();
			cS3DVector3 position = (bounds.low + bounds.high) * 0.5f;
			if (burningOccupant->GetType() == 0x74758926)
				position.y = bounds.low.y;
			else
			{
				bool onTop = flames.size() < topFlameCount;
				flame->outer = !onTop;
				if (onTop)
				{
					position.y = bounds.high.y - 1.0f;
					if (position.y < bounds.low.y)
						position.y = bounds.low.y;
					if (topFlameCount > 1)
					{
						position.x = gFireRandom.RandomDoubleRangeGaussian(bounds.low.x, bounds.high.x);
						position.z = gFireRandom.RandomDoubleRangeGaussian(bounds.low.z, bounds.high.z);
					}
				}
				else
				{
					uint32_t side = gFireRandom.RandomUint32Uniform(4);
					switch (side)
					{
					case 0:
						position.x = bounds.high.x;
						position.z = gFireRandom.RandomDoubleRangeUniform(bounds.low.z, bounds.high.z);
						break;
					case 1:
						position.x = gFireRandom.RandomDoubleRangeUniform(bounds.low.x, bounds.high.x);
						position.z = bounds.low.z;
						break;
					case 2:
						position.x = bounds.low.x;
						position.z = gFireRandom.RandomDoubleRangeUniform(bounds.low.z, bounds.high.z);
						break;
					case 3:
						position.x = gFireRandom.RandomDoubleRangeUniform(bounds.low.x, bounds.high.x);
						position.z = bounds.high.z;
						break;
					}
					position.y = gFireRandom.RandomDoubleRangeUniform(bounds.low.y, bounds.high.y);
					flame->SetSide(side);
				}
			}
			flame->SetPosition(position);
			flame->SetSimMode(simMode);
			flames.push_back(flame);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00472380
