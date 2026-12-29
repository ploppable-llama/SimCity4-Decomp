#include <math.h>
#pragma intrinsic(sqrt, sin, cos)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	void Set(float ax, float ay, float az) { (*this)[0] = ax; (*this)[1] = ay; (*this)[2] = az; }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	void Normalize();
	// The binary repeats this sequence for four vectors and computes the wanted length before the square root.
	// codegen-only: __forceinline because the plain member stayed a call (tested again alone in this file, rel 0.371); the original expands it.
	__forceinline void SetLength(float length)
	{
		float squared = x * x + y * y + z * z;
		if (squared > 0.0f)
			*this *= length / sqrtf(squared);
	}
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float s) { return cS3DVector3(v.x * s, v.y * s, v.z * s); }

// Loads its three arguments before it multiplies them.
inline float GetVectorLength(float x, float y, float z)
{
	float squared = x * x + y * y + z * z;
	return sqrtf(squared);
}
extern float kOne_00B0E31C;   // 1.0f

inline void cS3DVector3::Normalize()
{
	float length = GetVectorLength(x, y, z);
	float scale = kOne_00B0E31C / length;
	x = x * scale;
	y = y * scale;
	z = z * scale;
}
void CrossProduct_005D6F10(const cS3DVector3 &a, const cS3DVector3 &b, cS3DVector3 &result);

struct cPoint { int x, y; };
struct cVec2
{
	float x, z;
};
// a * x + b * y + c * z + d = 0
struct cS3DPlane
{
	float a, b, c, d;
};
// The same plane reduced to the ground (y = 0).
struct cGroundLine
{
	float a, c, d;
};
struct cDepthRange { float nearZ, farZ; };

// 0xa8 bytes: the bounds of the view volume, its eight corners and the projection window.
struct cViewVolume
{
	cS3DVector3 boundsMin;         // +0x00
	cS3DVector3 boundsMax;         // +0x0c
	cS3DVector3 cityBoundsMin;     // +0x18
	cS3DVector3 cityBoundsMax;     // +0x24
	cS3DVector3 corners[8];        // +0x30, near plane first
	float left, right, bottom, top;   // +0x90
	cDepthRange depth;             // +0xa0
};

void GetBounds_005D6900(const float (*points)[3], int count, cS3DVector3 *min, cS3DVector3 *max);

class cS3DCamera
{
public:
	void GetPosition(cS3DVector3 *position);    // 0x007FF230
	void GetTarget(cS3DVector3 *target);        // 0x007FF280
	void GetViewVolume(float *left, float *right, float *bottom, float *top, float *nearZ, float *farZ);   // 0x007FF340
	int GetProjectionType();                    // 0x007FF110, 1 = parallel
};
class cISC4Renderer
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cS3DCamera *GetCamera();   // +0x38
};

class cSC4CameraControl
{
public:
	void GetViewportSize(int *width, int *height);   // 0x007CB990
	void GetViewOffset(float *x, float *y);          // 0x007CB9F0
	char pad_0x000[0x108];
	int mZoom;               // +0x108
	int mRotation;           // +0x10c
	char pad_0x110[0x24];
	float mPixelSize;        // +0x134
	float field_0x138;
};

extern const float kZoomYaw_00ABCFC4[5];
extern const float kZoomPitch_00ABCFD8[5];

// Fast float to int conversions of the engine.
inline int RoundToInt(float value)
{
	value += 12582912.0f;
	return *reinterpret_cast<int *>(&value) - 0x4b400000;
}
// codegen-only: __forceinline because the plain inline function stays a call (tested alone in this file, rel 0.129); the original expands it.
__forceinline int FloorToInt(float value)
{
	int result = RoundToInt(value - 0.5f);
	if (static_cast<float>(result + 1) == value)
		result++;
	return result;
}

class SC4ViewUtilities
{
public:
	void Initialize(cSC4CameraControl *control);
	void GetFrustumAABBCityClipped(bool wholeView, cS3DVector3 &min, cS3DVector3 &max);   // 0x007F7F60

