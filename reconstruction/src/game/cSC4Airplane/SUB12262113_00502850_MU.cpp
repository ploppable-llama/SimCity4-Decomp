// cSC4Airplane_00502850: taxis to the start of the runway, turns onto it and accelerates. Returns true once the airplane flies.
#include <math.h>
#pragma intrinsic(sqrt)
typedef int int32_t;

extern const float g_one_b098f4_00502850;   // 1.0f, not folded by the original compiler
extern float DAT_00b21b00_00502850;         // coordinate of a point that was not set yet

// codegen-only: __forceinline on operator+=, Normalize, operator- and Cross_00502850; the binary has them expanded, with plain inline cl calls them here (tested).
class cS3DVector3_00502850
{
public:
	cS3DVector3_00502850() {}
	cS3DVector3_00502850(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_00502850(const cS3DVector3_00502850 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3_00502850 &operator=(const cS3DVector3_00502850 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	__forceinline cS3DVector3_00502850 &operator+=(const cS3DVector3_00502850 &other) { x += other.x; y += other.y; z += other.z; return *this; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	__forceinline void Normalize()
	{
		float scale = g_one_b098f4_00502850 / (float)sqrt(x * x + y * y + z * z);
		x *= scale;
		y *= scale;
		z *= scale;
	}
	float x, y, z;
};
__forceinline cS3DVector3_00502850 operator-(const cS3DVector3_00502850 &a, const cS3DVector3_00502850 &b) { return cS3DVector3_00502850(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3_00502850 operator*(const cS3DVector3_00502850 &a, float factor) { return cS3DVector3_00502850(a.x * factor, a.y * factor, a.z * factor); }
__forceinline cS3DVector3_00502850 Cross_00502850(const cS3DVector3_00502850 &a, const cS3DVector3_00502850 &b)
{
	return cS3DVector3_00502850(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}

float PointDistanceToRay_00502850(const cS3DVector3_00502850 &point, const cS3DVector3_00502850 &origin, const cS3DVector3_00502850 &direction_00502850);   // 0x005D71F0

class cSC4Airplane_00502850
{
public:
	void PickRunwayDirection_00502850(const cS3DVector3_00502850 &from, cS3DVector3_00502850 &start, cS3DVector3_00502850 &direction_00502850, bool landing);   // 0x00502520
	bool AI_Stop_00502850(float dt);                                                    // 0x004FDCF0
	void AI_Taxi_00502850(const cS3DVector3_00502850 &target, float dt);                         // 0x00500980
	bool AI_TurnToVector_00502850(const cS3DVector3_00502850 &direction_00502850, float dt);              // 0x005004A0
	int32_t AI_ApproachAltitude_00502850(float altitude, bool flapsDown, float dt);     // 0x004FD8A0
	bool AI_TakeOff(float dt);

	char pad_0x000[0x40];
	cS3DVector3_00502850 mPosition;          // +0x40
	char pad_0x04c[0x1a0];
	int32_t mFlightState;           // +0x1ec
	char pad_0x1f0[0xb8];
	int32_t mTakeOffPhase;          // +0x2a8
	int32_t mLandingPhase;          // +0x2ac
	cS3DVector3_00502850 mTakeOffStart;      // +0x2b0
	cS3DVector3_00502850 mRunwayStart;       // +0x2bc
	cS3DVector3_00502850 mRunwayEnd;         // +0x2c8
	char pad_0x2d4[0x28];
	int32_t mTurnState;             // +0x2fc
};

#pragma code_seg(".text$00502850")
bool cSC4Airplane_00502850::AI_TakeOff(float dt)
{
	switch (mTakeOffPhase)
	{
		case 0:
		{
			mLandingPhase = 0;
			mTurnState = 0;
			cS3DVector3_00502850 start(DAT_00b21b00_00502850, DAT_00b21b00_00502850, DAT_00b21b00_00502850);
			cS3DVector3_00502850 direction_00502850(DAT_00b21b00_00502850, DAT_00b21b00_00502850, DAT_00b21b00_00502850);
			PickRunwayDirection_00502850(mPosition, start, direction_00502850, false);
			mTakeOffStart = mPosition;
			mRunwayStart = start;
			cS3DVector3_00502850 end(direction_00502850 * 200.0f);
			end += start;
			mRunwayEnd = end;
			mTakeOffPhase = 1;
			break;
		}
		case 1:
			if ((mRunwayStart - mPosition).Length() < 3.0f)
			{
				if (AI_Stop_00502850(dt))
					mTakeOffPhase = 2;
			}
			else
			{
				cS3DVector3_00502850 direction_00502850(mRunwayEnd - mRunwayStart);
				direction_00502850.Normalize();
				if (PointDistanceToRay_00502850(mPosition, mRunwayStart, direction_00502850) > 10.0f)
				{
					// too far beside the runway axis: go straight towards it
					cS3DVector3_00502850 target(Cross_00502850(mRunwayStart - mPosition, direction_00502850));
					target = Cross_00502850(direction_00502850, target);
					target += mPosition;
					AI_Taxi_00502850(target, dt);
				}
				else
					AI_Taxi_00502850(mRunwayStart, dt);
			}
			break;
		case 2:
		{
			cS3DVector3_00502850 direction_00502850(mRunwayEnd - mRunwayStart);
			if (AI_TurnToVector_00502850(direction_00502850, dt))
				mTakeOffPhase = 3;
			break;
		}
		case 3:
		{
			cS3DVector3_00502850 direction_00502850(mRunwayEnd - mRunwayStart);
			AI_TurnToVector_00502850(direction_00502850, dt);
			AI_ApproachAltitude_00502850(mPosition.y + 100.0f, false, dt);
			break;
		}
	}
	return mFlightState == 3;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
