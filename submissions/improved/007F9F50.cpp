// Builds the draw frustum (corners, bounds, planes and ground lines) for a rectangle of the screen; the whole viewport
// takes a copy of the view volume that is already known.
#include <math.h>
#pragma intrinsic(sqrt)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	void Set(float ax, float ay, float az) { (*this)[0] = ax; (*this)[1] = ay; (*this)[2] = az; }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	float operator[](int i) const { return (&x)[i]; }
	cS3DVector3 operator-() const { return cS3DVector3(-(*this)[0], -(*this)[1], -(*this)[2]); }
	cS3DVector3 &operator+=(const cS3DVector3 &other) { x += other[0]; y += other[1]; z += other[2]; return *this; }
	float LengthSquared() const { return x * x + (y * y + z * z); }
	// The binary repeats this sequence for four vectors and computes the wanted length before the square root.
	// codegen-only: __forceinline because the plain member stays a call; the original expands it.
	__forceinline void SetLength(float length)
	{
		float squared = LengthSquared();
		if (squared > 0.0f)
			*this *= length / sqrtf(squared);
	}
	float &operator[](int i) { return (&x)[i]; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float s)
{
	return cS3DVector3(v.x * s, v.y * s, v.z * s);
}

struct cPoint { int x, y; };

struct cVec2
{
	float x, z;
	float &operator[](int i) { return (&x)[i]; }
};

// a * x + b * y + c * z + d = 0
struct cS3DPlane
{
	float a, b, c, d;
	float &operator[](int i) { return (&a)[i]; }
};

// The same plane reduced to the ground (y = 0).
struct cGroundLine
{
	float a, c, d;
	void Set(float newA, float newC, float newD) { a = newA; c = newC; d = newD; }
	float &operator[](int i) { return (&a)[i]; }
};

// 0xa8 bytes: the bounds of the view volume, its eight corners and the projection window.
struct cViewVolume
{
	cS3DVector3 boundsMin; // +0x00
	cS3DVector3 boundsMax; // +0x0c
	cS3DVector3 cityBoundsMin; // +0x18
	cS3DVector3 cityBoundsMax; // +0x24
	cS3DVector3 corners[8]; // +0x30, near plane first
	float window[6]; // +0x90, left, right, bottom, top, near, far
};

void GetBounds_005D6900(const cS3DVector3 *points, int count, cS3DVector3 *min, cS3DVector3 *max);

class cS3DCamera
{
public:
	int GetProjectionType(); // 0x007FF110, 1 = parallel
};

class cISC4Renderer
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cS3DCamera *GetCamera(); // +0x38
};

class SC4ViewUtilities
{
public:
	void BuildDrawFrustumDataFromViewportRect(const cPoint &topLeft, const cPoint &bottomRight);
	bool PickGround(int x, int y, cS3DVector3 *point); // 0x007F9160
	void PickGroundCorners(cVec2 *topLeft, cVec2 *topRight, cVec2 *bottomLeft, cVec2 *bottomRight,
		const cPoint &p1, const cPoint &p2); // 0x007F9EA0
	void ScreenToWorld(cS3DVector3 *point); // 0x007F79B0
	void GetFrustumAABBCityClipped(bool wholeView, cS3DVector3 &min, cS3DVector3 &max); // 0x007F7F60

	bool mInitialized; // +0x000
	cISC4Renderer *mRenderer; // +0x004
	char pad_0x008[0x20];
	int mWidth; // +0x028
	int mHeight; // +0x02c
	char pad_0x030[0x24];
	cS3DVector3 mDirection; // +0x054
	cS3DVector3 mRight; // +0x060
	cS3DVector3 mUp; // +0x06c
	cViewVolume mView; // +0x078
	cS3DVector3 mGroundCorners[4]; // +0x120
	float mPixelSize; // +0x150
	char pad_0x154[0xc];
	cS3DPlane mPlanes[6]; // +0x160
	cGroundLine mGroundLines[6]; // +0x1c0
	cVec2 mGroundRays[4]; // +0x208, two rays: origin, direction
	bool mIsSubView; // +0x228
	cPoint mDrawTopLeft; // +0x22c
	cPoint mDrawBottomRight; // +0x234
	cViewVolume mDrawView; // +0x23c
	cS3DVector3 mDrawGroundCorners[4]; // +0x2e4
	cS3DPlane mDrawPlanes[6]; // +0x314
	cGroundLine mDrawGroundLines[6]; // +0x374
	cVec2 mDrawGroundRays[4]; // +0x3bc
	char pad_0x3dc[0x68];
	bool field_0x444;
	bool mGroundCornersValid; // +0x445
};

