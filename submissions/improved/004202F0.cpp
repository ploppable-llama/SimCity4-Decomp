#include <math.h>
#pragma intrinsic(sin, cos)

typedef unsigned int uint32_t;
// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cRZRect { int left, top, right, bottom; };
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
};
struct Matrix3
{
	float m[3][3];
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
	// codegen-only: forced (tested: as a plain inline function cl calls it)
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
};
class cS3DCamera
{
public:
	SLOT(0)
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	cS3DCamera();                                       // 0x7FF930
	static void *operator new(unsigned int size);       // 0x5E55E0
	void SetIdentity();                                 // 0x648F00
	bool SetOrtho(float left, float right, float bottom, float top, float zNear, float zFar);   // 0x7FF2E0
	const float (*GetProjectionMatrix())[4];            // 0x7FFEF0
	cS3DTransform *GetTransform();                      // 0x7FF0E0
	char pad_0x04[0x1a4];
};
class cIGZCanvas
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT(a0)
	virtual short GetWidth();                           // +0xa4
	virtual short GetHeight();                          // +0xa8
};
class cIGZGraphicSystem
{
public:
	SLOT(0) SLOT(4) SLOT(8)
	virtual cIGZCanvas *GetCanvas();                    // +0x0c
};
cIGZGraphicSystem *RZGetGraphicSystem();                // 0x913C46
class cIGZWin
{
public:
	SLOT(0)
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT(c) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT(c0) SLOT(c4)
	virtual const cRZRect &GetArea();                   // +0xc8
};
#include "cRZAutoRefCount.h"
class cSC4AdvisorUIImageWinProc
{
public:
	bool Init(cIGZWin *imageWindow);
	char pad_0x00[0xc];
	bool initialized;                                   // +0x0c
	char pad_0x0d[0x1b];
	cRZAutoRefCount<cIGZWin> window;                    // +0x28
	cRZRect area;                                       // +0x2c
	short canvasWidth, canvasHeight;                    // +0x3c
	cRZAutoRefCount<cS3DCamera> camera;                 // +0x40
	int field_0x44;
	float projection[4][4];                             // +0x48
};
#pragma code_seg(".text$004202F0")
bool cSC4AdvisorUIImageWinProc::Init(cIGZWin *imageWindow)
{
	if (!initialized)
	{
		initialized = true;
		window = imageWindow;
		area = imageWindow->GetArea();
		cIGZCanvas *canvas = RZGetGraphicSystem()->GetCanvas();
		canvasWidth = canvas->GetWidth();
		canvasHeight = canvas->GetHeight();
		camera = new cS3DCamera;
		camera->SetIdentity();
		camera->SetOrtho(0.0f, (float)(area.right - area.left), 0.0f, (float)(area.bottom - area.top), -400.0f, 400.0f);
		const float (*matrix)[4] = camera->GetProjectionMatrix();
		int *dest = reinterpret_cast<int *>(projection);
		const int *source = reinterpret_cast<const int *>(matrix) + 8;
		unsigned int columnsLeft = 4;
		do
		{
			*dest++ = source[-8];
			*dest++ = source[-4];
			*dest++ = source[0];
			*dest++ = source[4];
			++source;
		}
		while (--columnsLeft != 0);
		cS3DTransform *transform = camera->GetTransform();
		transform->RotateY(3.14159265358979f);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004202F0
