//@@block 00558510
// cSC4Train_00558510::DoPathTick: moves the engine of a train along its path, the rear end follows the front.
#include <math.h>
#include <vector>
#pragma intrinsic(fabs, sqrt)

extern const float DAT_00b0a090_00558510;    // 1.0f
extern float DAT_00b22964_00558510;          // fill value of an unset vector component

struct cS3DVector3_00558510
{
	float x, y, z;
	cS3DVector3_00558510() : x(DAT_00b22964_00558510), y(DAT_00b22964_00558510), z(DAT_00b22964_00558510) {}
	cS3DVector3_00558510(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_00558510(const cS3DVector3_00558510 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_00558510 &operator=(const cS3DVector3_00558510 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3_00558510 operator-(const cS3DVector3_00558510 &o) const { return cS3DVector3_00558510(x - o.x, y - o.y, z - o.z); }
	cS3DVector3_00558510 operator*(float f) const { return cS3DVector3_00558510(x * f, y * f, z * f); }
	cS3DVector3_00558510 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float LengthSquared_00558510() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared_00558510()); }
	// codegen-only: __forceinline on IsNear, cl calls the plain member here (first check); the binary expands it
	__forceinline bool IsNear(const cS3DVector3_00558510 &o) const
	{
		return (float)fabs(x - o.x) < 0.0001f && (float)fabs(y - o.y) < 0.0001f && (float)fabs(z - o.z) < 0.0001f;
	}
};
extern const cS3DVector3_00558510 DAT_00b09a04_00558510;    // marks a vector that is not valid
typedef std::vector<cS3DVector3_00558510> cPathPoints_00558510;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cISC4AutomataManager_00558510;
class cISC4City_00558510
{
public:
	V16 V16 V4 V4
	virtual cISC4AutomataManager_00558510 *GetAutomataManager();                         // +0xa0
};
extern cISC4City_00558510 *DAT_00b43cec_00558510;
class cISC4PathFollower_00558510
{
public:
	V16 V16 V1 V1
	virtual float GetSpeedAt(float fraction);                                   // +0x88
};

class cSC4Train_00558510
{
public:
	V4 V4 V4 V1
	virtual void Remove(int);                                                   // +0x34
	V1 V1
	virtual void MoveTo_00558510(const cS3DVector3_00558510 &position, const cS3DVector3_00558510 &direction);   // +0x40
	virtual float GetRadius_00558510();                                                  // +0x44
	V4 V4 V4
	virtual void SetAutomataFlag(int flag, int on);                                     // +0x78
	virtual bool CheckAutomataFlag_00558510(int flag);                                             // +0x7c
	V1 V1
	virtual float GetCurrentSpeed_00558510();                                                   // +0x88
	V1
	virtual void SetSpeed_00558510(float speed);                                         // +0x90
	V16 V16 V4 V4 V1 V1
	virtual void HandleReachedRouteDestination_00558510();                                               // +0x13c
	V4 V4
	virtual bool GetSpecialRouteFlag_00558510();                                                 // +0x160
	V4 V4 V4 V1
	virtual void SendCallbackMessage_00558510(int state, int arg);                                  // +0x198
	V16 V4 V1 V1
	virtual float GetSpeedModifier_00558510();                                             // +0x1f4
	V4 V1 V1 V1
	virtual bool InterpolateAlongPath_00558510(float distance, const cS3DVector3_00558510 &from, cS3DVector3_00558510 &to, int &segment,
		cPathPoints_00558510 *path, float &remaining);                                   // +0x214
	V16 V1
	virtual float GetSafeDistance_00558510();                                             // +0x25c
	V4 V4 V1
	virtual void vfn_0x284_00558510();
	V16 V4
	virtual void FindBackPosition_00558510(const cS3DVector3_00558510 &front, cS3DVector3_00558510 &rear, float length, cS3DVector3_00558510 &rearDirection);   // +0x2d8

	bool DoPathTick(float elapsed);

	char pad_0x004[0x40 - 4];
	cS3DVector3_00558510 position;               // +0x40
	cS3DVector3_00558510 center;                 // +0x4c
	char pad_0x058[0x7c - 0x58];
	float length;                       // +0x7c
	char pad_0x080[0x94 - 0x80];
	float speed;                        // +0x94
	char pad_0x098[0xb0 - 0x98];
	cISC4PathFollower_00558510 *follower;        // +0xb0
	char pad_0x0b4[0x1f8 - 0xb4];
	cPathPoints_00558510 *path;                  // +0x1f8
	int segment;                        // +0x1fc
	char pad_0x200[0x22c - 0x200];
	int field_0x22c;
	char pad_0x230[0x23c - 0x230];
	int field_0x23c;
	char pad_0x240[0x260 - 0x240];
	float distance;                     // +0x260
	cS3DVector3_00558510 front;                  // +0x264
	cS3DVector3_00558510 heading;                // +0x270
	cS3DVector3_00558510 rearDirection;          // +0x27c
	char pad_0x288[0x2bc - 0x288];
	cS3DVector3_00558510 rear;                   // +0x2bc
};

#pragma code_seg(".text$00558510")
bool cSC4Train_00558510::DoPathTick(float elapsed)
{
	bool result = true;
	DAT_00b43cec_00558510->GetAutomataManager();
	float currentSpeed = GetCurrentSpeed_00558510();
	float step = GetSpeedModifier_00558510() * currentSpeed * elapsed;
	speed = currentSpeed;
	if (GetSpecialRouteFlag_00558510() && field_0x23c == field_0x22c && CheckAutomataFlag_00558510(0x20))
	{
		HandleReachedRouteDestination_00558510();
		return result;
	}
	vfn_0x284_00558510();
	float maximumStep = GetSafeDistance_00558510();
	if (follower && maximumStep < 16.0f)
		SetSpeed_00558510(follower->GetSpeedAt(0.5f));
	if (!(step < maximumStep))
		step = maximumStep;
	if (step > 0.0f)
	{
		if (front.x < 0.0f || front.y < 0.0f || front.z < 0.0f)
			front = position;
		cS3DVector3_00558510 newFront;
		if (!InterpolateAlongPath_00558510(step, front, newFront, segment, path, distance))
		{
			SetAutomataFlag(4, 1);
			SendCallbackMessage_00558510(4, 0);
		}
		else
		{
			FindBackPosition_00558510(newFront, rear, length, rearDirection);
			cS3DVector3_00558510 direction = front - rear;
			float size = direction.Length();
			if (size < 1e-05f)
			{
				direction = heading;
				if (direction.IsNear(DAT_00b09a04_00558510))
					return true;
				size = direction.Length();
				if (size < 1e-05f)
					return true;
			}
			center = newFront - direction * 0.5f;
			direction *= DAT_00b0a090_00558510 / size;
			MoveTo_00558510(center, direction);
			heading = direction;
			front = newFront;
			SetAutomataFlag(0x20, 0);
		}
	}
	else
	{
		SetAutomataFlag(0x20, 1);
		speed = 0.0f;
		if (step < -GetRadius_00558510() && !CheckAutomataFlag_00558510(0x40))
		{
			Remove(0);
			result = false;
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
