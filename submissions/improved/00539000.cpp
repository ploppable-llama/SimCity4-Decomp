// cSC4Helicopter: horizontal movement of the flight model (class shapes inferred; offsets from the asm).
#include <math.h>
#pragma intrinsic(sqrt, fabs)
extern float g_zero_b22898;         // 0x00B22898
extern const float g_one_b09b34;    // 0x00B09B34 (1.0f)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(g_zero_b22898), y(g_zero_b22898), z(g_zero_b22898) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	__forceinline void Normalize();
	__forceinline void ClampLength(float maximum);
};
inline float LengthSquared(float x, float y, float z) { return x * x + y * y + z * z; }
inline float Length(float x, float y, float z) { return (float)sqrt(x * x + y * y + z * z); }
void cS3DVector3::Normalize()
{
	if (Length(x, y, z) > 0.0f)
		*this *= g_one_b09b34 / Length(x, y, z);
}
void cS3DVector3::ClampLength(float maximum)
{
	float squared = LengthSquared(x, y, z);
	if (squared > 0.0f)
		*this *= maximum / (float)sqrt(squared);
}
struct Matrix3
{
	float m[3][3];
	__forceinline cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(m[0][0] * v.x + m[0][1] * v.y + m[0][2] * v.z,
		                   m[1][0] * v.x + m[1][1] * v.y + m[1][2] * v.z,
		                   m[2][0] * v.x + m[2][1] * v.y + m[2][2] * v.z);
	}
};
__forceinline const float &Max(const float &a, const float &b) { return a < b ? b : a; }
struct FlightParameters
{
	char pad_0x0[0x64];
	float sideDamping;      // +0x64
	float maxSpeed;         // +0x68
	float forceScale;       // +0x6c
};
struct FlightPose
{
	char pad_0x0[0x18];
	float x, y, z;          // +0x18
	char pad_0x24[4];
	Matrix3 rotation;       // +0x28
};
struct Rotor
{
	char pad_0x0[0x1c];
	cS3DVector3 up;         // +0x1c
	float lift;             // +0x28
	int control;            // +0x2c
	float drag;             // +0x30
	cS3DVector3 force;      // +0x34
};
struct FlightBody
{
	FlightParameters *parameters;   // +0x0
	int state;                      // +0x4
	char pad_0x8[0x94 - 0x8];
	FlightPose *pose;               // +0x94
	char pad_0x98[0xc8 - 0x98];
	float mass;                     // +0xc8
	float forwardSpeed;             // +0xcc
	cS3DVector3 velocity;           // +0xd0
	float field_0xdc;
	float airSpeed;                 // +0xe0
	char pad_0xe4[0xf0 - 0xe4];
	cS3DVector3 heading;            // +0xf0
	float field_0xfc;
	int slowTimer;                  // +0x100
	char pad_0x104[0x10c - 0x104];
	float cruiseSpeed;              // +0x10c
	float field_0x110;
	float field_0x114, field_0x118, field_0x11c;
	char pad_0x120[0x128 - 0x120];
	float speed;                    // +0x128
	float acceleration;             // +0x12c
	float stepX, stepZ;             // +0x130
	char pad_0x138[0x154 - 0x138];
	float groundAltitude;           // +0x154
	char pad_0x158[0x1cc - 0x158];
	int mode;                       // +0x1cc
};
struct cSC4Helicopter
{
	char pad_0x0[0x58];
	cS3DVector3 heading;            // +0x58
	char pad_0x64[0x258 - 0x64];
	Rotor *rotor;                   // +0x258
	void ComputeControlForce(int control, FlightBody *body, cS3DVector3 *force, float speed);   // 0x00534AB0
	float ComputeRotorDrag(FlightBody *body);                                                  // 0x005367C0
	void Integrate(cS3DVector3 *force, float *mass, float dt, cS3DVector3 *drag, float *airSpeed);   // 0x00534C90
	void MoveXZReal(FlightBody *body, float dt);
};
// codegen-only: body of 005367C0 visible ahead of its caller so that cl knows it leaves edx alone; written after its
// asm, not byte-verified here
#pragma code_seg(".text$005367C0")
float cSC4Helicopter::ComputeRotorDrag(FlightBody *body)
{
	cS3DVector3 wind = -body->velocity;
	float length = (float)sqrt(wind.x * wind.x + wind.y * wind.y + wind.z * wind.z);
	if (length > 0.0f)
		wind *= g_one_b09b34 / length;
	float t = (wind.x * rotor->up.x + wind.y * rotor->up.y + wind.z * rotor->up.z + 1.0f) * 0.5f;
	if (t <= 0.45f)
		return (t * 2.2222223f * 0.5f - 0.5f) * 0.015625f;
	if (t <= 0.7f)
		return (t - 0.45f) * 2.857143f * 0.2f * 0.015625f;
	return (0.2f - (t - 0.7f) * 3.3333333f * 0.2f) * 0.015625f;
}
#pragma code_seg()
#pragma code_seg(".text$00539000")
void cSC4Helicopter::MoveXZReal(FlightBody *body, float dt)
{
	float oldSpeed = body->speed;
	FlightParameters *parameters = body->parameters;
	cS3DVector3 force;
	if (body->state == 6)
	{
		body->stepX = 0.0f;
		body->stepZ = 0.0f;
		return;
	}
	if (body->state == 5)
		return;
	cS3DVector3 forward = body->heading = heading;
	body->heading.Normalize();
	rotor->up = body->pose->rotation * cS3DVector3(0.0f, 1.0f, 0.0f);
	rotor->up.Normalize();
	float upY = rotor->up.y;
	float upX = rotor->up.x;
	float upZ = rotor->up.z;
	if (body->mode == 1 && body->speed < 120.0f)
	{
		float speedShare = body->speed * 0.008333334f;
		float liftShare = speedShare * 0.65f + 0.35f;
		rotor->force.y = liftShare * (upY * rotor->lift);
		rotor->force.x = liftShare * (upX * rotor->lift);
		rotor->force.z = liftShare * (upZ * rotor->lift);
	}
	else
	{
		rotor->force.y = upY * rotor->lift;
		rotor->force.x = upX * rotor->lift;
		rotor->force.z = upZ * rotor->lift;
	}
	rotor->force.x = ((float)fabs(forward.x) * (1.0f - parameters->sideDamping) * rotor->force.x) + rotor->force.x;
	rotor->force.z = ((float)fabs(forward.z) * (1.0f - parameters->sideDamping) * rotor->force.z) + rotor->force.z;
	rotor->force.y -= body->mass * 32.0f;
	float altitude = Max(0.0f, body->pose->y - body->groundAltitude);
	if (altitude < 100.0f)
	{
		float groundEffect = (100.0f - altitude) * 0.01f;
		rotor->force.y += groundEffect * (body->mass * 8.0f);
	}
	ComputeControlForce(rotor->control, body, &force, body->speed);
	force *= parameters->forceScale;
	float drag = ComputeRotorDrag(body) * body->airSpeed * body->airSpeed * body->mass;
	rotor->force.y += upY * drag;
	rotor->force.x += upX * drag;
	rotor->force.z += upZ * drag;
	Integrate(&rotor->force, &body->mass, dt, &force, &body->airSpeed);
	float directionX = body->velocity.x;
	float directionZ = body->velocity.z;
	body->speed = (float)sqrt(directionX * directionX + directionZ * directionZ);
	if (body->speed > 0.0f)
	{
		float inverse = g_one_b09b34 / body->speed;
		directionX *= inverse;
		directionZ *= inverse;
	}
	if (body->slowTimer > 0)
	{
		body->slowTimer = (int)((float)body->slowTimer - dt);
		body->speed = body->cruiseSpeed * 0.125f;
	}
	body->acceleration = body->speed - oldSpeed;
	body->forwardSpeed = (directionX * body->heading.x + directionZ * body->heading.z) * body->speed;
	rotor->drag = body->forwardSpeed * 0.0002f;
	rotor->drag = rotor->drag + (rotor->drag * body->forwardSpeed);
	if (rotor->drag > 1.0f)
		rotor->drag = 1.0f;
	if (Length(body->velocity.x, body->velocity.y, body->velocity.z) > parameters->maxSpeed)
		body->velocity.ClampLength(parameters->maxSpeed);
	body->stepX = dt * body->velocity.x;
	body->stepZ = dt * body->velocity.z;
	if (body->state == 0)
	{
		body->speed = 0.0f;
		body->field_0x114 = 0.0f;
		body->field_0x118 = 0.0f;
		body->field_0x11c = 0.0f;
		body->stepX = 0.0f;
		body->stepZ = 0.0f;
	}
	body->pose->z += body->stepZ;
	body->pose->x += body->stepX;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00539000
