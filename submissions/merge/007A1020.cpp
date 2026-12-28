#include <utility>
#include <vector>
#include <numeric>
#include <algorithm>

// The game's STLport takes the fill value of resize by reference (0x461120
// receives a pointer); the shared header takes it by value.
template <class T> struct cGameVector_007A2380 : std::vector<T>
{
	cGameVector_007A2380() {}
	explicit cGameVector_007A2380(size_type count) : std::vector<T>(count) {}
	void resize(size_type count, const T &fill)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
	void resize(size_type count) { resize(count, T()); }
};
typedef cGameVector_007A2380<unsigned char> tGridRow_007A2380;
typedef cGameVector_007A2380<tGridRow_007A2380> cUint8Grid_007A2380;             // count constructor 0x7A1310, resize 0x461120

struct tRect_007A2380 { int left, top, right, bottom; };
struct cISC4MapView_007A2380
{
	virtual void vfn_0x00_007A2380(); virtual void vfn_0x04_007A2380(); virtual void vfn_0x08_007A2380(); virtual void vfn_0x0c_007A2380(); virtual void vfn_0x10_007A2380();
	virtual void vfn_0x14_007A2380();
	virtual bool Lock(int flags);                     // +0x18
	virtual void Unlock(int flags);                   // +0x1c
	virtual void vfn_0x20_007A2380(); virtual void vfn_0x24_007A2380(); virtual void vfn_0x28_007A2380(); virtual void vfn_0x2c_007A2380();
	virtual tRect_007A2380 *GetRect();                         // +0x30
	virtual void vfn_0x34_007A2380(); virtual void vfn_0x38_007A2380(); virtual void vfn_0x3c_007A2380(); virtual void vfn_0x40_007A2380(); virtual void vfn_0x44_007A2380();
	virtual void vfn_0x48_007A2380(); virtual void vfn_0x4c_007A2380(); virtual void vfn_0x50_007A2380(); virtual void vfn_0x54_007A2380(); virtual void vfn_0x58_007A2380();
	virtual void vfn_0x5c_007A2380(); virtual void vfn_0x60_007A2380(); virtual void vfn_0x64_007A2380(); virtual void vfn_0x68_007A2380(); virtual void vfn_0x6c_007A2380();
	virtual void vfn_0x70_007A2380(); virtual void vfn_0x74_007A2380(); virtual void vfn_0x78_007A2380(); virtual void vfn_0x7c(); virtual void vfn_0x80_007A2380();
	virtual void vfn_0x84_007A2380();
	virtual char *GetPixels();                        // +0x88
	virtual int GetPitch();                           // +0x8c
};
struct cISC4City_007A2380
{
	virtual void vfn_0x00_007A2380(); virtual void vfn_0x04_007A2380(); virtual void vfn_0x08_007A2380(); virtual void vfn_0x0c_007A2380(); virtual void vfn_0x10_007A2380();
	virtual void vfn_0x14_007A2380(); virtual void vfn_0x18_007A2380(); virtual void vfn_0x1c_007A2380(); virtual void vfn_0x20_007A2380(); virtual void vfn_0x24_007A2380();
	virtual void vfn_0x28_007A2380(); virtual void vfn_0x2c_007A2380(); virtual void vfn_0x30_007A2380(); virtual void vfn_0x34_007A2380(); virtual void vfn_0x38_007A2380();
	virtual void vfn_0x3c_007A2380(); virtual void vfn_0x40_007A2380(); virtual void vfn_0x44_007A2380(); virtual void vfn_0x48_007A2380(); virtual void vfn_0x4c_007A2380();
	virtual void vfn_0x50_007A2380(); virtual void vfn_0x54_007A2380(); virtual void vfn_0x58_007A2380(); virtual void vfn_0x5c_007A2380(); virtual void vfn_0x60_007A2380();
	virtual void vfn_0x64_007A2380(); virtual void vfn_0x68_007A2380(); virtual void vfn_0x6c_007A2380(); virtual void vfn_0x70_007A2380(); virtual void vfn_0x74_007A2380();
	virtual void vfn_0x78_007A2380(); virtual void vfn_0x7c(); virtual void vfn_0x80_007A2380(); virtual void vfn_0x84_007A2380(); virtual void vfn_0x88_007A2380();
	virtual void vfn_0x8c_007A2380(); virtual void vfn_0x90_007A2380(); virtual void vfn_0x94_007A2380(); virtual void vfn_0x98_007A2380(); virtual void vfn_0x9c_007A2380();
	virtual void vfn_0xa0_007A2380(); virtual void vfn_0xa4_007A2380(); virtual void vfn_0xa8_007A2380(); virtual void vfn_0xac_007A2380(); virtual void vfn_0xb0_007A2380();
	virtual void vfn_0xb4_007A2380(); virtual void vfn_0xb8_007A2380(); virtual void vfn_0xbc_007A2380(); virtual void vfn_0xc0_007A2380(); virtual void vfn_0xc4_007A2380();
	virtual void vfn_0xc8_007A2380(); virtual void vfn_0xcc_007A2380(); virtual void vfn_0xd0_007A2380(); virtual void vfn_0xd4_007A2380(); virtual void vfn_0xd8_007A2380();
	virtual void vfn_0xdc_007A2380(); virtual void vfn_0xe0_007A2380(); virtual void vfn_0xe4_007A2380(); virtual void vfn_0xe8_007A2380(); virtual void vfn_0xec_007A2380();
	virtual void vfn_0xf0_007A2380(); virtual void vfn_0xf4_007A2380(); virtual void vfn_0xf8_007A2380(); virtual void vfn_0xfc_007A2380(); virtual void vfn_0x100_007A2380();
	virtual void vfn_0x104_007A2380(); virtual void vfn_0x108_007A2380(); virtual void vfn_0x10c_007A2380(); virtual void vfn_0x110_007A2380(); virtual void vfn_0x114_007A2380();
	virtual void vfn_0x118_007A2380(); virtual void vfn_0x11c_007A2380(); virtual void vfn_0x120_007A2380(); virtual void vfn_0x124_007A2380(); virtual void vfn_0x128_007A2380();
	virtual void vfn_0x12c_007A2380(); virtual void vfn_0x130_007A2380(); virtual void vfn_0x134_007A2380(); virtual void vfn_0x138_007A2380(); virtual void vfn_0x13c_007A2380();
	virtual void vfn_0x140_007A2380(); virtual void vfn_0x144_007A2380(); virtual void vfn_0x148_007A2380(); virtual void vfn_0x14c_007A2380(); virtual void vfn_0x150_007A2380();
	virtual void vfn_0x154_007A2380(); virtual void vfn_0x158_007A2380(); virtual void vfn_0x15c_007A2380(); virtual void vfn_0x160_007A2380(); virtual void vfn_0x164_007A2380();
	virtual void vfn_0x168_007A2380();
	virtual float CellWidthX();                         // +0x16c
	virtual float CellWidthZ();                         // +0x170
	virtual int CellCountX();                      // +0x174
	virtual int CellCountZ();                      // +0x178
};
typedef std::pair<int, int> tCell_007A2380;
struct cMarkedCells_007A2380
{
	char pad_0x00[0x10];
	std::vector<tCell_007A2380> cells;                         // +0x10
	void AddCells_007A2380(std::vector<tCell_007A2380> *source);        // 0x4BC3B0
	void SetCells(std::vector<tCell_007A2380> *source) { cells.clear(); AddCells_007A2380(source); }
	void SetColors(std::vector<unsigned long> *source);   // 0x7DCCF0
	void SetCellSize(float sizeX, float sizeZ);       // 0x7DC1D0
};

