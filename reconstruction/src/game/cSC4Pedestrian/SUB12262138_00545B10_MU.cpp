//@@block 00545B10
// cSC4Pedestrian_00545B10::DoCrowdTick: moves a member of a crowd towards the target of the crowd and picks a new destination
// when its path is used up.
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt)

extern const float DAT_00b0a00c_00545B10;    // 1.0f
extern float DAT_00b228dc_00545B10;          // fill value of an unset vector component

struct cS3DVector3_00545B10
{
	float x, y, z;
	cS3DVector3_00545B10() : x(DAT_00b228dc_00545B10), y(DAT_00b228dc_00545B10), z(DAT_00b228dc_00545B10) {}
	cS3DVector3_00545B10(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_00545B10(const cS3DVector3_00545B10 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_00545B10 &operator=(const cS3DVector3_00545B10 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3_00545B10 operator-(const cS3DVector3_00545B10 &o) const { return cS3DVector3_00545B10(x - o.x, y - o.y, z - o.z); }
	cS3DVector3_00545B10 &operator+=(const cS3DVector3_00545B10 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3_00545B10 operator*(float f) const { return cS3DVector3_00545B10(x * f, y * f, z * f); }
	cS3DVector3_00545B10 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float LengthSquared_00545B10() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared_00545B10()); }
	// codegen-only: __forceinline, cl calls the plain member here (tested alone), the binary expands it
	__forceinline void SetLength(float length)
	{
		float square = LengthSquared_00545B10();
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

class cISC4Path_00545B10
{
public:
	V4 V4 V1 V1 V1
	virtual int GetSegment();                                   // +0x2c
	virtual int GetSegmentCount();                              // +0x30
};
struct cCrowdDestination_00545B10
{
	int field_0x00[5];
};
struct cCrowdDestinations_00545B10
{
	char pad_0x00[0x10];
	std::vector<cCrowdDestination_00545B10> items;                       // +0x10
};
class cISC4Occupant_00545B10
{
public:
	V4 V4 V1 V1 V1
	virtual void GetBoundingCityCells(cS3DVector3_00545B10 &position);            // +0x2c
};
struct cCrowd_00545B10
{
	char pad_0x00[8];
	cISC4Occupant_00545B10 *target;                                      // +0x08
	char pad_0x0c[0x24 - 0x0c];
	cCrowdDestinations_00545B10 *destinations;                           // +0x24
};
class cISTETerrain_00545B10
{
public:
	V16 V16 V4 V4 V4
	virtual void AdjustMove(const cS3DVector3_00545B10 &from, cS3DVector3_00545B10 &to, int flags);   // +0xb0
};
class cISC4City_00545B10
{
public:
	V16 V16 V4 V4
	virtual cISTETerrain_00545B10 *GetTerrain();                         // +0xa0
};
extern cISC4City_00545B10 *DAT_00b43cec_00545B10;
class cRZRandomMT_00545B10
{
public:
	unsigned int RandInt(unsigned int limit);                   // 0x00913A06
};
extern cRZRandomMT_00545B10 DAT_00b21d78_00545B10;

class cSC4Pedestrian_00545B10
{
public:
	V16
	virtual void MoveTo_00545B10(const cS3DVector3_00545B10 &position, const cS3DVector3_00545B10 &direction);   // +0x40
	V4
	virtual void PlayAnimByName_00545B10(const cCrowdDestination_00545B10 &destination);                    // +0x54
	V16 V16 V1 V1
	virtual cCrowd_00545B10 *GetState_00545B10();                                 // +0xe0
	V16 V16 V16
	virtual void UpdateAnimation_00545B10();                             // +0x1a4

	bool TestCollision_00545B10(const cS3DVector3_00545B10 &position, float elapsed);    // 0x00545840
	bool DoCrowdTick(float elapsed);

	char pad_0x004[0x40 - 4];
	cS3DVector3_00545B10 position;                                       // +0x40
	char pad_0x04c[0x110 - 0x4c];
	std::vector<cISC4Path_00545B10 *> paths;                             // +0x110
	char pad_0x11c[0x258 - 0x11c];
	bool isPushed;                                              // +0x258
	cS3DVector3_00545B10 push;                                           // +0x25c
};

#pragma code_seg(".text$00545B10")
bool cSC4Pedestrian_00545B10::DoCrowdTick(float elapsed)
{
	cCrowd_00545B10 *crowd = GetState_00545B10();
	cISC4Occupant_00545B10 *leader;    // read once and kept in ecx over the vector constructors
	if (!crowd || !(leader = crowd->target))
		return false;
	cS3DVector3_00545B10 target;
	cS3DVector3_00545B10 newPosition_00545B10(position);
	leader->GetBoundingCityCells(target);
	cS3DVector3_00545B10 offset = target - position;
	cS3DVector3_00545B10 direction = offset * (DAT_00b0a00c_00545B10 / offset.Length());
	if (isPushed)
	{
		push.SetLength(elapsed * 0.0027777778f);
		newPosition_00545B10 += push;
		isPushed = false;
	}
	DAT_00b43cec_00545B10->GetTerrain()->AdjustMove(position, newPosition_00545B10, 0xc49);
	if (!TestCollision_00545B10(newPosition_00545B10, elapsed))
		MoveTo_00545B10(newPosition_00545B10, cS3DVector3_00545B10(direction.x, 0.0f, direction.z));
	if (!paths.empty() && crowd->destinations)
	{
		cISC4Path_00545B10 *path = paths.front();
		if (path && path->GetSegment() >= path->GetSegmentCount() - 1)
		{
			unsigned int count = crowd->destinations->items.size();
			if (count > 1)
				PlayAnimByName_00545B10(crowd->destinations->items[DAT_00b21d78_00545B10.RandInt(count)]);
		}
	}
	UpdateAnimation_00545B10();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
