// cSTEWaterRipple_00761A00::CreateShoreObject (00761A00)
#include <vector>
#include <list>
#include <deque>
#include "gzcom.h"

struct tCellRect_00761A00 { int left, top, right, bottom; };

struct cS3DVector2_00761A00 { float x, z; };

struct cS3DVector3_00761A00 { float x, y, z; };

struct tRippleVertex_00761A00
{
	cS3DVector3_00761A00 position;
	uint8_t color[4];
	float u, v;
};

// One ripple; member layout from its copy constructor (0x007605B0).
struct tRipple_00761A00
{
	std::vector<tRippleVertex_00761A00> mVertices;
	float field_0x0c, field_0x10, field_0x14;
	tCellRect_00761A00 mBounds;              // +0x18
	std::vector<tCellRect_00761A00> field_0x28;   // 16-byte elements (0x004B00B0)
	cS3DVector3_00761A00 field_0x34;
	cS3DVector3_00761A00 field_0x40;
};

// Member layout from the copy constructor (0x00761590).
struct tShoreObject_00761A00
{
	std::vector<cS3DVector2_00761A00> mCells;
	std::list<tRipple_00761A00> mRipples;    // +0x0c
	tCellRect_00761A00 mBounds;              // +0x10
	cS3DVector3_00761A00 field_0x20;
	cS3DVector3_00761A00 field_0x2c;
};

class cSTEWaterRipple_00761A00
{
public:
	void CreateShoreObject(const std::deque<long> &cells);

private:
	uint8_t pad_0x00[0x2c];         // TODO(layout): not used here
	int mCellCountX;                // +0x2c
	int mCellCountZ;
	std::vector<tShoreObject_00761A00> mShoreObjects;   // +0x34
};

#pragma code_seg(".text$00761A00")
void cSTEWaterRipple_00761A00::CreateShoreObject(const std::deque<long> &cells)
{
	mShoreObjects.push_back(tShoreObject_00761A00());
	tShoreObject_00761A00 &shore = mShoreObjects.back();
	for (std::deque<long>::const_iterator it = cells.begin(), end = cells.end(); it != end; ++it)
	{
		cS3DVector2_00761A00 position;
		position.x = (*it % mCellCountX) * 16.0f;
		position.z = (*it / mCellCountX) * 16.0f;
		shore.mCells.push_back(position);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
