// cSC4Helicopter: acts on the current state of the automaton (class shapes inferred; slot names from the class tables where they have one).
#include <algorithm>
#include <list>
#include <vector>
#include <math.h>
#pragma intrinsic(sqrt, fabs)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float gVectorZero;          // 0x00B22898
extern const float gVectorOne;     // 0x00B09B34 (1.0f)
struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3() : x(gVectorZero), y(gVectorZero), z(gVectorZero) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	// codegen-only: __forceinline (plain tested: 0.195, cl calls it)
	__forceinline cS3DVector3 operator/(float s) const { return *this * (gVectorOne / s); }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	bool operator==(const cS3DVector3 &o) const { return fabs(x - o.x) < 0.0001f && fabs(y - o.y) < 0.0001f && fabs(z - o.z) < 0.0001f; }
	// codegen-only: __forceinline on Length and Normalize (plain tested: 0.062, cl calls them in case 0x34)
	__forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	__forceinline void Normalize() { *this /= Length(); }
	cS3DVector3 &operator/=(float divisor)
	{
		float inverse = gVectorOne / divisor;
		x *= inverse;
		y *= inverse;
		z *= inverse;
		return *this;
	}
};
extern const cS3DVector3 gNoTarget;                // 0x00B09B64
extern float gLiftTime;                            // 0x00B21C84
typedef std::list<cS3DVector3> TargetList;
extern TargetList gTargets;                        // 0x00B2289C, the places that a helicopter already flies to

typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
struct cCellRect
{
	int left, top, right, bottom;
	int GetWidth() const { return right - left + 1; }
};

// Visits the cells of a rectangle in random order.
class cRandomCellIterator
{
public:
	cRandomCellIterator();                                // 0x0049CF50
	void SetArea(int left, int top, int right, int bottom);   // 0x0049C860
	void Reset(bool reshuffle);                           // 0x0049D1C0

	// Body of 0x0049CB10, compiles to the bytes of the binary.
	// The body is visible as in the matched 006E63C0, so cl knows that x and z do not escape.
	bool GetNext(int *x, int *z)
	{
		if (mState == 2)
			return false;
		if (!mbUseStep)
		{
			int size = mCells.size();
			if (mIndex < size)
			{
				uint16_t cell = mCells[mIndex++];
				*x = (uint8_t)(cell >> 8);
				*z = (uint8_t)cell;
				if (mIndex == size)
					mState = 2;
				return true;
			}
		}
		else if (++mIndex <= mCellCount)
		{
			mCurrent = (mStep + mCurrent) % mCellCount;
			*x = mCurrent % mRect.GetWidth() + mRect.left;
			*z = mCurrent / mRect.GetWidth() + mRect.top;
			if (mIndex == mCellCount)
				mState = 2;
			return true;
		}
		mState = 2;
		return false;
	}

private:
	uint8_t mState;                 // 2 = finished
	bool mbUseStep;                 // too many cells for the list
	bool mbRectChanged;
	cCellRect mRect;                // +0x04
	int mCellCount;             // +0x14
	std::vector<uint16_t> mCells;   // +0x18
	int mIndex;                 // +0x24
	int mCurrent;               // +0x28
	int mStep;                  // +0x2C
};

// the grid class of matched 0x006FD260 (GetCellSize at +0x38)
struct cCongestionMap
{
	V4 V4 V4 V1 V1
	virtual float GetCellSizeX();                    // +0x38
	virtual float GetCellSizeZ();                    // +0x3c
	V4 V1
	virtual void GetCellCenter(int x, int z, float *worldX, float *worldZ);   // +0x54
	virtual unsigned char GetCellValue(int x, int z);  // +0x58
};
struct cISC4TrafficSimulator { V4 V4 V1 V1 virtual cCongestionMap *GetCongestionMap(); };   // +0x28
extern cISC4TrafficSimulator *gTrafficSimulator;           // 0x00B43DA8
struct cCellPosition { int x, z; };
struct cCellPositionList
{
	std::list<cCellPosition> cells;
	bool GetLast(cCellPosition *cell)   // 0x00551690
	{
		if (cells.empty())
			return false;
		*cell = cells.back();
		return true;
	}
};
struct cISC4VehicleManager { char pad_0x000[0xab8]; cCellPositionList places; cCellPositionList *GetPlaces() { return &places; } };
struct cISC4City
{
	V16 V16 V1 V4 V4 V1 V1
	virtual cISC4VehicleManager *GetVehicleManager();          // +0xac
	V16 V16 V16 V4 V1
	virtual void CellCenterToPosition(int x, int z, float *worldX, float *worldZ);   // +0x184
};
extern cISC4City *gCity;                           // 0x00B43CEC
struct cISC4CrimeSimulator { V4 V4 virtual bool GetCrimeHotspot(unsigned char *crime, int *x, int *z); };   // +0x20
extern cISC4CrimeSimulator *gCrimeSimulator;                   // 0x00B43D70

