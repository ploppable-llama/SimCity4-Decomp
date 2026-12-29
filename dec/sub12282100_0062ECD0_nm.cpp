#include <vector>
typedef unsigned int uint32_t;

struct cPoint
{
	int x, z;
};

// One row across the network being drawn: the range of its cells in mCells.
struct cSegment
{
	uint32_t first;
	uint32_t last;
	int field_0x08;             // set once a piece covers the row
};

class cSC4NetworkTool
{
public:
	bool ExtendRows(int length, int &firstRow, int &lastRow, int networkType);
private:
	bool IsStraightRow(int row, int networkType);   // 0x0062EB80

	char pad_0x000[0x54];
	std::vector<cSegment> mSegments;                // +0x054
	std::vector<cPoint> mCells;                     // +0x060
	char pad_0x06c[0x74 - 0x6c];
	int mLastUsableRow;                             // +0x074
	int mRowCount;                                  // +0x078
	uint32_t mOrientation;                          // +0x07c, bit 1: which axis the network follows
};

#pragma code_seg(".text$0062ECD0")
// Extends the rows firstRow..lastRow on both sides until they are at least length rows long.
bool cSC4NetworkTool::ExtendRows(int length, int &firstRow, int &lastRow, int networkType)
{
	int count = lastRow - firstRow + 1;
	if (count >= length)
		return true;
	bool extendFirst = firstRow > 1;
	bool extendLast = true;
	int missing = length - count;
	while (missing > 0)
	{
		if (!extendFirst && !extendLast)
			break;
		if (extendFirst)
		{
			if (--firstRow <= 1 || mSegments[firstRow].field_0x08 || mSegments[firstRow - 1].field_0x08 || !IsStraightRow(firstRow, networkType))
			{
				extendFirst = false;
				++firstRow;
			}
			if (extendFirst)
				--missing;
		}
		if (missing > 0 && extendLast)
		{
			if (++lastRow >= mRowCount)
			{
				--lastRow;
				extendLast = false;
			}
			else if (mSegments[lastRow].field_0x08 || !IsStraightRow(lastRow, networkType))
			{
				--lastRow;
				extendLast = false;
			}
			else
				--missing;
		}
	}
	if (missing > 0)
		return false;
	return lastRow < mLastUsableRow && lastRow - firstRow + 1 >= length;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0062ECD0
