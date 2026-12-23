//@@block 00551300
// cSC4TrafficAutomaton::GetSafeDistance: how far the automaton may drive before it meets the end of its path or the
// automaton in front of it, at most 16.
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt)

extern float DAT_00b2293c;          // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b2293c), y(DAT_00b2293c), z(DAT_00b2293c) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 &operator-=(const cS3DVector3 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
	// a running sum: the binary squares z, y and x in this order, one expression squares z, x and y
	float LengthSquared() const
	{
		float sum = z * z;
		sum += y * y;
		sum += x * x;
		return sum;
	}
	float Length() const { return (float)sqrt(LengthSquared()); }
};
typedef std::vector<cS3DVector3> cPathPoints;
inline float Min(float a, float b) { return a < b ? a : b; }

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cISC4Occupant
{
public:
	V64 V1 V1
	virtual void GetPosition(cS3DVector3 &position);      // +0x108
};
class cSC4TrafficAutomaton
{
public:
	V4 V1 V1 V1
	virtual void GetPosition(cS3DVector3 &position);      // +0x1c
	V4 V4 V1
	virtual float GetLength();                            // +0x44
	V4 V4 V4 V1
	virtual bool HasFlag(int flag);                       // +0x7c
	V64 V16 V16 V16 V4 V1 V1
	virtual bool IsBlocked();                             // +0x258

	float GetSafeDistance();

	char pad_0x004[0xb0 - 4];
	cISC4Occupant *obstacle;            // +0xb0
	char pad_0x0b4[0x1f8 - 0xb4];
	cPathPoints *path;                  // +0x1f8
};

#pragma code_seg(".text$00551300")
float cSC4TrafficAutomaton::GetSafeDistance()
{
	float obstacleDistance = 16.0f;
	float pathDistance = 16.0f;
	cS3DVector3 offset;
	cS3DVector3 position;
	GetPosition(position);
	if (path && HasFlag(0x10))
	{
		offset = path->back();
		offset -= position;
		pathDistance = offset.Length() - GetLength();
		if (pathDistance < 1.0f)
			pathDistance = 0.0f;
	}
	if (obstacle && IsBlocked())
	{
		obstacle->GetPosition(offset);
		offset = offset - position;
		obstacleDistance = offset.Length() - GetLength() - 3.0f;
	}
	return Min(pathDistance, obstacleDistance);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
