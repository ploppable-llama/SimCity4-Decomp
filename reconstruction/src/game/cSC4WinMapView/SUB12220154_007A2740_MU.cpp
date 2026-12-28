#include <vector>
#include <numeric>
#include <algorithm>

// The game's STLport takes the fill value of resize by reference (0x461120
// receives a pointer); the shared header takes it by value.
template <class T> struct cGameVector_007A2740 : std::vector<T>
{
	cGameVector_007A2740() {}
	explicit cGameVector_007A2740(size_type count) : std::vector<T>(count) {}
	void resize(size_type count, const T &fill)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
	void resize(size_type count) { resize(count, T()); }
};
typedef cGameVector_007A2740<unsigned char> tGridRow_007A2740;
typedef cGameVector_007A2740<tGridRow_007A2740> cUint8Grid_007A2740;             // count constructor 0x7A1310
typedef cGameVector_007A2740<signed char> tSignedRow_007A2740;
typedef cGameVector_007A2740<tSignedRow_007A2740> cSint8Grid_007A2740;

struct tRect_007A2740 { int left, top, right, bottom; };
struct cISC4MapView_007A2740
{
	virtual void vfn_0x00_007A2740(); virtual void vfn_0x04_007A2740(); virtual void vfn_0x08_007A2740(); virtual void vfn_0x0c_007A2740(); virtual void vfn_0x10_007A2740();
	virtual void vfn_0x14_007A2740();
	virtual bool Lock(int flags);                     // +0x18
	virtual void Unlock(int flags);                   // +0x1c
	virtual void vfn_0x20_007A2740(); virtual void vfn_0x24_007A2740(); virtual void vfn_0x28_007A2740(); virtual void vfn_0x2c_007A2740();
	virtual tRect_007A2740 *GetRect();                         // +0x30
	virtual void vfn_0x34_007A2740(); virtual void vfn_0x38_007A2740(); virtual void vfn_0x3c_007A2740(); virtual void vfn_0x40_007A2740(); virtual void vfn_0x44_007A2740();
	virtual void vfn_0x48_007A2740(); virtual void vfn_0x4c_007A2740(); virtual void vfn_0x50_007A2740(); virtual void vfn_0x54_007A2740(); virtual void vfn_0x58_007A2740();
	virtual void vfn_0x5c_007A2740(); virtual void vfn_0x60_007A2740(); virtual void vfn_0x64_007A2740(); virtual void vfn_0x68_007A2740(); virtual void vfn_0x6c_007A2740();
	virtual void vfn_0x70_007A2740(); virtual void vfn_0x74_007A2740(); virtual void vfn_0x78_007A2740(); virtual void vfn_0x7c(); virtual void vfn_0x80_007A2740();
	virtual void vfn_0x84_007A2740();
	virtual char *GetPixels();                        // +0x88
	virtual int GetPitch();                           // +0x8c
};
struct cISTETerrain_007A2740
{
	virtual void vfn_0x00_007A2740(); virtual void vfn_0x04_007A2740(); virtual void vfn_0x08_007A2740(); virtual void vfn_0x0c_007A2740(); virtual void vfn_0x10_007A2740();
	virtual void vfn_0x14_007A2740(); virtual void vfn_0x18_007A2740(); virtual void vfn_0x1c_007A2740(); virtual void vfn_0x20_007A2740(); virtual void vfn_0x24_007A2740();
	virtual void vfn_0x28_007A2740(); virtual void vfn_0x2c_007A2740(); virtual void vfn_0x30_007A2740(); virtual void vfn_0x34_007A2740(); virtual void vfn_0x38_007A2740();
	virtual void vfn_0x3c_007A2740(); virtual void vfn_0x40_007A2740(); virtual void vfn_0x44_007A2740(); virtual void vfn_0x48_007A2740(); virtual void vfn_0x4c_007A2740();
	virtual void vfn_0x50_007A2740(); virtual void vfn_0x54_007A2740(); virtual void vfn_0x58_007A2740(); virtual void vfn_0x5c_007A2740(); virtual void vfn_0x60_007A2740();
	virtual void vfn_0x64_007A2740(); virtual void vfn_0x68_007A2740(); virtual void vfn_0x6c_007A2740(); virtual void vfn_0x70_007A2740(); virtual void vfn_0x74_007A2740();
	virtual void vfn_0x78_007A2740(); virtual void vfn_0x7c(); virtual void vfn_0x80_007A2740(); virtual void vfn_0x84_007A2740(); virtual void vfn_0x88_007A2740();
	virtual void vfn_0x8c_007A2740(); virtual void vfn_0x90_007A2740(); virtual void vfn_0x94_007A2740(); virtual void vfn_0x98_007A2740(); virtual void vfn_0x9c_007A2740();
	virtual void vfn_0xa0_007A2740(); virtual void vfn_0xa4_007A2740(); virtual void vfn_0xa8_007A2740(); virtual void vfn_0xac_007A2740(); virtual void vfn_0xb0_007A2740();
	virtual void vfn_0xb4_007A2740(); virtual void vfn_0xb8_007A2740(); virtual void vfn_0xbc_007A2740(); virtual void vfn_0xc0_007A2740(); virtual void vfn_0xc4_007A2740();
	virtual void vfn_0xc8_007A2740(); virtual void vfn_0xcc_007A2740(); virtual void vfn_0xd0_007A2740(); virtual void vfn_0xd4_007A2740(); virtual void vfn_0xd8_007A2740();
	virtual void vfn_0xdc_007A2740(); virtual void vfn_0xe0_007A2740(); virtual void vfn_0xe4_007A2740(); virtual void vfn_0xe8_007A2740(); virtual void vfn_0xec_007A2740();
	virtual void vfn_0xf0_007A2740(); virtual void vfn_0xf4_007A2740(); virtual void vfn_0xf8_007A2740(); virtual void vfn_0xfc_007A2740(); virtual void vfn_0x100_007A2740();
	virtual void vfn_0x104_007A2740(); virtual void vfn_0x108_007A2740(); virtual void vfn_0x10c_007A2740(); virtual void vfn_0x110_007A2740(); virtual void vfn_0x114_007A2740();
	virtual void vfn_0x118_007A2740(); virtual void vfn_0x11c_007A2740(); virtual void vfn_0x120_007A2740(); virtual void vfn_0x124_007A2740(); virtual void vfn_0x128_007A2740();
	virtual void vfn_0x12c_007A2740(); virtual void vfn_0x130_007A2740(); virtual void vfn_0x134_007A2740(); virtual void vfn_0x138_007A2740(); virtual void vfn_0x13c_007A2740();
	virtual void vfn_0x140_007A2740(); virtual void vfn_0x144_007A2740(); virtual void vfn_0x148_007A2740(); virtual void vfn_0x14c_007A2740(); virtual void vfn_0x150_007A2740();
	virtual void vfn_0x154_007A2740(); virtual void vfn_0x158_007A2740(); virtual void vfn_0x15c_007A2740(); virtual void vfn_0x160_007A2740(); virtual void vfn_0x164_007A2740();
	virtual void vfn_0x168_007A2740();
	virtual float GetSizeX();                         // +0x16c
	virtual float GetSizeZ();                         // +0x170
	virtual int GetCellCountX();                      // +0x174
	virtual int GetCellCountZ();                      // +0x178
};
typedef std::pair<int, int> tCell_007A2740;   // x, z
struct cMarkedCells_007A2740
{
	char pad_0x00[0x10];
	std::vector<tCell_007A2740> cells;                         // +0x10
	void AddCells_007A2740(std::vector<tCell_007A2740> *source);        // 0x4BC3B0
	void SetCells(std::vector<tCell_007A2740> *source) { cells.clear(); AddCells_007A2740(source); }
	void SetColors(std::vector<unsigned long> *source);   // 0x7DCCF0
	void SetCellSize(float sizeX, float sizeZ);       // 0x7DC1D0
};

