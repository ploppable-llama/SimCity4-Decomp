// cSC4Vehicle, slot 115 (+0x1CC): one tick of the vehicle the player drives. The tick is cut into steps of
// 33 ms; on a road the vehicle follows the path, elsewhere it moves freely. Afterwards the visual effect,
// the ground marker and the damage from an ongoing disaster (manager 0xC4C90997) are updated.
#include <math.h>
#include <vector>
#include "gzcom.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#pragma intrinsic(sqrt, fabs, sin, cos, atan2)

extern float kVectorDefault_005603F0;                // 00B22978, fill value of an unset vector component
extern const float kUnitLength_005603F0;             // 00B0A0E8, 1.0f
extern const float kNoDestination_005603F0;          // 00A952E0, -1.0f

// codegen-only: the __forceinline marks below: the original expands these functions here, and each mark tested alone as
// plain inline raises rel from 0 to between 0.044 and 0.349.
struct cS3DVector3_005603F0
{
	cS3DVector3_005603F0() : x(kVectorDefault_005603F0), y(kVectorDefault_005603F0), z(kVectorDefault_005603F0) {}
	cS3DVector3_005603F0(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	cS3DVector3_005603F0(const cS3DVector3_005603F0 &other) : x(other[0]), y(other[1]), z(other[2]) {}
	cS3DVector3_005603F0 &operator=(const cS3DVector3_005603F0 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	__forceinline bool operator==(const cS3DVector3_005603F0 &other) const
	{
		return (float)fabs(x - other.x) < 0.0001f && (float)fabs(y - other.y) < 0.0001f && (float)fabs(z - other.z) < 0.0001f;
	}
	cS3DVector3_005603F0 operator+(const cS3DVector3_005603F0 &other) const { return cS3DVector3_005603F0(x + other.x, y + other.y, z + other.z); }
	cS3DVector3_005603F0 operator-() const { return cS3DVector3_005603F0(-x, -y, -z); }
	__forceinline cS3DVector3_005603F0 operator-(const cS3DVector3_005603F0 &other) const { return cS3DVector3_005603F0(x - other.x, y - other.y, z - other.z); }
	cS3DVector3_005603F0 operator*(float factor) const { return cS3DVector3_005603F0(x * factor, y * factor, z * factor); }
	cS3DVector3_005603F0 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	__forceinline cS3DVector3_005603F0 operator/(float divisor) const { return *this * (kUnitLength_005603F0 / divisor); }
	// the binary adds the squares of x and z first and that of y last (0x00560F61 to 0x00560F73)
	float LengthSquared() const { return y * y + (z * z + x * x); }
	__forceinline float Length() const { return (float)sqrt(LengthSquared()); }
	__forceinline void Normalize()
	{
		float factor = kUnitLength_005603F0 / Length();
		*this *= factor;
	}
	__forceinline void SetLength(float length)
	{
		float lengthSquared = LengthSquared();
		if (lengthSquared > 0.0f)
		{
			*this *= length / (float)sqrt(lengthSquared);
		}
	}
	float operator[](int i) const { return (&x)[i]; }
	float x, y, z;
};

extern const cS3DVector3_005603F0 kNoDirection_005603F0;      // 00B09A04, (-1, -1, -1)

struct cS3DMatrix3_005603F0
{
	cS3DVector3_005603F0 rows[3];
	__forceinline cS3DMatrix3_005603F0() {}
	cS3DVector3_005603F0 GetColumn(int i) const { return cS3DVector3_005603F0((&rows[0].x)[i], (&rows[1].x)[i], (&rows[2].x)[i]); }
	void SetColumn(int i, const cS3DVector3_005603F0 &column) { (&rows[0].x)[i] = column.x; (&rows[1].x)[i] = column.y; (&rows[2].x)[i] = column.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3_005603F0(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3_005603F0(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3_005603F0(0.0f, 0.0f, 1.0f));
	}
	__forceinline void RotateY(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3_005603F0 side = GetColumn(0);
		cS3DVector3_005603F0 front = GetColumn(2);
		SetColumn(0, side * c - front * s);
		SetColumn(2, side * s + front * c);
	}
	cS3DVector3_005603F0 operator*(const cS3DVector3_005603F0 &v) const
	{
		return cS3DVector3_005603F0(rows[0].x * v.x + rows[0].y * v.y + rows[0].z * v.z,
			rows[1].x * v.x + rows[1].y * v.y + rows[1].z * v.z,
			rows[2].x * v.x + rows[2].y * v.y + rows[2].z * v.z);
	}
};

// TransformVector as in the matched 005A9150, 005A9820 and 005AA700, RotateY on the transform as in 0055ED10.
struct cS3DTransform_005603F0
{
	unsigned char changeCount;
	unsigned char changeFlags;              // 1: moved, 4: rotated
	cS3DMatrix3_005603F0 rotation;                   // +0x04
	cS3DVector3_005603F0 position;                   // +0x28
	float scale;                            // +0x34
	__forceinline cS3DTransform_005603F0()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3_005603F0(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	__forceinline void RotateY(float angle) { rotation.RotateY(angle); changeFlags |= 4; ++changeCount; }
	__forceinline void TransformVector(cS3DVector3_005603F0 &v) const { v = rotation * v; v *= scale; }
	void SetPosition(const cS3DVector3_005603F0 &newPosition)
	{
		position = newPosition;
		changeFlags |= 1;
		changeCount++;
	}
};

// Fast float to integer conversions of the engine: add 1.5 * 2^23 and take the bits.
__forceinline int FloorToInt_005603F0(float value)
{
	float biased = (value - 0.5f) + 12582912.0f;
	int result = *reinterpret_cast<int *>(&biased) - 0x4b400000;
	if (static_cast<float>(result + 1) == value)
		result++;
	return result;
}
__forceinline int CeilToInt_005603F0(float value)
{
	float biased = (0.5f + value) + 12582912.0f;
	int result = *reinterpret_cast<int *>(&biased) - 0x4b400000;
	if (static_cast<float>(result - 1) == value)
		result--;
	return result;
}

typedef std::vector<cS3DVector3_005603F0> tPathPoints_005603F0;

class cISC4PathInfo_005603F0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual const tPathPoints_005603F0 *GetPath(unsigned long pathKey, float *length);   // +0x0C
	virtual void vfn_0x10();
	virtual const tPathPoints_005603F0 *GetBestPath(int kind, unsigned char entrySide, unsigned char exitSide, const cS3DVector3_005603F0 &position, unsigned long *pathKey, float *length);   // +0x14
	virtual std::vector<unsigned long> GetPathsNearStartPoint(int kind, const cS3DVector3_005603F0 &position, unsigned char entrySide, unsigned char exitSide, float radius);   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual int SnapPointToPath(cS3DVector3_005603F0 &position, const tPathPoints_005603F0 *path);   // +0x4C
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual bool GetPathIntersection(unsigned long pathKey, const cS3DVector3_005603F0 &position, const cS3DVector3_005603F0 &direction, float minCosine, cS3DVector3_005603F0 *point, unsigned long *adjacentKey, int *pointIndex);   // +0x9C
};

class cISC4NetworkOccupant_005603F0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0();
	virtual cISC4PathInfo_005603F0 *GetPathInfo();   // +0xC4
};

// Smoothly changing value, member functions out of line.
struct cSmoothedValue_005603F0
{
	float start;
	float target;
	float duration;
	float elapsed;
	float GetCurrent();                     // 0x004FA960
};

class cISC4VisualEffect_005603F0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void SetSourceTransform(const cS3DTransform_005603F0 &transform);   // +0x20
};

struct cS2DVector2_005603F0
{
	cS2DVector2_005603F0(float newX, float newY) : x(newX), y(newY) {}
	cS2DVector2_005603F0 &operator=(const cS2DVector2_005603F0 &other) { x = other.x; y = other.y; return *this; }
	void Set(float newX, float newY) { x = newX; y = newY; }
	float x, y;
};

// Decal or light that follows the vehicle on the ground.
struct tGroundMarker_005603F0
{
	cS2DVector2_005603F0 position;                   // +0x00
	cS2DVector2_005603F0 velocity;                   // +0x08
	float altitude;                         // +0x10
	int field_0x14;
	float angle;                            // +0x18
	char pad_0x1c[0x28 - 0x1c];
	float height;                           // +0x28
};

struct tAutomataStatePlayerDrive_005603F0
{
	char pad_0x00[0x38];
	cS3DVector3_005603F0 heading;                    // +0x38
	cS3DVector3_005603F0 rearPosition;               // +0x44
	cS3DVector3_005603F0 rearHeading;                // +0x50
	float steeringAngle;                    // +0x5c
	unsigned int damage;                    // +0x60
	char pad_0x64[0x70 - 0x64];
	tGroundMarker_005603F0 **marker;                 // +0x70
	cISC4VisualEffect_005603F0 *effect;              // +0x74
	char pad_0x78[0x80 - 0x78];
	float backward;                         // +0x80, as in 005591A0
	char pad_0x84[0x8c - 0x84];
	float destination;                      // +0x8c, -1 when none
	char pad_0x90[0xe6 - 0x90];
	bool changeLaneLeft;                    // +0xe6
	bool changeLaneRight;                   // +0xe7
	char pad_0xe8[0x228 - 0xe8];
	bool offRoad;                           // +0x228
};

struct tAutomataPlayerDriveParams_005603F0
{
	char pad_0x00[0x34];
	float turnAngle;                        // +0x34
	char pad_0x38[0x5c - 0x38];
	float maxDamage;                        // +0x5c
};

// Automaton type; a type without its own tuning uses that of its parent.
struct cAutomatonType_005603F0
{
	char pad_0x00[0x0c];
	cAutomatonType_005603F0 *parent;                 // +0x0c
	char pad_0x10[0x64 - 0x10];
	tAutomataPlayerDriveParams_005603F0 *tuning;                   // +0x64
	tAutomataPlayerDriveParams_005603F0 *GetTuning()               // 0x0046B4A0
	{
		tAutomataPlayerDriveParams_005603F0 *own = tuning;
		if (own)
			return own;
		return parent ? parent->GetTuning() : 0;
	}
};

class cISC4AEMSEvents_005603F0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void StartSound(int event);   // +0x14
	virtual void EndSound(int event);   // +0x18
};
cISC4AEMSEvents_005603F0 *GetAEMSEvents_005603F0(); // 0x00602640

