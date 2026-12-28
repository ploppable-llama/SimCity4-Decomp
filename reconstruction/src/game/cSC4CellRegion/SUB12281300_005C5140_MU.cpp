// cSC4CellRegion: a rectangle of city cells and one bit for each of them.
#include <algorithm>
typedef unsigned int uint32_t;
typedef int int32_t;

struct cCellRect_005C5140
{
	cCellRect_005C5140(const int32_t &l, const int32_t &t, const int32_t &r, const int32_t &b) : left(l), top(t), right(r), bottom(b) {}

	int32_t left, top, right, bottom;
};

template <class T> class cRZCellMap_005C5140;
template <> class cRZCellMap_005C5140<bool>
{
public:
	// The constructor (0x4422A0) and Fill (0x441AA0) stay calls but their bodies are visible, as in the binary: cl then
	// knows that no pointer to a local map is kept.
	cRZCellMap_005C5140(uint32_t width, uint32_t height, const bool &value) : mWidth(width), mHeight(height)
	{
		mWordCount = (height & 31) ? (height >> 5) + 1 : height >> 5;
		mColumns = new uint32_t *[width];
		for (uint32_t x = 0; x < mWidth; ++x)
			mColumns[x] = new uint32_t[mWordCount];
		Fill(value);
	}
	virtual ~cRZCellMap_005C5140() { DestroyData(); }
	void DestroyData()   // 0x441A60
	{
		if (mColumns)
		{
			for (uint32_t x = 0; x < mWidth; ++x)
				delete[] mColumns[x];
			delete[] mColumns;
		}
	}
	void Fill(const bool &value)
	{
		if (!value)
		{
			for (uint32_t x = 0; x < mWidth; ++x)
				for (uint32_t i = 0; i < mWordCount; ++i)
					mColumns[x][i] = 0;
		}
		else
		{
			for (uint32_t x = 0; x < mWidth; ++x)
				for (uint32_t i = 0; i < mWordCount; ++i)
					mColumns[x][i] = 0xffffffff;
		}
	}

	bool Get(uint32_t x, uint32_t z) const { return (mColumns[x][z >> 5] & (1 << (z & 31))) != 0; }
	void Set(uint32_t x, uint32_t z, bool value)
	{
		uint32_t word = z >> 5;
		if (value)
			mColumns[x][word] |= 1 << (z & 31);
		else
			mColumns[x][word] &= ~(1 << (z & 31));
	}

	// all fields are read before the first store in the binary (as in 0x006BAEE0)
	void Swap(cRZCellMap_005C5140 &other)
	{
		uint32_t width = mWidth;
		uint32_t height = mHeight;
		uint32_t wordCount = mWordCount;
		uint32_t **columns = mColumns;
		mWidth = other.mWidth;
		mHeight = other.mHeight;
		mWordCount = other.mWordCount;
		mColumns = other.mColumns;
		other.mWidth = width;
		other.mHeight = height;
		other.mWordCount = wordCount;
		other.mColumns = columns;
	}

private:
	uint32_t mWidth;
	uint32_t mHeight;
	uint32_t mWordCount;             // 32 cells per word
	uint32_t **mColumns;
};

class cSC4CellRegion_005C5140
{
public:
	void AddRect(const cCellRect_005C5140 &cells, bool value);

private:
	cCellRect_005C5140 mBounds;
	cRZCellMap_005C5140<bool> mCells;                  // +0x10
};

#pragma code_seg(".text$005C5140")
// Grows the region to include the given cells and sets or clears all of them.
void cSC4CellRegion_005C5140::AddRect(const cCellRect_005C5140 &cells, bool value)
{
	cCellRect_005C5140 bounds(std::min(cells.left, mBounds.left), std::min(cells.top, mBounds.top),
		std::max(cells.right, mBounds.right), std::max(cells.bottom, mBounds.bottom));
	if (bounds.left != mBounds.left || bounds.top != mBounds.top || bounds.right != mBounds.right || bounds.bottom != mBounds.bottom)
	{
		cRZCellMap_005C5140<bool> grown(bounds.right - bounds.left + 1, bounds.bottom - bounds.top + 1, false);
		int32_t offsetX = mBounds.left - bounds.left;
		int32_t offsetZ = mBounds.top - bounds.top;
		for (int32_t x = 0, lastX = mBounds.right - mBounds.left; x <= lastX; ++x)
			for (int32_t z = 0, lastZ = mBounds.bottom - mBounds.top; z <= lastZ; ++z)
				if (mCells.Get(x, z))
					grown.Set(x + offsetX, z + offsetZ, true);
		mBounds = bounds;
		mCells.Swap(grown);
	}
	for (int32_t x = cells.left - mBounds.left, lastX = cells.right - mBounds.left; x <= lastX; ++x)
		for (int32_t z = cells.top - mBounds.top, lastZ = cells.bottom - mBounds.top; z <= lastZ; ++z)
			mCells.Set(x, z, value);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
