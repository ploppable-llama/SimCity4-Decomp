#include <float.h>
#include <list>
#include "gzcom.h"

class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual int CellCountX();   // +0x174
	virtual int CellCountZ();   // +0x178
};

template <class T> struct SC4Rect
{
	T left, top, right, bottom;
};
class cSC4CellRegion
{
public:
	SC4Rect<int> mBounds;
};
class cISC4Lot : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110();
	virtual bool SetVerticesAreLocked(bool locked);   // +0x114
};
class cISC4LotDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual bool AttemptAreaLevelling(const SC4Rect<int> &cells, float maxSlope, bool, bool, float maxCost, cISC4Lot *lot);   // +0x54
};

class cISC4ZoneDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool ExistsNetworkOfType(int x, int z, uint32_t networkMask);   // +0x20
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool CreateLot(int x, int z, int width, int depth, uint32_t facing, cISC4Lot **lot, int a, int b, int c);   // +0x58
};

enum { kEdgeTop, kEdgeRight, kEdgeBottom, kEdgeLeft };

class cSC4ZoneDeveloper : public cISC4ZoneDeveloper, public cISC4LotManager
{
public:
	void Parcellize();

private:
	void DrawStreet(int startX, int startZ, int endX, int endZ, bool singleCells);  // 0x0072A2A0
	void CreateLotRemnants(int x, int z, int width, int depth, uint32_t facing);    // 0x0072D440

	char pad_0x08[0x1c];
	cISC4City *mCity;                     // +0x24
	char pad_0x28[0x28];
	cISC4LotDeveloper *mLotDeveloper;     // +0x50
	char pad_0x54[0x30];
	uint32_t mLotWidth;                   // +0x84
	uint32_t mLotDepth;                   // +0x88
	uint32_t mMinLotDepth;                // +0x8C
	uint32_t mMaxLotDepth;                // +0x90
	uint32_t mStreetInterval;             // +0x94, cells between two parallel streets
	bool mCenterStreet;                   // +0x98
	bool mUpdateZone;                     // +0x99
	bool mLayStreets;                     // +0x9A
	char pad_0x9B[5];
	int mZoneType;                        // +0xA0
	cSC4CellRegion *mRegion;              // +0xA4
	char pad_0xA8[0x14];
	int mEdgeAccess[4];                   // +0xBC, 1 = the edge has a road
	int mSecondaryEdge;                   // +0xCC
	int mPrimaryEdge;                     // +0xD0
};

// is value in low..high, both included
inline bool InRange(int value, int low, int high)
{
    return low <= value && value <= high;
}

