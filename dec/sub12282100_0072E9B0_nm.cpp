#include <list>
#include "gzcom.h"

struct tCellRect
{
	int left, top, right, bottom;
};
class cRZCellMapBool
{
public:
	virtual ~cRZCellMapBool() { DestroyData(); }
	void DestroyData()   // 0x441A60
	{
		if (mColumns)
		{
			for (uint32_t x = 0; x < mWidth; x++)
				delete[] mColumns[x];
			delete[] mColumns;
		}
	}
	uint32_t mWidth, mHeight, mWordsPerColumn;
	uint32_t **mColumns;
};
class cSC4CellRegion
{
public:
	tCellRect mBounds;
	cRZCellMapBool mCells;   // +0x10
};
template <class T> inline void DeleteAndClear(T *&object)
{
	delete object;
	object = 0;
}
struct tCellPoint { int x, z; };
struct cRZRandom { uint32_t RandomUint32Uniform(uint32_t limit); };   // 0x009136B1
extern cRZRandom gRandom;                                             // 0x00B4B398
class cISC4Lot : public cIGZUnknown
{
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, int);
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual bool CreateLot(int x, int z, int width, int depth, uint32_t facing, cISC4Lot **result, int a, int b, int c);   // +0x58
	virtual void vfn_0x5c();
	virtual void vfn_0x60(cISC4Lot *lot);
};
class cISC4ZoneDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool ExistsNetworkOfType(int x, int z, uint32_t networkMask);   // +0x20
	virtual bool zone_vfn_0x24(int x, int z);
};
// where the streets are counted from, and in which direction on each axis
struct tStreetStart
{
	int x, z;
	bool forwardX, forwardZ;
};
class cSC4ZoneDeveloper : public cISC4ZoneDeveloper, public cISC4LotManager
{
public:

	bool CreateLotToFaceRoad(int x, int z, int width, int depth, std::list<uint32_t> &orientations, cISC4Lot **result);   // 0x72D200
	void SimpleParcellize(int lotSize);
	void DrawStreet(int x, int z, int endX, int endZ, bool singleCells);           // 0x72A2A0

	__forceinline tStreetStart GetStreetStart(const tCellRect &bounds) const
	{
		tStreetStart start;         // not set when the edge is not 0 to 3
		switch (mSecondaryEdge)
		{
		case 0:
			if (mPrimaryEdge == 3)
			{
				start.x = bounds.left;
				start.z = bounds.top;
				start.forwardX = true;
				start.forwardZ = true;
			}
			else
			{
				start.x = bounds.right;
				start.z = bounds.top;
				start.forwardX = false;
				start.forwardZ = true;
			}
			break;
		case 1:
			start.x = bounds.right;
			start.forwardX = false;
			if (mPrimaryEdge == 0)
			{
				start.z = bounds.top;
				start.forwardZ = true;
			}
			else
			{
				start.z = bounds.bottom;
				start.forwardZ = false;
			}
			break;
		case 2:
			if (mPrimaryEdge == 3)
			{
				start.x = bounds.left;
				start.z = bounds.bottom;
				start.forwardX = true;
				start.forwardZ = false;
			}
			else
			{
				start.x = bounds.right;
				start.z = bounds.bottom;
				start.forwardX = false;
				start.forwardZ = false;
			}
			break;
		case 3:
			start.x = bounds.left;
			start.forwardX = true;
			if (mPrimaryEdge == 0)
			{
				start.z = bounds.top;
				start.forwardZ = true;
			}
			else
			{
				start.z = bounds.bottom;
				start.forwardZ = false;
			}
			break;
		}
		return start;
	}

