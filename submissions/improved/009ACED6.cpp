// flags: o1
// cGZWinGrid::SortColumn: sorts the cells of a column (or of every selected column) by a comparator and
// moves the selection along.
#include <stddef.h>
#include <list>
#include <vector>
#include "gzcom.h"

// a grid cell
struct cGridCell
{
	int32_t type;
	int32_t row;      // +0x04
	uint32_t column;  // +0x08
	void *object;     // +0x0C
};
typedef int (*tCellCompare)(cGridCell *, cGridCell *);
int DefaultCellCompare(cGridCell *a, cGridCell *b);   // 0x009A6E59

struct cGridRect
{
	int32_t left, top, right, bottom;
	cGridRect() : left(0), top(0), right(0), bottom(0) {}
	void Intersect(const cGridRect *a, const cGridRect *b);   // 0x005DC980
};

// comparator handed to the key sort (by value)
struct cCellSortCompare
{
	cCellSortCompare(tCellCompare compareCells, std::vector<cGridCell *> *sortedCells, bool sortDescending)
		: compare(compareCells), cells(sortedCells), descending(sortDescending) {}
	tCellCompare compare;
	std::vector<cGridCell *> *cells;
	bool descending;
};
void SortCellKeys(uint32_t *first, uint32_t *last, cCellSortCompare compare);   // 0x009AB7E6
uint32_t *FindKey(uint32_t *first, uint32_t *last, const int32_t &value);      // 0x008BC520

struct cGridMatrix;
// iterator over the cells of a column
struct cColumnIterator
{
	cGridMatrix *matrix;
	void *row;
	void *node;
	cColumnIterator() {}
	cColumnIterator(cGridMatrix *owner, void *rowNode, void *cellNode) : matrix(owner), row(rowNode), node(cellNode) {}
	bool operator==(const cColumnIterator &other) const;   // 0x009A7577
	void operator++();                                      // 0x009A8FEC
	cGridCell *Cell() const { return *(cGridCell **)((char *)node + 4); }
};

struct cGridMatrix
{
	void *rows;
	cColumnIterator ColumnBegin(int32_t column);   // 0x009A9122
	cColumnIterator ColumnEnd()
	{
		return cColumnIterator(this, rows, 0);
	}
	bool Remove(int32_t row, int32_t column, cGridCell **out);                 // 0x009AB6B4
	void Insert(int32_t row, int32_t column, cGridCell **cell, int32_t flag);  // 0x009AC157
};

// selected cell positions (STLport list<pair<long, long> >)
struct cCellPos
{
	int32_t first;
	int32_t second;
};
typedef std::list<cCellPos> cCellPosList;

class cGZWinGrid
{
public:
	virtual void vfn_0x0();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void GetSelectionRect(cGridRect *rect);   // +0xC8

	void SortColumn(int32_t column, int32_t ascending, bool allSelected, tCellCompare compare);
	void UpdateRows(int32_t first, int32_t count, int32_t flag);   // 0x009ACC5A
	void Redraw();                                                  // 0x009A5FAA

	uint8_t pad_0x4[0xe0];
	bool dirty;                   // +0xE4
	uint8_t pad_0xe5[0x194 - 0xe5];
	cCellPosList selection;       // +0x194
	uint8_t pad_0x198[0x1e4 - 0x198];
	cGridMatrix cells;            // +0x1E4
};

#pragma code_seg(".text$009ACED6")
void cGZWinGrid::SortColumn(int32_t column, int32_t ascending, bool allSelected, tCellCompare compare)
{
	std::vector<uint32_t> keys;
	std::vector<cGridCell *> sorted;
	cCellPosList newSelection;
	cGridRect range;
	cGridRect visible;
	GetSelectionRect(&range);
	if (!compare)
		compare = DefaultCellCompare;

	{
		cColumnIterator it = cells.ColumnBegin(column);
		cColumnIterator end = cells.ColumnEnd();
		for (; !(it == end); ++it)
		{
			cGridCell *cell = it.Cell();
			if (cell)
			{
				keys.push_back(cell->column);
				sorted.push_back(cell);
			}
		}
	}
	SortCellKeys(keys.begin(), keys.end(), cCellSortCompare(compare, &sorted, !ascending));

	int32_t first, count;
	if (allSelected)
	{
		first = range.left;
		count = range.right - range.left + 1;
	}
	else
	{
		first = column;
		count = 1;
	}
	for (int32_t current = first, stop = first + count; current < stop; current++)
	{
		uint32_t keyCount = keys.size();
		std::vector<cGridCell *> columnCells;
		cColumnIterator it = cells.ColumnBegin(current);
		cColumnIterator end = cells.ColumnEnd();
		for (; !(it == end); ++it)
		{
			cGridCell *cell = it.Cell();
			if (cell)
				columnCells.push_back(cell);
		}
		for (uint32_t i = 0; i < columnCells.size(); i++)
			cells.Remove(columnCells[i]->row, columnCells[i]->column, 0);
		uint32_t nextKey = keyCount;
		for (uint32_t i = 0; i < columnCells.size(); i++)
		{
			cGridCell *cell = columnCells[i];
			uint32_t oldColumn = cell->column;
			uint32_t k;
			for (k = 0; k < keyCount; k++)
			{
				if (oldColumn == keys[k])
				{
					cell->column = k;
					break;
				}
			}
			if (k == keyCount)
				columnCells[i]->column = nextKey++;
			cells.Insert(columnCells[i]->row, columnCells[i]->column, &columnCells[i], 0);
		}
	}

	uint32_t nextKey = keys.size();
	cCellPosList::iterator node = selection.begin();
	cCellPosList::iterator last = selection.end();
	for (; node != last; ++node)
	{
		const cCellPos &pos = *node;
		if (pos.first != column && !allSelected)
			newSelection.push_back(pos);
		else
		{
			cCellPos moved;
			moved.first = pos.first;
			uint32_t *found = FindKey(keys.begin(), keys.end(), pos.second);
			if (found == keys.end())
				moved.second = nextKey++;
			else
				moved.second = found - keys.begin();
			newSelection.insert(newSelection.end(), moved);
		}
	}
	selection = newSelection;
	GetSelectionRect(&visible);
	range.Intersect(&range, &visible);
	UpdateRows(range.top, range.bottom - range.top + 1, -1);
	dirty = true;
	Redraw();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 009ACED6
