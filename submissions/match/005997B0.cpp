#include <string>
typedef unsigned long uint32_t;
typedef unsigned short uint16_t;

// default fill value of an unset vector component
extern float DAT_00b22cc0;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22cc0), y(DAT_00b22cc0), z(DAT_00b22cc0) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	// codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here (plain form tested)
	__forceinline cS3DMatrix3() {}
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};
// (as in the integrated constructor 0x005D00F0)
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34
	// codegen-only: __forceinline because plain inline leaves a call; the original expands it here (plain form tested)
	__forceinline cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
};
struct cColour4
{
	float red, green, blue, alpha;
};
// A name with a transform and four floats that start at 1 (probably a colour); 0x6C bytes, class name not known.
struct cModelPlacement
{
	std::string name;
	uint32_t field_0x0c;
	uint32_t field_0x10;
	cS3DTransform transform;   // +0x14
	bool field_0x4c;
	bool field_0x4d;
	uint16_t field_0x4e;
	uint16_t field_0x50;
	cColour4 colour;           // +0x54
	uint16_t field_0x64;
	uint16_t field_0x66;
	int field_0x68;

	cModelPlacement();
};

#pragma code_seg(".text$005997B0")
cModelPlacement::cModelPlacement()
	: field_0x0c(0), field_0x10(0)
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