	char pad_0x08[0x10];
	char pad_0x18[0x28 - 0x18];
	int mCellCountX;                      // +0x28
	int mCellCountZ;                      // +0x2c
	char pad_0x30[0x99 - 0x30];
	bool field_0x99;
	bool mAlternateLayout;                // +0x9a
	char pad_0x9b;
	bool mSingleLot;                      // +0x9c
	int zoneType;                         // +0xa0
	cSC4CellRegion *mRegion;              // +0xa4
	tCellPoint *mSeedCell;                // +0xa8
	char pad_0xac[0xcc - 0xac];
	int mSecondaryEdge;                   // +0xcc
	int mPrimaryEdge;                     // +0xd0
};
// 0x0072D200, body of the integrated source; visible, so that cl knows that the list head does not change
#pragma code_seg(".text$0072D200")
bool cSC4ZoneDeveloper::CreateLotToFaceRoad(int x, int z, int width, int depth, std::list<uint32_t> &orientations, cISC4Lot **result)
{
	if (orientations.empty())
	{
		int facing = gRandom.RandomUint32Uniform(4);
		for (int i = 0; i < 4; i++)
		{
			orientations.push_back(facing);
			if (++facing > 3)
				facing = 0;
		}
	}
	int right = x + width - 1;
	int bottom = z + depth - 1;
	for (std::list<uint32_t>::iterator it = orientations.begin(); it != orientations.end(); ++it)
	{
		switch (*it)
		{
		case 0:
			if (z > 0)
				for (int i = x; i <= right; i++)
					if (ExistsNetworkOfType(i, z - 1, 0xc49))
						return CreateLot(x, z, width, depth, 0, result, 0, 0, 0);
			break;
		case 2:
			if (bottom < mCellCountZ - 1)
				for (int i = x; i <= right; i++)
					if (ExistsNetworkOfType(i, bottom + 1, 0xc49))
						return CreateLot(x, z, width, depth, 2, result, 0, 0, 0);
			break;
		case 3:
			if (x > 0)
				for (int i = z; i <= bottom; i++)
					if (ExistsNetworkOfType(x - 1, i, 0xc49))
						return CreateLot(x, z, width, depth, 3, result, 0, 0, 0);
			break;
		case 1:
			if (right < mCellCountX - 1)
				for (int i = z; i <= bottom; i++)
					if (ExistsNetworkOfType(right + 1, i, 0xc49))
						return CreateLot(x, z, width, depth, 1, result, 0, 0, 0);
			break;
		}
	}
	return CreateLot(x, z, width, depth, orientations.front(), result, 0, 0, 0);
}
#pragma code_seg()
#pragma code_seg(".text$0072E9B0")
// Divides the region into lots of one cell, with streets (only in the alternate layout) after every lotSize cells.
void cSC4ZoneDeveloper::SimpleParcellize(int lotSize)
{
	cSC4CellRegion *region = mRegion;
	const tStreetStart start = GetStreetStart(region->mBounds);
	if (mAlternateLayout)
	{
		int count = 0;
		int x = start.x;
		while (region->mBounds.left <= x && x <= region->mBounds.right)
		{
			if (count >= lotSize && x - region->mBounds.left >= 2 && region->mBounds.right - x >= 2)
			{
				count = 0;
				DrawStreet(x, region->mBounds.top, x, region->mBounds.bottom, false);
			}
			else
				count++;
			if (start.forwardX)
				x++;
			else
				x--;
		}
		int streetCount = 0;
		int z = start.z;
		while (region->mBounds.top <= z && z <= region->mBounds.bottom)
		{
			if (streetCount >= lotSize && z - region->mBounds.top >= 2 && region->mBounds.bottom - z >= 2)
			{
				streetCount = 0;
				DrawStreet(region->mBounds.left, z, region->mBounds.right, z, false);
			}
			else
				streetCount++;
			if (start.forwardZ)
				z++;
			else
				z--;
		}
	}
	for (int x = region->mBounds.left; x <= region->mBounds.right; x++)
	{
		for (int z = region->mBounds.top; z <= region->mBounds.bottom; z++)
		{
			cISC4Lot *lot = 0;
			std::list<uint32_t> orientations;
			CreateLotToFaceRoad(x, z, 1, 1, orientations, &lot);
			if (lot)
				lot->Release();
		}
	}
	DeleteAndClear(mRegion);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0072E9B0
// needs-merge-with: src/game/cSC4ZoneDeveloper/SUB12222137_0072D200_MU.cpp