	bool mInitialized;             // +0x000
	cISC4Renderer *mRenderer;      // +0x004
	float mZoom;                   // +0x008
	int mZoomLevel;                // +0x00c
	int mRotation;                 // +0x010
	float mYaw;                    // +0x014
	float mPitch;                  // +0x018
	float mRotationAngle;          // +0x01c
	char pad_0x020[8];
	int mWidth;                    // +0x028
	int mHeight;                   // +0x02c
	cS3DVector3 mViewportSize;     // +0x030, width, height, 1
	cS3DVector3 mPosition;         // +0x03c
	cS3DVector3 mTarget;           // +0x048
	cS3DVector3 mDirection;        // +0x054
	cS3DVector3 mRight;            // +0x060
	cS3DVector3 mUp;               // +0x06c
	cViewVolume mView;             // +0x078
	cS3DVector3 mGroundCorners[4]; // +0x120
	float mPixelSize;              // +0x150
	float field_0x154;
	float mOffsetX;                // +0x158
	float mOffsetY;                // +0x15c
	cS3DPlane mPlanes[6];          // +0x160
	cGroundLine mGroundLines[6];   // +0x1c0
	cVec2 mGroundRays[4];          // +0x208, two rays: origin, direction
	bool mIsSubView;               // +0x228
	cPoint mDrawTopLeft;           // +0x22c
	cPoint mDrawBottomRight;       // +0x234
	cViewVolume mDrawView;         // +0x23c
	cS3DVector3 mDrawGroundCorners[4];   // +0x2e4
	cS3DPlane mDrawPlanes[6];      // +0x314
	cGroundLine mDrawGroundLines[6];     // +0x374
	cVec2 mDrawGroundRays[4];      // +0x3bc
	char pad_0x3dc[0x68];
	bool field_0x444;
	bool mGroundCornersValid;      // +0x445
	float mSinYaw;                 // +0x448
	float mCosYaw;                 // +0x44c
	float mSinPitch;               // +0x450
	float mCosPitch;               // +0x454
	cS3DVector3 mWorldToScreen;    // +0x458
	cS3DVector3 mScreenToWorld;    // +0x464
};

