// cSC4LotRetainingWallModel::SetupVertices: builds the triangles of the wall along one side of a lot where the terrain is higher
// than the lot, updates its bounds, and lights the vertices.
#include <float.h>
#include <vector>
#include "gzcom.h"

extern float DAT_00b230b0_005E1BC0;                           // start value of the vectors

struct cS3DVector3_005E1BC0
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3_005E1BC0() : x(DAT_00b230b0_005E1BC0), y(DAT_00b230b0_005E1BC0), z(DAT_00b230b0_005E1BC0) {}
	cS3DVector3_005E1BC0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_005E1BC0 &operator=(const cS3DVector3_005E1BC0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3_005E1BC0(const cS3DVector3_005E1BC0 &o) : x(o.x), y(o.y), z(o.z) {}
	void Negate() { x = -x; y = -y; z = -z; }
	cS3DVector3_005E1BC0 &operator+=(const cS3DVector3_005E1BC0 &o) { x += o.x; y += o.y; z += o.z; return *this; }
};
// widen one bound so that it includes a value
inline void RaiseTo_005E1BC0(float &limit, const float &value) { if (limit < value) limit = value; }
inline void LowerTo_005E1BC0(float &limit, const float &value) { if (limit > value) limit = value; }
struct tBounds_005E1BC0
{
	cS3DVector3_005E1BC0 min, max;
	tBounds_005E1BC0 &operator=(const tBounds_005E1BC0 &other) { max = other.max; min = other.min; return *this; }
	bool Differs(const tBounds_005E1BC0 &other) const;        // 0x005E1400
	// adds the cell that starts at x or z along the wall
	// codegen-only: __forceinline, with plain inline cl leaves three calls, the binary has none
	__forceinline void ExtendAlong(bool alongX, float x, float z)
	{
		if (alongX)
		{
			LowerTo_005E1BC0(min[0], x);
			RaiseTo_005E1BC0(max[0], x + 16.0f);
		}
		else
		{
			LowerTo_005E1BC0(min[2], z);
			RaiseTo_005E1BC0(max[2], z + 16.0f);
		}
	}
};
struct tWallVertex_005E1BC0                                   // 0x18 bytes
{
	cS3DVector3_005E1BC0 position;
	uint8_t blue, green, red, alpha;                 // +0x0c
	float u, v;                                      // +0x10
	tWallVertex_005E1BC0() : position(0.0f, 0.0f, 0.0f), blue(0), green(0), red(0), alpha(0), u(0.0f), v(0.0f) {}
};
#define SLOTS4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
class cISC4Lot_005E1BC0
{
public:
	SLOTS4(0) SLOTS4(1) SLOTS4(2) SLOTS4(3)
	virtual float GetAltitude();                   // +0x40
};
class cISC4LotManager_005E1BC0
{
public:
	SLOTS4(0)
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot_005E1BC0 *GetLot(int x, int z, int);     // +0x18
};
class cISTETerrain_005E1BC0
{
public:
	SLOTS4(0) SLOTS4(1) SLOTS4(2)
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual float GetAltitudeAtVertex(int x, int z);  // +0x38
};
class cISC4LightingManager_005E1BC0
{
public:
	SLOTS4(0) SLOTS4(1) SLOTS4(2) SLOTS4(3)
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void GetColor(const cS3DVector3_005E1BC0 &position, const cS3DVector3_005E1BC0 &normal, uint8_t &red, uint8_t &green, uint8_t &blue);   // +0x4c
};
extern cISC4LotManager_005E1BC0 *DAT_00b43d08_005E1BC0;
extern cISTETerrain_005E1BC0 *DAT_00b43cf4_005E1BC0;
extern cISC4LightingManager_005E1BC0 *DAT_00b43ddc_005E1BC0;
void GetSideDirection_005E1BC0(cS3DVector3_005E1BC0 &direction, int side);   // 0x007F6D10

