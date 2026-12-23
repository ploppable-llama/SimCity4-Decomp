//@@block 00535820
// cSC4Helicopter::GetNewDirection: picks a random point of the city, at least 100 above the ground there, and gives the
// direction from `position` to it.
#include <algorithm>
#include <math.h>
#pragma intrinsic(sqrt)

extern const float DAT_00b09b34;   // 1.0f

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	// the constant form returns a value: the binary copies position[1] to its own slot for the maximum
	float operator[](int i) const { return (&x)[i]; }
	float &operator[](int i) { return (&x)[i]; }
	cS3DVector3 &operator-=(const cS3DVector3 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	// a running sum: the binary squares z, y and x in this order
	float LengthSquared() const
	{
		float sum = z * z;
		sum += y * y;
		sum += x * x;
		return sum;
	}
	float Length() const { return (float)sqrt(LengthSquared()); }
	void Normalize()
	{
		float length = Length();
		if (length > 0.0f)
			*this *= DAT_00b09b34 / length;
	}
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cISC4City
{
public:
	V64 V16 V4 V4 V1 V1 V1
	virtual float GetCellWidth();                      // +0x16c
	virtual float GetCellDepth();                      // +0x170
	virtual int GetCellCountX();                       // +0x174
	virtual int GetCellCountZ();                       // +0x178
};
extern cISC4City *DAT_00b43cec;
// The binary loads the city once for both calls of a product and again for the next product.
inline cISC4City *GetCity() { return DAT_00b43cec; }
class cRZRandomMT
{
public:
	double Rand(double low, double high);              // 0x00913A46
};
extern cRZRandomMT *DAT_00b21af4;

class cSC4Helicopter
{
public:
	float GetAltitude(const cS3DVector3 &at);          // 0x004FB0B0
	void GetNewDirection(const cS3DVector3 &position, cS3DVector3 &direction);
};

#pragma code_seg(".text$00535820")
void cSC4Helicopter::GetNewDirection(const cS3DVector3 &position, cS3DVector3 &direction)
{
	float width = GetCity()->GetCellWidth() * (float)GetCity()->GetCellCountX();
	float depth = GetCity()->GetCellDepth() * (float)GetCity()->GetCellCountZ();
	direction.x = (float)DAT_00b21af4->Rand(0.0, width);
	direction.z = (float)DAT_00b21af4->Rand(0.0, depth);
	direction[1] = std::max(position[1], GetAltitude(direction) + 100.0f);
	direction -= position;
	direction.Normalize();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft takes the maximum through a reference to a by-value parameter that no longer exists after the call
// improves: 00535820
