// cSC4DrivenVehicle::TurnInPlace: turns a standing vehicle by the left or right input, with the turn sound (names inferred).
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)
typedef unsigned int uint32_t;
extern const float g_one_b0a078;     // 0x00B0A078 (1.0f)
extern const float kNoInput;         // 0x00A952E0 (-1.0f)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared()); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3((*this)[0] + o[0], (*this)[1] + o[1], (*this)[2] + o[2]); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	__forceinline cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
};

__forceinline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.y * b[2] - a.z * b[1], a.z * b[0] - a.x * b[2], a.x * b[1] - a.y * b[0]); }
__forceinline cS3DVector3 Normalized(const cS3DVector3 &v) { return v * (g_one_b0a078 / v.Length()); }
__forceinline cS3DVector3 operator/(const cS3DVector3 &v, float f) { float inverse = g_one_b0a078 / f; return v * inverse; }
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	__forceinline cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v[0]; rows[1][i] = v[1]; rows[2][i] = v[2]; }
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
		angle *= -0.5f;
		cS3DVector3 q(Normalized(axis));
		q *= (float)sin(angle);
		SetRotation(q, (float)cos(angle));
	}
};
__forceinline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(a.rows[0][0] * v[0] + a.rows[0][1] * v[1] + a.rows[0][2] * v[2],
		a.rows[1][0] * v[0] + a.rows[1][1] * v[1] + a.rows[1][2] * v[2],
		a.rows[2][0] * v[0] + a.rows[2][1] * v[1] + a.rows[2][2] * v[2]);
}
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(
		cS3DVector3((a.rows[0].x * b.rows[0][0] + a.rows[0].y * b.rows[1][0] + a.rows[0].z * b.rows[2][0]),
			(a.rows[0].x * b.rows[0][1] + a.rows[0].y * b.rows[1][1] + a.rows[0].z * b.rows[2][1]),
			(a.rows[0].x * b.rows[0][2] + a.rows[0].y * b.rows[1][2] + a.rows[0].z * b.rows[2][2])),
		cS3DVector3((a.rows[1].x * b.rows[0][0] + a.rows[1].y * b.rows[1][0] + a.rows[1].z * b.rows[2][0]),
			(a.rows[1].x * b.rows[0][1] + a.rows[1].y * b.rows[1][1] + a.rows[1].z * b.rows[2][1]),
			(a.rows[1].x * b.rows[0][2] + a.rows[1].y * b.rows[1][2] + a.rows[1].z * b.rows[2][2])),
		cS3DVector3((a.rows[2].x * b.rows[0][0] + a.rows[2].y * b.rows[1][0] + a.rows[2].z * b.rows[2][0]),
			(a.rows[2].x * b.rows[0][1] + a.rows[2].y * b.rows[1][1] + a.rows[2].z * b.rows[2][1]),
			(a.rows[2].x * b.rows[0][2] + a.rows[2].y * b.rows[1][2] + a.rows[2].z * b.rows[2][2])));
}
struct cS3DTransform
{
	unsigned char changeCount, changeFlags;
	cS3DMatrix3 rotation;
	cS3DVector3 position;
	float scale;
	__forceinline cS3DTransform() { rotation.SetIdentity(); scale = 1.0f; position.Set(0.0f, 0.0f, 0.0f); changeFlags = 0; changeCount = 0; }
	__forceinline void Rotate(const cS3DVector3 &axis, float angle)
	{
		cS3DMatrix3 turn;
		turn.SetAxisAngle(axis, angle);
		rotation = rotation * turn;
		changeFlags |= 4; ++changeCount;
	}
	__forceinline void TransformVector(cS3DVector3 &v) const { v = rotation * v; v *= scale; }
};
struct cSteeringState
{
	char pad_0x00[0x38];
	cS3DVector3 direction;           // +0x38
	cS3DVector3 rearPosition;        // +0x44
	cS3DVector3 targetDirection;     // +0x50
	char pad_0x5c[0x7c - 0x5c];
	float forward;                   // +0x7c
	float backward;                  // +0x80
	float turnLeft;                  // +0x84
	float turnRight;                 // +0x88
	char pad_0x8c[0x228 - 0x8c];
	bool field_0x228;
};
struct cVehicleTuning { char pad_0x00[0x58]; float turnAngle; };                 // +0x58
struct cVehicleType { cVehicleTuning *GetTuning(); };                            // 0x46B4A0
struct cSoundLoops
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void Start(int loop);                                                // +0x14
	virtual void Stop(int loop);                                                 // +0x18
};
cSoundLoops *GetSoundLoops();                                                    // 0x602640
class cSC4DrivenVehicle                                                          // vtable 0xA9B9B8
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void SetPosition(const cS3DVector3 *position, const cS3DVector3 *direction);   // +0x40
	virtual float GetLength();                                                   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual cSteeringState *GetSteeringState();                                  // +0xe0
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0();
	virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual cVehicleType *GetVehicleType();                                      // +0x10c
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c();
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c();
	virtual void vfn_0x190(int, int);
	virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0();
	virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0();
	virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc(); virtual void vfn_0x1c0();
	virtual void vfn_0x1c4(); virtual void vfn_0x1c8();
	virtual bool TurnInPlace(uint32_t time);                                     // +0x1cc
	bool UpdateMotion(uint32_t time);                                            // 0x5603F0
	char pad_0x04[0x40 - 0x04];
	cS3DVector3 position;            // +0x40
	char pad_0x4c[0x58 - 0x4c];
	cS3DVector3 direction;           // +0x58
	char pad_0x64[0x1ec - 0x64];
	int field_0x1ec;
	char pad_0x1f0[0x264 - 0x1f0];
	cS3DVector3 frontPosition;       // +0x264
};
#pragma code_seg(".text$0054AAE0")
bool cSC4DrivenVehicle::TurnInPlace(uint32_t time)
{
	bool result = UpdateMotion(time);
	cSteeringState *state = GetSteeringState();
	if (!state)
		goto done;
	if (state->forward == kNoInput && state->backward == kNoInput)
	{
		// never true here; the binary has the test (0x0054AB3C)
		if (state->forward != kNoInput && state->backward != kNoInput)
		{
			if (state->turnLeft != kNoInput)
				state->turnLeft = 0;
			if (state->turnRight != kNoInput)
				state->turnRight = 0;
			GetSoundLoops()->Stop(0x13);
			goto done;
		}
		else
		{
			if (field_0x1ec && !state->field_0x228)
				goto done;
			cVehicleType *type = GetVehicleType();
			cVehicleTuning *tuning = type ? type->GetTuning() : 0;
			if (!tuning)
				return false;
			float angle = tuning->turnAngle;
			cS3DVector3 &heading = direction;
			cS3DVector3 right(-heading[2], 0.0f, heading[0]);
			cS3DVector3 axis = Cross(right, heading);
			if (state->turnLeft != kNoInput)
			{
				angle *= state->turnLeft;
				state->turnLeft = 0;
			}
			else if (state->turnRight != kNoInput)
			{
				angle *= state->turnRight;
				state->turnRight = 0;
				angle *= -1.0f;
			}
			else
			{
				GetSoundLoops()->Stop(0x13);
				goto done;
			}
			GetSoundLoops()->Start(0x13);
			cS3DTransform turn;
			turn.Rotate(axis, angle);
			turn.TransformVector(heading);
			frontPosition = position + heading * GetLength() / 2.0f;
			state->rearPosition = position - heading * GetLength() / 2.0f;
			state->direction = heading;
			state->targetDirection = heading;
			SetPosition(&position, &heading);
			vfn_0x190(0, 1);
			return result;
		}
	}
	GetSoundLoops()->Stop(0x13);
done:
	return result;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0054AAE0
