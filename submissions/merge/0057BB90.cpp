typedef unsigned int uint32_t;
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	bool Intersect(const cRZRect &a, const cRZRect &b);             // 0x48ED90
};
class cISC4Occupant
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint32_t GetType();                      // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetCellBounds(cRZRect &bounds);     // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual bool vfn_0x80(int);                      // +0x80
};
struct cS3DVector3 { float x, y, z; };
struct sSpreadScale { float x, z; };
class cISC4WeatherSimulator                                      // 0xB43DAC, name is a guess
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual float GetSpreadScale(sSpreadScale *scale);   // +0x58
};
extern cISC4WeatherSimulator *gWeatherSimulator;                 // 0xB43DAC
class cSC4FireOccupantBase                                       // second base of the fire occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetBoundingBox(cS3DVector3 *low, cS3DVector3 *high);   // +0x28
};
class cISC4FireOccupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISC4Occupant *GetBurningOccupant();     // +0x14
	virtual uint32_t GetStage();                     // +0x18
	virtual uint32_t GetStageCount();                // +0x1C
	virtual void SetStage(uint32_t stage);           // +0x20
	virtual int GetIntensity();                      // +0x24
	virtual void SetIntensity(int intensity);        // +0x28
	virtual uint32_t vfn_0x2c();                     // +0x2C
	virtual void vfn_0x30();
	virtual int vfn_0x34();                          // +0x34
};
class cSC4FireOccupant : public cISC4FireOccupant, public cSC4FireOccupantBase   // names are guesses from use
{
public:
	uint32_t UpdateExpiry(uint32_t time);            // 0x46FE00
	char pad_0x08[0x48];
	uint32_t expiryTime;                             // +0x50
};
class cISC4FlammabilitySimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual unsigned char GetFlammability(int x, int z, int width, int depth);   // +0x20
};
class cISC4FireManager                                           // 0xB43D78
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISC4FlammabilitySimulator *GetFlammabilitySimulator();   // +0x14
};
extern cISC4FireManager *gFireManager;                           // 0xB43D78
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90(int);                      // +0x90
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cISC4Lot *GetOccupantLot(cISC4Occupant *occupant);   // +0x38
};
extern cISC4LotManager *gLotManager;                             // 0xB43D08
// codegen-only (tested: the plain global is worse): accessor
inline cISC4LotManager *LotManager() { return gLotManager; }
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual int GetCellCountX();                     // +0x174
	virtual int GetCellCountZ();                     // +0x178
	virtual bool PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17C
};
extern cISC4City *gCity;                                         // 0xB43CEC
class cRZTimer
{
public:
	uint32_t GetElapsedTime();                       // 0x890198
	char pad_0x00[0x1c];
};
class cSC4ResponseCurve
{
public:
	float GetValue(float position);                  // 0x5F4250
	char pad_0x00[0x40];
};
class cRZRandom
{
public:
	uint32_t RandomUint32Uniform(uint32_t limit);    // 0x9136B1
	double RandomDoubleUniform(double low, double high);   // 0x913761
	double RandomDoubleNormal(double low, double high);    // 0x91386B, name is a guess
	char pad_0x00[0x18];
};
class cFireSpreader                                              // sub-object of the fire instance at +8
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void StartFire(int x, int z, int, int, int);   // +0x1C
	char pad_0x04[0xc];
};
// inferred from the inlined sequence: rounds, the integer is left in the low mantissa bits
inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *reinterpret_cast<int *>(&biased) - 0x4b400000;
}
class cSC4DisasterInstanceFire
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void OnFireOut(cSC4FireOccupant *fire);       // +0x20
	virtual void OnBurnedDown(cSC4FireOccupant *fire);    // +0x24
	void UpdateFire(cSC4FireOccupant *fire);
	bool RemoveFire(cSC4FireOccupant *fire);              // 0x57B640
	uint32_t GetStageForIntensity(uint32_t intensity);    // 0x5796B0
	bool GetSpreadCell(cSC4FireOccupant *fire, int *x, int *z);   // 0x5792B0
	int field_0x04;
	cFireSpreader spreader;                          // +0x08
	cRZRandom random;                                // +0x18
	cRZTimer timer;                                  // +0x30
	int cellCountX, cellCountZ;                      // +0x4C
	bool field_0x54;
	char pad_0x55[0x64 - 0x55];
	uint32_t *spreadIntervals;                       // +0x64, per stage
	char pad_0x68[8];
	uint32_t *spreadDistances;                       // +0x70, per stage
	char pad_0x74[8];
	float spreadFactor;                              // +0x7C
	char pad_0x80[0xa4 - 0x80];
	cSC4ResponseCurve growthCurve;                   // +0xA4
};
// The body of the integrated 0x5792B0, visible to its caller. codegen-only (tested: a bodiless declaration is worse): x and z
// do not escape.
#pragma code_seg(".text$005792B0")
bool cSC4DisasterInstanceFire::GetSpreadCell(cSC4FireOccupant *fire, int *x, int *z)
{
	cS3DVector3 low, high;
	fire->GetBoundingBox(&low, &high);
	float distance = (float)spreadDistances[fire->GetStage()];
	sSpreadScale scale;
	gWeatherSimulator->GetSpreadScale(&scale);
	scale.x = scale.x * spreadFactor;
	scale.z = scale.z * spreadFactor;
	low.x = low.x - (scale.x + distance);
	low.z = low.z - (scale.z + distance);
	high.x = high.x + scale.x + distance;
	high.z = high.z + scale.z + distance;
	float positionX = (float)random.RandomDoubleNormal(low.x, high.x);
	float positionZ = (float)random.RandomDoubleNormal(low.z, high.z);
	int cellX, cellZ;
	gCity->PositionToCell(positionX, positionZ, &cellX, &cellZ);
	*x = cellX;
	*z = cellZ;
	return true;
}
#pragma code_seg()
#pragma code_seg(".text$0057BB90")
void cSC4DisasterInstanceFire::UpdateFire(cSC4FireOccupant *fire)
{
	cISC4Occupant *occupant = fire->GetBurningOccupant();
	if (occupant)
		occupant->AddRef();
	if (!occupant->vfn_0x80(1))
	{
		RemoveFire(fire);
		occupant->Release();
		return;
	}
	if (fire->expiryTime > 0)
	{
		if (!fire->UpdateExpiry(timer.GetElapsedTime()))
			RemoveFire(fire);
		occupant->Release();
		return;
	}
	cRZRect bounds;
	occupant->GetCellBounds(bounds);
	bounds.Intersect(bounds, cRZRect(0, 0, cellCountX - 1, cellCountZ - 1));
	int width = bounds.right - bounds.left + 1;
	int depth = bounds.bottom - bounds.top + 1;
	int flammability = gFireManager->GetFlammabilitySimulator()->GetFlammability(bounds.left, bounds.top, width, depth);
	int change = 1;
	int growth = RoundToInt(growthCurve.GetValue((float)flammability));
	uint32_t extra = fire->vfn_0x2c();
	if (extra > 0)
		growth += extra * 4;
	if (growth > 0)
		change = -(int)random.RandomUint32Uniform(growth + 1);
	bool crossed = false;
	int intensity = fire->GetIntensity();
	if (intensity < 20 && intensity + change >= 20)
		crossed = true;
	intensity += change;
	if (intensity < 0)
	{
		fire->SetIntensity(0);
		OnFireOut(fire);
		occupant->Release();
		return;
	}
	fire->SetIntensity(intensity);
	uint32_t stage = GetStageForIntensity(intensity);
	uint32_t stageCount = fire->GetStageCount();
	if (stage != fire->GetStage())
	{
		if (stage >= stageCount)
		{
			if (!field_0x54)
				OnBurnedDown(fire);
			occupant->Release();
			return;
		}
		fire->SetStage(stage);
		if (intensity >= 20)
			crossed = true;
	}
	uint32_t type = fire->GetBurningOccupant()->GetType();
	if (type == 0x278128a0 || (type == 0xa823821e && crossed))
	{
		cISC4Lot *lot = LotManager()->GetOccupantLot(fire->GetBurningOccupant());
		if (lot)
		{
			if (stage >= stageCount - 1)
				lot->vfn_0x90(6);
			else if (stage >= stageCount - 2)
				lot->vfn_0x90(5);
		}
	}
	double chance = 1.0f / (float)spreadIntervals[stage];
	if (random.RandomDoubleUniform(0.0, 1.0) < chance)
	{
		int x, z;
		GetSpreadCell(fire, &x, &z);
		if (x >= 0 && x < gCity->GetCellCountX() && z >= 0 && z < gCity->GetCellCountZ())
			spreader.StartFire(x, z, 1, 0, fire->vfn_0x34());
	}
	occupant->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/GM1035_005792B0_M.cpp
// merge-vas: 0057BB90
