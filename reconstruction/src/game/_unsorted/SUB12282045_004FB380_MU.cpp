// One tick of a vehicle that the player drives: turns the heading by the angle of the mover, moves ahead by the current value of the
// speed tween and stores the speed that results from the distance covered (class and member names inferred).
#include <math.h>
#pragma intrinsic(sqrt, sin, cos)
struct cS3DVector3_004FB380
{
	float x, y, z;
	cS3DVector3_004FB380() {}
	cS3DVector3_004FB380(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	cS3DVector3_004FB380(const cS3DVector3_004FB380 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3_004FB380 &operator=(const cS3DVector3_004FB380 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3_004FB380 operator+(const cS3DVector3_004FB380 &other) const { return cS3DVector3_004FB380(x + other.x, y + other.y, z + other.z); }
	cS3DVector3_004FB380 operator-(const cS3DVector3_004FB380 &other) const { return cS3DVector3_004FB380(x - other.x, y - other.y, z - other.z); }
	cS3DVector3_004FB380 operator*(float factor) const { return cS3DVector3_004FB380(x * factor, y * factor, z * factor); }
	cS3DVector3_004FB380 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct cS3DMatrix3_004FB380
{
	cS3DVector3_004FB380 rows[3];
	__forceinline cS3DMatrix3_004FB380() {}
	cS3DVector3_004FB380 GetColumn(int i) const { return cS3DVector3_004FB380(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3_004FB380 &column) { rows[0][i] = column.x; rows[1][i] = column.y; rows[2][i] = column.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3_004FB380(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3_004FB380(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3_004FB380(0.0f, 0.0f, 1.0f));
	}
	__forceinline void RotateY(float angle)
	{
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		cS3DVector3_004FB380 side = GetColumn(0);
		cS3DVector3_004FB380 front = GetColumn(2);
		SetColumn(0, side * cosine - front * sine);
		SetColumn(2, side * sine + front * cosine);
	}
	__forceinline cS3DVector3_004FB380 operator*(const cS3DVector3_004FB380 &v) const
	{
		return cS3DVector3_004FB380(rows[0][0] * v.x + rows[0][1] * v.y + rows[0][2] * v.z,
			rows[1][0] * v.x + rows[1][1] * v.y + rows[1][2] * v.z,
			rows[2][0] * v.x + rows[2][1] * v.y + rows[2][2] * v.z);
	}
};
struct cS3DTransform_004FB380
{
	unsigned char changeCount;
	unsigned char changeFlags;       // 1 moved, 4 rotated
	cS3DMatrix3_004FB380 rotation;            // +0x04
	cS3DVector3_004FB380 position;            // +0x28
	float scale;                     // +0x34
	__forceinline cS3DTransform_004FB380()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3_004FB380(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	__forceinline void RotateY(float angle) { rotation.RotateY(angle); changeFlags |= 4; ++changeCount; }
	__forceinline void TransformVector(cS3DVector3_004FB380 &v) const { v = rotation * v; v *= scale; }
};
struct cVehicleMover_004FB380
{
	char pad_0x00[0x5c];
	float turnAngle;                 // +0x5c
};
struct cSpeedTween_004FB380
{
	char pad_0x00[0x10];
	float GetCurrent();              // 0x004FA960
};
class cDrivenVehicle_004FB380
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void SetPositionAndDirection(const cS3DVector3_004FB380 &position, const cS3DVector3_004FB380 &direction);   // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual cVehicleMover_004FB380 *GetMover();                                        // +0xe0
	bool DoPlayerDriveTick(float dt);                                         // 0x00508C50
	bool Tick(float dt);

	char pad_0x04[0x40 - 0x04];
	cS3DVector3_004FB380 position;            // +0x40
	char pad_0x4c[0x58 - 0x4c];
	cS3DVector3_004FB380 direction;           // +0x58
	char pad_0x64[0x94 - 0x64];
	float speed;                     // +0x94
	char pad_0x98[0x1a0 - 0x98];
	cSpeedTween_004FB380 speedTween;          // +0x1a0
};
#pragma code_seg(".text$004FB380")
bool cDrivenVehicle_004FB380::Tick(float dt)
{
	cS3DVector3_004FB380 oldPosition(position);
	bool moved = DoPlayerDriveTick(dt);
	if (moved)
	{
		cVehicleMover_004FB380 *mover = GetMover();
		cS3DVector3_004FB380 newDirection(direction);
		cS3DTransform_004FB380 transform;
		transform.RotateY(mover->turnAngle);
		transform.TransformVector(newDirection);
		direction = newDirection;
		float distance = speedTween.GetCurrent() * dt;
		cS3DVector3_004FB380 newPosition(position + direction * distance);
		SetPositionAndDirection(newPosition, newDirection);
	}
	speed = (position - oldPosition).Length() / dt;
	return moved;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