class cSC4LotRetainingWallModel_005E1BC0
{
public:
	bool SetupVertices(bool updateShape, bool updateLight, bool *visible, cISC4LotManager_005E1BC0 *lots, cISTETerrain_005E1BC0 *terrain,
	            cISC4LightingManager_005E1BC0 *lighting);
private:
	bool SegmentIsAdjacentToFlatLot(int x, int z, cISC4LotManager_005E1BC0 *lots, cISTETerrain_005E1BC0 *terrain);   // 0x005E1240

	char pad_0x00[0x34];                             // TODO(layout): the two bases of the class
	tBounds_005E1BC0 mBounds;                                 // +0x34
	tBounds_005E1BC0 mWorldBounds;                            // +0x4c
	uint8_t mAlpha, mPreviousAlpha;                  // +0x64
	uint8_t mWallCount;                              // +0x66
	int mLeft, mTop, mRight, mBottom;                // +0x68
	char mSide;                                      // +0x78, 0 to 3
	float mCellSize;                                 // +0x7c
	float mInverseCellSize;                          // +0x80
	char pad_0x84[0x9c - 0x84];
	std::vector<tWallVertex_005E1BC0> mVertices;              // +0x9c
};

#pragma code_seg(".text$005E1BC0")
bool cSC4LotRetainingWallModel_005E1BC0::SetupVertices(bool updateShape, bool updateLight, bool *visible, cISC4LotManager_005E1BC0 *lots,
                                       cISTETerrain_005E1BC0 *terrain, cISC4LightingManager_005E1BC0 *lighting)
{
	bool changed = false;
	if (updateShape)
	{
		mWallCount = 0;
		if (!lots)
			lots = DAT_00b43d08_005E1BC0;
		int lotX = mLeft;
		int lotZ = mTop;
		switch (mSide)
		{
		case 1:
			lotX--;
			break;
		case 2:
			lotZ--;
			break;
		}
		cISC4Lot_005E1BC0 *lot = lots->GetLot(lotX, lotZ, 0);
		if (lot)
		{
			if (!terrain)
				terrain = DAT_00b43cf4_005E1BC0;
			float base = lot->GetAltitude();
			unsigned int count = 0;
			bool alongX = mSide == 0 || mSide == 2;
			float next = terrain->GetAltitudeAtVertex(mLeft, mTop);
			float x = mLeft * 16;
			float z = mTop * 16;
			int start = alongX ? mLeft : mTop;
			int end = alongX ? mRight : mBottom;
			int line = alongX ? mTop : mLeft;
			tBounds_005E1BC0 bounds;
			bounds.min[1] = base;
			bounds.max[1] = base;
			if (alongX)
			{
				bounds.min[0] = FLT_MAX;
				bounds.max[0] = -FLT_MAX;
				bounds.min[2] = mTop * 16 + 0.001f;
				bounds.max[2] = mTop * 16 + 0.002f;
			}
			else
			{
				bounds.min[2] = FLT_MAX;
				bounds.max[2] = -FLT_MAX;
				bounds.min[0] = mLeft * 16 + 0.001f;
				bounds.max[0] = mLeft * 16 + 0.002f;
			}
			for (int cell = start; cell < end; cell++)
			{
				float first = next;
				if (alongX)
					next = terrain->GetAltitudeAtVertex(cell + 1, line);
				else
					next = terrain->GetAltitudeAtVertex(line, cell + 1);
				if ((base < first || base < next)
				    && !(alongX ? SegmentIsAdjacentToFlatLot(cell, line, lots, terrain) : SegmentIsAdjacentToFlatLot(line, cell, lots, terrain)))
				{
					if (first > base - 0.2f)
					{
						if (next > base - 0.2f)
						{
							mWallCount++;
							if (mVertices.size() < count + 6)
								mVertices.resize(count + 6);
							mVertices[count].position[0] = x;
							mVertices[count].position[1] = base - 0.2f;
							mVertices[count].position[2] = z;
							mVertices[count].u = (alongX ? mVertices[count].position[0] : mVertices[count].position[2]) * mInverseCellSize;
							mVertices[count].v = mVertices[count].position[1] * mInverseCellSize;
							mVertices[count + 1].position[0] = alongX ? x + 16.0f : x;
							mVertices[count + 1].position[1] = base - 0.2f;
							mVertices[count + 1].position[2] = alongX ? z : z + 16.0f;
							mVertices[count + 1].u = (alongX ? mVertices[count + 1].position[0] : mVertices[count + 1].position[2]) * mInverseCellSize;
							mVertices[count + 1].v = mVertices[count + 1].position[1] * mInverseCellSize;
							mVertices[count + 2].position[0] = x;
							mVertices[count + 2].position[1] = first + 0.2f;
							mVertices[count + 2].position[2] = z;
							mVertices[count + 2].u = (alongX ? mVertices[count + 2].position[0] : mVertices[count + 2].position[2]) * mInverseCellSize;
							mVertices[count + 2].v = mVertices[count + 2].position[1] * mInverseCellSize;
							count += 3;
							mVertices[count].position[0] = x;
							mVertices[count].position[1] = first + 0.2f;
							mVertices[count].position[2] = z;
							mVertices[count].u = (alongX ? mVertices[count].position[0] : mVertices[count].position[2]) * mInverseCellSize;
							mVertices[count].v = mVertices[count].position[1] * mInverseCellSize;
							mVertices[count + 1].position[0] = alongX ? x + 16.0f : x;
							mVertices[count + 1].position[1] = base - 0.2f;
							mVertices[count + 1].position[2] = alongX ? z : z + 16.0f;
							mVertices[count + 1].u = (alongX ? mVertices[count + 1].position[0] : mVertices[count + 1].position[2]) * mInverseCellSize;
							mVertices[count + 1].v = mVertices[count + 1].position[1] * mInverseCellSize;
							mVertices[count + 2].position[0] = alongX ? x + 16.0f : x;
							mVertices[count + 2].position[1] = next + 0.2f;
							mVertices[count + 2].position[2] = alongX ? z : z + 16.0f;
							mVertices[count + 2].u = (alongX ? mVertices[count + 2].position[0] : mVertices[count + 2].position[2]) * mInverseCellSize;
							mVertices[count + 2].v = mVertices[count + 2].position[1] * mInverseCellSize;
							count += 3;
							RaiseTo_005E1BC0(bounds.max[1], first);
							RaiseTo_005E1BC0(bounds.max[1], next);
							bounds.ExtendAlong(alongX, x, z);
						}
						else
						{
							mWallCount++;
							if (mVertices.size() < count + 3)
								mVertices.resize(count + 3);
							mVertices[count].position[0] = x;
							mVertices[count].position[1] = base - 0.2f;
							mVertices[count].position[2] = z;
							mVertices[count].u = (alongX ? mVertices[count].position[0] : mVertices[count].position[2]) * mInverseCellSize;
							mVertices[count].v = mVertices[count].position[1] * mInverseCellSize;
							mVertices[count + 1].position[0] = alongX ? x + 16.0f : x;
							mVertices[count + 1].position[1] = next - 0.2f;
							mVertices[count + 1].position[2] = alongX ? z : z + 16.0f;
							mVertices[count + 1].u = (alongX ? mVertices[count + 1].position[0] : mVertices[count + 1].position[2]) * mInverseCellSize;
							mVertices[count + 1].v = mVertices[count + 1].position[1] * mInverseCellSize;
							mVertices[count + 2].position[0] = x;
							mVertices[count + 2].position[1] = first + 0.2f;
							mVertices[count + 2].position[2] = z;
							mVertices[count + 2].u = (alongX ? mVertices[count + 2].position[0] : mVertices[count + 2].position[2]) * mInverseCellSize;
							mVertices[count + 2].v = mVertices[count + 2].position[1] * mInverseCellSize;
							count += 3;
							RaiseTo_005E1BC0(bounds.max[1], first);
							LowerTo_005E1BC0(bounds.min[1], next);
							bounds.ExtendAlong(alongX, x, z);
						}
					}
					else if (next > base - 0.2f)
					{
						mWallCount++;
						if (mVertices.size() < count + 3)
							mVertices.resize(count + 3);
						mVertices[count].position[0] = x;
						mVertices[count].position[1] = first - 0.2f;
						mVertices[count].position[2] = z;
						mVertices[count].u = (alongX ? mVertices[count].position[0] : mVertices[count].position[2]) * mInverseCellSize;
						mVertices[count].v = mVertices[count].position[1] * mInverseCellSize;
						mVertices[count + 1].position[0] = alongX ? x + 16.0f : x;
						mVertices[count + 1].position[1] = base - 0.2f;
						mVertices[count + 1].position[2] = alongX ? z : z + 16.0f;
						mVertices[count + 1].u = (alongX ? mVertices[count + 1].position[0] : mVertices[count + 1].position[2]) * mInverseCellSize;
						mVertices[count + 1].v = mVertices[count + 1].position[1] * mInverseCellSize;
						mVertices[count + 2].position[0] = alongX ? x + 16.0f : x;
						mVertices[count + 2].position[1] = next + 0.2f;
						mVertices[count + 2].position[2] = alongX ? z : z + 16.0f;
						mVertices[count + 2].u = (alongX ? mVertices[count + 2].position[0] : mVertices[count + 2].position[2]) * mInverseCellSize;
						mVertices[count + 2].v = mVertices[count + 2].position[1] * mInverseCellSize;
						count += 3;
						LowerTo_005E1BC0(bounds.min[1], first);
						RaiseTo_005E1BC0(bounds.max[1], next);
						bounds.ExtendAlong(alongX, x, z);
					}
				}
				if (alongX)
					x += 16.0f;
				else
					z += 16.0f;
			}
			if (mWallCount)
			{
				if (alongX)
				{
					bounds.min[0] += 0.001f;
					bounds.max[0] -= 0.001f;
				}
				else
				{
					bounds.min[2] += 0.001f;
					bounds.max[2] -= 0.001f;
				}
				if (mWorldBounds.Differs(bounds))
					changed = true;
				mWorldBounds = bounds;
				mBounds = bounds;
				bounds.min.Negate();
				mBounds.min += bounds.min;
				mBounds.max += bounds.min;
				*visible = true;
			}
			else
			{
				mWorldBounds.min[0] = mLeft * 16;
				mWorldBounds.min[1] = terrain->GetAltitudeAtVertex(mLeft, mTop);
				mWorldBounds.min[2] = mTop * 16;
				mWorldBounds.max[0] = mWorldBounds.min[0] + 1.0f;
				mWorldBounds.max[1] = mWorldBounds.min[1] + 1.0f;
				mWorldBounds.max[2] = mWorldBounds.min[2] + 1.0f;
				mBounds = mWorldBounds;
				*visible = false;
			}
		}
	}
	if (updateLight && !mVertices.empty())
	{
		cS3DVector3_005E1BC0 normal;
		GetSideDirection_005E1BC0(normal, mSide);
		normal.Negate();
		if (!lighting)
			lighting = DAT_00b43ddc_005E1BC0;
		int vertexCount = mVertices.size();
		for (int i = 0; i < vertexCount; i++)
		{
			cS3DVector3_005E1BC0 position(mVertices[i].position[0], mVertices[i].position[1], mVertices[i].position[2]);
			uint8_t red, green, blue;
			lighting->GetColor(position, normal, red, green, blue);
			mVertices[i].red = red;
			mVertices[i].green = green;
			mVertices[i].blue = blue;
			mVertices[i].alpha = 255;
		}
	}
	return changed;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