extern cISTETerrain_007A2740 *gTerrain_007A2740;                        // 0xB43CEC


struct cISC4Occupant_007A2740
{
	virtual void vfn_0x00_007A2740(); virtual void vfn_0x04_007A2740(); virtual void vfn_0x08_007A2740(); virtual void vfn_0x0c_007A2740(); virtual void vfn_0x10_007A2740();
	virtual void vfn_0x14_007A2740(); virtual void vfn_0x18_007A2740(); virtual void vfn_0x1c_007A2740(); virtual void vfn_0x20_007A2740(); virtual void vfn_0x24_007A2740();
	virtual void vfn_0x28_007A2740(); virtual void vfn_0x2c_007A2740(); virtual void vfn_0x30_007A2740(); virtual void vfn_0x34_007A2740();
	virtual void GetCellRect(tRect_007A2740 *out);             // +0x38
	virtual void vfn_0x3c_007A2740(); virtual void vfn_0x40_007A2740(); virtual void vfn_0x44_007A2740(); virtual void vfn_0x48_007A2740(); virtual void vfn_0x4c_007A2740();
	virtual void vfn_0x50_007A2740(); virtual void vfn_0x54_007A2740(); virtual void vfn_0x58_007A2740(); virtual void vfn_0x5c_007A2740(); virtual void vfn_0x60_007A2740();
	virtual void vfn_0x64_007A2740(); virtual void vfn_0x68_007A2740(); virtual void vfn_0x6c_007A2740(); virtual void vfn_0x70_007A2740(); virtual void vfn_0x74_007A2740();
	virtual void vfn_0x78_007A2740();
	virtual int vfn_0x7c();
};
struct cOccupantIterator_007A2740;
struct tOccupantNode_007A2740 { tOccupantNode_007A2740 *next, *previous; cISC4Occupant_007A2740 *occupant; };
struct tIteratorNode_007A2740 { tIteratorNode_007A2740 *next, *previous; cOccupantIterator_007A2740 *iterator; };
struct cOccupantList_007A2740 { tOccupantNode_007A2740 *head; tIteratorNode_007A2740 *iterators; };
struct cOccupantIterator_007A2740
{
	tOccupantNode_007A2740 *current;
	cOccupantList_007A2740 *owner;
};
struct cISC4LotManager_007A2740
{
	virtual void vfn_0x00_007A2740(); virtual void vfn_0x04_007A2740(); virtual void vfn_0x08_007A2740(); virtual void vfn_0x0c_007A2740(); virtual void vfn_0x10_007A2740();
	virtual void vfn_0x14_007A2740(); virtual void vfn_0x18_007A2740(); virtual void vfn_0x1c_007A2740(); virtual void vfn_0x20_007A2740(); virtual void vfn_0x24_007A2740();
	virtual void vfn_0x28_007A2740(); virtual void vfn_0x2c_007A2740(); virtual void vfn_0x30_007A2740(); virtual void vfn_0x34_007A2740(); virtual void vfn_0x38_007A2740();
	virtual cOccupantIterator_007A2740 *CreateIterator();      // +0x3c
};
extern cISC4LotManager_007A2740 *gLotManager_007A2740;                  // 0xB43D08
void FreeNode_007A2740(void *node);                            // 0x90CF63
void DeleteIterator_007A2740(void *iterator);                  // 0x5E5620
void FillPixels_007A2740(char *target, unsigned long color, int count);   // 0x910003

