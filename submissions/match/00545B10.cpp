//@@block 00545B10
// cSC4Pedestrian::DoCrowdTick: moves a member of a crowd towards the target of the crowd and picks a new destination
// when its path is used up.
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt)

extern const float DAT_00b0a00c;    // 1.0f
extern float DAT_00b228dc;          // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b228dc), y(DAT_00b228dc), z(DAT_00b228dc) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared()); }
	// codegen-only: __forceinline, cl calls the plain member here (tested alone), the binary expands it
	__forceinline void SetLength(float length)
	{
		float square = LengthSquared();
		if (square > 0.0f)
			*this *= length / (float)sqrt(square);
	}
};
#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cISC4Path
{
public:
	V4 V4 V1 V1 V1
	virtual int GetSegment();                                   // +0x2c
	virtual int GetSegmentCount();                              // +0x30
};
struct cCrowdDestination
{
	int field_0x00[5];
};
struct cCrowdDestinations
{
	char pad_0x00[0x10];
	std::vector<cCrowdDestination> items;                       // +0x10
};
class cISC4Occupant
{
public:
	V4 V4 V1 V1 V1
	virtual void GetPosition(cS3DVector3 &position);            // +0x2c
};
struct cCrowd
{
	char pad_0x00[8];
	cISC4Occupant *target;                                      // +0x08
	char pad_0x0c[0x24 - 0x0c];
	cCrowdDestinations *destinations;                           // +0x24
};
class cISTETerrain
{
public:
	V16 V16 V4 V4 V4
	virtual void AdjustMove(const cS3DVector3 &from, cS3DVector3 &to, int flags);   // +0xb0
};
class cISC4City
{
public:
	V16 V16 V4 V4
	virtual cISTETerrain *GetTerrain();                         // +0xa0
};
extern cISC4City *DAT_00b43cec;
class cRZRandomMT
{
public:
	unsigned int RandInt(unsigned int limit);                   // 0x00913A06
};
extern cRZRandomMT DAT_00b21d78;

class cSC4Pedestrian
{
public:
	V16
	virtual void SetPosition(const cS3DVector3 &position, const cS3DVector3 &direction);   // +0x40
	V4
	virtual void SetDestination(const cCrowdDestination &destination);                    // +0x54
	V16 V16 V1 V1
	virtual cCrowd *GetCrowd();                                 // +0xe0
	V16 V16 V16
	virtual void UpdateAnimation();                             // +0x1a4

	bool TestCollision(const cS3DVector3 &position, float elapsed);    // 0x00545840
	bool DoCrowdTick(float elapsed);

	char pad_0x004[0x40 - 4];
	cS3DVector3 position;                                       // +0x40
	char pad_0x04c[0x110 - 0x4c];
	std::vector<cISC4Path *> paths;                             // +0x110
	char pad_0x11c[0x258 - 0x11c];
	bool isPushed;                                              // +0x258
	cS3DVector3 push;                                           // +0x25c
};

#pragma code_seg(".text$00545B10")
bool cSC4Pedestrian::DoCrowdTick(float elapsed)
{
	cCrowd *crowd = GetCrowd();
	cISC4Occupant *leader;    // read once and kept in ecx over the vector constructors
	if (!crowd || !(leader = crowd->target))
		return false;
	cS3DVector3 target;
	cS3DVector3 newPosition(position);
	leader->GetPosition(target);
	cS3DVector3 offset = target - position;
	cS3DVector3 direction = offset * (DAT_00b0a00c / offset.Length());
	if (isPushed)
	{
		push.SetLength(elapsed * 0.0027777778f);
		newPosition += push;
		isPushed = false;
	}
	DAT_00b43cec->GetTerrain()->AdjustMove(position, newPosition, 0xc49);
	if (!TestCollision(newPosition, elapsed))
		SetPosition(newPosition, cS3DVector3(direction.x, 0.0f, direction.z));
	if (!paths.empty() && crowd->destinations)
	{
		cISC4Path *path = paths.front();
		if (path && path->GetSegment() >= path->GetSegmentCount() - 1)
		{
			unsigned int count = crowd->destinations->items.size();
			if (count > 1)
				SetDestination(crowd->destinations->items[DAT_00b21d78.RandInt(count)]);
		}
	}
	UpdateAnimation();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
