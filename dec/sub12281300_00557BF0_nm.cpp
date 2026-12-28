// cSC4Train::DoAnimationTick: runs the base class's tick, lets the train disappear while it stands still, and shakes the
// engine and its cars about their long axis by a random angle.
// codegen-only: the __forceinline marks; the binary expands these functions. Each one alone as plain inline raises rel from
// 0.07 to between 0.13 and 0.58.
#include <math.h>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#pragma intrinsic(sin, cos, sqrt)

extern const float DAT_00b0a090;    // 1.0f

struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float & operator[](int i) const { return (&x)[i]; }
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float f) { for (int i = 0; i < 3; ++i) (*this)[i] *= f; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared()); }
	void Normalize() { *this *= DAT_00b0a090 / Length(); }
};
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + (a.y * b.y + a.z * b.z); }
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	cS3DMatrix3(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	cS3DVector3 GetColumn(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	__forceinline void SetRotation(const cS3DVector3 &q, float w)
	{
		float yy = 2.0f * (q.y * q.y);
		float xx = 2.0f * (q.x * q.x);
		float zz = 2.0f * (q.z * q.z);
		rows[2][2] = 1.0f - xx - yy;
		rows[1][1] = 1.0f - xx - zz;
		rows[0][0] = 1.0f - yy - zz;
		float xz = 2.0f * (q.z * q.x);
		float xy = 2.0f * (q.y * q.x);
		float xw = 2.0f * (q.x * w);
		float yz = 2.0f * (q.z * q.y);
		float yw = 2.0f * (q.y * w);
		float zw = 2.0f * (q.z * w);
		rows[0][1] = xy + zw;
		rows[0][2] = xz - yw;
		rows[1][0] = xy - zw;
		rows[1][2] = yz + xw;
		rows[2][0] = yw + xz;
		rows[2][1] = yz - xw;
	}
	__forceinline void SetAxisAngle(const cS3DVector3 &axis, float angle)
	{
		float half = angle * -0.5f;
		cS3DVector3 q(axis); q.Normalize();
		q *= (float)sin(half);
		SetRotation(q, (float)cos(half));
	}
};
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(cS3DVector3(Dot(a.rows[0], b.GetColumn(0)), Dot(a.rows[0], b.GetColumn(1)), Dot(a.rows[0], b.GetColumn(2))),
		cS3DVector3(Dot(a.rows[1], b.GetColumn(0)), Dot(a.rows[1], b.GetColumn(1)), Dot(a.rows[1], b.GetColumn(2))),
		cS3DVector3(Dot(a.rows[2], b.GetColumn(0)), Dot(a.rows[2], b.GetColumn(1)), Dot(a.rows[2], b.GetColumn(2))));
}
struct cS3DTransform
{
	enum { kHasPosition = 1, kHasScale = 2, kHasRotation = 4 };
	uint8_t changeCount;
	uint8_t flags;                                              // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		flags = 0;
		changeCount = 0;
	}
	__forceinline void Reset()
	{
		if (flags)
		{
			rotation.SetIdentity();
			scale = 1.0f;
			position.Set(0.0f, 0.0f, 0.0f);
			flags = 0;
			++changeCount;
		}
	}
	// turns by an angle about an axis of the object itself
	__forceinline void Rotate(const cS3DVector3 &axis, float angle)
	{
		cS3DMatrix3 turn;
		turn.SetAxisAngle(axis, angle);
		rotation = rotation * turn;
		flags |= kHasRotation;
		++changeCount;
	}
};

inline float DegreesToRadians(float angle) { return angle * 0.017453292f; }

class cRZRandomMT
{
public:
	uint32_t RandInt();                                         // 0x009139B9
	double Rand(double lower, double upper);                    // 0x00913A46
};
extern cRZRandomMT DAT_00b21d78;

class cVehicleParameters
{
public:
	float GetMaximumShakeSpeed() const { return maximumShakeSpeed; }
	float GetShakeAngle() const { return shakeAngle; }
private:
	char pad_0x00[0x4c];
	float maximumShakeSpeed;                                    // +0x4c
	float shakeAngle;                                           // +0x50, in degrees
};
class cSC4OccupantTemplate
{
public:
	const cVehicleParameters *GetParameters() const { return parameters ? parameters : parent ? parent->GetInheritedParameters() : 0; }
	const cVehicleParameters *GetInheritedParameters() const;   // 0x0046B4A0