// codegen-only: noinline bodies of the callees are visible, as in the original's
// source file, so that cl sees that the grids do not escape (their row pointers
// then stay in registers up to the destructor). 0x7A1120 is exact here; the others (0x79EB40, 0x79EFD0,
// 0x79FEF0, 0x7A00B0, 0x79ED90, 0x79F230 and 0x7A1020) follow the callees' code but are not byte-verified here.
inline __declspec(noinline) void ResampleGrid_007A2740(cUint8Grid_007A2740 *target, cUint8Grid_007A2740 *source)   // 0x79EB40
{
	int sourceRows = source->size();
	int sourceColumns = (*source)[0].size();
	int targetRows = target->size();
	int targetColumns = (*target)[0].size();
	int rowStep = (sourceRows << 16) / targetRows;
	int columnStep = (sourceColumns << 16) / targetColumns;
	int rowPosition = rowStep / 2 - 0x8000;
	int firstColumnPosition = columnStep / 2 - 0x8000;
	int lastRowPosition = (sourceRows << 16) - 0x10000;
	int lastColumnPosition = (sourceColumns << 16) - 0x10000;
	for (int row = 0; row < targetRows; ++row)
	{
		unsigned char *out = &(*target)[row][0];
		int columnPosition = firstColumnPosition;
		int rowFraction = 0;
		unsigned char *upper;
		unsigned char *lower;
		if (rowPosition < 0)
			upper = lower = &(*source)[0][0];
		else if (rowPosition >= lastRowPosition)
			upper = lower = &(*source)[sourceRows - 1][0];
		else
		{
			upper = &(*source)[rowPosition >> 16][0];
			lower = &(*source)[(rowPosition >> 16) + 1][0];
			rowFraction = rowPosition & 0xffff;
		}
		for (int column = 0; column < targetColumns; ++column)
		{
			int index = columnPosition >> 16;
			int fraction = columnPosition & 0xffff;
			if ((unsigned)columnPosition < (unsigned)lastColumnPosition)
			{
				int top = (((upper[index + 1] - upper[index]) * fraction + 0x8000) >> 16) + upper[index];
				int bottom = (((lower[index + 1] - lower[index]) * fraction + 0x8000) >> 16) + lower[index];
				out[column] = (unsigned char)((((bottom - top) * rowFraction + 0x8000) >> 16) + top);
			}
			else
			{
				int nearest = index < 0 ? 0 : sourceColumns - 1;
				out[column] = (unsigned char)((((lower[nearest] - upper[nearest]) * rowFraction + 0x8000) >> 16) + upper[nearest]);
			}
			columnPosition += columnStep;
		}
		rowPosition += rowStep;
	}
}

