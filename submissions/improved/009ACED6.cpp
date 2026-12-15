// flags: o1
// cGZWinGrid::SortColumn: sorts the cells of a column (or of every selected column) by a comparator and
// moves the selection along.
#include <stddef.h>
#include "gzcom.h"

void RZSTLFree(void *p);   // 0x0090CF63

// a grid cell
struct cGridCell
{
	int32_t type;
	int32_t row;      // +0x04
	int32_t column;   // +0x08
	void *object;     // +0x0C
};
typedef int (*tCellCompare)(cGridCell *, cGridCell *);
int DefaultCellCompare(cGridCell *a, cGridCell *b);   // 0x009A6E59

struct cGridRect
{
	int32_t left, top, right, bottom;
	void Intersect(const cGridRect *a, const cGridRect *b);   // 0x005DC980
};

struct cUIntVector
{
	uint32_t *first, *last, *end;
	void push_back(const uint32_t &value);   // 0x007EBD30
};
struct cCellVector
{
	cGridCell **first, **last, **end;
	void push_back(cGridCell *const &cell);  // 0x008FF785
};

// comparator handed to the key sort (by value)
struct cCellSortCompare
{
	tCellCompare compare;
	cCellVector *cells;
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
		cColumnIterator it;
		it.matrix = this;
		it.row = rows;
		it.node = 0;
		return it;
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
struct cCellPosNode
{
	cCellPosNode *next;
	cCellPosNode *prev;
	cCellPos value;
};
struct cCellPosAlloc
{
	cCellPosAlloc() {}
};
struct cCellPosIterator
{
	cCellPosNode *node;
	cCellPosIterator() {}
	cCellPosIterator(cCellPosNode *n) : node(n) {}
	cCellPosIterator(const cCellPosIterator &other) : node(other.node) {}
};
struct cCellPosList
{
	cCellPosNode *head;
	cCellPosList(const cCellPosAlloc &alloc = cCellPosAlloc());   // 0x009A88C4
	~cCellPosList();                                              // 0x0096EDBC
	void push_back(const cCellPos &value);                       // 0x0089408D
	cCellPosIterator insert(cCellPosIterator position, const cCellPos &value);   // 0x0092119E
	cCellPosIterator end() { return cCellPosIterator(head); }
	void Assign(cCellPosList &other);                            // 0x009AABC6
};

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

	void SortColumn(int32_t column, bool ascending, bool allSelected, tCellCompare compare);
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
void cGZWinGrid::SortColumn(int32_t column, bool ascending, bool allSelected, tCellCompare compare)
{
	cUIntVector keys;
	keys.first = keys.last = keys.end = 0;
	cCellVector sorted;
	sorted.first = sorted.last = sorted.end = 0;
	cCellPosList newSelection;
	cGridRect range;
	range.left = range.top = range.right = range.bottom = 0;
	cGridRect visible;
	visible.left = visible.top = visible.right = visible.bottom = 0;
	GetSelectionRect(&range);
	if (!compare)
		compare = DefaultCellCompare;

	{
		cColumnIterator it = cells.ColumnBegin(column);
		cColumnIterator end = cells.ColumnEnd();
		while (!(it == end))
		{
			cGridCell *cell = it.Cell();
			if (cell)
			{
				keys.push_back((uint32_t &)cell->column);
				sorted.push_back(cell);
			}
			++it;
		}
	}
	{
		cCellSortCompare sortCompare;
		sortCompare.compare = compare;
		sortCompare.cells = &sorted;
		sortCompare.descending = !ascending;
		SortCellKeys(keys.first, keys.last, sortCompare);
	}

	int32_t current, count;
	if (allSelected)
	{
		current = range.left;
		count = range.right - range.left + 1;
	}
	else
	{
		current = column;
		count = 1;
	}
	int32_t stop = current + count;
	for (; current < stop; current++)
	{
		uint32_t keyCount = keys.last - keys.first;
		cCellVector columnCells;
		columnCells.first = columnCells.last = columnCells.end = 0;
		cColumnIterator ci = cells.ColumnBegin(current);
		cColumnIterator ce = cells.ColumnEnd();
		while (!(ci == ce))
		{
			cGridCell *cell = ci.Cell();
			if (cell)
				columnCells.push_back(cell);
			++ci;
		}
		uint32_t cellCount = columnCells.last - columnCells.first;
		for (uint32_t i = 0; i < cellCount; i++)
			cells.Remove(columnCells.first[i]->row, columnCells.first[i]->column, 0);
		uint32_t nextKey = keyCount;
		cGridCell **slot = columnCells.first;
		for (uint32_t j = cellCount; j; j--, slot++)
		{
			uint32_t k;
			for (k = 0; k < keyCount; k++)
			{
				if ((*slot)->column == (int32_t)keys.first[k])
				{
					(*slot)->column = k;
					break;
				}
			}
			if (k == keyCount)
				(*slot)->column = nextKey++;
			cells.Insert((*slot)->row, (*slot)->column, slot, 0);
		}
		if (columnCells.first)
			RZSTLFree(columnCells.first);
	}

	uint32_t nextKey = keys.last - keys.first;
	cCellPosNode *head = selection.head;
	for (cCellPosNode *node = head->next; node != head; node = node->next)
	{
		if (node->value.first != column && !allSelected)
			newSelection.push_back(node->value);
		else
		{
			cCellPos moved;
			moved.first = node->value.first;
			uint32_t *found = FindKey(keys.first, keys.last, node->value.second);
			if (found == keys.last)
				moved.second = nextKey++;
			else
				moved.second = found - keys.first;
			newSelection.insert(newSelection.end(), moved);
		}
	}
	selection.Assign(newSelection);
	GetSelectionRect(&visible);
	range.Intersect(&range, &visible);
	UpdateRows(range.top, range.bottom - range.top + 1, -1);
	dirty = true;
	Redraw();
	if (sorted.first)
		RZSTLFree(sorted.first);
	if (keys.first)
		RZSTLFree(keys.first);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009ACED6
