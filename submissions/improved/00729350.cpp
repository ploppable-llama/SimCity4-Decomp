// cSC4WeatherSimulator::GetNewCurrentAmbientValues: seasonal temperature and rain, and the wind of the next month.
// The wind blows from the city side with the most water, turned by a random angle.
#include <algorithm>
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt, cos, fabs)
typedef unsigned int uint32_t;

class cRZRandom
{
public:
	double RandomDoubleRangeUniform(double low, double high);   // 0x913761
	double RandomDoubleGaussian();                  // 0x913777
private:
	char pad_0x00[0x18];
};
class cISC4Terrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int GetCellCountX();                    // +0x1c
	virtual int GetCellCountZ();                    // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual bool IsWater(int x, int z);             // +0x88
};
extern cISC4Terrain *gTerrain;                      // 0xB43CF4

struct cVector2
{
	float x, y;
	cVector2() : x(0.0f), y(0.0f) {}
	cVector2(const cVector2 &other) : x(other.x), y(other.y) {}
	cVector2 &operator=(const cVector2 &other) { x = other.x; y = other.y; return *this; }
	bool operator<(const cVector2 &other) const
	{
		if (x < other.x)
			return true;
		if (other.x < x)
			return false;
		return y < other.y;
	}
};
struct cWind
{
	float speed;
	cVector2 direction;
};
struct tCitySide
{
	int waterCells;
	cVector2 direction;                             // the wind blows this way
	tCitySide() : waterCells(0) {}
	tCitySide(const tCitySide &other) : waterCells(other.waterCells), direction(other.direction) {}
	bool operator<(const tCitySide &other) const
	{
		if (waterCells < other.waterCells)
			return true;
		if (other.waterCells < waterCells)
			return false;
		return direction < other.direction;
	}
};

class cSC4WeatherSimulator
{
public:
	void GetNewCurrentAmbientValues(int month);
private:
	char pad_0x000[0x64];
	float mAverageTemperature;                      // +0x064
	float mTemperatureVariation;                    // +0x068
	float mTemperatureScale;                        // +0x06c
	float mTemperature;                             // +0x070
	char pad_0x074[0xf4 - 0x74];
	float mMoisture;                                // +0x0f4
	float mAverageMoisture;                         // +0x0f8
	float mMoistureVariation;                       // +0x0fc
	float mMoistureScale;                           // +0x100
	char pad_0x104[0x124 - 0x104];
	cWind mWind;                                    // +0x124
	cWind mMonthStartWind;                          // +0x130
	cWind mMonthEndWind;                            // +0x13c
	cRZRandom mRandom;                              // +0x148
	int mWindMonth;                                 // +0x160
	float mWindTurn;                                // +0x164
};

#pragma code_seg(".text$00729350")
void cSC4WeatherSimulator::GetNewCurrentAmbientValues(int month)
{
	--month;
	// Both swings are multiplied before the cosine (0x72935A, 0x729398); without the locals cl takes the cosine first.
	// The product is a float again: 1.0 is added from its float constant (0x72938C, 0x7293B2).
	float temperatureSwing = mTemperatureScale * mTemperatureVariation;
	mTemperature = (static_cast<float>(temperatureSwing * cos(static_cast<double>((month - 7) * 0.5235988f))) + 1.0f) * mAverageTemperature;
	mMonthStartWind.speed = mMonthEndWind.speed;
	float moistureSwing = mMoistureScale * mMoistureVariation;
	mMoisture = (static_cast<float>(moistureSwing * cos(static_cast<double>(month * 0.5235988f))) + 1.0f) * mAverageMoisture;
	mMonthStartWind.direction = mMonthEndWind.direction;
	mMonthEndWind.speed = mRandom.RandomDoubleRangeUniform(2.0, 4.0);

	cISC4Terrain *terrain = gTerrain;
	int cellCountX = terrain->GetCellCountX();
	int cellCountZ = terrain->GetCellCountZ();
	std::vector<tCitySide> sides(4);
	for (int z = 0; z < cellCountZ; z++)
	{
		sides[0].waterCells += terrain->IsWater(0, z);
		sides[2].waterCells += terrain->IsWater(cellCountX - 1, z);
	}
	for (int x = 0; x < cellCountX; x++)
	{
		sides[1].waterCells += terrain->IsWater(x, 0);
		sides[3].waterCells += terrain->IsWater(x, cellCountZ - 1);
	}
	sides[0].direction.x = 1.0f;
	sides[0].direction.y = 0.0f;
	sides[1].direction.x = 0.0f;
	sides[1].direction.y = 1.0f;
	sides[2].direction.x = -1.0f;
	sides[2].direction.y = 0.0f;
	sides[3].direction.x = 0.0f;
	sides[3].direction.y = -1.0f;
	std::sort(sides.begin(), sides.end());

	float sine;
	do
	{
		sine = mRandom.RandomDoubleGaussian() * mWindTurn;
	} while (fabs(sine) > 1.0f);
	float cosine = sqrt(1.0 - sine * sine);
	cVector2 direction = sides[3].direction;
	mMonthEndWind.direction.x = direction.x * cosine - direction.y * sine;
	mMonthEndWind.direction.y = direction.y * cosine + direction.x * sine;
	mWindMonth = month + 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00729350
