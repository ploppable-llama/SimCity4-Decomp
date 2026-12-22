// cSC4Watercraft::DoPlayerDriveTick (0056D310)
#include <math.h>
#pragma intrinsic(sqrt)

// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

extern const float g_b0a18c;            // 0x00B0A18C, 1.0f
extern const float kNoDestination;      // 0x00A952E0, -1.0f

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
	void Normalize() { float inverse = g_b0a18c / Length(); x *= inverse; y *= inverse; z *= inverse; }
};

struct cTowTarget   // TODO(layout): only the position is used here
{
	char pad_0x00[0x40];
	cS3DVector3 position;               // +0x40
};
struct cPlayerDriveInfo   // TODO(layout)
{
	char pad_0x00[0x7c];
	float destinationX, destinationZ;   // +0x7c
};

class cSC4Watercraft
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	SLOT4(c) SLOT4(d)
	virtual cPlayerDriveInfo *GetDriveInfo();     // +0xe0
	bool Automaton_DoPlayerDriveTick(float dt);   // 0x00508C50, the base class version
	void EndTowing();                             // 0x00567E80
	float GetResistance(float speed);             // 0x00566E00
	bool Engine_MovementPossible();               // 0x005698E0
	void Movement_PositionNew(float *distance);   // 0x0056C430
	void Engine_DetectCollision();                // 0x0056C090
	bool DoPlayerDriveTick(float dt);

	char pad_0x04[0x3c];
	cS3DVector3 position;                         // +0x40
	char pad_0x4c[0xc];
	cS3DVector3 direction;                        // +0x58
	char pad_0x64[0x21c];
	cTowTarget *towTarget;                        // +0x280
	char pad_0x284[0x58];
	float speed;                                  // +0x2dc
	char pad_0x2e0[0x70];
	float drag;                                   // +0x350
	char pad_0x354[0x7c];
	float maxStep;                                // +0x3d0
};
#pragma code_seg(".text$0056D310")
bool cSC4Watercraft::DoPlayerDriveTick(float dt)
{
	Automaton_DoPlayerDriveTick(dt);
	if (towTarget)
	{
		cS3DVector3 toTarget = towTarget->position - position;
		toTarget.Normalize();
		if (toTarget.Dot(direction) > 0.0f)
			EndTowing();
	}
	cPlayerDriveInfo *info = GetDriveInfo();
	if (info && info->destinationX == kNoDestination && info->destinationZ == kNoDestination && speed != 0.0f)
	{
		float resistance = GetResistance(speed);
		bool wasPositive = resistance > 0.0f;
		float newSpeed = speed - (dt * 0.001f) * drag * resistance;
		speed = newSpeed;
		bool isPositive = GetResistance(newSpeed) > 0.0f;
		if (wasPositive != isPositive)
			speed = 0.0f;
	}
	if (Engine_MovementPossible())
	{
		float limit = maxStep;
		float step = dt < 0.0f ? 0.0f : (dt > limit ? limit : dt);
		Movement_PositionNew(&step);
		Engine_DetectCollision();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