	char pad_0x00[0xc];
	const cSC4OccupantTemplate *parent;                         // +0x0c
	char pad_0x10[0x64 - 0x10];
	const cVehicleParameters *parameters;                       // +0x64
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cSC4Vehicle                                               // slot offsets as in submissions/match/00558510.cpp
{
public:
	V4 V1 V1 V1
	virtual void GetPosition(cS3DVector3 &position);                            // +0x1c
	V4
	virtual void GetTransform(cS3DTransform &transform);                        // +0x30
	virtual void Remove(int);                                                   // +0x34
	V4 V4 V4 V4 V1
	virtual bool CheckAutomataFlag(int flag);                                             // +0x7c
	V16 V4 V4 V1
	virtual int FindState(int id);                                            // +0xe4
	V1
	virtual int GetBehavior();                                                     // +0xec
	V4 V1 V1 V1
	virtual const cSC4OccupantTemplate *GetAutomataGroup();                          // +0x10c
	V4 V1 V1 V1
	virtual void SetTransform(const cS3DTransform &transform);                  // +0x12c
	V16 V16 V16 V1
	virtual float GetSpeedModifier();                                             // +0x1f4
	V1 V1
	virtual void UpdateGhostModel();                                                // +0x200
	V4 V1 V1 V1
	virtual int GetPathKey();                                                    // +0x220
	virtual cIGZUnknown *GetNetworkOccupant();                                         // +0x224

	bool DoAnimationTick(int tick, float elapsed);                              // 0x0055BA20
};
class cSC4Train : public cSC4Vehicle
{
public:
	V16 V16 V16 V4 V4 V4
	virtual void TickFollowingCars(float elapsed);                              // +0x318
	virtual void AddCar();                                                      // +0x31c

	bool DoAnimationTick(int tick, float elapsed);

	char pad_0x004[0x2c8 - 4];
	uint32_t carCount;                                          // +0x2c8
	uint32_t field_0x2cc;
	std::vector<cSC4Vehicle *> cars;                            // +0x2d0
	cS3DVector3 lastCarPosition;                                // +0x2dc
	cRZAutoRefCount<cIGZUnknown> lastCarOccupant;               // +0x2e8
	int lastCarPathID;                                          // +0x2ec
	float secondsStanding;                                      // +0x2f0
	float shakeSpeed;                                           // +0x2f4
};

#pragma code_seg(".text$00557BF0")
bool cSC4Train::DoAnimationTick(int tick, float elapsed)
{
	bool result = cSC4Vehicle::DoAnimationTick(tick, elapsed);
	if (lastCarPosition.x < 0.0f || lastCarPosition.z < 0.0f)
	{
		cSC4Vehicle *last = cars.empty() ? this : cars.back();
		last->GetPosition(lastCarPosition);
		lastCarOccupant = last->GetNetworkOccupant();
		lastCarPathID = last->GetPathKey();
	}
	if (carCount > cars.size())
		AddCar();
	if (GetBehavior() != 0x14)
		TickFollowingCars(elapsed);
	if (CheckAutomataFlag(0x20))
	{
		if (GetSpeedModifier() > 0.01f)
		{
			secondsStanding += elapsed * 0.001f;
			if (secondsStanding >= 10.0f && DAT_00b21d78.RandInt() < 0x7fffffff)
				Remove(0);
		}
	}
	else
		secondsStanding = 0.0f;

	if (FindState(0x10) && shakeSpeed != 0.0f)
	{
		const cSC4OccupantTemplate *vehicleTemplate = GetAutomataGroup();
		if (vehicleTemplate)
		{
			const cVehicleParameters *parameters = vehicleTemplate->GetParameters();
			if (parameters && shakeSpeed < parameters->GetMaximumShakeSpeed())
			{
				// two values of their own: the binary finishes the quotient and the product before it multiplies them (0x00557DD5)
				float fraction = shakeSpeed / parameters->GetMaximumShakeSpeed();
				float maximumAngle = DegreesToRadians(parameters->GetShakeAngle());
				float limit = fraction * maximumAngle;
				double upper = limit;
				double lower = limit * -1.0f;
				float angle = DAT_00b21d78.Rand(lower, upper);
				cS3DTransform transform;
				GetTransform(transform);
				transform.Rotate(cS3DVector3(0.0f, 0.0f, 1.0f), angle);
				SetTransform(transform);
				for (std::vector<cSC4Vehicle *>::iterator it = cars.begin(); it != cars.end(); ++it)
				{
					cSC4Vehicle *car = *it;
					if (car)
					{
						angle = DAT_00b21d78.Rand(lower, upper);
						transform.Reset();
						car->GetTransform(transform);
						transform.Rotate(cS3DVector3(0.0f, 0.0f, 1.0f), angle);
						car->SetTransform(transform);
					}
				}
			}
		}
	}
	UpdateGhostModel();
	return result;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00557BF0