class cISC4DisasterGrid_005603F0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual float GetIntensity(int x, int z);   // +0x14
};

class cISC4DisasterLayer_005603F0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cIGZUnknown *GetDisasterManager(uint32_t clsid);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual bool IsADisasterOngoing();   // +0x28
};
extern cISC4DisasterLayer_005603F0 *gDisasterLayer_005603F0;  // 00B43D3C
extern const char *kHazeEffectName_005603F0;         // 00B0A0D8, "haze"

class cSC4Automaton_005603F0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void Remove(int flags);   // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void MoveTo(const cS3DVector3_005603F0 &position, const cS3DVector3_005603F0 &direction);   // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void SetAutomataFlag(int flag, bool value);   // +0x78
	virtual bool CheckAutomataFlag(int flag);   // +0x7C
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual float GetActualSpeed();   // +0x98
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC();
	virtual void StartNamedEffects(const cRZString &name, int flags, int loop);   // +0xB0
	virtual void StopNamedEffects(const cRZString &name, int flags);   // +0xB4
	virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4();
	virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4();
	virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual tAutomataStatePlayerDrive_005603F0 *GetState();   // +0xE0
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0();
	virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual cAutomatonType_005603F0 *GetAutomataGroup();   // +0x10C
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17C();
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18C();
	virtual void vfn_0x190(); virtual void vfn_0x194();
	virtual void SendCallbackMessage(int state, int value);   // +0x198
	virtual void vfn_0x19C(); virtual void vfn_0x1A0(); virtual void vfn_0x1A4(); virtual void vfn_0x1A8();
	virtual void vfn_0x1AC(); virtual void vfn_0x1B0(); virtual void vfn_0x1B4(); virtual void vfn_0x1B8();
	virtual void vfn_0x1BC(); virtual void vfn_0x1C0(); virtual void vfn_0x1C4(); virtual void vfn_0x1C8();
	virtual bool DoPlayerDriveTick(float elapsed);   // +0x1CC, 0x00508C50
	virtual void vfn_0x1D0(); virtual void vfn_0x1D4(); virtual void vfn_0x1D8();
	virtual void vfn_0x1DC(); virtual void vfn_0x1E0(); virtual void vfn_0x1E4(); virtual void vfn_0x1E8();
	virtual void vfn_0x1EC(); virtual void vfn_0x1F0(); virtual void vfn_0x1F4(); virtual void vfn_0x1F8();
	virtual void vfn_0x1FC(); virtual void vfn_0x200();
};