struct cAutomaton
{
	V4 V1 V1 V1
	virtual void GetPosition(cS3DVector3 *position);     // +0x1c
	V4 V1 V1 V1
	virtual void GetOrientation(cS3DVector3 *direction);   // +0x3c
	V16 V1 V1
	virtual float GetCurrentSpeed();                            // +0x88
	V16 V4 V4
	virtual int GetBehavior();                               // +0xec
};
struct tAutomataState { char pad_0x00[0x28]; cAutomaton *target; };
struct FlightPose { char pad_0x00[0x18]; cS3DVector3 position; };   // +0x18, in model units (10/3 of a city unit)
struct FlightBody
{
	void *parameters;              // +0x00
	int state;                     // +0x04
	char pad_0x08[0x94 - 0x08];
	FlightPose *pose;              // +0x94
};
class cISC4AutomataController;
struct tBehaviorTemplate;
class cSC4Helicopter
{
public:
	V16 V4 V4 V1
	virtual void SetDispatchState(int mode);                // +0x64
	V4 V1 V1
	virtual float GetOpacity();                             // +0x80
	virtual void SetOpacity(float amount, float time);      // +0x84
	V16 V1 V1
	virtual void PushState(unsigned int state, cISC4AutomataController *controller, float timeout, bool flag, unsigned int a, unsigned int b, const tBehaviorTemplate *behavior);   // +0xd0
	virtual void PopState();                              // +0xd4
	V1 V1
	virtual tAutomataState *GetState();                  // +0xe0
	virtual tAutomataState *FindState(unsigned int state);                      // +0xe4
	V1
	virtual int GetBehavior();                               // +0xec

	void AI_PursueGoal(float dt);
	void AI_Reset();                                                     // 0x00534E20
	void AI_AimSpotlight(const cS3DVector3 &target, float dt);           // 0x005372F0
	void AI_FollowVector(const cS3DVector3 &toGoal, float time, float dt);   // 0x005368B0
	void AI_ControlLiftOverBuildings(float dt);                                       // 0x00537130
	void AI_ControlHover(float height, float dt);                        // 0x005353C0
	float GetGroundHeight(const cS3DVector3 &position);                  // 0x004FB0B0
	void RespondToCrimeScene();                                          // 0x00535760
	void AI_ControlMaintainPositionXZ(float dt);                                        // 0x00535180
	void AI_ControlReset(float dt);                                      // 0x00534F70
	// codegen-only: __forceinline (plain tested: 0.086, cl calls it)
	__forceinline void ClearTarget()
	{
		if (!(mTarget == gNoTarget))
		{
			gTargets.remove(mTarget);
			mTarget = gNoTarget;
		}
	}