inline __declspec(noinline) void ResampleGrid_007A2740(cUint8Grid_007A2740 *target, cSint8Grid_007A2740 *source)   // 0x79EFD0, adds 0x80
{
	int sourceRows = source->size();
	int sourceColumns = (*source)[0].size();
	int targetRows = target->size();
	int targetColumns = (*target)[0].size();
	int rowStep = (sourceRows << 16) / targetRows;
	int columnStep = (sourceColumns << 16) / targetColumns;
	int rowPosition = rowStep / 2 - 0x8000;
	int firstColumnPosition = columnStep / 2 - 0x8000;
	int lastRowPosition = (sourceRows << 16) - 0x10000;
	int lastColumnPosition = (sourceColumns << 16) - 0x10000;
	for (int row = 0; row < targetRows; ++row)
	{
		unsigned char *out = &(*target)[row][0];
		int columnPosition = firstColumnPosition;
		int rowFraction = 0;
		signed char *upper;
		signed char *lower;
		if (rowPosition < 0)
			upper = lower = &(*source)[0][0];
		else if (rowPosition >= lastRowPosition)
			upper = lower = &(*source)[sourceRows - 1][0];
		else
		{
			upper = &(*source)[rowPosition >> 16][0];
			lower = &(*source)[(rowPosition >> 16) + 1][0];
			rowFraction = rowPosition & 0xffff;
		}
		for (int column = 0; column < targetColumns; ++column)
		{
			int index = columnPosition >> 16;
			int fraction = columnPosition & 0xffff;
			if ((unsigned)columnPosition < (unsigned)lastColumnPosition)
			{
				int top = (((upper[index + 1] - upper[index]) * fraction + 0x8000) >> 16) + upper[index];
				int bottom = (((lower[index + 1] - lower[index]) * fraction + 0x8000) >> 16) + lower[index];
				out[column] = (unsigned char)((((bottom - top) * rowFraction + 0x8000) >> 16) + top + 0x80);
			}
			else
			{
				int nearest = index < 0 ? 0 : sourceColumns - 1;
				out[column] = (unsigned char)((((lower[nearest] - upper[nearest]) * rowFraction + 0x8000) >> 16) + upper[nearest] + 0x80);
			}
			columnPosition += columnStep;
		}
		rowPosition += rowStep;
	}
}