// Bilinear, 16.16 fixed point. Copy of the integrated 0x79EB40 on the grid type: cl must see that it keeps no pointer to the
// grids (007A2C70 holds its row pointer in a register over the calls).
inline __declspec(noinline) void ResampleGrid_007A2380(cUint8Grid_007A2380 *target, cUint8Grid_007A2380 *source)   // 0x79EB40
{
	int sourceRows = source->size();
	int sourceColumns = (*source)[0].size();
	int targetRows = target->size();
	int targetColumns = (*target)[0].size();
	int stepX = (sourceRows << 16) / targetRows;
	int stepZ = (sourceColumns << 16) / targetColumns;
	int positionX = stepX / 2 - 0x8000;
	int firstZ = stepZ / 2 - 0x8000;
	int lastZ = (sourceColumns << 16) - 0x10000;
	int lastX = (sourceRows << 16) - 0x10000;
	for (int x = 0; x < targetRows; ++x)
	{
		unsigned char *out = &(*target)[x][0];
		unsigned char *row, *nextRow;
		int fractionX = 0;
		if (positionX < 0)
			row = nextRow = &(*source)[0][0];
		else if (positionX >= lastX)
			row = nextRow = &(*source)[sourceRows - 1][0];
		else
		{
			row = &(*source)[positionX >> 16][0];
			nextRow = &(*source)[(positionX >> 16) + 1][0];
			fractionX = positionX & 0xffff;
		}
		int positionZ = firstZ;
		for (int z = 0; z < targetColumns; ++z)
		{
			int cell = positionZ >> 16;
			int fractionZ = positionZ & 0xffff;
			if ((unsigned)positionZ < (unsigned)lastZ)
			{
				int top = (((row[cell + 1] - row[cell]) * fractionZ + 0x8000) >> 16) + row[cell];
				int bottom = (((nextRow[cell + 1] - nextRow[cell]) * fractionZ + 0x8000) >> 16) + nextRow[cell];
				out[z] = (((bottom - top) * fractionX + 0x8000) >> 16) + top;
			}
			else
			{
				int edge = cell < 0 ? 0 : sourceColumns - 1;
				out[z] = (((nextRow[edge] - row[edge]) * fractionX + 0x8000) >> 16) + row[edge];
			}
			positionZ += stepZ;
		}
		positionX += stepX;
	}
}
extern cISC4City_007A2380 *gCity_007A2380;                        // 0xB43CEC

