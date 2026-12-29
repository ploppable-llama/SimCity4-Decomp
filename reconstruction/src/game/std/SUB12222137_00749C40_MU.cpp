#include <deque>
#include <math.h>
#pragma intrinsic(atan2, sin, cos, fabs)
#define SLOT_00749C40(n) virtual void vfn_0x##n();
#define SLOT4_00749C40(n) SLOT_00749C40(n##0) SLOT_00749C40(n##4) SLOT_00749C40(n##8) SLOT_00749C40(n##c)

class cWaveSimulator_00749C40 { public: bool GetMeanWaveOrientation(float &orientation); };   // 0x7623B0
extern float gBreakerOffset_00749C40;                            // 0xB0D804
extern float gBreakerMaxAngle_00749C40;                          // 0xB0D8A0
#define kPi 3.1415927f
#define kTwoPi 6.2831855f
#define kHalfPi 1.5707964f
typedef std::deque<unsigned int> tCellQueue_00749C40;

class cSTETerrain_00749C40
{
public:
	SLOT4_00749C40(0) SLOT4_00749C40(1) SLOT4_00749C40(2) SLOT4_00749C40(3) SLOT4_00749C40(4) SLOT4_00749C40(5) SLOT4_00749C40(6) SLOT4_00749C40(7) SLOT4_00749C40(8) SLOT4_00749C40(9) SLOT4_00749C40(a) SLOT4_00749C40(b) SLOT4_00749C40(c) SLOT4_00749C40(d) SLOT4_00749C40(e) SLOT4_00749C40(f) SLOT_00749C40(100)
	virtual bool IsGoodWaveProducerLocation_00749C40(float x, float z, float orientation);   // +0x104
	bool PickBreakerPosition(const tCellQueue_00749C40::iterator &shoreCell, int firstDistance, int lastDistance, float *x, float *z, float *orientation);
	float CellToX_00749C40(unsigned int cell) const { return static_cast<float>((cell % cellCountX) << 4); }
	float CellToZ_00749C40(unsigned int cell) const { return static_cast<float>((cell / cellCountX) << 4); }
	void CellToPosition_00749C40(unsigned int cell, float &x, float &z) const { x = CellToX_00749C40(cell); z = CellToZ_00749C40(cell); }
	char pad_0x04[0x34];
	unsigned int cellCountX;                            // +0x38
	char pad_0x3c[0xb8];
	cWaveSimulator_00749C40 *waves;                              // +0xf4
};
#pragma code_seg(".text$00749C40")
bool cSTETerrain_00749C40::PickBreakerPosition(const tCellQueue_00749C40::iterator &shoreCell, int firstDistance, int lastDistance, float *x, float *z, float *orientation)
{
	float offset = gBreakerOffset_00749C40;
	float maxAngle = gBreakerMaxAngle_00749C40;
	float waveOrientation;
	bool hasWaves = waves->GetMeanWaveOrientation(waveOrientation);
	tCellQueue_00749C40::iterator firstX = shoreCell + firstDistance;
	tCellQueue_00749C40::iterator firstZ = shoreCell + firstDistance;
	tCellQueue_00749C40::iterator last = shoreCell + lastDistance;
	float lastX, lastZ;
	CellToPosition_00749C40(*last, lastX, lastZ);
	float angle = atan2(lastZ - CellToZ_00749C40(*firstZ), lastX - CellToX_00749C40(*firstX)) + kTwoPi;
	if (angle >= kTwoPi)
		angle -= kTwoPi;
	angle += kHalfPi;
	*orientation = angle;
	if (angle >= kTwoPi)
		*orientation = angle - kTwoPi;
	if (hasWaves)
	{
		float difference = fabs(*orientation - waveOrientation);
		if (difference > kPi)
			difference = kTwoPi - difference;
		if (difference > maxAngle && kTwoPi - difference > maxAngle)
			return false;
	}
	tCellQueue_00749C40::iterator middle = shoreCell + (lastDistance + firstDistance) / 2;
	float cellX, cellZ;
	CellToPosition_00749C40(*middle, cellX, cellZ);
	*x = cellX - cos(*orientation) * offset;
	float breakerZ = cellZ - sin(*orientation) * offset;
	*z = breakerZ;
	return IsGoodWaveProducerLocation_00749C40(*x, breakerZ, *orientation);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