inline __declspec(noinline) void QuantizeGrid_007A2740(cUint8Grid_007A2740 *target, cUint8Grid_007A2740 *source, int base, int kindMask)   // 0x79FEF0
{
	cISTETerrain_007A2740 *terrain = gTerrain_007A2740;
	terrain->GetCellCountX();
	terrain->GetCellCountZ();
	cOccupantIterator_007A2740 *iterator = gLotManager_007A2740->CreateIterator();
	while (iterator->owner && iterator->current != iterator->owner->head)
	{
		tOccupantNode_007A2740 *node = iterator->current;
		iterator->current = node->next;
		cISC4Occupant_007A2740 *occupant = node->occupant;
		if (((1 << occupant->vfn_0x7c()) & kindMask) == 0)
			continue;
		tRect_007A2740 cells;
		occupant->GetCellRect(&cells);
		int area = (cells.bottom - cells.top + 1) * (cells.right - cells.left + 1);
		int sum = 0;
		for (int x = cells.left; x <= cells.right; ++x)
			sum = std::accumulate((*source)[x].begin() + cells.top, (*source)[x].begin() + cells.bottom + 1, sum);
		int average;
		if (sum < 0)
		{
			average = (sum - area / 2) / area;
			if (average == 0)
				average = -1;
		}
		else
		{
			average = (sum + area / 2) / area;
			if (average == 0)
				average = 1;
		}
		for (int x = cells.left; x <= cells.right; ++x)
			std::fill((*target)[x].begin() + cells.top, (*target)[x].begin() + cells.bottom + 1, (unsigned char)(base + average));
	}
	if (iterator->owner)
	{
		tIteratorNode_007A2740 *head = iterator->owner->iterators;
		tIteratorNode_007A2740 *node = head->next;
		while (node != head)
		{
			tIteratorNode_007A2740 *next = node->next;
			if (iterator == node->iterator)
			{
				node->previous->next = next;
				next->previous = node->previous;
				FreeNode_007A2740(node);
			}
			node = next;
		}
	}
	DeleteIterator_007A2740(iterator);
}

inline __declspec(noinline) void DrawGrid_007A2740(cUint8Grid_007A2740 *grid, int rowCount, int columnCount, cISC4MapView_007A2740 *view, int width, int height, unsigned long *colors, int rotation)   // 0x79ED90
{
	int scaleX = 1, scaleY = 1;
	while (width > rowCount)
	{
		width >>= 1;
		scaleX <<= 1;
	}
	while (height > columnCount)
	{
		height >>= 1;
		scaleY <<= 1;
	}
	int rowX, rowY, rowStepX, rowStepY, columnStepX, columnStepY;
	switch (rotation)
	{
	case 0:
		rowX = 0; rowY = 0;
		rowStepX = scaleX; rowStepY = 0;
		columnStepX = 0; columnStepY = scaleY;
		break;
	case 1:
		rowX = 0; rowY = (height - 1) * scaleY;
		rowStepX = 0; rowStepY = -scaleX;
		columnStepX = scaleY; columnStepY = 0;
		break;
	case 2:
		rowX = (width - 1) * scaleX; rowY = (height - 1) * scaleY;
		rowStepX = -scaleX; rowStepY = 0;
		columnStepX = 0; columnStepY = -scaleY;
		break;
	case 3:
		rowX = (width - 1) * scaleX; rowY = 0;
		rowStepX = 0; rowStepY = scaleX;
		columnStepX = -scaleY; columnStepY = 0;
		break;
	}
	if (view->Lock(0x8040))
	{
		char *pixels = view->GetPixels();
		int pitch = view->GetPitch();
		for (int row = 0; row < rowCount; ++row)
		{
			int x = rowX, y = rowY;
			for (int column = 0; column < columnCount; ++column)
			{
				unsigned long color = colors[(*grid)[row][column]];
				char *target = pixels + y * pitch + x * 4;
				for (int i = 0; i < scaleY; ++i)
				{
					FillPixels_007A2740(target, color, scaleX);
					target += pitch;
				}
				x += columnStepX;
				y += columnStepY;
			}
			rowX += rowStepX;
			rowY += rowStepY;
		}
		view->Unlock(0x8040);
	}
}