struct cSC4WinMapView_007A2380
{
	char pad_0x000[0x13c];
	cMarkedCells_007A2380 *markedCells;                        // +0x13c
	char pad_0x140;
	bool showMarkedCells;                             // +0x141
	char pad_0x142[0x14c - 0x142];
	unsigned long markedCellColors[256];              // +0x14c
	unsigned long colors[256];                        // +0x54c
	bool resample;                                    // +0x94c
	bool quantize;                                    // +0x94d
	char pad_0x94e[2];
	int quantizeMode;                                 // +0x950
	char pad_0x954[0x958 - 0x954];
	unsigned __int64 unsignedValueScale;              // +0x958, 16.16 fixed point
	__int64 valueScale;                               // +0x960, 16.16 fixed point
	void DisplayGrid(cUint8Grid_007A2380 *grid, cISC4MapView_007A2380 *view, float cellSizeX, float cellSizeZ);
	void DisplayGrid(std::vector<std::vector<unsigned short> > *grid, cISC4MapView_007A2380 *view, float cellSizeX, float cellSizeZ);
	void DisplayGrid(std::vector<std::vector<short> > *grid, cISC4MapView_007A2380 *view, float cellSizeX, float cellSizeZ);
};

struct cISC4Lot_007A2380
{
	virtual void vfn_0x00_007A2380(); virtual void vfn_0x04_007A2380(); virtual void vfn_0x08_007A2380(); virtual void vfn_0x0c_007A2380(); virtual void vfn_0x10_007A2380();
	virtual void vfn_0x14_007A2380(); virtual void vfn_0x18_007A2380(); virtual void vfn_0x1c_007A2380(); virtual void vfn_0x20_007A2380(); virtual void vfn_0x24_007A2380();
	virtual void vfn_0x28_007A2380(); virtual void vfn_0x2c_007A2380(); virtual void vfn_0x30_007A2380(); virtual void vfn_0x34_007A2380();
	virtual void GetBoundingRect(tRect_007A2380 *out);             // +0x38
	virtual void vfn_0x3c_007A2380(); virtual void vfn_0x40_007A2380(); virtual void vfn_0x44_007A2380(); virtual void vfn_0x48_007A2380(); virtual void vfn_0x4c_007A2380();
	virtual void vfn_0x50_007A2380(); virtual void vfn_0x54_007A2380(); virtual void vfn_0x58_007A2380(); virtual void vfn_0x5c_007A2380(); virtual void vfn_0x60_007A2380();
	virtual void vfn_0x64_007A2380(); virtual void vfn_0x68_007A2380(); virtual void vfn_0x6c_007A2380(); virtual void vfn_0x70_007A2380(); virtual void vfn_0x74_007A2380();
	virtual void vfn_0x78_007A2380();
	virtual int vfn_0x7c();
};
struct cOccupantIterator_007A2380;
struct tOccupantNode_007A2380 { tOccupantNode_007A2380 *next, *previous; cISC4Lot_007A2380 *occupant; };
struct tIteratorNode_007A2380 { tIteratorNode_007A2380 *next, *previous; cOccupantIterator_007A2380 *iterator; };
struct cOccupantList_007A2380 { tOccupantNode_007A2380 *head; tIteratorNode_007A2380 *iterators; };
struct cOccupantIterator_007A2380
{
	tOccupantNode_007A2380 *current;
	cOccupantList_007A2380 *owner;
};
struct cISC4LotManager_007A2380
{
	virtual void vfn_0x00_007A2380(); virtual void vfn_0x04_007A2380(); virtual void vfn_0x08_007A2380(); virtual void vfn_0x0c_007A2380(); virtual void vfn_0x10_007A2380();
	virtual void vfn_0x14_007A2380(); virtual void vfn_0x18_007A2380(); virtual void vfn_0x1c_007A2380(); virtual void vfn_0x20_007A2380(); virtual void vfn_0x24_007A2380();
	virtual void vfn_0x28_007A2380(); virtual void vfn_0x2c_007A2380(); virtual void vfn_0x30_007A2380(); virtual void vfn_0x34_007A2380(); virtual void vfn_0x38_007A2380();
	virtual cOccupantIterator_007A2380 *CreateIterator();      // +0x3c
};
extern cISC4LotManager_007A2380 *gLotManager_007A2380;                  // 0xB43D08
void FreeNode_007A2380(void *node);                            // 0x90CF63
void DeleteIterator_007A2380(void *iterator);                  // 0x5E5620
void FillPixels_007A2380(char *target, unsigned long color, int count);   // 0x910003

