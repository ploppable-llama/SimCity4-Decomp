#include <math.h>
#pragma intrinsic(sin, cos, atan2)
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
};
inline float Max(float a, float b) { return a > b ? a : b; }
inline float Min(float a, float b) { return a < b ? a : b; }
struct cS3DMatrix3
{
	float m[3][3];
	cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(m[0][0] * v.x + m[0][1] * v.y + m[0][2] * v.z,
		                   m[1][0] * v.x + m[1][1] * v.y + m[1][2] * v.z,
		                   m[2][0] * v.x + m[2][1] * v.y + m[2][2] * v.z);
	}
	cS3DVector3 Column(int i) const { return cS3DVector3(m[0][i], m[1][i], m[2][i]); }
	void SetColumn(int i, cS3DVector3 v) { m[0][i] = v.x; m[1][i] = v.y; m[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};
struct cS3DTransform
{
	uint8_t serial;           // +0x00, change counter
	uint8_t flags;            // +0x01: 1 = moved, 2 = scaled, 4 = rotated
	cS3DMatrix3 rotation;     // +0x04
	cS3DVector3 position;     // +0x28
	float scale;              // +0x34
	void ClearScale()
	{
		if (scale != 1.0f)
		{
			scale = 1.0f;
			flags &= ~2;
			serial++;
		}
	}
	void ClearRotation()
	{
		if (flags & 4)
		{
			rotation.SetIdentity();
			flags &= ~4;
			serial++;
		}
	}
	// codegen-only (tested: plain inline leaves a call): __forceinline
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
	// codegen-only (tested: plain inline leaves a call): __forceinline
	__forceinline cS3DVector3 TransformPoint(const cS3DVector3 &v) const 
	{
		cS3DVector3 result(rotation * v * scale);
		result += position;
		return result;
	}
};
struct cS3DBox3
{
	cS3DVector3 low, high;
};
struct sTextureVertex
{
	float x, y, z, u, v;
	void Set(float x_, float y_, float z_, float u_, float v_) { x = x_; y = y_; z = z_; u = u_; v = v_; }
};
class cSC4ViewCamera                                             // 0xB43DD8, name is a guess
{
public:
	char pad_0x00[0x18];
	float pitch;                                     // +0x18
	char pad_0x1c[0x38];
	cS3DVector3 direction;                           // +0x54
	float ViewportUnitsToWorldUnits(float units);    // 0x7F6690
};
class cISC4Occupant
{
public:
	virtual void vfn_0x00();
};
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(cISC4Occupant *occupant, int);   // +0x60
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual cISC4OccupantManager *GetOccupantManager();    // +0x88
};
class cS3DModelInstance                                          // virtual base, name is a guess
{
public:
	virtual void vfn_0x00();
};
class cISC4ModelRenderer                                         // 0xB43DD0, name is a guess
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(cS3DModelInstance *model);       // +0x78
	virtual void vfn_0x7c(cS3DModelInstance *model, int);  // +0x7C
};
extern cSC4ViewCamera *gCamera;                                  // 0xB43DD8
extern cISC4City *gCity;                                         // 0xB43CEC
extern cISC4ModelRenderer *gModelRenderer;                       // 0xB43DD0
class cSC4PylonPart0
{
public:
	virtual void vfn_0x00();
	int field_0x04;
};
class cSC4PylonOccupantPart : public cSC4PylonPart0, public cISC4Occupant
{
public:
	char pad_0x0c[0x37 - 0x0c];
	uint8_t placement;                               // +0x37: 1 = in the occupant manager, 2 = in the renderer
	char pad_0x38[8];
};
class cSC4PylonModelPart : public virtual cS3DModelInstance {};  // +0x40
class cSC4PylonOccupant : public cSC4PylonOccupantPart, public cSC4PylonModelPart
{
public:
	bool RebuildCurrentTexture();                            // 0x5F1610
	void BuildCallNumberTexture(float width, float height);  // 0x5F1D00
	bool PlaceInOccupantManager(bool place);                 // 0x5F1010
	bool PlaceInRenderer(bool place);                        // 0x5F10B0
	void RebuildModel();
	char pad_0x44[0x68 - 0x44];
	bool needsRebuild;                               // +0x68
	int state;                                       // +0x6C
	char pad_0x70[4];
	int kind;                                        // +0x74
	char pad_0x78[4];
	cS3DTransform transform;                         // +0x7C
	cS3DBox3 bounds;                                 // +0xB4
	cS3DBox3 worldBounds;                            // +0xCC
	sTextureVertex vertices[4];                      // +0xE4
	char pad_0x134[0x18];
	short callNumber;                                // +0x14C
	char pad_0x14e[0x1a4 - 0x14e];
	bool selected;                                   // +0x1A4
};
#pragma code_seg(".text$005F20A0")
void cSC4PylonOccupant::RebuildModel()
{
	cSC4ViewCamera *camera = gCamera;
	float width = camera->ViewportUnitsToWorldUnits(44.0f);
	float height = camera->ViewportUnitsToWorldUnits(150.0f);
	float halfWidth = width * 0.5f;
	height = height / (float)cos(camera->pitch);
	RebuildCurrentTexture();
	float bottom, step;
	if (kind != 4)
	{
		step = 0.171875f;
		bottom = 0.5859375f;
	}
	else
	{
		step = 0.203125f;
		bottom = 0.6924718f;
	}
	int column = state;
	if (selected)
		column = 3;
	else if (column == 0)
		column = 1;
	float left = (float)column * step;
	float right = step + left;
	vertices[0].x = -halfWidth;
	vertices[0].y = height;
	vertices[0].z = 0.0f;
	vertices[0].u = left;
	vertices[0].v = 0.0f;
	vertices[1].x = -halfWidth;
	vertices[1].y = 0.0f;
	vertices[1].z = 0.0f;
	vertices[1].u = left;
	vertices[1].v = bottom;
	vertices[2].x = halfWidth;
	vertices[2].y = 0.0f;
	vertices[2].z = 0.0f;
	vertices[2].u = right;
	vertices[2].v = bottom;
	vertices[3].x = halfWidth;
	vertices[3].y = height;
	vertices[3].z = 0.0f;
	vertices[3].u = right;
	vertices[3].v = 0.0f;
	transform.ClearScale();
	transform.ClearRotation();
	transform.RotateY((float)atan2(-camera->direction.x, -camera->direction.z));
	cS3DVector3 lowCorner(-halfWidth, 0.0f, 0.0f);
	cS3DVector3 highCorner(halfWidth, height, 0.0f);
	bounds.high = highCorner;
	bounds.low = lowCorner;
	cS3DVector3 first = transform.TransformPoint(lowCorner);
	cS3DVector3 second = transform.TransformPoint(highCorner);
	cS3DVector3 high(Max(first.x, second.x), Max(first.y, second.y), Max(first.z, second.z));
	cS3DVector3 low(Min(first.x, second.x), Min(first.y, second.y), Min(first.z, second.z));
	worldBounds.high = high;
	worldBounds.low = low;
	if (callNumber != 0)
		BuildCallNumberTexture(width, height);
	cISC4ModelRenderer *renderer = gModelRenderer;
	cISC4OccupantManager *manager = gCity->GetOccupantManager();
	if (placement & 2)
	{
		renderer->vfn_0x78(this);
		renderer->vfn_0x7c(this, 3);
		if (placement & 1)
			manager->vfn_0x60(this, 0);
	}
	else
	{
		if (placement & 1)
			manager->vfn_0x60(this, 0);
		else
			PlaceInOccupantManager(true);
		if (placement & 1)
			PlaceInRenderer(true);
	}
	needsRebuild = false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005F20A0
