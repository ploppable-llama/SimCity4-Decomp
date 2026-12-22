// cSC4DisasterInstanceEarthquake: moves the quake along the fault line and deforms the terrain behind it.
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cSC4ResponseCurve
{
public:
	float GetOutputValue(float input);                    // 0x005F4250
private:
	int data[4];
};
extern cSC4ResponseCurve DAT_00b22b20;
extern cSC4ResponseCurve DAT_00b22b30;
struct cS3DVector2
{
	float x, z;
};
struct tFaultPoint
{
	bool valid;
	float x, z;                                           // +0x4
	tFaultPoint() : x(0), z(0) {}
	tFaultPoint &operator=(const tFaultPoint &other) { valid = other.valid; x = other.x; z = other.z; return *this; }
};
struct cCellRect
{
	int left, top, right, bottom;
	cCellRect() : left(0x7fffffff), top(0x7fffffff), right(0x80000000), bottom(0x80000000) {}
	bool IsValid() const { return left <= right && top <= bottom; }
	void SetUnion(const cCellRect *a, const cCellRect *b);   // 0x004665C0
};
class cISTETerrain
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT(0xe0)
	virtual void vfn_0xe4(char brush, const cS3DVector2 *position);   // +0xe4
	SLOT(0xe8) SLOT(0xec) SLOT4(0xf) SLOT4(0x10)
	virtual void vfn_0x110(int, int, const cCellRect *cells, int);    // +0x110
	SLOT(0x114) SLOT(0x118) SLOT(0x11c) SLOT4(0x12) SLOT(0x130) SLOT(0x134)
	virtual void vfn_0x138();                             // +0x138
};
#undef SLOT4
#undef SLOT
// Rounds down (the bias 1.5 * 2^23 leaves the integer in the low mantissa bits).
inline int FloorToInt(float value)
{
	float biased = value - 0.5f + 12582912.0f;
	int result = reinterpret_cast<int &>(biased) - 0x4b400000;
	if (value == static_cast<float>(result + 1))
		result = result + 1;
	return result;
}
// TODO(layout): only the members used here are named.
class cSC4DisasterInstanceEarthquake
{
public:
	bool DoDeformation(int elapsed);
	bool GetNextPointsOnFaultLine(tFaultPoint *first, tFaultPoint *second);        // 0x00575AC0
	void PlaceParticleEffect(void *effect, const float *position);                 // 0x00575B70
	char pad_0x00[0x1c];
	cISTETerrain *terrain;                                // +0x1c
	char pad_0x20[0x6c - 0x20];
	float effectDistance1;                                // +0x6c
	float effectDistance2;                                // +0x70
	tFaultPoint previous1;                                // +0x74
	tFaultPoint previous2;                                // +0x80
	float distance;                                       // +0x8c
	float targetDistance;                                 // +0x90
	float scale1, scale2;                                 // +0x94
	struct tDeformation
	{
		cS3DVector2 from, to;
		char pad_0x10[8];
		float width, depth;                               // +0x18
		char pad_0x20[4];
		cCellRect cells;                                  // +0x24
		char pad_0x34[4];
	} deformation1, deformation2;                         // +0x9c, +0xd4
	void *effect1;                                        // +0x10c
	void *effect2;                                        // +0x110
};
#pragma code_seg(".text$00575DE0")
bool cSC4DisasterInstanceEarthquake::DoDeformation(int elapsed)
{
	tFaultPoint point1, point2;
	cCellRect cells1, cells2;
	targetDistance += static_cast<unsigned int>(elapsed) * 25.0f;
	int steps = FloorToInt((targetDistance - distance) * 0.125f);
	for (int step = 0; step < steps; ++step)
	{
		if (!GetNextPointsOnFaultLine(&point1, &point2))
			return true;
		deformation1.width = deformation2.width = DAT_00b22b20.GetOutputValue(distance) * scale1;
		deformation1.depth = deformation2.depth = DAT_00b22b30.GetOutputValue(distance) * scale2;
		if (deformation1.width < 0.001f || deformation1.depth < 0.002f)
			return true;
		if (point1.valid)
		{
			deformation1.to.x = point1.x;
			deformation1.to.z = point1.z;
			if (previous1.valid)
			{
				deformation1.from.x = previous1.x;
				deformation1.from.z = previous1.z;
			}
			else
				deformation1.from = deformation1.to;
			terrain->vfn_0xe4(0x11, &deformation1.from);
			cells1.SetUnion(&cells1, &deformation1.cells);
			if (effectDistance1 >= 40.0f)
			{
				if (effect1)
					PlaceParticleEffect(effect1, &point1.x);
				effectDistance1 = 0.0f;
			}
		}
		bool valid2 = point2.valid;
		if (valid2)
		{
			deformation2.to.x = point2.x;
			deformation2.to.z = point2.z;
			if (previous2.valid)
			{
				deformation2.from.x = previous2.x;
				deformation2.from.z = previous2.z;
			}
			else
				deformation2.from = deformation2.to;
			terrain->vfn_0xe4(0x12, &deformation2.from);
			cells2.SetUnion(&cells2, &deformation2.cells);
			if (effectDistance2 >= 40.0f)
			{
				if (effect2)
					PlaceParticleEffect(effect2, &point2.x);
				effectDistance2 = 0.0f;
			}
		}
		distance += 8.0f;
		effectDistance1 += 8.0f;
		effectDistance2 += 8.0f;
		previous1 = point1;
		previous2.valid = valid2;
		previous2.x = point2.x;
		previous2.z = point2.z;
	}
	terrain->vfn_0x138();
	if (cells1.IsValid())
		terrain->vfn_0x110(1, 1, &cells1, 3);
	if (cells2.IsValid())
		terrain->vfn_0x110(1, 1, &cells2, 3);
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00575DE0