#pragma code_seg(".text$0072EDD0")
// Fills the region with rows of lots. A row runs along one axis (across), the rows follow each other along the other one
// (down); where the lots of a row change their facing a street is laid if the zone wants streets.
void cSC4ZoneDeveloper::Parcellize()
{
    int x, z;
    int *across, *down;
    int lotSizeX, lotSizeZ;
    int frontFacing, backFacing;
    int acrossFirst, acrossLast, acrossStart, acrossMinimum, acrossMaximum, acrossStep, acrossStreetOffset;
    int downFirst, downLast, downStart, downMinimum, downMaximum, downStep, downStreetOffset;
    cSC4CellRegion *region = mRegion;
    switch (mSecondaryEdge)
    {
        case kEdgeTop:
            lotSizeZ = mLotWidth;
            lotSizeX = mLotDepth;
            across = &x;
            acrossFirst = region->mBounds.left;
            acrossLast = region->mBounds.right;
            if (mPrimaryEdge == kEdgeLeft)
            {
                acrossMinimum = acrossStart = acrossFirst;
                acrossStep = mLotDepth;
                acrossMaximum = acrossLast;
                frontFacing = kEdgeLeft;
                backFacing = kEdgeRight;
                acrossStreetOffset = acrossStep;
            }
            else
            {
                acrossStart = acrossMaximum = acrossLast - lotSizeX + 1;
                if (acrossMaximum < 0)
                    acrossStart = acrossMaximum = 0;
                acrossStep = -lotSizeX;
                acrossMinimum = acrossFirst - lotSizeX + 1;
                frontFacing = kEdgeRight;
                backFacing = kEdgeLeft;
                acrossStreetOffset = -1;
            }
            down = &z;
            downFirst = region->mBounds.top;
            downLast = region->mBounds.bottom;
            downMaximum = downLast;
            downStart = downMinimum = downFirst;
            downStep = mLotWidth;
            downStreetOffset = mLotWidth;
            break;
        case kEdgeBottom:
            lotSizeZ = mLotWidth;
            lotSizeX = mLotDepth;
            across = &x;
            acrossFirst = region->mBounds.left;
            acrossLast = region->mBounds.right;
            if (mPrimaryEdge == kEdgeLeft)
            {
                acrossMinimum = acrossStart = acrossFirst;
                acrossStep = mLotDepth;
                acrossMaximum = acrossLast;
                frontFacing = kEdgeLeft;
                backFacing = kEdgeRight;
                acrossStreetOffset = acrossStep;
            }
            else
            {
                acrossStart = acrossMaximum = acrossLast - lotSizeX + 1;
                if (acrossMaximum < 0)
                    acrossStart = acrossMaximum = 0;
                acrossStep = -lotSizeX;
                acrossMinimum = acrossFirst - lotSizeX + 1;
                frontFacing = kEdgeRight;
                backFacing = kEdgeLeft;
                acrossStreetOffset = -1;
            }
            down = &z;
            downFirst = region->mBounds.top;
            downLast = region->mBounds.bottom;
            downMinimum = downFirst - mLotWidth + 1;
            downStart = downMaximum = downLast - mLotWidth + 1;
            downStep = -lotSizeZ;
            downStreetOffset = -1;
            break;
        case kEdgeLeft:
            lotSizeX = mLotWidth;
            lotSizeZ = mLotDepth;
            across = &z;
            acrossFirst = region->mBounds.top;
            acrossLast = region->mBounds.bottom;
            acrossStep = lotSizeZ;
            if (mPrimaryEdge == kEdgeTop)
            {
                acrossMinimum = acrossStart = acrossFirst;
                acrossMaximum = acrossLast;
                frontFacing = kEdgeTop;
                backFacing = kEdgeBottom;
                acrossStreetOffset = acrossStep;
            }
            else
            {
                acrossStart = acrossMaximum = acrossLast - lotSizeZ + 1;
                if (acrossMaximum < 0)
                    acrossStart = acrossMaximum = 0;
                acrossStep = -lotSizeZ;
                acrossMinimum = acrossFirst - lotSizeZ + 1;
                frontFacing = kEdgeBottom;
                backFacing = kEdgeTop;
                acrossStreetOffset = -1;
            }
            down = &x;
            downFirst = region->mBounds.left;
            downLast = region->mBounds.right;
            downMaximum = downLast;
            downStart = downMinimum = downFirst;
            downStep = mLotWidth;
            downStreetOffset = mLotWidth;
            break;
        case kEdgeRight:
            lotSizeX = mLotWidth;
            lotSizeZ = mLotDepth;
            across = &z;
            acrossFirst = region->mBounds.top;
            acrossLast = region->mBounds.bottom;
            acrossStep = lotSizeZ;
            if (mPrimaryEdge == kEdgeTop)
            {
                acrossMinimum = acrossStart = acrossFirst;
                acrossMaximum = acrossLast;
                frontFacing = kEdgeTop;
                backFacing = kEdgeBottom;
                acrossStreetOffset = acrossStep;
            }
            else
            {
                acrossStart = acrossMaximum = acrossLast - lotSizeZ + 1;
                if (acrossMaximum < 0)
                    acrossStart = acrossMaximum = 0;
                acrossStep = -lotSizeZ;
                acrossMinimum = acrossFirst - lotSizeZ + 1;
                frontFacing = kEdgeBottom;
                backFacing = kEdgeTop;
                acrossStreetOffset = -1;
            }
            down = &x;
            downFirst = region->mBounds.left;
            downLast = region->mBounds.right;
            downStart = downMaximum = downLast - mLotWidth + 1;
            downMinimum = downFirst - mLotWidth + 1;
            downStep = -lotSizeX;
            downStreetOffset = -1;
            break;
        default:
            return;
    }
    int oppositeEdge = (mPrimaryEdge - 2) & 3;
    int firstFacing = mEdgeAccess[mPrimaryEdge] == 1 ? frontFacing : backFacing;
    int lastFacing;
    if (mEdgeAccess[oppositeEdge] == 1)
        lastFacing = backFacing;
    else
        lastFacing = frontFacing;
    int defaultSizeZ = lotSizeZ;
    int defaultSizeX = lotSizeX;
    int streetWidth = mLayStreets ? 1 : 0;
    uint32_t downExtent = downLast - downFirst + 1;
    uint32_t acrossExtent = acrossLast - acrossFirst + 1;
    bool streetLaid = false;
    bool isOddRow = false;
    int row = downStart;
    int middle = downStart;
    while (InRange(row, downMinimum, downMaximum))
    {
        row += downStep;
        if (isOddRow)
            middle += downStep;
        isOddRow = !isOddRow;
    }
    if (middle != downStart)
        middle -= downStep;
    std::list<cISC4Lot *> lots;
    uint32_t cellsSinceStreet = 0;
    for (*down = downStart; downMinimum <= *down && *down <= downMaximum; *down += downStep)
    {
        int facing = firstFacing;
        for (*across = acrossStart; acrossMinimum <= *across && *across <= acrossMaximum; *across += acrossStep)
        {
            cISC4Lot *lot = 0;
            int lotDepth = mLotDepth;
            int growth = 0;
            int remaining;
            if (acrossStep > 0)
                remaining = acrossLast - *across + 1;
            else
                remaining = *across - acrossFirst + mLotDepth;
            if (remaining > 0)
            {
                if (lastFacing == backFacing)
                {
                    if (facing == frontFacing)
                    {
                        if (remaining <= mMaxLotDepth || remaining < mMinLotDepth * 2)
                            lotDepth = remaining;
                        else if (remaining < mMaxLotDepth * 2 - 1 || remaining < streetWidth + mMinLotDepth * 3)
                            lotDepth = (remaining + 1) / 2;
                        else if (remaining < streetWidth + mLotDepth * 3)
                            lotDepth = (remaining + 1) / 3;
                    }
                    else
                    {
                        if (remaining < streetWidth + mMinLotDepth * 2)
                            lotDepth = remaining;
                        else if (remaining < streetWidth + mLotDepth * 2)
                            lotDepth = remaining <= mMaxLotDepth ? remaining : remaining / 2;
                    }
                }
                else
                {
                    if (facing == frontFacing)
                    {
                        if (remaining < streetWidth + mMinLotDepth * 2)
                            lotDepth = remaining;
                        else if (remaining < streetWidth + mLotDepth * 2)
                            lotDepth = remaining <= mMaxLotDepth ? remaining : remaining / 2;
                    }
                    else
                    {
                        if (remaining < streetWidth + mMinLotDepth * 2)
                        {
                            if (remaining > 1)
                                lotDepth = remaining - 1;
                        }
                        else if (remaining < streetWidth + mLotDepth * 2)
                        {
                            if (remaining - 1 <= mMaxLotDepth)
                            {
                                if (remaining > 1)
                                    lotDepth = remaining - 1;
                            }
                            else
                                lotDepth = remaining / 2;
                        }
                    }
                }
                if (acrossExtent <= mMaxLotDepth && downExtent < streetWidth + mLotWidth * 2)
                    lotDepth = acrossExtent;
                if (lotDepth != mLotDepth)
                {
                    switch (mSecondaryEdge)
                    {
                        case kEdgeTop:
                        case kEdgeBottom:
                        growth = lotDepth - lotSizeX;
                        lotSizeX = lotDepth;
                        break;
                        case kEdgeRight:
                        case kEdgeLeft:
                        growth = lotDepth - lotSizeZ;
                        lotSizeZ = lotDepth;
                        break;
                    }
                    if (acrossStep < 0)
                        *across = *across - growth;
                }
            }
            SC4Rect<int> cells;
            cells.left = x;
            cells.top = z;
            cells.right = x + lotSizeX - 1;
            cells.bottom = z + lotSizeZ - 1;
            if (!CreateLot(x, z, lotSizeX, lotSizeZ, facing, &lot, 0, 0, 0))
                CreateLotRemnants(x, z, lotSizeX, lotSizeZ, facing);
            if (growth != 0 && acrossStep > 0)
                *across += growth;
            if (facing == frontFacing)
                facing = backFacing;
            else
            {
                facing = frontFacing;
                if (mLayStreets)
                {
                    int savedAcross = *across;
                    int savedDown = *down;
                    *across = savedAcross + acrossStreetOffset;
                    if (acrossFirst <= *across && *across <= acrossLast)
                    {
                        if (savedDown == downStart)
                        {
                            *down = downFirst;
                            int startX = x;
                            int startZ = z;
                            *down = downLast;
                            bool isAtEdge = *across == acrossFirst || *across == acrossLast;
                            DrawStreet(startX, startZ, x, z, isAtEdge);
                            streetLaid = true;
                        }
                        if (acrossStep > 0)
                            ++savedAcross;
                        else
                            --savedAcross;
                    }
                    *across = savedAcross;
                    *down = savedDown;
                }
            }
            if (mUpdateZone)
            {
                if (cells.left < 0)
                    cells.left = 0;
                if (cells.top < 0)
                    cells.top = 0;
                if (cells.right >= mCity->CellCountX())
                    cells.right = mCity->CellCountX() - 1;
                if (cells.bottom >= mCity->CellCountZ())
                    cells.bottom = mCity->CellCountZ() - 1;
                mLotDeveloper->AttemptAreaLevelling(cells, 0.0f, true, true, FLT_MAX, 0);
                if (lot)
                {
                    lot->SetVerticesAreLocked(true);
                    lots.push_back(lot);
                }
                lotSizeZ = defaultSizeZ;
            }
            else
            {
                if (lot)
                {
                    lot->SetVerticesAreLocked(true);
                    lots.push_back(lot);
                }
                lotSizeZ = defaultSizeZ;
            }
            lotSizeX = defaultSizeX;
        }
        if (mLayStreets)
        {
            cellsSinceStreet += mLotWidth;
            bool isCenter = mCenterStreet && streetLaid && downExtent <= mStreetInterval + mLotWidth + 1 && *down == middle;
            if (cellsSinceStreet >= mStreetInterval || isCenter)
            {
                int savedDown = *down;
                *down = savedDown + downStreetOffset;
                if (isCenter || (downFirst + mLotWidth <= *down && *down <= downLast - mLotWidth))
                {
                    *across = acrossFirst;
                    int startX = x;
                    int startZ = z;
                    *across = acrossLast;
                    cellsSinceStreet = 0;
                    bool isAtEdge = *down == downFirst || *down == downLast;
                    DrawStreet(startX, startZ, x, z, isAtEdge);
                    if (downStep > 0)
                        ++savedDown;
                    else
                        --savedDown;
                    *down = savedDown;
                }
                else
                {
                    *down = savedDown;
                }
            }
        }
    }
    if (!lots.empty())
    {
        for (std::list<cISC4Lot *>::iterator it = lots.begin(); it != lots.end(); ++it)
        {
            cISC4Lot *lot = *it;
            lot->SetVerticesAreLocked(false);
            lot->Release();
        }
        lots.clear();
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0072EDD0
