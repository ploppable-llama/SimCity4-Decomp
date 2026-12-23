#include <hash_map>
#include <hash_set>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t; typedef unsigned short uint16_t;
#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
extern float kUnsetCoordinate;                            // 0x00B227E0

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4VisualEffect : public cIGZUnknown
{
public:
	virtual bool Start(int transition);                   // +0x0c
	virtual bool Stop(int transition);                    // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	V4(2)
	virtual void SetParameters(uint32_t id, const float *values, uint32_t count);   // +0x30
};
class cISC4EffectsManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool CreateVisualEffect(const char *name, void **effect);   // +0x1c
};
extern cISC4EffectsManager *gEffectsManager;              // 0x00B43D1C
extern const char *kWaterCellShrinkEffect;                // 0x00B09AEC, "mission_selection_water_yellow_shrink"
extern const char *kCellShrinkEffect;                     // 0x00B09AE4, "mission_selection_yellow_shrink"

class cISC4City
{
public:
	V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
	V4(10) V4(11) V4(12) V4(13) V4(14) V4(15) V4(16)
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
extern cISC4City *gCity;                                  // 0x00B43CEC

struct sPercent
{
	float v;
	sPercent() {}
};
// slot names from cSC4CitySituationAdvice (vtable 0x00A845B8)
class cISC4CitySituationAdvice : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8)
	virtual int GetCoverageType();                         // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	V4(a)
	virtual uint32_t GetCoverageSuccessCount();           // +0xb0
	virtual sPercent GetCoverageSuccessPct();             // +0xb4
	virtual void vfn_0xb8(); virtual void vfn_0xbc();
	V4(c)
	virtual float GetActiveRadius();                      // +0xd0
};
template <class T> struct SC4Rect
{
	T left, top, right, bottom;
	SC4Rect(T left_, T top_, T right_, T bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
};
struct cDispatchIndicator;
class cSC4DispatchVehicleView
{
public:
	void FlashIndicator(cDispatchIndicator *indicator, bool flash, float period);   // 0x0046BF00
};

struct cCellKey
{
	uint16_t x, z;
	cCellKey(uint16_t x_, uint16_t z_) : x(x_), z(z_) {}
	bool operator==(const cCellKey &other) const { return x == other.x && z == other.z; }
};
struct cCellKeyHash
{
	size_t operator()(const cCellKey &key) const { return (key.z << 16) | key.x; }
};
typedef std::hash_set<cCellKey, cCellKeyHash> CellSet;
typedef std::hash_map<cCellKey, cRZAutoRefCount<cISC4VisualEffect>, cCellKeyHash> CellEffectMap;

class cSC4CitySituationManager
{
public:
	int CheckCellCoverageSuccess(uint32_t deltaTime);
	float GetDistanceToTarget(int target);                // 0x00526A20
	float GetFlashPeriod(float distance);                 // 0x00524660
	bool GetActivePosition(cS3DVector3 *position);        // 0x005256E0
	void UpdateCoverageTarget();                          // 0x00529560
	void HandleStatusChanged(int status);                 // 0x00524C40
private:
	char pad_0x000[0x9f4];
	cISC4CitySituationAdvice *mSituation;                 // +0x9f4
	char pad_0x9f8[0x34];
	cSC4DispatchVehicleView *mVehicleView;                // +0xa2c
	cDispatchIndicator *mIndicator;                       // +0xa30
	char pad_0xa34[0x14];
	int mStatus;                                          // +0xa48
	char pad_0xa4c[0x5c];
	CellSet mUncoveredCells;                              // +0xaa8
	uint32_t mCoveredCellCount;                           // +0xabc
	uint32_t mDefaultCellCount;                           // +0xac0
	CellEffectMap mCellEffects;                           // +0xac4
};

#pragma code_seg(".text$00529B80")
int cSC4CitySituationManager::CheckCellCoverageSuccess(uint32_t deltaTime)
{
	int status = mStatus;
	if (mVehicleView && mIndicator)
	{
		float period = GetFlashPeriod(GetDistanceToTarget(0));
		mVehicleView->FlashIndicator(mIndicator, true, period);
	}

	cISC4City *city = gCity;
	cS3DVector3 position(kUnsetCoordinate, kUnsetCoordinate, kUnsetCoordinate);
	float radius = mSituation->GetActiveRadius();
	int minX, minZ, maxX, maxZ;
	if (GetActivePosition(&position))
	{
		city->PositionToCell(position.x - radius, position.z - radius, &minX, &minZ);
		city->PositionToCell(position.x + radius, position.z + radius, &maxX, &maxZ);
		for (int z = minZ; z <= maxZ; ++z)
		{
			for (int x = minX; x <= maxX; ++x)
			{
				cCellKey key(x, z);
				if (mUncoveredCells.count(key) > 0)
				{
					CellEffectMap::iterator it = mCellEffects.find(key);
					if (it != mCellEffects.end())
					{
						cRZAutoRefCount<cISC4VisualEffect> &effect = (*it).second;
						effect->Stop(1);
						effect = 0;
						cISC4EffectsManager *effectsManager = gEffectsManager;
						const char *effectName;
						if (mSituation->GetCoverageType() == 6)
							effectName = kWaterCellShrinkEffect;
						else
							effectName = kCellShrinkEffect;
						if (effectsManager && effectsManager->CreateVisualEffect(effectName, effect.AsPPVoid()))
						{
							// the binary builds the four integers next to each other (0x00529DDF)
							SC4Rect<int> cell(key.x, key.z, key.x + 1, key.z + 1);
							SC4Rect<float> bounds((float)cell.left, (float)cell.top, (float)cell.right, (float)cell.bottom);
							effect->SetParameters(0xc, &bounds.left, 4);
							effect->Start(0);
						}
					}
					mUncoveredCells.erase(key);
					++mCoveredCellCount;
				}
			}
		}

		uint32_t requiredCells = mSituation->GetCoverageSuccessCount();
		if (!requiredCells)
			requiredCells = mDefaultCellCount;
		mSituation->GetCoverageSuccessPct();
		if (mCoveredCellCount >= requiredCells)
			status = 1;
		else
			UpdateCoverageTarget();
	}
	HandleStatusChanged(status);
	return status;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00529B80