inline __declspec(noinline) void FindMarkedCells_007A2740(cUint8Grid_007A2740 *grid, int rowCount, int columnCount, unsigned long *colors, unsigned char threshold,
	std::vector<tCell_007A2740> *cells, std::vector<unsigned long> *cellColors)   // 0x7A1020
{
	for (int x = 0; x < rowCount; ++x)
	{
		unsigned char *row = &(*grid)[x][0];
		for (int z = 0; z < columnCount; ++z)
		{
			unsigned char value = row[z];
			if (value >= threshold)
			{
				unsigned long color = colors[value];
				if (color >= 0x1000000)
				{
					cells->push_back(tCell_007A2740(x, z));
					cellColors->push_back(color);
				}
			}
		}
	}
}

inline __declspec(noinline) void QuantizeGrid_007A2740(cUint8Grid_007A2740 *target, cSint8Grid_007A2740 *source, int base, int kindMask)   // 0x7A00B0
{
	cISTETerrain_007A2740 *terrain = gTerrain_007A2740;
	terrain->GetCellCountX();
	terrain->GetCellCountZ();
	cOccupantIterator_007A2740 *iterator = gLotManager_007A2740->CreateIterator();
	while (iterator->owner && iterator->current != iterator->owner->head)
	{
		tOccupantNode_007A2740 *node = iterator->current;
		iterator->current = node->next;
		cISC4Occupant_007A2740 *occupant = node->occupant;
		if (((1 << occupant->vfn_0x7c()) & kindMask) == 0)
			continue;
		tRect_007A2740 cells;
		occupant->GetCellRect(&cells);
		int area = (cells.bottom - cells.top + 1) * (cells.right - cells.left + 1);
		int sum = 0;
		for (int x = cells.left; x <= cells.right; ++x)
			sum = std::accumulate((*source)[x].begin() + cells.top, (*source)[x].begin() + cells.bottom + 1, sum);
		int average;
		if (sum < 0)
		{
			average = (sum - area / 2) / area;
			if (average == 0)
				average = -1;
		}
		else
		{
			average = (sum + area / 2) / area;
			if (average == 0)
				average = 1;
		}
		for (int x = cells.left; x <= cells.right; ++x)
			std::fill((*target)[x].begin() + cells.top, (*target)[x].begin() + cells.bottom + 1, (unsigned char)(base + average));
	}
	if (iterator->owner)
	{
		tIteratorNode_007A2740 *head = iterator->owner->iterators;
		tIteratorNode_007A2740 *node = head->next;
		while (node != head)
		{
			tIteratorNode_007A2740 *next = node->next;
			if (iterator == node->iterator)
			{
				node->previous->next = next;
				next->previous = node->previous;
				FreeNode_007A2740(node);
			}
			node = next;
		}
	}
	DeleteIterator_007A2740(iterator);
}

