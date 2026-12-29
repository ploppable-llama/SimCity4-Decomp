// cSC4UndergroundConnectionOccupant: sets up the two matrices of the piece from its position and the view, then
// creates the models and the two generated meshes.
#include <math.h>
#include <vector>
#pragma intrinsic(sin, cos)
typedef unsigned int uint32_t;
#define VSLOT_(a, b) a##b
#define VSLOT(a, b) VSLOT_(a, b)
#define V1 virtual void VSLOT(vfn_pad_, __COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 operator*(const float &s) const { return cS3DVector3((*this)[0] * s, (*this)[1] * s, (*this)[2] * s); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o[0], y + o[1], z + o[2]); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o[0], y - o[1], z - o[2]); }
	const float &operator[](int i) const { return (&x)[i]; }
};

struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4() {}
	cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
	cS3DVector4(const cS3DVector3 &v, float aw) : x(v[0]), y(v[1]), z(v[2]), w(aw) {}
	cS3DVector4 &operator=(const cS3DVector4 &o) { x = o[0]; y = o[1]; z = o[2]; w = o[3]; return *this; }
	float operator[](int i) const { return (&x)[i]; }
	float &operator[](int i) { return (&x)[i]; }
};

// codegen-only: __forceinline on the row constructor, the assignment, the two products and RotateY, taken over from
// 0065B700 where each plain form was compiled and cl left a call; the original has no call here.
struct cS3DMatrix4
{
	cS3DVector4 rows[4];
	cS3DMatrix4() {}
	__forceinline cS3DMatrix4(const cS3DVector4 &row0, const cS3DVector4 &row1, const cS3DVector4 &row2, const cS3DVector4 &row3)
	{
		rows[0] = row0;
		rows[1] = row1;
		rows[2] = row2;
		rows[3] = row3;
	}
	__forceinline cS3DMatrix4 &operator=(const cS3DMatrix4 &o)
	{
		rows[0] = o.rows[0];
		rows[1] = o.rows[1];
		rows[2] = o.rows[2];
		rows[3] = o.rows[3];
		return *this;
	}
	void SetColumn(int i, const cS3DVector4 &v) { rows[0][i] = v[0]; rows[1][i] = v[1]; rows[2][i] = v[2]; rows[3][i] = v[3]; }
	void RotateY(float angle);
	void SetIdentity()
	{
		SetColumn(0, cS3DVector4(1.0f, 0.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector4(0.0f, 1.0f, 0.0f, 0.0f));
		SetColumn(2, cS3DVector4(0.0f, 0.0f, 1.0f, 0.0f));
		SetColumn(3, cS3DVector4(0.0f, 0.0f, 0.0f, 1.0f));
	}
};
__forceinline cS3DVector4 operator*(const cS3DVector4 &row, const cS3DMatrix4 &m)
{
	return cS3DVector4((row[0] * m.rows[0].x + row[1] * m.rows[1].x + row[2] * m.rows[2].x + row[3] * m.rows[3].x),
		(row[0] * m.rows[0].y + row[1] * m.rows[1].y + row[2] * m.rows[2].y + row[3] * m.rows[3].y),
		(row[0] * m.rows[0].z + row[1] * m.rows[1].z + row[2] * m.rows[2].z + row[3] * m.rows[3].z),
		(row[0] * m.rows[0].w + row[1] * m.rows[1].w + row[2] * m.rows[2].w + row[3] * m.rows[3].w));
}
__forceinline cS3DMatrix4 operator*(const cS3DMatrix4 &a, const cS3DMatrix4 &b)
{
	cS3DVector4 row3(a.rows[3] * b);
	cS3DVector4 row2(a.rows[2] * b);
	cS3DVector4 row1(a.rows[1] * b);
	cS3DVector4 row0(a.rows[0] * b);
	return cS3DMatrix4(row0, row1, row2, row3);
}

// turns the space the matrix starts from about the y axis
__forceinline void cS3DMatrix4::RotateY(float angle)
{
	float cosine = (float)cos(angle);
	float sine = (float)sin(angle);
	cS3DVector3 side(1.0f, 0.0f, 0.0f);
	cS3DVector3 front(0.0f, 0.0f, 1.0f);
	cS3DMatrix4 rotation;
	cS3DVector3 newSide = side * cosine - front * sine;
	cS3DVector3 newFront = side * sine + front * cosine;
	rotation.SetColumn(0, cS3DVector4(newSide, 0.0f));
	rotation.SetColumn(1, cS3DVector4(0.0f, 1.0f, 0.0f, 0.0f));
	rotation.SetColumn(2, cS3DVector4(newFront, 0.0f));
	rotation.SetColumn(3, cS3DVector4(0.0f, 0.0f, 0.0f, 1.0f));
	*this = *this * rotation;
}

float GetRotationAngle(int rotation); // 0x007F6CB0
class SC4ViewUtilities
{
public:
	void GetAngles(float *yaw, float *pitch, float *screenPitch); // 0x007F8340
	void GetZoomAndRotation(int *zoom, int *rotation); // 0x007F66A0
};
class cS3DTextureBinding;
class cIModelInstance;
class cSC4UndergroundOccupant;
class cISC4Occupant;
struct tPieceDescription
{
	uint32_t texture; // +0x0
	uint32_t alternateTexture; // +0x4
	uint32_t mainTexture; // +0x8
	uint32_t model; // +0xc
	uint32_t secondModel; // +0x10
	struct tVertex *vertices; // +0x14
	uint32_t vertexCount; // +0x18
	uint32_t *topVertices; // +0x1c
	uint32_t *bottomVertices; // +0x20
	uint32_t edgeCount; // +0x24, entries of both index arrays
	bool facesCamera; // +0x28, turned against the camera
	bool alternateU; // +0x29
	char pad_0x2a[2];
	float depth; // +0x2c
};
struct cRenderBase { virtual void vfn_0x00(); };
class cISC43DRender
{
public:
	V8
	virtual SC4ViewUtilities *GetViewUtilities(); // +0x20
};
extern cISC43DRender *g3DRender; // 0x00B43DD0
// by value: the binary loads the pointer before it pushes the arguments (same form as GetEffectsManager in 0x005AEF20)
inline cISC43DRender *GetRenderer() { return g3DRender; }
class cSC4Occupant
{
public:
	V32 V8 V2
	virtual void vfn_0xA8(cS3DVector3 *low, cS3DVector3 *high); // +0xa8
	char pad_0x04[0x2b];
	unsigned char flags; // +0x2f
	char pad_0x30[0xc];
};
struct cRenderPart : virtual cRenderBase {};

class cSC4UndergroundConnectionOccupant : public cSC4Occupant, public cRenderPart
{
public:
	char pad_0x40[0x24];
	cS3DTextureBinding *sideTexture; // +0x64
	char pad_0x68[0x34];
	cS3DTextureBinding *secondTexture; // +0x9c
	char pad_0xa0[0x18];
	cS3DTextureBinding *pieceTexture; // +0xb8
	std::vector<struct tVertex> vertices; // +0xbc
	cSC4UndergroundOccupant *undergroundOccupant; // +0xc8
	cISC4Occupant *building; // +0xcc
	cS3DMatrix4 modelTransform; // +0xd0, the models
	cS3DMatrix4 transform; // +0x110, the piece
	int cellX, cellZ; // +0x150
	cIModelInstance *model; // +0x158
	cIModelInstance *secondModel; // +0x15c
	char pad_0x160[0x10];
	float topHeight; // +0x170
	float bottomHeight; // +0x174
	char pad_0x178[4];
	bool boundsSet; // +0x17c
	char pad_0x17d[3];
	cS3DVector3 low, high; // +0x180
	char pad_0x198[0x98];
	cS3DVector3 position; // +0x230
	tPieceDescription *description; // +0x23c

	void CreatePieceModel(); // 0x00655850
	void FUN_00655f10(); // 0x00655F10
	void CreateFloor(); // 0x00656010
	void CreateGeometry();
};
#pragma code_seg(".text$006562B0")
void cSC4UndergroundConnectionOccupant::CreateGeometry()
{
	transform.SetIdentity();
	if (description->facesCamera)
	{
		float yaw, pitch, screenPitch;
		GetRenderer()->GetViewUtilities()->GetAngles(&yaw, &pitch, &screenPitch);
		transform.RotateY(-yaw);
	}
	transform.SetColumn(3, cS3DVector4(position.x, topHeight, position.z, 1.0f));

	modelTransform.SetIdentity();
	int zoom, rotation;
	GetRenderer()->GetViewUtilities()->GetZoomAndRotation(&zoom, &rotation);
	modelTransform.RotateY(GetRotationAngle(rotation));
	modelTransform.SetColumn(3, cS3DVector4(position.x, topHeight, position.z, 1.0f));

	CreatePieceModel();
	FUN_00655f10();
	CreateFloor();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006562B0
