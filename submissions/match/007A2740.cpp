//@@block 007A2740
#include <vector>
#include <numeric>
#include <algorithm>

// The game's STLport takes the fill value of resize by reference (0x461120
// receives a pointer); the shared header takes it by value.
template <class T> struct cGameVector : std::vector<T>
{
	cGameVector() {}
	explicit cGameVector(size_type count) : std::vector<T>(count) {}
	void resize(size_type count, const T &fill)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
	void resize(size_type count) { resize(count, T()); }
};
typedef cGameVector<unsigned char> tGridRow;
typedef cGameVector<tGridRow> cUint8Grid;             // count constructor 0x7A1310
typedef cGameVector<signed char> tSignedRow;
typedef cGameVector<tSignedRow> cSint8Grid;

struct tRect { int left, top, right, bottom; };
struct cISC4MapView
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(int flags);                     // +0x18
	virtual void Unlock(int flags);                   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual tRect *GetRect();                         // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual char *GetPixels();                        // +0x88
	virtual int GetPitch();                           // +0x8c
};
struct cISTETerrain
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual float GetSizeX();                         // +0x16c
	virtual float GetSizeZ();                         // +0x170
	virtual int GetCellCountX();                      // +0x174
	virtual int GetCellCountZ();                      // +0x178
};
struct tCell { int x, z; tCell(int cellX, int cellZ) : x(cellX), z(cellZ) {} };
struct cMarkedCells
{
	char pad_0x00[0x10];
	std::vector<tCell> cells;                         // +0x10
	void AddCells(std::vector<tCell> *source);        // 0x4BC3B0
	void SetCells(std::vector<tCell> *source) { cells.clear(); AddCells(source); }
	void SetColors(std::vector<unsigned long> *source);   // 0x7DCCF0
	void SetCellSize(float sizeX, float sizeZ);       // 0x7DC1D0
};

extern cISTETerrain *gTerrain;                        // 0xB43CEC


struct cISC4Occupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetCellRect(tRect *out);             // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual int vfn_0x7c();
};
struct cOccupantIterator;
struct tOccupantNode { tOccupantNode *next, *previous; cISC4Occupant *occupant; };
struct tIteratorNode { tIteratorNode *next, *previous; cOccupantIterator *iterator; };
struct cOccupantList { tOccupantNode *head; tIteratorNode *iterators; };
struct cOccupantIterator
{
	tOccupantNode *current;
	cOccupantList *owner;
};
struct cISC4LotManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cOccupantIterator *CreateIterator();      // +0x3c
};
extern cISC4LotManager *gLotManager;                  // 0xB43D08
void FreeNode(void *node);                            // 0x90CF63
void DeleteIterator(void *iterator);                  // 0x5E5620
void FillPixels(char *target, unsigned long color, int count);   // 0x910003

// codegen-only: noinline bodies of the callees are visible, as in the original's
// source file, so that cl sees that the grids do not escape (their row pointers
// then stay in registers up to the destructor). They follow the callees' code
// (0x79EB40, 0x79EFD0, and the drafts of 0x79FEF0, 0x7A00B0, 0x79ED90, 0x79F230,
// 0x7A1020 and 0x7A1120) but are not byte-verified here.
inline __declspec(noinline) void ResampleGrid(cUint8Grid *target, cUint8Grid *source)   // 0x79EB40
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

inline __declspec(noinline) void ResampleGrid(cUint8Grid *target, cSint8Grid *source)   // 0x79EFD0, adds 0x80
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

inline __declspec(noinline) void QuantizeGrid(cUint8Grid *target, cUint8Grid *source, int base, int kindMask)   // 0x79FEF0
{
	cISTETerrain *terrain = gTerrain;
	terrain->GetCellCountX();
	terrain->GetCellCountZ();
	cOccupantIterator *iterator = gLotManager->CreateIterator();
	while (iterator->owner && iterator->current != iterator->owner->head)
	{
		tOccupantNode *node = iterator->current;
		iterator->current = node->next;
		cISC4Occupant *occupant = node->occupant;
		if (((1 << occupant->vfn_0x7c()) & kindMask) == 0)
			continue;
		tRect cells;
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
		tIteratorNode *head = iterator->owner->iterators;
		tIteratorNode *node = head->next;
		while (node != head)
		{
			tIteratorNode *next = node->next;
			if (iterator == node->iterator)
			{
				node->previous->next = next;
				next->previous = node->previous;
				FreeNode(node);
			}
			node = next;
		}
	}
	DeleteIterator(iterator);
}

inline __declspec(noinline) void DrawGrid(cUint8Grid *grid, int rowCount, int columnCount, cISC4MapView *view, int width, int height, unsigned long *colors, int rotation)   // 0x79ED90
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
					FillPixels(target, color, scaleX);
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

inline __declspec(noinline) void FindMarkedCells(cUint8Grid *grid, int rowCount, int columnCount, unsigned long *colors, unsigned char threshold,
	std::vector<tCell> *cells, std::vector<unsigned long> *cellColors)   // 0x7A1020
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
					cells->push_back(tCell(x, z));
					cellColors->push_back(color);
				}
			}
		}
	}
}

