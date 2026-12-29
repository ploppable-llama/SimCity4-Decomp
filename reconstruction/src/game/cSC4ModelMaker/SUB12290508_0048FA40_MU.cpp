// cSC4ModelMaker::FindModelTransform: position and rotation of a model, tilted to the ground when it asks for it.
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
// One component of a vector as a struct around the float (inferred; the binary keeps the by-value copy of the fill
// value on the stack, which a plain float never does; same in 007CC290, 005A8ED0, 005EE360).
struct cVectorComponent_0048FA40
{
	float value;
};
extern cVectorComponent_0048FA40 DAT_00b216f8_0048FA40;   // fill value of an unset vector component
extern const float g_one_b0947c_0048FA40;     // 0x00B0947C (1.0f)
struct cS3DVector3_0048FA40
{
	float x, y, z;
	cS3DVector3_0048FA40() { Fill(DAT_00b216f8_0048FA40); }
	void Fill(cVectorComponent_0048FA40 fill) { for (int i = 0; i < 3; ++i) (&x)[i] = fill.value; }
	cS3DVector3_0048FA40(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_0048FA40(const cS3DVector3_0048FA40 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_0048FA40 &operator=(const cS3DVector3_0048FA40 &o) { x = o[0]; y = o[1]; z = o[2]; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return i == 0 ? x : i == 1 ? y : z; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	// codegen-only: forced, the original expands every call (tested plain: worse)
	__forceinline void Normalize() { float inverse = g_one_b0947c_0048FA40 / Length(); x *= inverse; y *= inverse; z *= inverse; }
};
inline cS3DVector3_0048FA40 Cross_0048FA40(const cS3DVector3_0048FA40 &a, const cS3DVector3_0048FA40 &b)
{
	return cS3DVector3_0048FA40(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
struct cS3DMatrix3_0048FA40
{
	cS3DVector3_0048FA40 rows[3];
	void SetColumns(const cS3DVector3_0048FA40 &a, const cS3DVector3_0048FA40 &b, const cS3DVector3_0048FA40 &c)
	{
		rows[0].Set(a.x, b.x, c.x);
		rows[1].Set(a.y, b.y, c.y);
		rows[2].Set(a.z, b.z, c.z);
	}
	// codegen-only: forced (tested: as a plain member cl calls it)
	__forceinline void SetRotation(float angleX, float angleY, float angleZ)
	{
		float cosX = (float)cos(angleX);
		float sinX = (float)sin(angleX);
		float cosY = (float)cos(angleY);
		float sinY = (float)sin(angleY);
		float cosZ = (float)cos(angleZ);
		float sinZ = (float)sin(angleZ);
		float sinYcosX = sinY * cosX;
		float sinYsinX = sinY * sinX;
		rows[0][0] = cosZ * cosY;
		rows[0][1] = -(sinZ * cosY);
		rows[0][2] = sinY;
		rows[1][0] = sinYsinX * cosZ + sinZ * cosX;
		rows[1][1] = cosZ * cosX - sinYsinX * sinZ;
		rows[1][2] = -(cosY * sinX);
		rows[2][0] = sinZ * sinX - sinYcosX * cosZ;
		rows[2][1] = sinYcosX * sinZ + cosZ * sinX;
		rows[2][2] = cosY * cosX;
	}
};
struct cS3DTransform_0048FA40
{
	unsigned char serial;     // +0x0, change counter
	unsigned char flags;      // +0x1: 1 = moved, 2 = scaled, 4 = rotated
	cS3DMatrix3_0048FA40 rotation;       // +0x4
	cS3DVector3_0048FA40 position;     // +0x28
	float scale;              // +0x34
	// codegen-only: forced, as in 00495430
	__forceinline void SetRotation(float angleX, float angleY, float angleZ) { rotation.SetRotation(angleX, angleY, angleZ); MarkRotated(); }
	void MarkRotated() { flags |= 4; serial++; }
	void SetPosition(const cS3DVector3_0048FA40 &p) { position = p; flags |= 1; serial++; }
};
class cISC4NetworkOccupant_0048FA40
{
public:
	V16 V16 V16 V4 V4 V1
	virtual cS3DVector3_0048FA40 GetNormal(float x, float z);                    // +0xe4
};
class cISC4TrafficNetwork_0048FA40
{
public:
	V4 V1 V1 V1
	virtual cISC4NetworkOccupant_0048FA40 *GetNetworkOccupant(const cS3DVector3_0048FA40 *position, int networkTypes, int option);   // +0x1c
};
class cISTETerrain_0048FA40
{
public:
	V16 V4 V4 V1 V1
	virtual void GetFaceNormal(float x, float z, cS3DVector3_0048FA40 *normal);      // +0x68
	V16 V16 V16 V1 V1
	virtual bool vfn_0x134(float x, float z);                           // +0x134
};
struct ModelSettings_0048FA40 { char pad_0x0[0x1c]; float angle; };
extern cISC4TrafficNetwork_0048FA40 *g_b43d54_0048FA40;
char GetBoolProperty_0048FA40(void *holder, unsigned int id, bool *value);       // 0x005FD390
float RotationToAngle_0048FA40(int rotation);                                    // 0x007F6CB0
void RotateAbout_0048FA40(const cS3DVector3_0048FA40 &origin, const cS3DVector3_0048FA40 &point, float angle, int axis, cS3DVector3_0048FA40 *result);   // 0x005D7710
class cSC4ModelMaker_0048FA40
{
public:
	char pad_0x0[0x18];
	ModelSettings_0048FA40 *settings;    // +0x18
	char pad_0x1c[0x54];
	cISTETerrain_0048FA40 *terrain;      // +0x70
	void FindModelTransform(void *properties, bool useRotation, int rotation, const cS3DVector3_0048FA40 *position, const cS3DVector3_0048FA40 *offset, cS3DTransform_0048FA40 *transform);
};
#pragma code_seg(".text$0048FA40")
void cSC4ModelMaker_0048FA40::FindModelTransform(void *properties, bool useRotation, int rotation, const cS3DVector3_0048FA40 *position, const cS3DVector3_0048FA40 *offset, cS3DTransform_0048FA40 *transform)
{
	bool followGround = false;
	GetBoolProperty_0048FA40(properties, 0x69f14d33, &followGround);
	cS3DVector3_0048FA40 origin;
	float angle;
	if (useRotation)
	{
		angle = RotationToAngle_0048FA40(rotation);
		if (offset)
		{
			origin.x = position->x + offset->x;
			origin.y = position->y + offset->y;
			origin.z = position->z + offset->z;
		}
		else
			origin = *position;
	}
	else
	{
		angle = -settings->angle;
		if (offset)
		{
			float turn = RotationToAngle_0048FA40(rotation);
			RotateAbout_0048FA40(cS3DVector3_0048FA40(0.0f, 0.0f, 0.0f), *offset, -turn, 1, &origin);
			origin.x += position->x;
			origin.y = position->y + offset->y;
			origin.z += position->z;
		}
		else
			origin = *position;
	}
	transform->SetRotation(0.0f, angle, 0.0f);
	if (followGround)
	{
		cISC4NetworkOccupant_0048FA40 *network = g_b43d54_0048FA40->GetNetworkOccupant(position, 0x1f4f, 1);
		if (network || !terrain->vfn_0x134(position->x, position->z))
		{
			// three plain values: unlike origin, the binary keeps no by-value copy of the fill value here
			cS3DVector3_0048FA40 up(DAT_00b216f8_0048FA40.value, DAT_00b216f8_0048FA40.value, DAT_00b216f8_0048FA40.value);
			if (network)
			{
				up = network->GetNormal(position->x, position->z);
				up.Normalize();
			}
			else
				terrain->GetFaceNormal(position->x, position->z, &up);
			if (up.y != 1.0f)
			{
				if (up.y < 0.866f)
				{
					if (up.x > 0.5f)
					{
						up.x = 0.5f;
						up.Normalize();
					}
					if (up.y < 0.866f && up.z > 0.5f)
					{
						up.z = 0.5f;
						up.Normalize();
					}
				}
				cS3DVector3_0048FA40 zero(0.0f, 0.0f, 0.0f);
				cS3DVector3_0048FA40 forward(0.0f, 0.0f, 1.0f);
				RotateAbout_0048FA40(zero, forward, -angle, 1, &forward);
				cS3DVector3_0048FA40 side;
				side = Cross_0048FA40(up, forward);
				side.Normalize();
				forward = Cross_0048FA40(side, up);
				transform->rotation.SetColumns(side, up, forward);
				transform->MarkRotated();
			}
		}
	}
	transform->SetPosition(origin);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