	char pad_0x04[0x40 - 0x04];
	cS3DVector3 mPosition;         // +0x40
	cS3DVector3 mTarget;           // +0x4c
	char pad_0x58[0x1f0 - 0x58];
	cS3DVector3 mHome;             // +0x1f0
	char pad_0x1fc[0x220 - 0x1fc];
	bool mSpotlightOn;             // +0x220
	char pad_0x221[0x254 - 0x221];
	FlightBody *mBody;             // +0x254
	char pad_0x258[4];
	bool mAtHome;                  // +0x25c
};
#pragma code_seg(".text$0053BBA0")
void cSC4Helicopter::AI_PursueGoal(float dt)
{
	switch (GetBehavior())
	{
	case 0x34:
	{
		tAutomataState *goal = GetState();
		cAutomaton *leader = goal->target;
		if (leader && leader->GetBehavior() == 0x10)
		{
			cS3DVector3 target;
			goal->target->GetPosition(&target);
			cS3DVector3 direction;
			goal->target->GetOrientation(&direction);
			target += direction * (dt * (goal->target->GetCurrentSpeed() * 1000.0f));
			cS3DVector3 toTarget = target - mPosition;
			toTarget.y = 0.0f;
			cS3DVector3 forward = toTarget;
			float distance = forward.Length();
			forward.Normalize();
			AI_Reset();
			mSpotlightOn = true;
			AI_AimSpotlight(target, dt);
			if (distance > 192.0f)
			{
				float fade = GetOpacity();
				if (fade == 0.0f)
				{
					float height = mPosition[1];
					mPosition = target - forward * 128.0f;
					mPosition[1] = height;
					mBody->pose->position = mPosition / 0.3f;
					SetOpacity(1.0f, gLiftTime);
				}
				else if (fade == 1.0f)
					SetOpacity(0.0f, gLiftTime);
			}
			if (distance > 32.0f)
			{
				AI_FollowVector(toTarget, 2.0f, dt);
				AI_ControlLiftOverBuildings(dt);
				return;
			}
			AI_FollowVector(toTarget, 2.0f, dt);
			AI_ControlHover(target.y + 20.0f, dt);
			return;
		}
		PopState();
		return;
	}
	case 0x36:
	{
		ClearTarget();
		unsigned char crime;
		int x, z;
		if (gCrimeSimulator->GetCrimeHotspot(&crime, &x, &z))
		{
			gCity->CellCenterToPosition(x, z, &mTarget[0], &mTarget[2]);
			mTarget[1] = 0.0f;
			TargetList::iterator found = std::find(gTargets.begin(), gTargets.end(), mTarget);
			if (found == gTargets.end())
			{
				gTargets.push_back(mTarget);
				PushState(0x35, 0, 6000.0f, false, 0, 0, 0);
				PushState(0x33, 0, -1.0f, false, 0, 0, 0);
			}
			else
				mTarget = gNoTarget;
			break;
		}
		PushState(0x32, 0, -1.0f, false, 0, 0, 0);
		break;
	}
	case 0x37:
	{
		ClearTarget();
		cCongestionMap *map = gTrafficSimulator->GetCongestionMap();
		cRandomCellIterator cells;
		cells.SetArea(0, 0, (int)map->GetCellSizeX(), (int)map->GetCellSizeZ());
		cells.Reset(true);
		int x, z;
		while (cells.GetNext(&x, &z))
		{
			// named as the grade in matched 0x006F8F60; read in the condition the rest is 0.049
			uint8_t congestion = map->GetCellValue(x, z);
			if (congestion > 0)
			{
				TargetList::iterator found = std::find(gTargets.begin(), gTargets.end(), mTarget);
				if (found == gTargets.end())
				{
					gTargets.push_back(mTarget);
					PushState(0x35, 0, 6000.0f, false, 0, 0, 0);
					map->GetCellCenter(x, z, &mTarget[0], &mTarget[2]);
					mTarget[1] = 0.0f;
					PushState(0x33, 0, -1.0f, false, 0, 0, 0);
					return;
				}
				mTarget = gNoTarget;
			}
		}
		PushState(0x32, 0, -1.0f, false, 0, 0, 0);
		return;
	}
	case 0x38:
	{
		ClearTarget();
		PushState(0x32, 0, -1.0f, false, 0, 0, 0);
		cISC4VehicleManager *vehicles = gCity->GetVehicleManager();
		if (!vehicles)
			break;
		cCellPosition cell;
		if (!vehicles->GetPlaces()->GetLast(&cell))
			break;
		TargetList::iterator found = std::find(gTargets.begin(), gTargets.end(), mTarget);
		if (found == gTargets.end())
		{
			gTargets.push_back(mTarget);
			PushState(0x35, 0, 6000.0f, false, 0, 0, 0);
			gCity->CellCenterToPosition(cell.x, cell.z, &mTarget[0], &mTarget[2]);
			mTarget[1] = 0.0f;
			PushState(0x33, 0, -1.0f, false, 0, 0, 0);
		}
		else
			mTarget = gNoTarget;
		break;
	}
	case 0x35:
	{
		SetDispatchState(5);
		AI_Reset();
		mSpotlightOn = true;
		cS3DVector3 target(mTarget);
		target.y = GetGroundHeight(target);
		AI_AimSpotlight(target, dt);
		if (FindState(0x36))
			RespondToCrimeScene();
		AI_ControlMaintainPositionXZ(dt);
		AI_ControlLiftOverBuildings(dt);
		return;
	}
	case 0x33:
	{
		SetDispatchState(3);
		AI_Reset();
		mSpotlightOn = false;
		cS3DVector3 toTarget = mTarget - mPosition;
		toTarget.y = 0.0f;
		if (toTarget.Length() > 4.0f)
			AI_FollowVector(toTarget, 10.0f, dt);
		else
			PopState();
		AI_ControlLiftOverBuildings(dt);
		return;
	}
	default:
		PopState();
	case 0x32:
		if (!mBody->state)
		{
			SetDispatchState(0);
			PopState();
		}
		else
			SetDispatchState(6);
	case 0:
	{
		if (!mBody->state)
		{
			AI_ControlReset(dt);
			mSpotlightOn = false;
			return;
		}
		AI_Reset();
		mSpotlightOn = false;
		cS3DVector3 toHome = mHome - mPosition;
		float distance = toHome.Length();
		toHome.y = 0.0f;
		float distanceXZ = toHome.Length();
		if (distanceXZ > 8.0f)
			AI_FollowVector(toHome, 10.0f, dt);
		else
			AI_ControlMaintainPositionXZ(dt);
		if (distanceXZ > 48.0f)
			AI_ControlLiftOverBuildings(dt);
		else
			AI_ControlHover(distanceXZ + mHome.y - 2.0f, dt);
		if (distance < 24.0f)
			mAtHome = true;
		return;
	}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0053BBA0