class cSC4Vehicle_005603F0 : public cSC4Automaton_005603F0
{
public:
	virtual bool DoPlayerDriveTick(float elapsed);   // +0x1CC
	virtual void vfn_0x204(); virtual void vfn_0x208();
	virtual void vfn_0x20C();
	virtual void SetPath(cISC4NetworkOccupant_005603F0 *occupant, unsigned long pathKey, const tPathPoints_005603F0 *path, bool keepPosition);   // +0x210
	virtual bool InterpolateAlongPath(float distance, const cS3DVector3_005603F0 &from, cS3DVector3_005603F0 &to, int *pointIndex, const tPathPoints_005603F0 *path, float *pathDistance);   // +0x214
	virtual void vfn_0x218(); virtual void vfn_0x21C(); virtual void vfn_0x220(); virtual void vfn_0x224();
	virtual void vfn_0x228(); virtual void vfn_0x22C(); virtual void vfn_0x230(); virtual void vfn_0x234();
	virtual void vfn_0x238(); virtual void vfn_0x23C(); virtual void vfn_0x240(); virtual void vfn_0x244();
	virtual void vfn_0x248(); virtual void vfn_0x24C(); virtual void vfn_0x250(); virtual void vfn_0x254();
	virtual void vfn_0x258(); virtual void vfn_0x25C(); virtual void vfn_0x260(); virtual void vfn_0x264();
	virtual void vfn_0x268(); virtual void vfn_0x26C(); virtual void vfn_0x270(); virtual void vfn_0x274();
	virtual void vfn_0x278(); virtual void vfn_0x27C(); virtual void vfn_0x280(); virtual void vfn_0x284();
	virtual void vfn_0x288(); virtual void vfn_0x28C(); virtual void vfn_0x290(); virtual void vfn_0x294();
	virtual void vfn_0x298(); virtual void vfn_0x29C(); virtual void vfn_0x2A0(); virtual void vfn_0x2A4();
	virtual void vfn_0x2A8();
	virtual void GetEdgeFromVector(cISC4NetworkOccupant_005603F0 *occupant, const cS3DVector3_005603F0 &heading, unsigned char *exitSide, int flags);   // +0x2AC
	virtual void vfn_0x2B0(); virtual void vfn_0x2B4(); virtual void vfn_0x2B8(); virtual void vfn_0x2BC();
	virtual void vfn_0x2C0(); virtual void vfn_0x2C4(); virtual void vfn_0x2C8(); virtual void vfn_0x2CC();
	virtual void vfn_0x2D0(); virtual void vfn_0x2D4(); virtual void vfn_0x2D8(); virtual void vfn_0x2DC();
	virtual void vfn_0x2E0(); virtual void vfn_0x2E4(); virtual void vfn_0x2E8();
	virtual bool DoPlayerDriveOffRoadTick(float stepTime, tAutomataStatePlayerDrive_005603F0 *state, float distance, tAutomataPlayerDriveParams_005603F0 *tuning, cISC4NetworkOccupant_005603F0 *occupant);   // +0x2EC
	virtual void vfn_0x2F0(); virtual void vfn_0x2F4();
	virtual bool DoCollisionCheck(cS3DVector3_005603F0 &normal, float &force);   // +0x2F8
	
