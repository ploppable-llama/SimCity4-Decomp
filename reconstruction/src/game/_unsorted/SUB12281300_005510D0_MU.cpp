// cSC4TrafficAutomaton: moves a position sideways, off the line between the two ends of the path.
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt, fabs, sin, cos)
extern const float DAT_00b0a07c_005510D0;      // 1.0f
extern float DAT_00b2293c_005510D0;            // fill value of an unset vector component

struct cS3DVector3_005510D0
{
	float x, y, z;
	cS3DVector3_005510D0() : x(DAT_00b2293c_005510D0), y(DAT_00b2293c_005510D0), z(DAT_00b2293c_005510D0) {}
	cS3DVector3_005510D0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_005510D0(const cS3DVector3_005510D0 &o) : x(o.x), y(o.y), z(o.z)  {}
	cS3DVector3_005510D0 &operator=(const cS3DVector3_005510D0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3_005510D0 &operator*=(const float &f) { x *= f; y *= f; z *= f; return *this; }
	cS3DVector3_005510D0 &operator+=(const cS3DVector3_005510D0 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3_005510D0 operator*(const float &f) const { return cS3DVector3_005510D0(x * f, y * f, z * f); }
	cS3DVector3_005510D0 operator+(const cS3DVector3_005510D0 &o) const { return cS3DVector3_005510D0(x + o.x, y + o.y, z + o.z); }
	cS3DVector3_005510D0 operator-(const cS3DVector3_005510D0 &o) const { return cS3DVector3_005510D0(x - o.x, y - o.y, z - o.z); }
	float Dot(const cS3DVector3_005510D0 &o) const { return x * o.x + y * o.y + z * o.z; }
	float LengthSquared() const { float sum = z * z; sum += y * y; sum += x * x; return sum; }
	float Length() const { return (float)sqrt(LengthSquared()); }
	void Normalize() { *this *= DAT_00b0a07c_005510D0 / Length(); }
};
// codegen-only: the __forceinline marks here and in cS3DTransform; the binary expands these functions, and each one alone as a plain
// member no longer matches (rel 0.02 to 0.48).
struct cS3DMatrix3_005510D0
{
	cS3DVector3_005510D0 rows[3];
	__forceinline cS3DMatrix3_005510D0() {}
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3_005510D0(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3_005510D0(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3_005510D0(0.0f, 0.0f, 1.0f));
	}
	cS3DVector3_005510D0 Column(int i) const { return cS3DVector3_005510D0(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3_005510D0 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	__forceinline void RotateY(float angle)
	{
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		cS3DVector3_005510D0 side = Column(0);
		cS3DVector3_005510D0 front = Column(2);
		SetColumn(0, side * cosine - front * sine);
		SetColumn(2, side * sine + front * cosine);
	}
	cS3DVector3_005510D0 operator*(const cS3DVector3_005510D0 &v) const
	{
		return cS3DVector3_005510D0(rows[0][0] * v.x + rows[0][1] * v.y + rows[0][2] * v.z,
		                   rows[1][0] * v.x + rows[1][1] * v.y + rows[1][2] * v.z,
		                   rows[2][0] * v.x + rows[2][1] * v.y + rows[2][2] * v.z);
	}
};
struct cS3DTransform_005510D0
{
	unsigned char changeCount;
	unsigned char flags;
	cS3DMatrix3_005510D0 rotation;           // +0x04
	cS3DVector3_005510D0 position;           // +0x28
	float scale;                    // +0x34
	__forceinline cS3DTransform_005510D0() { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3_005510D0(0.0f, 0.0f, 0.0f);
		flags = 0;
		changeCount = 0;
	}
	__forceinline void RotateY(float angle) { rotation.RotateY(angle); flags |= 4; ++changeCount; }
	__forceinline void TransformVector(cS3DVector3_005510D0 &v) const { v = rotation * v; v *= scale; }
};
// class names inferred
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct cAutomatonPart_005510D0 { char pad_0x00[0x4c]; float field_0x4c; };
struct cAutomatonInfo_005510D0 { char pad_0x00[0x24]; cAutomatonPart_005510D0 *part; };
float __cdecl FUN_007f82f0_005510D0(float x, float z);   // angle of a direction
class cSC4TrafficAutomaton_005510D0
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd)
	virtual cAutomatonInfo_005510D0 *vfn_0xe0();
	char pad_0x04[0xb4 - 4];
	int field_0xb4;
	int field_0xb8;
	char pad_0xbc[0x1f8 - 0xbc];
	std::vector<cS3DVector3_005510D0> *path; // +0x1f8
	char pad_0x1fc[4];
	float field_0x200;              // sideways offset
	void ApplySideOffset(cS3DVector3_005510D0 *position);
};
#pragma code_seg(".text$005510D0")
void cSC4TrafficAutomaton_005510D0::ApplySideOffset(cS3DVector3_005510D0 *position)
{
	float offset = field_0x200;
	if (field_0xb4 != field_0xb8)
	{
		cAutomatonInfo_005510D0 *info = vfn_0xe0();
		if (info && info->part)
			offset += info->part->field_0x4c;
	}
	if (!(fabsf(offset) < 0.0001f))
	{
		// one unit to the side, the side is chosen by the half plane of the direction
		cS3DVector3_005510D0 shift(-1.0f, 0.0f, 0.0f);
		cS3DVector3_005510D0 diagonal(1.0f, 0.0f, 1.0f);
		diagonal.Normalize();
		cS3DVector3_005510D0 direction = path->back() - path->front();
		float length = direction.Length();
		direction *= DAT_00b0a07c_005510D0 / length;
		if (direction.Dot(diagonal) < 0.0f)
			shift.x = 1.0f;
		cS3DTransform_005510D0 transform;
		transform.RotateY(FUN_007f82f0_005510D0(direction[0], direction[2]));
		transform.TransformVector(shift);
		*position += shift * offset;
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
