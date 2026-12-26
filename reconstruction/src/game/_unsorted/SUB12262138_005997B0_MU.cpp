#include <string>
typedef unsigned long uint32_t;
typedef unsigned short uint16_t;

// default fill value of an unset vector component
extern float DAT_00b22cc0_005997B0;

struct cS3DVector3_005997B0
{
	float x, y, z;
	cS3DVector3_005997B0() : x(DAT_00b22cc0_005997B0), y(DAT_00b22cc0_005997B0), z(DAT_00b22cc0_005997B0) {}
	cS3DVector3_005997B0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3_005997B0
{
	cS3DVector3_005997B0 rows[3];
	// codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here (plain form tested)
	__forceinline cS3DMatrix3_005997B0() {}
	void SetColumn_005997B0(int i, const cS3DVector3_005997B0 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn_005997B0(0, cS3DVector3_005997B0(1.0f, 0.0f, 0.0f));
		SetColumn_005997B0(1, cS3DVector3_005997B0(0.0f, 1.0f, 0.0f));
		SetColumn_005997B0(2, cS3DVector3_005997B0(0.0f, 0.0f, 1.0f));
	}
};
// (as in the integrated constructor 0x005D00F0)
struct cS3DTransform_005997B0
{
	unsigned char changeCount_005997B0;
	unsigned char changeFlags_005997B0;
	cS3DMatrix3_005997B0 rotation;    // +0x04
	cS3DVector3_005997B0 position;    // +0x28
	float scale;             // +0x34
	// codegen-only: __forceinline because plain inline leaves a call; the original expands it here (plain form tested)
	__forceinline cS3DTransform_005997B0() : changeCount_005997B0(0), changeFlags_005997B0(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags_005997B0 = 0;
		changeCount_005997B0 = 0;
	}
};
struct cColour4_005997B0
{
	float red, green, blue, alpha;
};
// A name with a transform and four floats that start at 1 (probably a colour); 0x6C bytes, class name not known.
struct cModelPlacement_005997B0
{
	std::string name;
	uint32_t field_0x0c_005997B0;
	uint32_t field_0x10_005997B0;
	cS3DTransform_005997B0 transform;   // +0x14
	bool field_0x4c;
	bool field_0x4d;
	uint16_t field_0x4e;
	uint16_t field_0x50;
	cColour4_005997B0 colour;           // +0x54
	uint16_t field_0x64;
	uint16_t field_0x66;
	int field_0x68;

	cModelPlacement_005997B0();
};

#pragma code_seg(".text$005997B0")
cModelPlacement_005997B0::cModelPlacement_005997B0()
	: field_0x0c_005997B0(0), field_0x10_005997B0(0)
{
	colour.red = 1.0f;
	colour.green = 1.0f;
	colour.blue = 1.0f;
	colour.alpha = 1.0f;
	field_0x4c = false;
	field_0x4d = false;
	field_0x64 = 0;
	field_0x66 = 0;
	field_0x4e = 1;
	field_0x50 = 0x10;
	field_0x68 = -1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