	cISC4NetworkOccupant_005603F0 *PlayerDriveGetNetwork(tAutomataStatePlayerDrive_005603F0 *state, bool *onRoad, const cS3DVector3_005603F0 &position, cS3DVector3_005603F0 *out);   // 0x0055C030
	float UpdateSpeed(tAutomataStatePlayerDrive_005603F0 *state, tAutomataPlayerDriveParams_005603F0 *tuning, bool startedBackward, bool onRoad, float elapsed);           // 0x0055EA20
	const tPathPoints_005603F0 *FindLevelPath(cISC4PathInfo_005603F0 *pathInfo, const std::vector<unsigned long> &pathKeys, cS3DVector3_005603F0 &position,
	unsigned long *pathKey, int *pointIndex);   // 0x0055BF70
	bool ChooseNewPlayerDriveDestination(const cS3DVector3_005603F0 &heading);                                      // 0x0055F930
	void Collide(cS3DVector3_005603F0 normal, float force, tAutomataStatePlayerDrive_005603F0 *state, tAutomataPlayerDriveParams_005603F0 *tuning);   // 0x0055F7B0
	void UpdateAfterDamage(tAutomataStatePlayerDrive_005603F0 *state, tAutomataPlayerDriveParams_005603F0 *tuning);                  // 0x0055F3F0
	
