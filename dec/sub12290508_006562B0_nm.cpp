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
	cS3DVector3 operator*(const float &s) const { return cS3DVector3(x * s, y * s, z * s); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o[0], y + o[1], z + o[2]); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o[0], y - o[1], z - o[2]); }
	float operator[](int i) const { return (&x)[i]; }
};

struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4() {}
	cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
	cS3DVector4(const cS3DVector3 &v, float aw) : x(v.x), y(v.y), z(v.z), w(aw) {}
	cS3DVector4 &operator=(const cS3DVector4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
	float operator[](int i) const { return (&x)[i]; }
	float &operator[](int i) { return (&x)[i]; }
};

// codegen-only: __forceinline on the row constructor, the assignment, the product and RotateY, taken over from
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
	void SetColumn(int i, const cS3DVector4 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; rows[3][i] = v.w; }
	void RotateY(float angle);
	void SetIdentity()
	{
		SetColumn(0, cS3DVector4(1.0f, 0.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector4(0.0f, 1.0f, 0.0f, 0.0f));
		SetColumn(2, cS3DVector4(0.0f, 0.0f, 1.0f, 0.0f));
		SetColumn(3, cS3DVector4(0.0f, 0.0f, 0.0f, 1.0f));
	}
};
// codegen-only: the parentheses round each sum; they change the order in which cl adds the terms
__forceinline cS3DMatrix4 operator*(const cS3DMatrix4 &a, const cS3DMatrix4 &b)
{
	return cS3DMatrix4(
		cS3DVector4(
			(a.rows[0][0] * b.rows[0].x + a.rows[0][1] * b.rows[1].x + a.rows[0][2] * b.rows[2].x + a.rows[0][3] * b.rows[3].x),
			(a.rows[0][0] * b.rows[0].y + a.rows[0][1] * b.rows[1].y + a.rows[0][2] * b.rows[2].y + a.rows[0][3] * b.rows[3].y),
			(a.rows[0][0] * b.rows[0].z + a.rows[0][1] * b.rows[1].z + a.rows[0][2] * b.rows[2].z + a.rows[0][3] * b.rows[3].z),
			(a.rows[0][0] * b.rows[0].w + a.rows[0][1] * b.rows[1].w + a.rows[0][2] * b.rows[2].w + a.rows[0][3] * b.rows[3].w)),
		cS3DVector4(
			(a.rows[1][0] * b.rows[0].x + a.rows[1][1] * b.rows[1].x + a.rows[1][2] * b.rows[2].x + a.rows[1][3] * b.rows[3].x),
			(a.rows[1][0] * b.rows[0].y + a.rows[1][1] * b.rows[1].y + a.rows[1][2] * b.rows[2].y + a.rows[1][3] * b.rows[3].y),
			(a.rows[1][0] * b.rows[0].z + a.rows[1][1] * b.rows[1].z + a.rows[1][2] * b.rows[2].z + a.rows[1][3] * b.rows[3].z),
			(a.rows[1][0] * b.rows[0].w + a.rows[1][1] * b.rows[1].w + a.rows[1][2] * b.rows[2].w + a.rows[1][3] * b.rows[3].w)),
		cS3DVector4(
			(a.rows[2][0] * b.rows[0].x + a.rows[2][1] * b.rows[1].x + a.rows[2][2] * b.rows[2].x + a.rows[2][3] * b.rows[3].x),
			(a.rows[2][0] * b.rows[0].y + a.rows[2][1] * b.rows[1].y + a.rows[2][2] * b.rows[2].y + a.rows[2][3] * b.rows[3].y),
			(a.rows[2][0] * b.rows[0].z + a.rows[2][1] * b.rows[1].z + a.rows[2][2] * b.rows[2].z + a.rows[2][3] * b.rows[3].z),
			(a.rows[2][0] * b.rows[0].w + a.rows[2][1] * b.rows[1].w + a.rows[2][2] * b.rows[2].w + a.rows[2][3] * b.rows[3].w)),
		cS3DVector4(
			(a.rows[3][0] * b.rows[0].x + a.rows[3][1] * b.rows[1].x + a.rows[3][2] * b.rows[2].x + a.rows[3][3] * b.rows[3].x),
			(a.rows[3][0] * b.rows[0].y + a.rows[3][1] * b.rows[1].y + a.rows[3][2] * b.rows[2].y + a.rows[3][3] * b.rows[3].y),
			(a.rows[3][0] * b.rows[0].z + a.rows[3][1] * b.rows[1].z + a.rows[3][2] * b.rows[2].z + a.rows[3][3] * b.rows[3].z),
			(a.rows[3][0] * b.rows[0].w + a.rows[3][1] * b.rows[1].w + a.rows[3][2] * b.rows[2].w + a.rows[3][3] * b.rows[3].w)));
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
// submitted: alfrothull; model claude-opus-5-6
// improves: 006562B0
