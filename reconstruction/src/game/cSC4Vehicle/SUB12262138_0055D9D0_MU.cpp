//@@block 0055D9D0
#include <math.h>
#include <vector>

extern float DAT_00b22978_0055D9D0;          // fill value of an unset vector component
extern const float DAT_00a9bce0_0055D9D0;    // 1.0f, an own constant of this module (the other 1.0f here is the literal at 0x00a81228)

struct cS3DVector3_0055D9D0
{
	float x, y, z;
	cS3DVector3_0055D9D0() : x(DAT_00b22978_0055D9D0), y(DAT_00b22978_0055D9D0), z(DAT_00b22978_0055D9D0) {}
	cS3DVector3_0055D9D0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_0055D9D0(const cS3DVector3_0055D9D0 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_0055D9D0 &operator=(const cS3DVector3_0055D9D0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3_0055D9D0 operator-(const cS3DVector3_0055D9D0 &o) const { return cS3DVector3_0055D9D0(x - o.x, y - o.y, z - o.z); }
	cS3DVector3_0055D9D0 operator*(float f) const { return cS3DVector3_0055D9D0(x * f, y * f, z * f); }
	cS3DVector3_0055D9D0 &operator-=(const cS3DVector3_0055D9D0 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
};
typedef std::vector<cS3DVector3_0055D9D0> cPathPoints_0055D9D0;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cSC4Vehicle_0055D9D0
{
public:
	V4 V1 V1 V1
	virtual void GetPosition(cS3DVector3_0055D9D0 &position);             // +0x1c
	V4 V1 V1 V1
	virtual void GetOrientation(cS3DVector3_0055D9D0 &direction);           // +0x3c
	V1
	virtual float GetRadius();                                   // +0x44
	V4 V4 V4 V1
	virtual bool CheckAutomataFlag_0055D9D0(int flag);                              // +0x7c
	V16 V16 V16 V16 V16 V16 V16 V4 V1 V1
	virtual bool GetDetectCollisions_0055D9D0();                                  // +0x258
	virtual float GetSafeDistance();                             // +0x25c

	char pad_0x004[0x7c - 4];
	float length;                       // +0x7c
	char pad_0x080[0xb0 - 0x80];
	cSC4Vehicle_0055D9D0 *leader;                // +0xb0
	char pad_0x0b4[0x1f8 - 0xb4];
	cPathPoints_0055D9D0 *path;                  // +0x1f8
	char pad_0x1fc[0x264 - 0x1fc];
	cS3DVector3_0055D9D0 front;                  // +0x264
};

#pragma code_seg(".text$0055D9D0")
float cSC4Vehicle_0055D9D0::GetSafeDistance()
{
	float leaderDistance = 16.0f;
	float pathDistance = 16.0f;
	cS3DVector3_0055D9D0 position = front;
	if (path && CheckAutomataFlag_0055D9D0(0x10))
	{
		cS3DVector3_0055D9D0 toEnd = path->back();
		toEnd -= position;
		pathDistance = toEnd.Length();
		if (pathDistance < DAT_00a9bce0_0055D9D0)
			pathDistance = 0.0f;
	}
	if (leader && GetDetectCollisions_0055D9D0())
	{
		cS3DVector3_0055D9D0 leaderPosition;
		cS3DVector3_0055D9D0 leaderDirection;
		leader->GetPosition(leaderPosition);
		leader->GetOrientation(leaderDirection);
		cS3DVector3_0055D9D0 leaderRear = leaderPosition - leaderDirection * leader->GetRadius();
		float rearDistance = (leaderRear - position).Length();
		leaderDistance = (leaderPosition - position).Length();
		if (leaderDistance >= rearDistance)
			leaderDistance = rearDistance - 1.0f;
		else
			leaderDistance -= 3.0f;
		leaderDistance -= length * 0.5f;
	}
	return pathDistance < leaderDistance ? pathDistance : leaderDistance;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
