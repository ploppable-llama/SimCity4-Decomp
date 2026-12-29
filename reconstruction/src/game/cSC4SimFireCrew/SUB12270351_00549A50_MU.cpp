#include <vector>
#include <math.h>
#include "cRZAutoRefCount.h"

struct cS3DVector3_00549A50
{
	float x, y, z;
	cS3DVector3_00549A50() {}
	explicit cS3DVector3_00549A50(float value) : x(value), y(value), z(value) {}
	cS3DVector3_00549A50(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_00549A50(const cS3DVector3_00549A50 &v) : x(v.x), y(v.y), z(v.z) {}
	cS3DVector3_00549A50 &operator=(const cS3DVector3_00549A50 &v) { x = v.x; y = v.y; z = v.z; return *this; }
	cS3DVector3_00549A50 &operator+=(const cS3DVector3_00549A50 &v) { x += v.x; y += v.y; z += v.z; return *this; }
	cS3DVector3_00549A50 &operator*=(const float &s) { x *= s; y *= s; z *= s; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	cS3DVector3_00549A50 &operator-=(const cS3DVector3_00549A50 &v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
	float Length() const { float sum = z * z; sum += y * y; sum += x * x; return sqrtf(sum); }
};
inline cS3DVector3_00549A50 operator+(const cS3DVector3_00549A50 &a, const cS3DVector3_00549A50 &b) { return cS3DVector3_00549A50(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3_00549A50 operator-(const cS3DVector3_00549A50 &a, const cS3DVector3_00549A50 &b) { return cS3DVector3_00549A50(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3_00549A50 operator*(const cS3DVector3_00549A50 &v, const float &s) { return cS3DVector3_00549A50(v.x * s, v.y * s, v.z * s); }
struct cS3DMatrix3_00549A50
{
	cS3DVector3_00549A50 rows[3];
	void SetColumn_00549A50(int i, const cS3DVector3_00549A50 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn_00549A50(0, cS3DVector3_00549A50(1.0f, 0.0f, 0.0f));
		SetColumn_00549A50(1, cS3DVector3_00549A50(0.0f, 1.0f, 0.0f));
		SetColumn_00549A50(2, cS3DVector3_00549A50(0.0f, 0.0f, 1.0f));
	}
};
// changeFlags: 1 = translated, 2 = scaled
struct cS3DTransform_00549A50
{
	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3_00549A50 rotation;    // +0x04
	cS3DVector3_00549A50 position;    // +0x28
	float scale;             // +0x34
	__forceinline cS3DTransform_00549A50() { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3_00549A50(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	void SetPosition(const cS3DVector3_00549A50 &newPosition)
	{
		position = newPosition;
		changeFlags |= 1;
		++changeCount;
	}
	// codegen-only: __forceinline on this and on the constructor, plain form tested (they stay calls, rel 0.104)
	__forceinline void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale == 1.0f)
			changeFlags &= ~2;
		else
			changeFlags |= 2;
		++changeCount;
	}
};

struct cGZPersistResourceKey
{
	unsigned int type, group, instance;
};
class cRZRandom_00549A50
{
public:
	unsigned int RandInt(unsigned int range);           // 0x00913A06
	double Rand(double low, double high);               // 0x00913A46
};
float Atan2Neg_00549A50(float x, float z);                       // 0x007F82F0

class cISC4VisualEffect_00549A50
{
public:
	virtual bool QueryInterface(unsigned int riid, void **ppvObj);   // +0x00
	virtual unsigned int AddRef();   // +0x04
	virtual unsigned int Release();   // +0x08
	virtual bool Start(int transition);   // +0x0C
	virtual bool Stop(int transition);   // +0x10
	virtual bool IsStarted();   // +0x14
	virtual void vfn_0x18_00549A50(); virtual void vfn_0x1C_00549A50();
	virtual void SetSourceTransform(const cS3DTransform_00549A50 &transform);   // +0x20
	virtual void vfn_0x24_00549A50(); virtual void vfn_0x28_00549A50();
	virtual void SetVectorParams(int parameter, const cS3DVector3_00549A50 *values, int count);   // +0x2C
};
class cISC4EffectsManager_00549A50
{
public:
	virtual bool QueryInterface(unsigned int riid, void **ppvObj);   // +0x00
	virtual unsigned int AddRef();   // +0x04
	virtual unsigned int Release();   // +0x08
	virtual void vfn_0x0C_00549A50(); virtual void vfn_0x10_00549A50(); virtual void vfn_0x14_00549A50(); virtual void vfn_0x18_00549A50();
	virtual bool CreateVisualEffect(const char *name, cISC4VisualEffect_00549A50 **effect);   // +0x1C
};
class cIGZUnknownLike_00549A50
{
public:
	virtual bool QueryInterface(unsigned int riid, void **ppvObj);   // +0x00
	virtual unsigned int AddRef();   // +0x04
	virtual unsigned int Release();   // +0x08
};
class cISC4City_00549A50
{
public:
	virtual void vfn_0x00_00549A50(); virtual void vfn_0x04_00549A50(); virtual void vfn_0x08_00549A50(); virtual void vfn_0x0C_00549A50();
	virtual void vfn_0x10_00549A50(); virtual void vfn_0x14_00549A50(); virtual void vfn_0x18_00549A50(); virtual void vfn_0x1C_00549A50();
	virtual void vfn_0x20_00549A50(); virtual void vfn_0x24_00549A50(); virtual void vfn_0x28_00549A50(); virtual void vfn_0x2C_00549A50();
	virtual void vfn_0x30_00549A50(); virtual void vfn_0x34_00549A50(); virtual void vfn_0x38_00549A50(); virtual void vfn_0x3C_00549A50();
	virtual void vfn_0x40_00549A50(); virtual void vfn_0x44_00549A50(); virtual void vfn_0x48_00549A50(); virtual void vfn_0x4C_00549A50();
	virtual void vfn_0x50_00549A50(); virtual void vfn_0x54_00549A50(); virtual void vfn_0x58_00549A50(); virtual void vfn_0x5C_00549A50();
	virtual void vfn_0x60_00549A50(); virtual void vfn_0x64_00549A50(); virtual void vfn_0x68_00549A50(); virtual void vfn_0x6C_00549A50();
	virtual void vfn_0x70_00549A50(); virtual void vfn_0x74_00549A50(); virtual void vfn_0x78_00549A50(); virtual void vfn_0x7C_00549A50();
	virtual void vfn_0x80_00549A50(); virtual void vfn_0x84_00549A50(); virtual void vfn_0x88_00549A50(); virtual void vfn_0x8C_00549A50();
	virtual void vfn_0x90_00549A50(); virtual void vfn_0x94_00549A50(); virtual void vfn_0x98_00549A50(); virtual void vfn_0x9C_00549A50();
	virtual cIGZUnknownLike_00549A50 *vfn_0xA0();   // +0xA0
};
class cISC4Occupant_00549A50
{
public:
	virtual void vfn_0x00_00549A50(); virtual void vfn_0x04_00549A50(); virtual void vfn_0x08_00549A50(); virtual void vfn_0x0C_00549A50();
	virtual void vfn_0x10_00549A50(); virtual void vfn_0x14_00549A50(); virtual void vfn_0x18_00549A50(); virtual void vfn_0x1C_00549A50();
	virtual void GetPosition(cS3DVector3_00549A50 &position);   // +0x20
};
class cISC4FireTarget_00549A50
{
public:
	virtual void vfn_0x00_00549A50(); virtual void vfn_0x04_00549A50(); virtual void vfn_0x08_00549A50();
	virtual cISC4Occupant_00549A50 *AsOccupant();   // +0x0C
};
class cS3DModelInstance_00549A50
{
public:
	virtual void vfn_0x00_00549A50(); virtual void vfn_0x04_00549A50(); virtual void vfn_0x08_00549A50();
	virtual void SetRotation(const cS3DVector3_00549A50 &angles);   // +0x0C
	virtual void vfn_0x10_00549A50(); virtual void vfn_0x14_00549A50(); virtual void vfn_0x18_00549A50(); virtual void vfn_0x1C_00549A50();
	virtual void vfn_0x20_00549A50(); virtual void vfn_0x24_00549A50(); virtual void vfn_0x28_00549A50();
	virtual int GetAnimationFrame();   // +0x2C
	virtual int GetAnimationFrameCount();   // +0x30
};
class cSC4VehicleBase_00549A50
{
public:
	virtual void vfn_0x00_00549A50(); virtual void vfn_0x04_00549A50(); virtual void vfn_0x08_00549A50(); virtual void vfn_0x0C_00549A50();
	virtual void vfn_0x10_00549A50(); virtual void vfn_0x14_00549A50(); virtual void vfn_0x18_00549A50(); virtual void vfn_0x1C_00549A50();
	virtual void vfn_0x20_00549A50(); virtual void vfn_0x24_00549A50(); virtual void vfn_0x28_00549A50(); virtual void vfn_0x2C_00549A50();
	virtual void vfn_0x30_00549A50(); virtual void vfn_0x34_00549A50(); virtual void vfn_0x38_00549A50(); virtual void vfn_0x3C_00549A50();
	virtual void vfn_0x40_00549A50(); virtual void vfn_0x44_00549A50(); virtual void vfn_0x48_00549A50(); virtual void vfn_0x4C_00549A50();
	virtual void vfn_0x50_00549A50(); virtual void vfn_0x54_00549A50(); virtual void vfn_0x58_00549A50(); virtual void vfn_0x5C_00549A50();
	virtual void vfn_0x60_00549A50(); virtual void vfn_0x64_00549A50();
	virtual int GetState();   // +0x68
	virtual void vfn_0x6C_00549A50(); virtual void vfn_0x70_00549A50(); virtual void vfn_0x74_00549A50(); virtual void vfn_0x78_00549A50();
	virtual void vfn_0x7C_00549A50(); virtual void vfn_0x80_00549A50(); virtual void vfn_0x84_00549A50(); virtual void vfn_0x88_00549A50();
	virtual void vfn_0x8C_00549A50(); virtual void vfn_0x90_00549A50(); virtual void vfn_0x94_00549A50(); virtual void vfn_0x98_00549A50();
	virtual void vfn_0x9C_00549A50(); virtual void vfn_0xA0(); virtual void vfn_0xA4_00549A50(); virtual void vfn_0xA8_00549A50();
	virtual void vfn_0xAC_00549A50(); virtual void vfn_0xB0_00549A50(); virtual void vfn_0xB4_00549A50(); virtual void vfn_0xB8_00549A50();
	virtual void vfn_0xBC_00549A50(); virtual void vfn_0xC0_00549A50(); virtual void vfn_0xC4_00549A50(); virtual void vfn_0xC8_00549A50();
	virtual void vfn_0xCC_00549A50(); virtual void vfn_0xD0_00549A50(); virtual void vfn_0xD4_00549A50(); virtual void vfn_0xD8_00549A50();
	virtual void vfn_0xDC_00549A50(); virtual void vfn_0xE0_00549A50();
	virtual int GetFlag(int flag);   // +0xE4
	virtual void vfn_0xE8_00549A50(); virtual void vfn_0xEC_00549A50(); virtual void vfn_0xF0_00549A50(); virtual void vfn_0xF4_00549A50();
	virtual void vfn_0xF8_00549A50(); virtual void vfn_0xFC_00549A50(); virtual void vfn_0x100_00549A50(); virtual void vfn_0x104_00549A50();
	virtual void vfn_0x108_00549A50(); virtual void vfn_0x10C_00549A50(); virtual void vfn_0x110_00549A50(); virtual void vfn_0x114_00549A50();
	virtual void vfn_0x118_00549A50(); virtual void vfn_0x11C_00549A50(); virtual void vfn_0x120_00549A50(); virtual void vfn_0x124_00549A50();
	virtual void vfn_0x128_00549A50(); virtual void vfn_0x12C_00549A50(); virtual void vfn_0x130_00549A50(); virtual void vfn_0x134_00549A50();
	virtual void vfn_0x138_00549A50(); virtual void vfn_0x13C_00549A50(); virtual void vfn_0x140_00549A50(); virtual void vfn_0x144_00549A50();
	virtual void vfn_0x148_00549A50(); virtual void vfn_0x14C_00549A50(); virtual void vfn_0x150_00549A50(); virtual void vfn_0x154_00549A50();
	virtual void vfn_0x158_00549A50(); virtual void vfn_0x15C_00549A50(); virtual void vfn_0x160_00549A50(); virtual void vfn_0x164_00549A50();
	virtual void vfn_0x168_00549A50(); virtual void vfn_0x16C_00549A50(); virtual void vfn_0x170_00549A50(); virtual void vfn_0x174_00549A50();
	virtual void vfn_0x178_00549A50(); virtual void vfn_0x17C_00549A50(); virtual void vfn_0x180_00549A50(); virtual void vfn_0x184_00549A50();
	virtual void vfn_0x188_00549A50(); virtual void vfn_0x18C_00549A50(); virtual void vfn_0x190_00549A50(); virtual void vfn_0x194_00549A50();
	virtual void vfn_0x198_00549A50(); virtual void vfn_0x19C_00549A50(); virtual void vfn_0x1A0_00549A50(); virtual void vfn_0x1A4_00549A50();
	virtual void vfn_0x1A8_00549A50(); virtual void vfn_0x1AC_00549A50(); virtual void vfn_0x1B0_00549A50(); virtual void vfn_0x1B4_00549A50();
	virtual void vfn_0x1B8_00549A50(); virtual void vfn_0x1BC_00549A50(); virtual void vfn_0x1C0_00549A50(); virtual void vfn_0x1C4_00549A50();
	virtual void vfn_0x1C8_00549A50(); virtual void vfn_0x1CC_00549A50(); virtual void vfn_0x1D0_00549A50(); virtual void vfn_0x1D4_00549A50();
	virtual void vfn_0x1D8_00549A50(); virtual void vfn_0x1DC_00549A50(); virtual void vfn_0x1E0_00549A50(); virtual void vfn_0x1E4_00549A50();
	virtual void vfn_0x1E8_00549A50(); virtual void vfn_0x1EC_00549A50(); virtual void vfn_0x1F0_00549A50(); virtual void vfn_0x1F4_00549A50();
	virtual void vfn_0x1F8_00549A50(); virtual void vfn_0x1FC_00549A50(); virtual void vfn_0x200_00549A50(); virtual void vfn_0x204_00549A50();
	virtual void vfn_0x208_00549A50(); virtual void vfn_0x20C_00549A50(); virtual void vfn_0x210_00549A50(); virtual void vfn_0x214_00549A50();
	virtual void vfn_0x218_00549A50(); virtual void vfn_0x21C_00549A50(); virtual void vfn_0x220_00549A50(); virtual void vfn_0x224_00549A50();
	virtual void vfn_0x228_00549A50(); virtual void vfn_0x22C_00549A50(); virtual void vfn_0x230_00549A50(); virtual void vfn_0x234_00549A50();
	virtual void vfn_0x238_00549A50(); virtual void vfn_0x23C_00549A50(); virtual void vfn_0x240_00549A50(); virtual void vfn_0x244_00549A50();
	virtual void vfn_0x248_00549A50(); virtual void vfn_0x24C_00549A50(); virtual void vfn_0x250_00549A50(); virtual void vfn_0x254_00549A50();
	virtual void vfn_0x258_00549A50(); virtual void vfn_0x25C_00549A50(); virtual void vfn_0x260_00549A50(); virtual void vfn_0x264_00549A50();
	virtual void vfn_0x268_00549A50(); virtual void vfn_0x26C_00549A50(); virtual void vfn_0x270_00549A50(); virtual void vfn_0x274_00549A50();
	virtual void vfn_0x278_00549A50(); virtual void vfn_0x27C_00549A50(); virtual void vfn_0x280_00549A50(); virtual void vfn_0x284_00549A50();
	virtual void vfn_0x288_00549A50(); virtual void vfn_0x28C_00549A50(); virtual void vfn_0x290_00549A50(); virtual void vfn_0x294_00549A50();
	virtual void vfn_0x298_00549A50(); virtual void vfn_0x29C_00549A50(); virtual void vfn_0x2A0_00549A50(); virtual void vfn_0x2A4_00549A50();
	virtual void vfn_0x2A8_00549A50(); virtual void vfn_0x2AC_00549A50(); virtual void vfn_0x2B0_00549A50(); virtual void vfn_0x2B4_00549A50();
	virtual void vfn_0x2B8_00549A50(); virtual void vfn_0x2BC_00549A50(); virtual void vfn_0x2C0_00549A50(); virtual void vfn_0x2C4_00549A50();
	virtual void vfn_0x2C8_00549A50(); virtual void vfn_0x2CC_00549A50(); virtual void vfn_0x2D0_00549A50(); virtual void vfn_0x2D4_00549A50();
	virtual void vfn_0x2D8_00549A50(); virtual void vfn_0x2DC_00549A50(); virtual void vfn_0x2E0_00549A50(); virtual void vfn_0x2E4_00549A50();
	virtual void vfn_0x2E8_00549A50(); virtual void vfn_0x2EC_00549A50(); virtual void vfn_0x2F0_00549A50(); virtual void vfn_0x2F4_00549A50();
	virtual void vfn_0x2F8_00549A50(); virtual void vfn_0x2FC_00549A50(); virtual void vfn_0x300_00549A50(); virtual void vfn_0x304_00549A50();
	virtual void vfn_0x308_00549A50(); virtual void vfn_0x30C_00549A50(); virtual void vfn_0x310_00549A50(); virtual void vfn_0x314_00549A50();
	virtual void vfn_0x318_00549A50();
	virtual void OnCrewIdle();   // +0x31C
};
class cSC4OccupantPart_00549A50 { public: virtual void vfn_0x00_00549A50(); };
class cSC4FireTruck_00549A50 : public cSC4VehicleBase_00549A50, public cSC4OccupantPart_00549A50
{
public:
	bool GetStreamTargetPoint(cS3DVector3_00549A50 *point);      // 0x00532E90
};
class cSC4PedestrianBase_00549A50
{
public:
	virtual void vfn_0x00_00549A50(); virtual void vfn_0x04_00549A50(); virtual void vfn_0x08_00549A50(); virtual void vfn_0x0C_00549A50();
	virtual void vfn_0x10_00549A50(); virtual void vfn_0x14_00549A50(); virtual void vfn_0x18_00549A50();
	virtual void GetPosition(cS3DVector3_00549A50 &position);   // +0x1C
	virtual void vfn_0x20_00549A50(); virtual void vfn_0x24_00549A50(); virtual void vfn_0x28_00549A50(); virtual void vfn_0x2C_00549A50();
	virtual void vfn_0x30_00549A50();
	virtual void vfn_0x34_00549A50(int value);   // +0x34
	virtual void vfn_0x38_00549A50(); virtual void vfn_0x3C_00549A50(); virtual void vfn_0x40_00549A50(); virtual void vfn_0x44_00549A50();
	virtual void vfn_0x48_00549A50(); virtual void vfn_0x4C_00549A50(); virtual void vfn_0x50_00549A50(); virtual void vfn_0x54_00549A50();
	virtual void vfn_0x58_00549A50(); virtual void vfn_0x5C_00549A50(); virtual void vfn_0x60_00549A50(); virtual void vfn_0x64_00549A50();
	virtual void vfn_0x68_00549A50(); virtual void vfn_0x6C_00549A50(); virtual void vfn_0x70_00549A50(); virtual void vfn_0x74_00549A50();
	virtual void vfn_0x78_00549A50();
	virtual bool CheckAutomataFlag(int flag);   // +0x7C
};
class cSC4SimFireCrew_00549A50 : public cSC4PedestrianBase_00549A50, public cSC4OccupantPart_00549A50
{
public:
	bool DoAnimationTick(unsigned int time, float elapsed);
private:
	bool DoBaseAnimationTick_00549A50(unsigned int time, float elapsed);        // 0x00544580
	bool UpdateTargets_00549A50(const cS3DVector3_00549A50 *streamTarget_00549A50);               // 0x00549000
	void GetNozzleTransform_00549A50(cS3DTransform_00549A50 *transform);                 // 0x00548BD0
	void AdjustStreamTarget_00549A50(cS3DVector3_00549A50 *target);                      // 0x00547930
	void SendTrigger_00549A50(unsigned int message, cSC4OccupantPart_00549A50 *occupant, int value, int a, int b, int c);   // 0x00546D20
	void SetAnimation_00549A50(cS3DModelInstance_00549A50 *model, const cGZPersistResourceKey &key);   // 0x0050E620

	char pad_0x008[0x40 - 0x08];
	cS3DVector3_00549A50 mPosition;                              // +0x40
	char pad_0x04c[0x110 - 0x4C];
	std::vector<cS3DModelInstance_00549A50 *> mModels;           // +0x110
	char pad_0x11c[0x270 - 0x11C];
	cSC4FireTruck_00549A50 *mTruck;                              // +0x270
	int field_0x274;
	unsigned char mStreamType;                          // +0x278
	cRZAutoRefCount<cISC4VisualEffect_00549A50> mStreamEffect;   // +0x27C
	cRZAutoRefCount<cISC4VisualEffect_00549A50> mSplashEffect;   // +0x280
	char pad_0x284[0x290 - 0x284];
	cISC4FireTarget_00549A50 *mFireTarget;                       // +0x290
	cISC4FireTarget_00549A50 *mRiotTarget;                       // +0x294
	char pad_0x298[0x2A0 - 0x298];
	int field_0x2A0;
	bool mTriggerSent;                                  // +0x2A4
	cS3DVector3_00549A50 mStreamTarget;                          // +0x2A8
	float mStreamTime;                                  // +0x2B4
	cS3DVector3_00549A50 mSprayPoint;                            // +0x2B8
};
extern cISC4City_00549A50 *gCity_00549A50;                               // 0x00B43CEC
extern cISC4EffectsManager_00549A50 *gEffectsManager_00549A50;            // 0x00B43D1C
extern cRZRandom_00549A50 gRandom_00549A50;                               // 0x00B21D78
extern float gInvalidCoordinate_00549A50;                        // 0x00B228F0
extern float gFacingLength_00549A50;                             // 0x00B0A05C, 1.0f
extern const unsigned int kIdleAnimations_00549A50[3];           // 0x00A9B2AC
extern const unsigned int kTriggerValues_00549A50[3];            // 0x00A9B2B8
extern const char *gWaterStreamEffects_00549A50[3];              // 0x00B0A034
extern const char *gFoamStreamEffects_00549A50[3];               // 0x00B0A040
extern const char *gWaterSplashEffect_00549A50;                  // 0x00B0A04C
extern const char *gFoamSplashEffect_00549A50;                   // 0x00B0A050

#pragma code_seg(".text$00549A50")
bool cSC4SimFireCrew_00549A50::DoAnimationTick(unsigned int time, float elapsed)
{
	bool result = DoBaseAnimationTick_00549A50(time, elapsed);
	cRZAutoRefCount<cIGZUnknownLike_00549A50> holder_00549A50(gCity_00549A50->vfn_0xA0());
	bool spraying = mTruck->GetFlag(0x10) != 0;
	if (!CheckAutomataFlag(1) && (spraying || mTruck->GetState() == 5))
	{
		cISC4FireTarget_00549A50 *oldFireTarget = mFireTarget;
		cISC4FireTarget_00549A50 *oldRiotTarget = mRiotTarget;
		cS3DVector3_00549A50 streamTarget_00549A50(gInvalidCoordinate_00549A50);
		bool hasStreamTarget = mTruck->GetStreamTargetPoint(&streamTarget_00549A50);
		bool hasTarget = UpdateTargets_00549A50(hasStreamTarget ? &streamTarget_00549A50 : 0);
		if (!hasStreamTarget && (!hasTarget || spraying))
		{
			if (mStreamEffect && mStreamEffect->IsStarted())
			{
				mStreamEffect->Stop(1);
				mStreamTime = 0.0f;
			}
			if (mSplashEffect && mSplashEffect->IsStarted())
				mSplashEffect->Stop(1);
			if (field_0x2A0 > 0 && !mTriggerSent)
			{
				SendTrigger_00549A50(0xa9e3b6e2, this, 1, 0x50, 0, 0);
				mTriggerSent = true;
			}
			if (mTruck)
				mTruck->OnCrewIdle();
			else
				vfn_0x34_00549A50(0);
		}
		else
		{
			cS3DTransform_00549A50 nozzle;
			GetNozzleTransform_00549A50(&nozzle);
			cS3DVector3_00549A50 target(mStreamTarget);
			if (hasStreamTarget)
				target = streamTarget_00549A50;
			else
			{
				cISC4FireTarget_00549A50 *current = mRiotTarget;
				if (!current)
					current = mFireTarget;
				if (current)
					current->AsOccupant()->GetPosition(target);
			}
			mStreamTarget = target;
			if (hasStreamTarget || (!spraying && oldFireTarget != mFireTarget) || oldRiotTarget != mRiotTarget)
			{
				cS3DVector3_00549A50 direction = mPosition - target;
				direction *= gFacingLength_00549A50 / direction.Length();
				direction = cS3DVector3_00549A50(0.0f, Atan2Neg_00549A50(direction.x, direction.z), 0.0f);
				mModels[0]->SetRotation(direction);
				if (!mStreamEffect)
				{
					cRZAutoRefCount<cISC4EffectsManager_00549A50> effects(gEffectsManager_00549A50);
					cISC4VisualEffect_00549A50 *effect = 0;
					if (mRiotTarget)
						effects->CreateVisualEffect(gFoamStreamEffects_00549A50[mStreamType], &effect);
					else
						effects->CreateVisualEffect(gWaterStreamEffects_00549A50[mStreamType], &effect);
					mStreamEffect = effect;
					if (!mRiotTarget)
					{
						effects->CreateVisualEffect(gWaterSplashEffect_00549A50, &effect);
						mSplashEffect = effect;
					}
					else
					{
						effects->CreateVisualEffect(gFoamSplashEffect_00549A50, &effect);
						mSplashEffect = effect;
					}
				}
			}
			if (mStreamEffect)
			{
				nozzle.SetScale((target - nozzle.position).Length() * 0.25f);
				mStreamEffect->SetSourceTransform(nozzle);
				if (mStreamType == 2)
				{
					cS3DVector3_00549A50 sprayTarget_00549A50(gInvalidCoordinate_00549A50);
					GetPosition(sprayTarget_00549A50);
					sprayTarget_00549A50[0] += gRandom_00549A50.Rand(-75.0, 75.0);
					sprayTarget_00549A50[2] += gRandom_00549A50.Rand(-75.0, 75.0);
					sprayTarget_00549A50 -= mSprayPoint;
					cS3DVector3_00549A50 sprayPoint = sprayTarget_00549A50 * (elapsed * 0.002f);
					sprayPoint += mSprayPoint;
					target = sprayPoint;
					mSprayPoint = sprayPoint;
				}
				else
					{
					cS3DVector3_00549A50 offset = nozzle.position - mPosition;
					target += offset;
				}
				AdjustStreamTarget_00549A50(&target);
				mStreamEffect->SetVectorParams(5, &target, 1);
				if (mSplashEffect)
				{
					cS3DTransform_00549A50 splash;
					splash.SetPosition(target);
					mSplashEffect->SetSourceTransform(splash);
				}
				if (!mStreamEffect->IsStarted())
				{
					mStreamEffect->Start(0);
					mStreamTime = 0.0f;
				}
				else
					mStreamTime += elapsed * 0.001f;
				if (mSplashEffect && mStreamTime >= 0.8f && !mSplashEffect->IsStarted())
					mSplashEffect->Start(0);
			}
		}
	}
	else
	{
		SendTrigger_00549A50(0x8a0f3f7b, mTruck, kTriggerValues_00549A50[mStreamType], 0, 0, 0);
		if (mStreamEffect && mStreamEffect->IsStarted())
			mStreamEffect->Stop(1);
		if (mSplashEffect && mSplashEffect->IsStarted())
			mSplashEffect->Stop(1);
	}
	if (!CheckAutomataFlag(1) && mTruck->GetState() == 1 && !mModels.empty())
	{
		cS3DModelInstance_00549A50 *model = mModels[0];
		int lastFrame = model->GetAnimationFrameCount() - 1;
		if (model->GetAnimationFrame() >= lastFrame)
		{
			cGZPersistResourceKey key;
			key.instance = kIdleAnimations_00549A50[gRandom_00549A50.RandInt(3)];
			key.type = 0x5ad0e817;
			key.group = 0xbadb57f1;
			SetAnimation_00549A50(model, key);
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
