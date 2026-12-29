#include <math.h>
#pragma intrinsic(sqrt)
#include "gzcom.h"

class cIGZCursor;
class cIGZCursorManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual cIGZCursor *GetCursor(uint32_t cursorID);   // +0x24
};
class cIGZWindowSystem
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual cIGZCursorManager *CursorManager();   // +0x80
};
cIGZWindowSystem *RZGetWindowSystem();   // 0x913C46

struct cS3DVector2
{
	float x, y;
	cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
	cS3DVector2(const cS3DVector2 &v) : x(v.x), y(v.y) {}
	cS3DVector2 &operator=(const cS3DVector2 &v) { x = v.x; y = v.y; return *this; }
	cS3DVector2 operator*(float scale) const { return cS3DVector2(x * scale, y * scale); }
	cS3DVector2() {}
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	void Set(float ax, float ay) { x = ax; y = ay; }
};
template <class T> inline const T &Max(const T &a, const T &b) { return a < b ? b : a; }

static const uint32_t kIdleCursor = 0xC2A676AC;
extern const uint32_t gScrollCursors_00AB8F2C[9];   // three rows of three directions

class cSC4WinRegionScroll
{
public:
	bool GZOnMouseMove(int x, int y, uint32_t modifiers);
	void SetCursor(cIGZCursor *cursor, bool update);   // cGZWin, 0x99B993
	void SetCursorByID(uint32_t cursorID)
	{
		cIGZCursorManager *manager = RZGetWindowSystem()->CursorManager();
		if (!manager)
			return;
		cIGZCursor *cursor = manager->GetCursor(cursorID);
		if (!cursor)
			return;
		mCursorID = cursorID;
		SetCursor(cursor, true);
	}
private:
	char pad_0x000[0xD8];
	uint32_t mCursorID;           // +0xD8
	int mCenterX, mCenterY;       // +0xDC
	char pad_0x0E4[0xF4 - 0xE4];
	cS3DVector2 mVelocity;        // +0xF4
	char pad_0x0FC[0x110 - 0xFC];
	uint32_t mMinRadius;          // +0x110
	uint32_t mMaxRadius;          // +0x114
	int field_0x118;
	float mRadiusPerSpeed;        // +0x11C
};
#pragma code_seg(".text$007AAF20")
bool cSC4WinRegionScroll::GZOnMouseMove(int x, int y, uint32_t modifiers)
{
	cS3DVector2 offset((float)(x - mCenterX), (float)(y - mCenterY));
	float distanceSquared = offset.x * offset.x + offset[1] * offset[1];   // (member and index: found by trying)
	uint32_t cursorID;
	bool scrolling = distanceSquared >= (float)(mMinRadius * mMinRadius);
	if (scrolling)
	{
		float distance = (float)sqrt(distanceSquared);
		float radius = distance;
		if (distance > (float)mMaxRadius)
			radius = (float)mMaxRadius;
		float speed = Max((radius - (float)mMinRadius) / mRadiusPerSpeed, 1.0f) / distance;
		mVelocity = offset * speed;
	}
	else
	{
		mVelocity.Set(0.0f, 0.0f);
		cursorID = kIdleCursor;
		SetCursorByID(cursorID);
	}
	if (scrolling)
	{
		int minRadius = (int)mMinRadius;
		float low = (float)-minRadius;
		int column = (offset.x >= low) + (offset.x >= (float)minRadius);
		int row = (offset.y >= low) + (offset.y >= (float)minRadius);
		cursorID = gScrollCursors_00AB8F2C[column + row * 3];
	}
	SetCursorByID(cursorID);
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
