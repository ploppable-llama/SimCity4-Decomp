// cSTEWaterRipple::CreateShoreObject (00761A00)
#include <vector>
#include <list>
#include <deque>
#include "gzcom.h"

struct tCellRect { int left, top, right, bottom; };

struct cS3DVector2 { float x, z; };

struct cS3DVector3 { float x, y, z; };

struct tRippleVertex
{
	cS3DVector3 position;
	uint8_t color[4];
	float u, v;
};

// One ripple; member layout from its copy constructor (0x007605B0).
struct tRipple
{
	std::vector<tRippleVertex> mVertices;
	float field_0x0c, field_0x10, field_0x14;
	tCellRect mBounds;              // +0x18
	std::vector<tCellRect> field_0x28;   // 16-byte elements (0x004B00B0)
	cS3DVector3 field_0x34;
	cS3DVector3 field_0x40;
};

// Member layout from the copy constructor (0x00761590).
struct tShoreObject
{
	std::vector<cS3DVector2> mCells;
	std::list<tRipple> mRipples;    // +0x0c
	tCellRect mBounds;              // +0x10
	cS3DVector3 field_0x20;
	cS3DVector3 field_0x2c;
};

class cSTEWaterRipple
{
public:
	void CreateShoreObject(const std::deque<long> &cells);

private:
	uint8_t pad_0x00[0x2c];         // TODO(layout): not used here
	int mCellCountX;                // +0x2c
	int mCellCountZ;
	std::vector<tShoreObject> mShoreObjects;   // +0x34
};

#pragma code_seg(".text$00761A00")
void cSTEWaterRipple::CreateShoreObject(const std::deque<long> &cells)
{
	mShoreObjects.push_back(tShoreObject());
	tShoreObject &shore = mShoreObjects.back();
	for (std::deque<long>::const_iterator it = cells.begin(), end = cells.end(); it != end; ++it)
	{
		cS3DVector2 position;
		position.x = (*it % mCellCountX) * 16.0f;
		position.z = (*it / mCellCountX) * 16.0f;
		shore.mCells.push_back(position);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