inline __declspec(noinline) void DrawGrid_007A2740(cSint8Grid_007A2740 *grid, int rowCount, int columnCount, cISC4MapView_007A2740 *view, int width, int height, unsigned long *colors, int rotation)   // 0x79F230
{
	int scaleX = 1, scaleY = 1;
	while (width > rowCount)
	{
		width >>= 1;
		scaleX <<= 1;
	}
	while (height > columnCount)
	{
		height >>= 1;
		scaleY <<= 1;
	}
	int rowX, rowY, rowStepX, rowStepY, columnStepX, columnStepY;
	switch (rotation)
	{
	case 0:
		rowX = 0; rowY = 0;
		rowStepX = scaleX; rowStepY = 0;
		columnStepX = 0; columnStepY = scaleY;
		break;
	case 1:
		rowX = 0; rowY = (height - 1) * scaleY;
		rowStepX = 0; rowStepY = -scaleX;
		columnStepX = scaleY; columnStepY = 0;
		break;
	case 2:
		rowX = (width - 1) * scaleX; rowY = (height - 1) * scaleY;
		rowStepX = -scaleX; rowStepY = 0;
		columnStepX = 0; columnStepY = -scaleY;
		break;
	case 3:
		rowX = (width - 1) * scaleX; rowY = 0;
		rowStepX = 0; rowStepY = scaleX;
		columnStepX = -scaleY; columnStepY = 0;
		break;
	}
	if (view->Lock(0x8040))
	{
		char *pixels = view->GetPixels();
		int pitch = view->GetPitch();
		for (int row = 0; row < rowCount; ++row)
		{
			int x = rowX, y = rowY;
			for (int column = 0; column < columnCount; ++column)
			{
				unsigned long color = colors[(unsigned char)((*grid)[row][column] - 0x80)];
				char *target = pixels + y * pitch + x * 4;
				for (int i = 0; i < scaleY; ++i)
				{
					FillPixels_007A2740(target, color, scaleX);
					target += pitch;
				}
				x += columnStepX;
				y += columnStepY;
			}
			rowX += rowStepX;
			rowY += rowStepY;
		}
		view->Unlock(0x8040);
	}
}

#pragma code_seg(".text$007A1120")
// codegen-only: static; with external linkage the code differs from the binary.
static __declspec(noinline) void FindMarkedCells_007A2740(cSint8Grid_007A2740 *grid, int rowCount, int columnCount, unsigned long *colors, unsigned char threshold,
	std::vector<tCell_007A2740> *cells, std::vector<unsigned long> *cellColors)   // 0x7A1120
{
	for (int x = 0; x < rowCount; ++x)
	{
		signed char *row = &(*grid)[x][0];
		for (int z = 0; z < columnCount; ++z)
		{
			unsigned char value = (unsigned char)(row[z] + 0x80);
			if (value >= threshold)
			{
				unsigned long color = colors[value];
				if (color >= 0x1000000)
				{
					cells->push_back(tCell_007A2740(x, z));
					cellColors->push_back(color);
				}
			}
		}
	}
}
#pragma code_seg()