	char pad_0x04[0x40 - 0x04];
	cS3DVector3_005603F0 position;                       // +0x040
	cS3DVector3_005603F0 destination;                    // +0x04c
	cS3DVector3_005603F0 direction;                      // +0x058
	char pad_0x64[0x7c - 0x64];
	float length;                               // +0x07c
	char pad_0x80[0x94 - 0x80];
	float actualSpeed;                          // +0x094
	char pad_0x98[0x1a0 - 0x98];
	cSmoothedValue_005603F0 currentSpeed;                // +0x1a0
	char pad_0x1b0[0x1ec - 0x1b0];
	cRZAutoRefCount<cISC4NetworkOccupant_005603F0> currentOccupant;      // +0x1ec
	cRZAutoRefCount<cISC4PathInfo_005603F0> currentPathInfo;             // +0x1f0
	unsigned long currentPathKey;                    // +0x1f4
	const tPathPoints_005603F0 *currentPath;             // +0x1f8
	int currentPointIndex;                      // +0x1fc
	char pad_0x200[0x260 - 0x200];
	float pathDistance;                         // +0x260
	cS3DVector3_005603F0 frontHitch;                     // +0x264
	cS3DVector3_005603F0 hitchDirection;                 // +0x270
};

// 0x0055BF70 (integrated, same bytes here). codegen-only: the body is visible; without it cl swaps the registers of the
// drive state and the occupant through the whole function.
inline const tPathPoints_005603F0 *cSC4Vehicle_005603F0::FindLevelPath(cISC4PathInfo_005603F0 *pathInfo, const std::vector<unsigned long> &pathKeys, cS3DVector3_005603F0 &position,
	unsigned long *pathKey, int *pointIndex)
{
	cS3DVector3_005603F0 saved = position;
	unsigned int count = pathKeys.size();
	const tPathPoints_005603F0 *path = 0;
	for (unsigned int i = 0; i < count; i++)
	{
		unsigned long key = pathKeys[i];
		*pathKey = key;
		path = pathInfo->GetPath(key, 0);
		if (path)
		{
			*pointIndex = pathInfo->SnapPointToPath(position, path);
			if ((float)fabs(position.y - saved.y) < 4.0f)
				break;
			path = 0;
			position = saved;
		}
	}
	return path;
}