#pragma code_seg(".text$007F9F50")
void SC4ViewUtilities::BuildDrawFrustumDataFromViewportRect(const cPoint &topLeft, const cPoint &bottomRight)
{
	field_0x444 = false;
	mGroundCornersValid = false;
	mDrawTopLeft = topLeft;
	mDrawBottomRight = bottomRight;
	if (topLeft.x == 0 && topLeft.y == 0 && bottomRight.x == mWidth && bottomRight.y == mHeight)
	{
		mIsSubView = false;
		mDrawView.boundsMin = mView.boundsMin;
		mDrawView.boundsMax = mView.boundsMax;
		mDrawView.cityBoundsMin = mView.cityBoundsMin;
		mDrawView.cityBoundsMax = mView.cityBoundsMax;
		int i;
		for (i = 0; i < 8; i++)
			mDrawView.corners[i] = mView.corners[i];
		for (i = 0; i < 6; i++)
			mDrawView.window[i] = mView.window[i];
		if (!mGroundCornersValid)
		{
			PickGround(0, 0, &mGroundCorners[0]);
			PickGround(mWidth, 0, &mGroundCorners[1]);
			PickGround(0, mHeight, &mGroundCorners[2]);
			PickGround(mWidth, mHeight, &mGroundCorners[3]);
			mGroundCornersValid = true;
		}
		int j;
		for (i = 0; i < 4; i++)
			for (j = 0; j < 3; j++)
				mDrawGroundCorners[i][j] = mGroundCorners[i][j];
		for (i = 0; i < 6; i++)
			for (j = 0; j < 4; j++)
				mDrawPlanes[i][j] = mPlanes[i][j];
		for (i = 0; i < 6; i++)
			for (j = 0; j < 3; j++)
				mDrawGroundLines[i][j] = mGroundLines[i][j];
		mDrawGroundRays[0].x = mGroundRays[0].x;
		mDrawGroundRays[1].x = mGroundRays[1].x;
		mDrawGroundRays[2].x = mGroundRays[2].x;
		mDrawGroundRays[3].x = mGroundRays[3].x;
		mDrawGroundRays[0].z = mGroundRays[0].z;
		mDrawGroundRays[1].z = mGroundRays[1].z;
		mDrawGroundRays[2].z = mGroundRays[2].z;
		mDrawGroundRays[3].z = mGroundRays[3].z;
		return;
	}
	cS3DCamera *camera = mRenderer->GetCamera();
	if (camera)
	{
		int centerX = (topLeft.x + bottomRight.x) / 2;
		int centerY = (topLeft.y + bottomRight.y) / 2;
		mIsSubView = true;
		mDrawView.window[4] = mView.window[4];
		mDrawView.window[5] = mView.window[5];
		if (topLeft.x == 0 && bottomRight.x == mWidth)
		{
			mDrawView.window[0] = mView.window[0];
			mDrawView.window[1] = mView.window[1];
		}
		else
		{
			mDrawView.window[0] = (topLeft.x - centerX) * mPixelSize;
			mDrawView.window[1] = (bottomRight.x - centerX) * mPixelSize;
		}
		if (topLeft.y == 0 && bottomRight.y == mHeight)
		{
			mDrawView.window[3] = mView.window[3];
			mDrawView.window[2] = mView.window[2];
		}
		else
		{
			mDrawView.window[3] = (centerY - topLeft.y) * mPixelSize;
			mDrawView.window[2] = (centerY - bottomRight.y) * mPixelSize;
		}

		cVec2 ground[4];
		PickGroundCorners(&ground[0], &ground[1], &ground[2], &ground[3], topLeft, bottomRight);
		for (int i = 0; i < 4; i++)
			mDrawGroundCorners[i].Set(ground[i].x, 0.0f, ground[i].z);

		cS3DVector3 toNear(mDirection);
		cS3DVector3 toFar(mDirection);
		cS3DVector3 toRight(mRight);
		cS3DVector3 toTop(mUp);
		cS3DVector3 eye((float)((topLeft.x + bottomRight.x) / 2), (float)((topLeft.y + bottomRight.y) / 2), 0.0f);
		toNear.SetLength(mDrawView.window[4]);
		toFar.SetLength(mDrawView.window[5]);
		toRight.SetLength((mDrawView.window[1] - mDrawView.window[0]) * 0.5f);
		toTop.SetLength((mDrawView.window[3] - mDrawView.window[2]) * 0.5f);
		ScreenToWorld(&eye);
		eye += -toNear;

		mDrawView.corners[0] = eye + toNear + toRight + toTop;
		mDrawView.corners[1] = eye + toNear + toRight - toTop;
		mDrawView.corners[2] = eye + toNear - toRight - toTop;
		mDrawView.corners[3] = eye + toNear - toRight + toTop;
		if (camera->GetProjectionType() == 1)
		{
			mDrawView.corners[4] = eye + toFar + toRight + toTop;
			mDrawView.corners[5] = eye + toFar + toRight - toTop;
			mDrawView.corners[6] = eye + toFar - toRight - toTop;
			mDrawView.corners[7] = eye + toFar - toRight + toTop;
		}
		else
		{
			float ratio = mDrawView.window[5] / mDrawView.window[4];
			mDrawView.corners[4] = (mDrawView.corners[4] - eye) * ratio + eye;
			mDrawView.corners[5] = (mDrawView.corners[5] - eye) * ratio + eye;
			mDrawView.corners[6] = (mDrawView.corners[6] - eye) * ratio + eye;
			mDrawView.corners[7] = (mDrawView.corners[7] - eye) * ratio + eye;
		}

		float points[8][3];
		for (int i = 0; i < 8; i++)
			for (int j = 0; j < 3; j++)
				points[i][j] = mDrawView.corners[i][j];
		GetBounds_005D6900(reinterpret_cast<const cS3DVector3 *>(points), 8, &mDrawView.boundsMin, &mDrawView.boundsMax);

		mDrawPlanes[0].a = mRight[0];
		mDrawPlanes[0].b = mRight[1];
		mDrawPlanes[0].c = mRight[2];
		float distance0 = mDrawView.corners[3][0] * mDrawPlanes[0].a + mDrawView.corners[3][1] * mDrawPlanes[0].b + mDrawView.corners[3][2] * mDrawPlanes[0].c;
		mDrawPlanes[0].d = -distance0;
		mDrawPlanes[1].a = -mRight[0];
		mDrawPlanes[1].b = -mRight[1];
		mDrawPlanes[1].c = -mRight[2];
		float distance1 = mDrawView.corners[0][0] * mDrawPlanes[1].a + mDrawView.corners[0][1] * mDrawPlanes[1].b + mDrawView.corners[0][2] * mDrawPlanes[1].c;
		mDrawPlanes[1].d = -distance1;
		mDrawPlanes[2].a = mUp[0];
		mDrawPlanes[2].b = mUp[1];
		mDrawPlanes[2].c = mUp[2];
		float distance2 = mDrawView.corners[2][0] * mDrawPlanes[2].a + mDrawView.corners[2][1] * mDrawPlanes[2].b + mDrawView.corners[2][2] * mDrawPlanes[2].c;
		mDrawPlanes[2].d = -distance2;
		mDrawPlanes[3].a = -mUp[0];
		mDrawPlanes[3].b = -mUp[1];
		mDrawPlanes[3].c = -mUp[2];
		float distance3 = mDrawView.corners[3][0] * mDrawPlanes[3].a + mDrawView.corners[3][1] * mDrawPlanes[3].b + mDrawView.corners[3][2] * mDrawPlanes[3].c;
		mDrawPlanes[3].d = -distance3;
		mDrawPlanes[4].a = mDirection[0];
		mDrawPlanes[4].b = mDirection[1];
		mDrawPlanes[4].c = mDirection[2];
		float distance4 = mView.corners[3][0] * mDrawPlanes[4].a + mView.corners[3][1] * mDrawPlanes[4].b + mView.corners[3][2] * mDrawPlanes[4].c;
		mDrawPlanes[4].d = -distance4;
		mDrawPlanes[5].a = -mDirection[0];
		mDrawPlanes[5].b = -mDirection[1];
		mDrawPlanes[5].c = -mDirection[2];
		float distance5 = mView.corners[7][0] * mDrawPlanes[5].a + mView.corners[7][1] * mDrawPlanes[5].b + mView.corners[7][2] * mDrawPlanes[5].c;
		mDrawPlanes[5].d = -distance5;
		mDrawGroundLines[0].a = mDrawPlanes[0].a;
		mDrawGroundLines[0].c = mDrawPlanes[0].c;
		mDrawGroundLines[0].d = mDrawPlanes[0].d;
		mDrawGroundLines[1].a = mDrawPlanes[1].a;
		mDrawGroundLines[1].c = mDrawPlanes[1].c;
		mDrawGroundLines[1].d = mDrawPlanes[1].d;
		for (int i = 2; i < 6; i++)
			mDrawGroundLines[i].Set(0.0f, 0.0f, 0.0f);

		mDrawGroundRays[0].x = mDrawView.corners[3][0];
		mDrawGroundRays[0].z = mDrawView.corners[3][2];
		mDrawGroundRays[1].x = mDrawView.corners[7][0] - mDrawView.corners[3][0];
		mDrawGroundRays[1].z = mDrawView.corners[7][2] - mDrawView.corners[3][2];
		mDrawGroundRays[2].x = mDrawView.corners[0][0];
		mDrawGroundRays[2].z = mDrawView.corners[0][2];
		mDrawGroundRays[3].x = mDrawView.corners[4][0] - mDrawView.corners[0][0];
		mDrawGroundRays[3].z = mDrawView.corners[4][2] - mDrawView.corners[0][2];
		GetFrustumAABBCityClipped(false, mDrawView.cityBoundsMin, mDrawView.cityBoundsMax);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007F9F50