struct cSC4WinMapView_007A2740
{
	char pad_0x000[0x13c];
	cMarkedCells_007A2740 *markedCells;                        // +0x13c
	char pad_0x140;
	bool showMarkedCells;                             // +0x141
	char pad_0x142[0x14c - 0x142];
	unsigned long markedCellColors[256];              // +0x14c
	unsigned long colors[256];                        // +0x54c
	bool resample;                                    // +0x94c
	bool quantize;                                    // +0x94d
	char pad_0x94e[2];
	int quantizeMode;                                 // +0x950
	// codegen-only: visible for the same reason; same source as the matched 0x7A2380.
	__declspec(noinline) void DisplayGrid(cUint8Grid_007A2740 *grid, cISC4MapView_007A2740 *view, float cellSizeX, float cellSizeZ)   // 0x7A2380
	{
		tRect_007A2740 *rect = view->GetRect();
		cUint8Grid_007A2740 *shown = grid;
		int rowCount = shown->size();
		int columnCount = (*shown)[0].size();
		if (resample)
		{
			cISTETerrain_007A2740 *terrain = gTerrain_007A2740;
			int countX = terrain->GetCellCountX();
			int countZ = terrain->GetCellCountZ();
			if (rowCount < countX || columnCount < countZ)
			{
				cUint8Grid_007A2740 resampled_007A2740(countX);
				for (int i = 0; i < countZ; ++i)
					resampled_007A2740[i].resize(countZ);
				ResampleGrid_007A2740(&resampled_007A2740, grid);
				DisplayGrid(&resampled_007A2740, view, terrain->GetSizeX(), terrain->GetSizeZ());
				return;
			}
		}
		cUint8Grid_007A2740 quantized_007A2740;
		if (quantize)
		{
			cISTETerrain_007A2740 *terrain = gTerrain_007A2740;
			terrain->GetCellCountX();
			int countZ = terrain->GetCellCountZ();
			quantized_007A2740.resize(rowCount, tGridRow_007A2740());
			for (int i = 0; i < countZ; ++i)
				quantized_007A2740[i].resize(countZ);
			QuantizeGrid_007A2740(&quantized_007A2740, grid, 0, quantizeMode);
			shown = &quantized_007A2740;
		}
		DrawGrid_007A2740(shown, rowCount, columnCount, view, rect->right - rect->left, rect->bottom - rect->top, colors, 0);
		if (showMarkedCells)
		{
			std::vector<tCell_007A2740> cells;
			std::vector<unsigned long> cellColors;
			FindMarkedCells_007A2740(shown, rowCount, columnCount, markedCellColors, 0, &cells, &cellColors);
			markedCells->SetCells(&cells);
			markedCells->SetColors(&cellColors);
			markedCells->SetCellSize(cellSizeX, cellSizeZ);
		}
	}
	void DisplayGrid(cSint8Grid_007A2740 *grid, cISC4MapView_007A2740 *view, float cellSizeX, float cellSizeZ);   // 0x7A2740
};

#pragma code_seg(".text$007A2740")
void cSC4WinMapView_007A2740::DisplayGrid(cSint8Grid_007A2740 *grid, cISC4MapView_007A2740 *view, float cellSizeX, float cellSizeZ)
{
	tRect_007A2740 *rect = view->GetRect();
	int rowCount = grid->size();
	int columnCount = (*grid)[0].size();
	if (resample)
	{
		cISTETerrain_007A2740 *terrain = gTerrain_007A2740;
		int countX = terrain->GetCellCountX();
		int countZ = terrain->GetCellCountZ();
		if (rowCount < countX || columnCount < countZ)
		{
			cUint8Grid_007A2740 resampled_007A2740(countX);
			for (int i = 0; i < countZ; ++i)
				resampled_007A2740[i].resize(countZ);
			ResampleGrid_007A2740(&resampled_007A2740, grid);
			DisplayGrid(&resampled_007A2740, view, terrain->GetSizeX(), terrain->GetSizeZ());
			return;
		}
	}
	if (quantize)
	{
		cISTETerrain_007A2740 *terrain = gTerrain_007A2740;
		terrain->GetCellCountX();
		int countZ = terrain->GetCellCountZ();
		cUint8Grid_007A2740 quantized_007A2740(rowCount);
		for (int i = 0; i < countZ; ++i)
			quantized_007A2740[i].resize(countZ);
		QuantizeGrid_007A2740(&quantized_007A2740, grid, 0x80, quantizeMode);
		DisplayGrid(&quantized_007A2740, view, (float)rowCount, (float)columnCount);
	}
	DrawGrid_007A2740(grid, rowCount, columnCount, view, rect->right - rect->left, rect->bottom - rect->top, colors, 0);
	if (showMarkedCells)
	{
		std::vector<tCell_007A2740> cells;
		std::vector<unsigned long> cellColors;
		FindMarkedCells_007A2740(grid, rowCount, columnCount, markedCellColors, 0, &cells, &cellColors);
		markedCells->SetCells(&cells);
		markedCells->SetColors(&cellColors);
		markedCells->SetCellSize(cellSizeX, cellSizeZ);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: alfrothull; model claude-opus-5-6
// merge-into: src/game/cSC4WinMapView/SUB12220154_007A2740_MU.cpp
// merge-vas: 007A1120
