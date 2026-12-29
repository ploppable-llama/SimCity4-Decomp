// cSC4Watercraft_0056D310::DoPlayerDriveTick (0056D310)
#include <math.h>
#pragma intrinsic(sqrt)

// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4_0056D310(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

extern const float g_b0a18c_0056D310;            // 0x00B0A18C, 1.0f
extern const float kNoDestination_0056D310;      // 0x00A952E0, -1.0f

struct cS3DVector3_0056D310
{
	float x, y, z;
	cS3DVector3_0056D310() {}
	cS3DVector3_0056D310(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_0056D310(const cS3DVector3_0056D310 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_0056D310 operator-(const cS3DVector3_0056D310 &o) const { return cS3DVector3_0056D310(x - o.x, y - o.y, z - o.z); }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	float Dot(const cS3DVector3_0056D310 &o) const { return x * o.x + y * o.y + z * o.z; }
	void Normalize() { float inverse = g_b0a18c_0056D310 / Length(); x *= inverse; y *= inverse; z *= inverse; }
};

struct cTowTarget_0056D310   // TODO(layout): only the position is used here
{
	char pad_0x00[0x40];
	cS3DVector3_0056D310 position;               // +0x40
};
struct cPlayerDriveInfo_0056D310   // TODO(layout)
{
	char pad_0x00[0x7c];
	float destinationX, destinationZ;   // +0x7c
};

class cSC4Watercraft_0056D310
{
public:
	SLOT4_0056D310(0) SLOT4_0056D310(1) SLOT4_0056D310(2) SLOT4_0056D310(3) SLOT4_0056D310(4) SLOT4_0056D310(5) SLOT4_0056D310(6) SLOT4_0056D310(7) SLOT4_0056D310(8) SLOT4_0056D310(9) SLOT4_0056D310(a) SLOT4_0056D310(b)
	SLOT4_0056D310(c) SLOT4_0056D310(d)
	virtual cPlayerDriveInfo_0056D310 *GetState_0056D310();     // +0xe0
	bool Automaton_DoPlayerDriveTick_0056D310(float dt);   // 0x00508C50, the base class version
	void EndTowing_0056D310();                             // 0x00567E80
	float GetResistance_0056D310(float speed);             // 0x00566E00
	bool Engine_MovementPossible_0056D310();               // 0x005698E0
	void Movement_PositionNew_0056D310(float *distance);   // 0x0056C430
	void Engine_DetectCollision_0056D310();                // 0x0056C090
	bool DoPlayerDriveTick(float dt);

	char pad_0x04[0x3c];
	cS3DVector3_0056D310 position;                         // +0x40
	char pad_0x4c[0xc];
	cS3DVector3_0056D310 direction;                        // +0x58
	char pad_0x64[0x21c];
	cTowTarget_0056D310 *towTarget;                        // +0x280
	char pad_0x284[0x58];
	float speed;                                  // +0x2dc
	char pad_0x2e0[0x70];
	float drag;                                   // +0x350
	char pad_0x354[0x7c];
	float maxStep;                                // +0x3d0
};
#pragma code_seg(".text$0056D310")
bool cSC4Watercraft_0056D310::DoPlayerDriveTick(float dt)
{
	Automaton_DoPlayerDriveTick_0056D310(dt);
	if (towTarget)
	{
		cS3DVector3_0056D310 toTarget = towTarget->position - position;
		toTarget.Normalize();
		if (toTarget.Dot(direction) > 0.0f)
			EndTowing_0056D310();
	}
	cPlayerDriveInfo_0056D310 *info = GetState_0056D310();
	if (info && info->destinationX == kNoDestination_0056D310 && info->destinationZ == kNoDestination_0056D310 && speed != 0.0f)
	{
		float resistance = GetResistance_0056D310(speed);
		bool wasPositive = resistance > 0.0f;
		float newSpeed = speed - (dt * 0.001f) * drag * resistance;
		speed = newSpeed;
		bool isPositive = GetResistance_0056D310(newSpeed) > 0.0f;
		if (wasPositive != isPositive)
			speed = 0.0f;
	}
	if (Engine_MovementPossible_0056D310())
	{
		float limit = maxStep;
		float step = dt < 0.0f ? 0.0f : (dt > limit ? limit : dt);
		Movement_PositionNew_0056D310(&step);
		Engine_DetectCollision_0056D310();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