inline __declspec(noinline) void QuantizeGrid(cUint8Grid *target, cSint8Grid *source, int base, int kindMask)   // 0x7A00B0
{
	cISTETerrain *terrain = gTerrain;
	terrain->GetCellCountX();
	terrain->GetCellCountZ();
	cOccupantIterator *iterator = gLotManager->CreateIterator();
	while (iterator->owner && iterator->current != iterator->owner->head)
	{
		tOccupantNode *node = iterator->current;
		iterator->current = node->next;
		cISC4Occupant *occupant = node->occupant;
		if (((1 << occupant->vfn_0x7c()) & kindMask) == 0)
			continue;
		tRect cells;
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
		tIteratorNode *head = iterator->owner->iterators;
		tIteratorNode *node = head->next;
		while (node != head)
		{
			tIteratorNode *next = node->next;
			if (iterator == node->iterator)
			{
				node->previous->next = next;
				next->previous = node->previous;
				FreeNode(node);
			}
			node = next;
		}
	}
	DeleteIterator(iterator);
}

inline __declspec(noinline) void DrawGrid(cSint8Grid *grid, int rowCount, int columnCount, cISC4MapView *view, int width, int height, unsigned long *colors, int rotation)   // 0x79F230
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
					FillPixels(target, color, scaleX);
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

inline __declspec(noinline) void FindMarkedCells(cSint8Grid *grid, int rowCount, int columnCount, unsigned long *colors, unsigned char threshold,
	std::vector<tCell> *cells, std::vector<unsigned long> *cellColors)   // 0x7A1120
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
					cells->push_back(tCell(x, z));
					cellColors->push_back(color);
				}
			}
		}
	}
}

struct cSC4WinMapView
{
	char pad_0x000[0x13c];
	cMarkedCells *markedCells;                        // +0x13c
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
	__declspec(noinline) void DisplayGrid(cUint8Grid *grid, cISC4MapView *view, float cellSizeX, float cellSizeZ)   // 0x7A2380
	{
		tRect *rect = view->GetRect();
		cUint8Grid *shown = grid;
		int rowCount = shown->size();
		int columnCount = (*shown)[0].size();
		if (resample)
		{
			cISTETerrain *terrain = gTerrain;
			int countX = terrain->GetCellCountX();
			int countZ = terrain->GetCellCountZ();
			if (rowCount < countX || columnCount < countZ)
			{
				cUint8Grid resampled(countX);
				for (int i = 0; i < countZ; ++i)
					resampled[i].resize(countZ);
				ResampleGrid(&resampled, grid);
				DisplayGrid(&resampled, view, terrain->GetSizeX(), terrain->GetSizeZ());
				return;
			}
		}
		cUint8Grid quantized;
		if (quantize)
		{
			cISTETerrain *terrain = gTerrain;
			terrain->GetCellCountX();
			int countZ = terrain->GetCellCountZ();
			quantized.resize(rowCount, tGridRow());
			for (int i = 0; i < countZ; ++i)
				quantized[i].resize(countZ);
			QuantizeGrid(&quantized, grid, 0, quantizeMode);
			shown = &quantized;
		}
		DrawGrid(shown, rowCount, columnCount, view, rect->right - rect->left, rect->bottom - rect->top, colors, 0);
		if (showMarkedCells)
		{
			std::vector<tCell> cells;
			std::vector<unsigned long> cellColors;
			FindMarkedCells(shown, rowCount, columnCount, markedCellColors, 0, &cells, &cellColors);
			markedCells->SetCells(&cells);
			markedCells->SetColors(&cellColors);
			markedCells->SetCellSize(cellSizeX, cellSizeZ);
		}
	}
	void DisplayGrid(cSint8Grid *grid, cISC4MapView *view, float cellSizeX, float cellSizeZ);   // 0x7A2740
};

#pragma code_seg(".text$007A2740")
void cSC4WinMapView::DisplayGrid(cSint8Grid *grid, cISC4MapView *view, float cellSizeX, float cellSizeZ)
{
	tRect *rect = view->GetRect();
	int rowCount = grid->size();
	int columnCount = (*grid)[0].size();
	if (resample)
	{
		cISTETerrain *terrain = gTerrain;
		int countX = terrain->GetCellCountX();
		int countZ = terrain->GetCellCountZ();
		if (rowCount < countX || columnCount < countZ)
		{
			cUint8Grid resampled(countX);
			for (int i = 0; i < countZ; ++i)
				resampled[i].resize(countZ);
			ResampleGrid(&resampled, grid);
			DisplayGrid(&resampled, view, terrain->GetSizeX(), terrain->GetSizeZ());
			return;
		}
	}
	if (quantize)
	{
		cISTETerrain *terrain = gTerrain;
		terrain->GetCellCountX();
		int countZ = terrain->GetCellCountZ();
		cUint8Grid quantized(rowCount);
		for (int i = 0; i < countZ; ++i)
			quantized[i].resize(countZ);
		QuantizeGrid(&quantized, grid, 0x80, quantizeMode);
		DisplayGrid(&quantized, view, (float)rowCount, (float)columnCount);
	}
	DrawGrid(grid, rowCount, columnCount, view, rect->right - rect->left, rect->bottom - rect->top, colors, 0);
	if (showMarkedCells)
	{
		std::vector<tCell> cells;
		std::vector<unsigned long> cellColors;
		FindMarkedCells(grid, rowCount, columnCount, markedCellColors, 0, &cells, &cellColors);
		markedCells->SetCells(&cells);
		markedCells->SetColors(&cellColors);
		markedCells->SetCellSize(cellSizeX, cellSizeZ);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
