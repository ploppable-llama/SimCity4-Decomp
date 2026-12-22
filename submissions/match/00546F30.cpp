#include <math.h>
#pragma intrinsic(sin, cos, sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern float g_zero_b228e4;         // 0x00B228E4
extern const float g_one_b0a028;    // 0x00B0A028 (1.0f)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(g_zero_b228e4), y(g_zero_b228e4), z(g_zero_b228e4) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct Matrix3
{
	float m[3][3];
	__forceinline cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(m[0][0] * v.x + m[0][1] * v.y + m[0][2] * v.z,
		                   m[1][0] * v.x + m[1][1] * v.y + m[1][2] * v.z,
		                   m[2][0] * v.x + m[2][1] * v.y + m[2][2] * v.z);
	}
	cS3DVector3 Column(int i) const { return cS3DVector3(m[0][i], m[1][i], m[2][i]); }
	void SetColumn(int i, cS3DVector3 v) { m[0][i] = v.x; m[1][i] = v.y; m[2][i] = v.z; }
};
struct PlainVector3 { float x, y, z; };
struct cS3DTransform
{
	unsigned char serial;     // +0x0, change counter
	unsigned char flags;      // +0x1: 1 = moved, 2 = scaled, 4 = rotated
	Matrix3 rotation;         // +0x4
	PlainVector3 position;    // +0x28
	float scale;              // +0x34
	__forceinline cS3DTransform()
	{
		rotation.m[0][0] = 1.0f; rotation.m[1][0] = 0.0f; rotation.m[2][0] = 0.0f;
		rotation.m[0][1] = 0.0f; rotation.m[1][1] = 1.0f; rotation.m[2][1] = 0.0f;
		rotation.m[0][2] = 0.0f; rotation.m[1][2] = 0.0f; rotation.m[2][2] = 1.0f;
		scale = 1.0f;
		position.x = 0.0f; position.y = 0.0f; position.z = 0.0f;
		flags = 0;
		serial = 0;
	}
	__forceinline void ClearPosition()
	{
		position.x = position.y = position.z = 0.0f;
		flags &= ~1;
		serial++;
	}
	__forceinline void RotateY(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3 side = rotation.Column(0);
		cS3DVector3 front = rotation.Column(2);
		rotation.SetColumn(0, side * c - front * s);
		rotation.SetColumn(2, side * s + front * c);
		flags |= 4;
		serial++;
	}
	__forceinline cS3DVector3 TransformDirection(const cS3DVector3 &v) const { return rotation * v * scale; }
};
struct cRZRect { int left, top, right, bottom; };
struct cISC4Occupant { V4 V4 V1 V1 V1 virtual void GetBoundingCityCells(cRZRect *cells); };                     // +0x2c
struct cISC4Lot { V16 V16 V16 virtual cISC4Occupant *AsOccupant(); };                                          // +0xc0
struct cISC4Automaton
{
	V4 V1 V1 V1
	virtual void GetPosition(cS3DVector3 *position);      // +0x1c
	V4
	virtual void GetTransform(cS3DTransform *transform);  // +0x30
	V1 V1
	virtual void GetDirection(cS3DVector3 *direction);    // +0x3c
	V4 V4 V1 V1
	virtual int GetState();                               // +0x68
	V64 V16 V16 V4 V4 V4 V1 V1
	virtual cISC4Lot *GetLot();                           // +0x224
	V4 V1
	virtual const cS3DVector3 *GetTarget();               // +0x23c
};
struct cISTETerrain { V1 virtual void AddRef(); virtual void Release(); V4 V4 V4 V1 V1 V1 virtual float GetAltitude(float x, float z); };   // +0x48
struct cISC4City
{
	V16 V16 V4 V4
	virtual cISTETerrain *GetTerrain();                                     // +0xa0
	V16 V16 V16 V4 V1 V1
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);  // +0x17c
};
struct cViewer { char pad_0x0[0x54]; cS3DVector3 direction; };
extern cISC4City *g_b43cec;
extern cViewer *g_b43dd8;
extern unsigned int g_a9ae80[];
struct cSC4RiotPolice
{
	V4 V4 V4 V1
	virtual void Stop(int arg);                                                      // +0x34
	V1 V1
	virtual void SetTarget(const cS3DVector3 *position, const cS3DVector3 *direction);  // +0x40
	V16
	virtual void SetSpeed(float speed, float animSpeed);                             // +0x84
	char pad_0x4[0x270 - 4];
	cISC4Automaton *leader;     // +0x270
	int field_0x274;
	unsigned char kind;         // +0x278
	void AdjustPosition(cS3DVector3 *position);                                      // 0x00547930
	void PostSound(unsigned int id, void *source, unsigned int sound, int a, int b, int c);   // 0x00546D20
	void SetupRiotPolice();
};
#pragma code_seg(".text$00546F30")
void cSC4RiotPolice::SetupRiotPolice()
{
	cISTETerrain *terrain = g_b43cec->GetTerrain();
	if (terrain)
		terrain->AddRef();
	switch (leader->GetState())
	{
	case 5:
	{
		cS3DVector3 position;
		cS3DVector3 direction;
		cS3DVector3 target;
		leader->GetPosition(&position);
		direction = cS3DVector3(*leader->GetTarget()) - position;
		float length = direction.Length();
		if (length < 1e-05f)
			direction *= g_one_b0a028 / length;
		else
			leader->GetDirection(&direction);
		target = position + direction * 8.0f;
		AdjustPosition(&target);
		target.y = terrain->GetAltitude(target.x, target.z);
		SetTarget(&target, &direction);
		PostSound(0xaa0f3f75, leader ? (char *)leader + 4 : 0, g_a9ae80[kind], 0, 0, 0);
		break;
	}
	case 1:
	{
		cS3DVector3 position;
		cS3DVector3 target;
		cS3DTransform transform;
		leader->GetPosition(&position);
		leader->GetTransform(&transform);
		transform.ClearPosition();
		transform.RotateY(1.5707964f);
		cS3DVector3 forward = transform.TransformDirection(cS3DVector3(0.0f, 0.0f, -1.0f));
		target = position + forward * 6.0f;
		cISC4Lot *lot = leader->GetLot();
		if (lot)
		{
			cRZRect cells;
			lot->AsOccupant()->GetBoundingCityCells(&cells);
			int cellX, cellZ;
			g_b43cec->PositionToCell(target.x, target.z, cellX, cellZ);
			if (cellX < cells.left || cellX > cells.right || cellZ < cells.top || cellZ > cells.bottom)
				target = position + -forward * 6.0f;
			AdjustPosition(&target);
			target.y = terrain->GetAltitude(target.x, target.z);
			cS3DVector3 facing = -g_b43dd8->direction;
			SetTarget(&target, &facing);
		}
		else
			Stop(1);
		break;
	}
	}
	SetSpeed(0.0f, 0.0f);
	SetSpeed(1.0f, 1.0f);
	if (terrain)
		terrain->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