// codegen-only: noinline bodies of the next three callees are visible, as in the
// original's source file, so that cl sees that the grids do not escape (their
// row pointers then stay in registers up to the destructor). They follow the
// callees' code (drafts of 0x79FEF0, 0x79ED90 and 0x7A1020) but are not
// byte-verified here (0x7A1020 is: a file-static).
inline __declspec(noinline) void QuantizeGrid_007A2380(cUint8Grid_007A2380 *target, cUint8Grid_007A2380 *source, int base, int kindMask)   // 0x79FEF0
{
	cISC4City_007A2380 *terrain = gCity_007A2380;
	terrain->CellCountX();
	terrain->CellCountZ();
	cOccupantIterator_007A2380 *iterator = gLotManager_007A2380->CreateIterator();
	while (iterator->owner && iterator->current != iterator->owner->head)
	{
		tOccupantNode_007A2380 *node = iterator->current;
		iterator->current = node->next;
		cISC4Lot_007A2380 *occupant = node->occupant;
		if (((1 << occupant->vfn_0x7c()) & kindMask) == 0)
			continue;
		tRect_007A2380 cells;
		occupant->GetBoundingRect(&cells);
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
		tIteratorNode_007A2380 *head = iterator->owner->iterators;
		tIteratorNode_007A2380 *node = head->next;
		while (node != head)
		{
			tIteratorNode_007A2380 *next = node->next;
			if (iterator == node->iterator)
			{
				node->previous->next = next;
				next->previous = node->previous;
				FreeNode_007A2380(node);
			}
			node = next;
		}
	}
	DeleteIterator_007A2380(iterator);
}

inline __declspec(noinline) void DrawGrid_007A2380(cUint8Grid_007A2380 *grid, int rowCount, int columnCount, cISC4MapView_007A2380 *view, int width, int height, unsigned long *colors, int rotation)   // 0x79ED90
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
					FillPixels_007A2380(target, color, scaleX);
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

#pragma code_seg(".text$007A1020")
static __declspec(noinline) void FindMarkedCells_007A2380(cUint8Grid_007A2380 *grid, int rowCount, int columnCount, unsigned long *colors, unsigned char threshold,
	std::vector<tCell_007A2380> *cells, std::vector<unsigned long> *cellColors)   // 0x7A1020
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
					cells->push_back(tCell_007A2380(x, z));
					cellColors->push_back(color);
				}
			}
		}
	}
}
#pragma code_seg()

