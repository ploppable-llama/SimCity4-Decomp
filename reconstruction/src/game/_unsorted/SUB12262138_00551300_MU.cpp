//@@block 00551300
// cSC4TrafficAutomaton_00551300::GetSafeDistance: how far the automaton may drive before it meets the end of its path or the
// automaton in front of it, at most 16.
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt)

extern float DAT_00b2293c_00551300;          // fill value of an unset vector component

struct cS3DVector3_00551300
{
	float x, y, z;
	cS3DVector3_00551300() : x(DAT_00b2293c_00551300), y(DAT_00b2293c_00551300), z(DAT_00b2293c_00551300) {}
	cS3DVector3_00551300(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_00551300(const cS3DVector3_00551300 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_00551300 &operator=(const cS3DVector3_00551300 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3_00551300 operator-(const cS3DVector3_00551300 &o) const { return cS3DVector3_00551300(x - o.x, y - o.y, z - o.z); }
	cS3DVector3_00551300 &operator-=(const cS3DVector3_00551300 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
	// a running sum: the binary squares z, y and x in this order, one expression squares z, x and y
	float LengthSquared_00551300() const
	{
		float sum = z * z;
		sum += y * y;
		sum += x * x;
		return sum;
	}
	float Length() const { return (float)sqrt(LengthSquared_00551300()); }
};
typedef std::vector<cS3DVector3_00551300> cPathPoints_00551300;
inline float Min_00551300(float a, float b) { return a < b ? a : b; }

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cISC4Occupant_00551300
{
public:
	V64 V1 V1
	virtual void GetPosition(cS3DVector3_00551300 &position);      // +0x108
};
class cSC4TrafficAutomaton_00551300
{
public:
	V4 V1 V1 V1
	virtual void GetPosition(cS3DVector3_00551300 &position);      // +0x1c
	V4 V4 V1
	virtual float GetRadius_00551300();                            // +0x44
	V4 V4 V4 V1
	virtual bool CheckAutomataFlag_00551300(int flag);                       // +0x7c
	V64 V16 V16 V16 V4 V1 V1
	virtual bool GetDetectCollisions_00551300();                             // +0x258

	float GetSafeDistance();

	char pad_0x004[0xb0 - 4];
	cISC4Occupant_00551300 *obstacle;            // +0xb0
	char pad_0x0b4[0x1f8 - 0xb4];
	cPathPoints_00551300 *path;                  // +0x1f8
};

#pragma code_seg(".text$00551300")
float cSC4TrafficAutomaton_00551300::GetSafeDistance()
{
	float obstacleDistance = 16.0f;
	float pathDistance = 16.0f;
	cS3DVector3_00551300 offset;
	cS3DVector3_00551300 position;
	GetPosition(position);
	if (path && CheckAutomataFlag_00551300(0x10))
	{
		offset = path->back();
		offset -= position;
		pathDistance = offset.Length() - GetRadius_00551300();
		if (pathDistance < 1.0f)
			pathDistance = 0.0f;
	}
	if (obstacle && GetDetectCollisions_00551300())
	{
		obstacle->GetPosition(offset);
		offset = offset - position;
		obstacleDistance = offset.Length() - GetRadius_00551300() - 3.0f;
	}
	return Min_00551300(pathDistance, obstacleDistance);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