#pragma code_seg(".text$007F83F0")
void SC4ViewUtilities::Initialize(cSC4CameraControl *control)
{
	field_0x444 = false;
	mGroundCornersValid = false;
	mInitialized = false;
	cISC4Renderer *renderer = mRenderer;
	if (renderer)
	{
		cS3DCamera *camera = renderer->GetCamera();
		if (camera)
		{
			camera->GetPosition(&mPosition);
			camera->GetTarget(&mTarget);
			mDirection = mTarget - mPosition;
			mZoom = (float)control->mZoom;
			mZoomLevel = FloorToInt(mZoom);
			mRotation = control->mRotation;
			int width, height;
			control->GetViewportSize(&width, &height);
			mWidth = width;
			mHeight = height;
			mViewportSize.Set((float)width, (float)height, 1.0f);
			control->GetViewOffset(&mOffsetX, &mOffsetY);
			camera->GetViewVolume(&mView.left, &mView.right, &mView.bottom, &mView.top, &mView.depth.nearZ, &mView.depth.farZ);
			mWorldToScreen.x = mViewportSize[0] / (mView.right - mView.left);
			mWorldToScreen.y = mViewportSize[1] / (mView.top - mView.bottom);
			mWorldToScreen.z = 1.0f / (mView.depth.farZ - mView.depth.nearZ);
			mScreenToWorld.x = 1.0f / mWorldToScreen.x;
			mScreenToWorld.y = 1.0f / mWorldToScreen.y;
			mScreenToWorld.z = 1.0f / mWorldToScreen.z;
			field_0x154 = control->field_0x138;
			mPixelSize = control->mPixelSize;
			int zoomLevel = mZoomLevel;   // local index as in the integrated 007F8340 of this class
			float rotationAngle = mRotation * 1.57079637f;
			float yaw = rotationAngle + kZoomYaw_00ABCFC4[zoomLevel];
			float pitch = kZoomPitch_00ABCFD8[zoomLevel];
			mYaw = yaw;
			mPitch = pitch;
			mRotationAngle = rotationAngle;
			mSinYaw = sinf(-yaw);
			mCosYaw = cosf(-yaw);
			mSinPitch = sinf(pitch);
			mCosPitch = cosf(pitch);

			mDirection.Normalize();
			CrossProduct_005D6F10(mDirection, cS3DVector3(0.0f, 1.0f, 0.0f), mRight);
			CrossProduct_005D6F10(mRight, mDirection, mUp);
			mRight.Normalize();
			mUp.Normalize();

			cS3DVector3 toNear(mDirection);
			cS3DVector3 toFar(mDirection);
			toNear.SetLength(mView.depth.nearZ);
			toFar.SetLength(mView.depth.farZ);
			cS3DVector3 toTop(mUp);
			cS3DVector3 toRight(mRight);
			toRight.SetLength((mView.right - mView.left) * 0.5f);
			toTop.SetLength((mView.top - mView.bottom) * 0.5f);

			mView.corners[0] = mPosition + toNear + toRight + toTop;
			mView.corners[1] = mPosition + toNear + toRight - toTop;
			mView.corners[2] = mPosition + toNear - toRight - toTop;
			mView.corners[3] = mPosition + toNear - toRight + toTop;
			if (camera->GetProjectionType() == 1)
			{
				mView.corners[4] = mPosition + toFar + toRight + toTop;
				mView.corners[5] = mPosition + toFar + toRight - toTop;
				mView.corners[6] = mPosition + toFar - toRight - toTop;
				mView.corners[7] = mPosition + toFar - toRight + toTop;
			}
			else
			{
				float ratio = mView.depth.farZ / mView.depth.nearZ;
				mView.corners[4] = (mView.corners[4] - mPosition) * ratio + mPosition;
				mView.corners[5] = (mView.corners[5] - mPosition) * ratio + mPosition;
				mView.corners[6] = (mView.corners[6] - mPosition) * ratio + mPosition;
				mView.corners[7] = (mView.corners[7] - mPosition) * ratio + mPosition;
			}

			float points[8][3];
			for (int i = 0; i < 8; i++)
				for (int j = 0; j < 3; j++)
					points[i][j] = mView.corners[i][j];
			GetBounds_005D6900(points, 8, &mView.boundsMin, &mView.boundsMax);
			GetFrustumAABBCityClipped(true, mView.cityBoundsMin, mView.cityBoundsMax);

			mPlanes[0].a = mRight[0];
			mPlanes[0].b = mRight[1];
			mPlanes[0].c = mRight[2];
			mPlanes[0].d = -(mPlanes[0].a * mView.corners[3][0] + mPlanes[0].b * mView.corners[3][1] + mPlanes[0].c * mView.corners[3][2]);
			mPlanes[1].a = -mRight[0];
			mPlanes[1].b = -mRight[1];
			mPlanes[1].c = -mRight[2];
			mPlanes[1].d = -(mPlanes[1].a * mView.corners[0][0] + mPlanes[1].b * mView.corners[0][1] + mPlanes[1].c * mView.corners[0][2]);
			mPlanes[2].a = mUp[0];
			mPlanes[2].b = mUp[1];
			mPlanes[2].c = mUp[2];
			mPlanes[2].d = -(mPlanes[2].a * mView.corners[2][0] + mPlanes[2].b * mView.corners[2][1] + mPlanes[2].c * mView.corners[2][2]);
			mPlanes[3].a = -mUp[0];
			mPlanes[3].b = -mUp[1];
			mPlanes[3].c = -mUp[2];
			mPlanes[3].d = -(mPlanes[3].a * mView.corners[3][0] + mPlanes[3].b * mView.corners[3][1] + mPlanes[3].c * mView.corners[3][2]);
			mPlanes[4].a = mDirection[0];
			mPlanes[4].b = mDirection[1];
			mPlanes[4].c = mDirection[2];
			mPlanes[4].d = -(mPlanes[4].a * mView.corners[3][0] + mPlanes[4].b * mView.corners[3][1] + mPlanes[4].c * mView.corners[3][2]);
			mPlanes[5].a = -mDirection[0];
			mPlanes[5].b = -mDirection[1];
			mPlanes[5].c = -mDirection[2];
			mPlanes[5].d = -(mPlanes[4].a * mView.corners[7][0] + mPlanes[4].b * mView.corners[7][1] + mPlanes[4].c * mView.corners[7][2]);   // the binary uses plane 4 here
			mGroundLines[0].a = mPlanes[0].a;
			mGroundLines[0].c = mPlanes[0].c;
			mGroundLines[0].d = mPlanes[0].d;
			mGroundLines[1].a = mPlanes[1].a;
			mGroundLines[1].c = mPlanes[1].c;
			mGroundLines[1].d = mPlanes[1].d;
			mGroundLines[2].a = 0.0f;
			mGroundLines[2].c = 0.0f;
			mGroundLines[2].d = 0.0f;
			mGroundLines[3].a = 0.0f;
			mGroundLines[3].c = 0.0f;
			mGroundLines[3].d = 0.0f;
			mGroundLines[4].a = 0.0f;
			mGroundLines[4].c = 0.0f;
			mGroundLines[4].d = 0.0f;
			mGroundLines[5].a = 0.0f;
			mGroundLines[5].c = 0.0f;
			mGroundLines[5].d = 0.0f;

			mGroundRays[0].x = mView.corners[3][0];
			mGroundRays[0].z = mView.corners[3][2];
			mGroundRays[1].x = mView.corners[7][0] - mView.corners[3][0];
			mGroundRays[1].z = mView.corners[7][2] - mView.corners[3][2];
			mGroundRays[2].x = mView.corners[0][0];
			mGroundRays[2].z = mView.corners[0][2];
			mGroundRays[3].x = mView.corners[4][0] - mView.corners[0][0];
			mGroundRays[3].z = mView.corners[4][2] - mView.corners[0][2];
			mInitialized = true;
		}
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 007F83F0