#pragma code_seg(".text$007A2380")
void cSC4WinMapView_007A2380::DisplayGrid(cUint8Grid_007A2380 *grid, cISC4MapView_007A2380 *view, float cellSizeX, float cellSizeZ)
{
	tRect_007A2380 *rect = view->GetRect();
	cUint8Grid_007A2380 *shown = grid;
	int rowCount = shown->size();
	int columnCount = (*shown)[0].size();
	if (resample)
	{
		cISC4City_007A2380 *terrain = gCity_007A2380;
		int countX = terrain->CellCountX();
		int countZ = terrain->CellCountZ();
		if (rowCount < countX || columnCount < countZ)
		{
			cUint8Grid_007A2380 resampled_007A2380(countX);
			for (int i = 0; i < countZ; ++i)
				resampled_007A2380[i].resize(countZ);
			ResampleGrid_007A2380(&resampled_007A2380, grid);
			DisplayGrid(&resampled_007A2380, view, terrain->CellWidthX(), terrain->CellWidthZ());
			return;
		}
	}
	cUint8Grid_007A2380 quantized;
	if (quantize)
	{
		cISC4City_007A2380 *terrain = gCity_007A2380;
		terrain->CellCountX();
		int countZ = terrain->CellCountZ();
		quantized.resize(rowCount, tGridRow_007A2380());
		for (int i = 0; i < countZ; ++i)
			quantized[i].resize(countZ);
		QuantizeGrid_007A2380(&quantized, grid, 0, quantizeMode);
		shown = &quantized;
	}
	DrawGrid_007A2380(shown, rowCount, columnCount, view, rect->right - rect->left, rect->bottom - rect->top, colors, 0);
	if (showMarkedCells)
	{
		std::vector<tCell_007A2380> cells;
		std::vector<unsigned long> cellColors;
		FindMarkedCells_007A2380(shown, rowCount, columnCount, markedCellColors, 0, &cells, &cellColors);
		markedCells->SetCells(&cells);
		markedCells->SetColors(&cellColors);
		markedCells->SetCellSize(cellSizeX, cellSizeZ);
	}
}
#pragma code_seg()

// Scales a grid of unsigned values to bytes and draws it.
#pragma code_seg(".text$007A2AE0")
void cSC4WinMapView_007A2380::DisplayGrid(std::vector<std::vector<unsigned short> > *grid, cISC4MapView_007A2380 *view, float cellSizeX, float cellSizeZ)
{
	int rowCount = grid->size();
	int columnCount = (*grid)[0].size();
	cUint8Grid_007A2380 scaled;
	scaled.resize(rowCount);
	for (int x = 0; x < rowCount; ++x)
	{
		tGridRow_007A2380 &row = scaled[x];
		row.resize(columnCount);
		for (int z = 0; z < columnCount; ++z)
		{
			unsigned int value = (unsigned int)(((*grid)[x][z] * unsignedValueScale) >> 16);
			if (value > 0xff)
				value = 0xff;
			row[z] = value;
		}
	}
	DisplayGrid(&scaled, view, cellSizeX, cellSizeZ);
}
#pragma code_seg()
// Scales a grid of signed values to bytes around 128 and draws it.
#pragma code_seg(".text$007A2C70")
void cSC4WinMapView_007A2380::DisplayGrid(std::vector<std::vector<short> > *grid, cISC4MapView_007A2380 *view, float cellSizeX, float cellSizeZ)
{
	int rowCount = grid->size();
	int columnCount = (*grid)[0].size();
	cUint8Grid_007A2380 scaled;
	scaled.resize(rowCount);
	for (int x = 0; x < rowCount; ++x)
	{
		tGridRow_007A2380 &row = scaled[x];
		row.resize(columnCount);
		for (int z = 0; z < columnCount; ++z)
		{
			int value = (int)(((*grid)[x][z] * valueScale) >> 16) + 0x80;
			if (value & 0xffffff00)
				value = ~value >> 31;
			row[z] = value;
		}
	}
	DisplayGrid(&scaled, view, cellSizeX, cellSizeZ);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-vas: 007A2C70
// submitted: alfrothull; model claude-opus-5-6
// merge-into: src/game/_unsorted/SUB12220154_007A2380_MU.cpp
// merge-vas: 007A2AE0
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/SUB12220154_007A2380_MU.cpp
// merge-vas: 007A1020
