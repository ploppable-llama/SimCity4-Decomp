//@@block 0055D210
#include <math.h>
#include <vector>
#pragma intrinsic(fabs, sqrt)

extern const float DAT_00b0a068;    // 1.0f
extern float DAT_00b22978;          // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22978), y(DAT_00b22978), z(DAT_00b22978) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	// codegen-only: __forceinline on the operators, cl calls the plain members in this function
	__forceinline cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	__forceinline cS3DVector3 operator/(float f) const { return *this * (DAT_00b0a068 / f); }
	__forceinline cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float Length() const { return (float)sqrt((double)(x * x + y * y + z * z)); }
	__forceinline bool IsNear(const cS3DVector3 &o) const
	{
		return (float)fabs(x - o.x) < 0.0001f && (float)fabs(y - o.y) < 0.0001f && (float)fabs(z - o.z) < 0.0001f;
	}
};
extern const cS3DVector3 kInvalidDirection;
inline float Min(float a, float b) { return a < b ? a : b; }
typedef std::vector<cS3DVector3> cPathPoints;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cPathFollower
{
public:
	V16 V1 V1 V1
	virtual void SetPath(cS3DVector3 &position, cPathPoints *path);   // +0x4c
};

class cSC4Vehicle
{
public:
	V16
	virtual void SetPosition(const cS3DVector3 &position, const cS3DVector3 &direction);   // +0x40
	V4 V4 V4 V1
	virtual void SetFlag(int flag, int on);                      // +0x78
	virtual bool HasFlag(int flag);                              // +0x7c
	V16 V16 V16 V16 V16 V16 V4 V1
	virtual bool AdvanceAlongPath(float distance, const cS3DVector3 &from, cS3DVector3 &to, int &segment,
		cPathPoints *path, float &remaining);                    // +0x214
	V16 V1
	virtual float GetSpeed();                                  // +0x25c

	bool StartTripBase(int, int, int);
	bool StartTrip(int occupant, int pathKey, int arg);

	char pad_0x004[0x4c - 4];
	cS3DVector3 center;                 // +0x4c
	char pad_0x058[0x7c - 0x58];
	float length;                       // +0x7c
	char pad_0x080[0x1f0 - 0x80];
	cPathFollower *follower;            // +0x1f0
	char pad_0x1f4[0x1f8 - 0x1f4];
	cPathPoints *path;                  // +0x1f8
	int segment;                        // +0x1fc
	char pad_0x200[0x260 - 0x200];
	float distance;                     // +0x260
	cS3DVector3 front;                  // +0x264
	cS3DVector3 heading;                // +0x270
};

#pragma code_seg(".text$0055D210")
bool cSC4Vehicle::StartTrip(int occupant, int pathKey, int arg)
{
	bool started = StartTripBase(occupant, pathKey, arg);
	if (!started || !path || HasFlag(0x2000))
		return started;
	if (distance > 0.0f)
	{
		float step = Min(distance, GetSpeed());
		distance = step;
		cS3DVector3 direction;
		cS3DVector3 start = (*path)[0];
		if (AdvanceAlongPath(step, start, front, segment, path, distance))
			direction = (*path)[segment + 1] - (*path)[segment];
		else
		{
			unsigned int count = path->size();
			direction = (*path)[count - 1] - (*path)[count - 2];
		}
		float size = direction.Length();
		if (size > 1e-05f)
		{
			direction *= DAT_00b0a068 / size;
			if (!heading.IsNear(kInvalidDirection))
				direction = (direction + direction + heading) / 3.0f;
		}
		else
		{
			direction = heading;
		}
		center = front - direction * length * 0.5f;
		SetPosition(center, direction);
		heading = direction;
		SetFlag(0x20, 0);
		return started;
	}
	follower->SetPath(front, path);
	return started;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