#pragma code_seg(".text$005603F0")
bool cSC4Vehicle_005603F0::DoPlayerDriveTick(float elapsed)
{
	cS3DVector3_005603F0 oldPosition = position;
	tAutomataStatePlayerDrive_005603F0 *state = GetState();
	if (!state)
		return false;
	cAutomatonType_005603F0 *type = GetAutomataGroup();
	if (!type)
		return false;
	tAutomataPlayerDriveParams_005603F0 *tuning = type->GetTuning();
	if (!tuning)
		return false;
	if (state->damage > tuning->maxDamage)
		return true;

	bool wasNotBackward = state->backward <= 0.0f;
	if (currentSpeed.GetCurrent() < 0.0f)
		GetAEMSEvents_005603F0()->StartSound(0x12);
	else
		GetAEMSEvents_005603F0()->EndSound(0x12);

	bool moved = cSC4Automaton_005603F0::DoPlayerDriveTick(elapsed);
	if (!moved)
		return false;

	bool hasDestination = state->destination != kNoDestination_005603F0;
	bool onRoad;
	cISC4NetworkOccupant_005603F0 *occupant = PlayerDriveGetNetwork(state, &onRoad, frontHitch, 0);
	bool offRoad = hasDestination ? !onRoad : !occupant;
	if (offRoad != state->offRoad)
	{
		SendCallbackMessage(10, offRoad);
		state->offRoad = offRoad;
	}
	bool startedBackward = wasNotBackward && state->backward > 0.0f && offRoad;
	UpdateSpeed(state, tuning, startedBackward, occupant != 0, elapsed);

	unsigned int stepCount = CeilToInt_005603F0(elapsed * (1.0f / 33.0f));
	float pathSpeed = currentSpeed.GetCurrent();
	float stepTime = elapsed / stepCount;
	float stepDistance = stepTime * pathSpeed;

	if (!offRoad && occupant)
	{
		GetAEMSEvents_005603F0()->EndSound(5);
		GetAEMSEvents_005603F0()->EndSound(0x10);
		{
			cRZString effectName(kHazeEffectName_005603F0);
			StopNamedEffects(effectName, 0);
		}

		cS3DVector3_005603F0 heading = direction;
		cS3DTransform_005603F0 steering;
		steering.RotateY(state->steeringAngle);
		steering.TransformVector(heading);
		cS3DVector3_005603F0 center;
		cS3DVector3_005603F0 pathPoint;
		cS3DVector3_005603F0 steeredHeading = heading;

		if (CheckAutomataFlag(0x2000) || frontHitch == kNoDirection_005603F0)
		{
			// back on the road: look for the path nearest to the vehicle
			cISC4PathInfo_005603F0 *pathInfo = occupant->GetPathInfo();
			unsigned long pathKey = 0;
			const tPathPoints_005603F0 *path = 0;
			unsigned char exitSide = 0xff;
			GetEdgeFromVector(occupant, steeredHeading, &exitSide, 1);
			int pointIndex = currentPointIndex;
			std::vector<unsigned long> pathKeys = pathInfo->GetPathsNearStartPoint(1, frontHitch, 0xff, exitSide, 16.0f);
			if (!pathKeys.empty())
				path = FindLevelPath(pathInfo, pathKeys, frontHitch, &pathKey, &pointIndex);
			if (!path)
			{
				pathKeys = pathInfo->GetPathsNearStartPoint(1, frontHitch, 0xff, 0xff, 16.0f);
				if (!pathKeys.empty())
					path = FindLevelPath(pathInfo, pathKeys, frontHitch, &pathKey, &pointIndex);
			}
			SetPath(occupant, pathKey, path, true);
			if (path)
				currentPointIndex = pointIndex;
		}
		SetAutomataFlag(0x2000, false);

		for (unsigned int step = 0; step < stepCount; step++)
		{
			if (!InterpolateAlongPath(stepDistance, frontHitch, pathPoint, &currentPointIndex, currentPath, &pathDistance)
				&& !ChooseNewPlayerDriveDestination(heading))
			{
				Remove(0);
				return true;
			}
			cS3DVector3_005603F0 segment = (*currentPath)[currentPointIndex + 1] - (*currentPath)[currentPointIndex];
			if (segment.Length() > 0.00001f)
			{
				heading = segment;
				heading.Normalize();
				if (!(hitchDirection == kNoDirection_005603F0))
					heading = (heading * 2.0f + hitchDirection) / 3.0f;
			}
			else if (!(hitchDirection == kNoDirection_005603F0))
				heading = hitchDirection;
			else
				heading = cS3DVector3_005603F0(0.0f, 0.0f, 1.0f);

			destination = pathPoint;
			center = pathPoint - heading * length * 0.5f;
			MoveTo(center, heading);
			hitchDirection = heading;
			frontHitch = pathPoint;
			SetAutomataFlag(0x20, false);
			state->rearPosition = pathPoint - heading * length;
			state->rearHeading = heading;
			state->heading = heading;

			cS3DVector3_005603F0 normal;
			float force = 1.0f;
			if (DoCollisionCheck(normal, force))
			{
				Collide(normal, force, state, tuning);
				break;
			}
		}

		if ((currentPath && -tuning->turnAngle > state->steeringAngle) || state->steeringAngle > tuning->turnAngle)
		{
			// steered far enough to take a turn on this piece of road
			unsigned long pathKey = 0;
			unsigned char entrySide = reinterpret_cast<const unsigned char *>(&currentPathKey)[1];
			unsigned char exitSide;
			GetEdgeFromVector(currentOccupant, steeredHeading, &exitSide, 1);
			const tPathPoints_005603F0 *path = currentPathInfo->GetBestPath(1, entrySide, exitSide, frontHitch, &pathKey, 0);
			if (path && path != currentPath)
			{
				cS3DVector3_005603F0 point = frontHitch;
				int pointIndex = currentPathInfo->SnapPointToPath(point, path);
				if ((float)fabs(point.y - frontHitch.y) < 4.0f)
				{
					SetPath(currentOccupant, pathKey, path, true);
					currentPointIndex = pointIndex;
					destination = point;
				}
			}
		}

		if (GetActualSpeed() > 0.0f && currentPath && (state->changeLaneLeft || state->changeLaneRight))
		{
			cS3DVector3_005603F0 side(-direction.z, 0.0f, direction.x);
			if (state->changeLaneLeft)
				side = -side;
			side.Normalize();
			cS3DVector3_005603F0 point;
			unsigned long pathKey = 0;
			side.SetLength(5.0f);
			side = direction + side;
			int pointIndex;
			if (currentPathInfo->GetPathIntersection(currentPathKey, position, side, 0.8f, &point, &pathKey, &pointIndex))
			{
				currentPathInfo->SnapPointToPath(point, currentPathInfo->GetPath(pathKey, 0));
				if ((float)fabs(point.y - position.y) < 4.0f)
				{
					SetPath(occupant, pathKey, 0, true);
					currentPointIndex = pointIndex;
				}
			}
		}
	}
	else
	{
		SetAutomataFlag(0x2000, true);
		if (occupant != currentOccupant)
			SetPath(occupant, 0, 0, true);
		if (currentOccupant && state->offRoad)
			GetAEMSEvents_005603F0()->StartSound(5);
		if (!currentOccupant && currentSpeed.GetCurrent() != 0.0f)
		{
			GetAEMSEvents_005603F0()->StartSound(0x10);
			GetAEMSEvents_005603F0()->StartSound(5);
			cRZString effectName(kHazeEffectName_005603F0);
			StartNamedEffects(effectName, 0, 1);
		}
		else
		{
			GetAEMSEvents_005603F0()->EndSound(0x10);
			cRZString effectName(kHazeEffectName_005603F0);
			StopNamedEffects(effectName, 0);
		}
		for (unsigned int step = 0; step < stepCount; step++)
		{
			moved = DoPlayerDriveOffRoadTick(stepTime, state, stepDistance, tuning, occupant);
			cS3DVector3_005603F0 normal;
			float force = 1.0f;
			if (DoCollisionCheck(normal, force))
			{
				Collide(normal, force, state, tuning);
				break;
			}
		}
	}

	if (state->effect)
	{
		cS3DTransform_005603F0 transform;
		transform.SetPosition(position);
		state->effect->SetSourceTransform(transform);
	}
	if (state->marker && *state->marker)
	{
		tGroundMarker_005603F0 *marker = *state->marker;
		marker->position = cS2DVector2_005603F0(position.x, position.z);
		marker->angle = -(float)atan2(direction.x, direction.z);
		marker->altitude = marker->height + position.y;
		marker->velocity.Set(pathSpeed * direction.x * 1000.0f, pathSpeed * direction.z * 1000.0f);
	}
	if (gDisasterLayer_005603F0->IsADisasterOngoing())
	{
		cRZAutoRefCount<cIGZUnknown> manager(gDisasterLayer_005603F0->GetDisasterManager(0xc4c90997));
		if (manager)
		{
			cRZAutoRefCount<cISC4DisasterGrid_005603F0> grid;
			if (manager->QueryInterface(0xa9b5ab9e, grid.AsPPVoid()))
			{
				int cellX = FloorToInt_005603F0(position.x * 0.0625f);
				int cellZ = FloorToInt_005603F0(position.z * 0.0625f);
				float intensity = grid->GetIntensity(cellX, cellZ);
				if (intensity > 0.0f)
				{
					state->damage += FloorToInt_005603F0(intensity * 3.0f);
					UpdateAfterDamage(state, tuning);
				}
			}
		}
	}
	actualSpeed = (position - oldPosition).Length() / elapsed;
	return moved;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
