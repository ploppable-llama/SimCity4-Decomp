// cSC4Watercraft: move a docked craft away from its dock (class shape inferred; offsets from the asm).
#include <math.h>
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float g_zero_b22a80;          // 0x00B22A80
extern const float g_one_b0a18c;     // 0x00B0A18C (1.0f)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(g_zero_b22a80), y(g_zero_b22a80), z(g_zero_b22a80) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	// codegen-only: __forceinline (here and on Clamp), because with plain inline cl leaves calls that the original does not have
	__forceinline cS3DVector3 Normalized() const { float inv = g_one_b0a18c / Length(); return cS3DVector3(x * inv, y * inv, z * inv); }
	__forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	__forceinline void Normalize() { *this *= g_one_b0a18c / Length(); }
	__forceinline cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	__forceinline cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	__forceinline cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	__forceinline cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	__forceinline cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
};
template <class T> __forceinline T Clamp(T value, T low, T high) { return value < low ? low : (value > high ? high : value); }
struct cDockOccupant { V4 V4 virtual void GetPosition(cS3DVector3 *position); };              // +0x20
struct cWaterRouter { V4 V1 virtual int GetRegion(cS3DVector3 *position); };                  // +0x14
struct cCityServices { V16 V16 V1 virtual cWaterRouter *GetWaterRouter(); };                  // +0x84
struct cISC4WaterMap { V4 V1 V1 V1 virtual bool CanMoveTo(cS3DVector3 position, int mode, int region); };   // +0x1c
struct cISTETerrain { V16 V4 V4 V4 V1 virtual float GetSeaLevel(); };                         // +0x74
extern cCityServices *g_b43cec;
extern cISC4WaterMap *g_b43cf0;
extern cISTETerrain *g_b43cf4;
inline cISC4WaterMap *WaterMap() { return g_b43cf0; }
struct cSC4Watercraft
{
	V16
	virtual void SetPosition(const cS3DVector3 *position, void *orientation);                 // +0x40
	virtual float GetRadius();                                                               // +0x44
	V16 V16 V1 V1
	virtual void PlayAnim(int anim, int arg1, float duration, int loops, int arg4, int arg5, int arg6);  // +0xd0
	char pad_0x4[0x3c];
	cS3DVector3 position;            // +0x40
	char pad_0x4c[0xc];
	char orientation[0x2e8 - 0x58];  // +0x58
	cS3DVector3 renderPosition;      // +0x2e8
	cS3DVector3 targetPosition;      // +0x2f4
	cS3DVector3 renderHeading;       // +0x300
	cS3DVector3 targetHeading;       // +0x30c
	cDockOccupant *dock;             // +0x318
	char pad_0x31c[0x340 - 0x31c];
	bool atDock;                     // +0x340
	char pad_0x341[0x3e0 - 0x341];
	float speed;                     // +0x3e0
	bool Engine_MovementPossible();  // 0x005698E0
	bool OnLand();                   // 0x00567DF0
	bool Undock(float dt);
};
#pragma code_seg(".text$0056BD80")
bool cSC4Watercraft::Undock(float dt)
{
	if (!Engine_MovementPossible())
		return false;
	int region;   // the original also leaves it unset without a dock
	if (atDock && dock)
	{
		cS3DVector3 dockPosition;
		dock->GetPosition(&dockPosition);
		region = g_b43cec->GetWaterRouter()->GetRegion(&dockPosition);
	}
	if (WaterMap()->CanMoveTo(position, 2, region) && dock)
	{
		cS3DVector3 origin;
		dock->GetPosition(&origin);
		origin.y = g_b43cf4->GetSeaLevel();
		cS3DVector3 offset = position - origin;
		offset.y = 0;
		cS3DVector3 away = offset.Normalized();
		float distance = (position - origin).Length();
		float clearance = GetRadius() * 2.0f;
		cS3DVector3 target = away * clearance + origin;
		target.y = g_b43cf4->GetSeaLevel();
		if (OnLand())
			PlayAnim(0x48, 0, -1.0f, 0, 0, 0, 0);
		if (distance < clearance)
		{
			float maxStep = dt * speed;
			cS3DVector3 delta = target - position;
			delta.y = 0;
			float remaining = delta.Length();
			if (!(remaining < 1.0f))
			{
				float step = Clamp(remaining, 0.0f, maxStep);
				if (remaining != 0.0f)
				{
					delta.Normalize();
					delta *= step;
					position += delta;
					position.y = g_b43cf4->GetSeaLevel();
				}
				renderPosition = targetPosition;
				renderHeading = targetHeading;
				SetPosition(&position, orientation);
				return true;
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0056BD80
