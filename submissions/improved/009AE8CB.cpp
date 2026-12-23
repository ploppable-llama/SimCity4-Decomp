// flags: o1
// cGZWinGrid::SetCellTextValue (Mac name): puts a text into a cell, as an edit control or as a string
// entry. INT_MAX as column or row means "after the last used one".
#include <map>
#include <climits>
#include <string.h>
#include "gzcom.h"

// As integrated RZSparseMatrix.cpp, reduced to what the grid uses here: a map from row to a row record, each
// holding a map from column to a cell record. The member bodies are visible to the callers (it is a template).
template<class T> class cRZSparseMatrix
{
public:
	struct Cell { int col; T value; };
	struct Row
	{
		Row(int r) : row(r) {}
		int row;
		std::map<int, Cell> cols;
	};
	typedef std::map<int, Row> RowMap;

	int GetMaxUsedCol(int *row);                                         // 0x009A9225
	bool InsertCell(int col, int row, T *value, T *old);                      // 0x009AC157
	bool GetMinMaxUsedRowForCol(int col, int *minRow, int *maxRow);      // 0x009A9ADA
	bool GetMinMaxUsedColForRow(int row, int *minCol, int *maxCol);      // 0x009A9A89

	RowMap rows;
	int cellCount;
	int rowMin, rowMax, colMin, colMax;
};

template<class T> bool cRZSparseMatrix<T>::GetMinMaxUsedColForRow(int row, int *minCol, int *maxCol)   // 0x009A9A89 (not byte-verified)
{
	bool found = false;
	*minCol = INT_MAX;
	*maxCol = INT_MIN;
	typename RowMap::iterator it = rows.find(row);
	if (it != rows.end())
	{
		std::map<int, Cell> &c = it->second.cols;
		typename std::map<int, Cell>::iterator first = c.begin();
		typename std::map<int, Cell>::iterator last = c.end();
		--last;
		*minCol = first->second.col;
		*maxCol = last->second.col;
		found = true;
	}
	return found;
}
template<class T> bool cRZSparseMatrix<T>::GetMinMaxUsedRowForCol(int col, int *minRow, int *maxRow)   // 0x009A9ADA (not byte-verified)
{
	bool found = false;
	*minRow = INT_MAX;
	*maxRow = INT_MIN;
	typename RowMap::iterator end = rows.end();
	typename RowMap::iterator it;
	for (it = rows.begin(); it != end; ++it)
	{
		if (it->second.cols.find(col) != it->second.cols.end())
		{
			*minRow = it->second.row;
			*maxRow = it->second.row;
			end = rows.begin();
			found = true;
			for (it = rows.end(); it != end; --it)
			{
				typename RowMap::iterator p = it;
				--p;
				Row &r = p->second;
				if (r.cols.find(col) != r.cols.end())
				{
					*maxRow = r.row;
					break;
				}
			}
			break;
		}
	}
	return found;
}


class cIGZString : public cIGZUnknown {};
class cRZString : public cIGZString   // TODO(layout): only its size (0x14) is used here
{
public:
	cRZString(const char *text, uint32_t length);   // 0x0044ABE0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t pad_0x4[4];
};

class cIGZWinTextEdit : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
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
	virtual void SetText(const char *text, int32_t length, int32_t param);   // 0xc4
};
class cGZWinTextEditBase : public cIGZUnknown   // TODO(layout): the window base (cGZWin and its own bases)
{
public:
	uint8_t pad_0x4[0xd8 - 4];
};
class cGZWinTextEdit : public cGZWinTextEditBase, public cIGZWinTextEdit
{
public:
	cGZWinTextEdit(uint32_t id);   // 0x009C01AF
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint8_t pad_0xdc[0x290 - 0xdc];
};

// (the pool the grid's cell entries come from)
struct cGridEntryPool
{
	void *Allocate();   // 0x005A6290
};
extern cGridEntryPool gGridEntryPool;   // 0x00B17C0C
struct cGridCellEntry
{
	cGridCellEntry() : type(0), col(0), row(0), value(0), field_0x10(0), extra(0), flags(0) {}
	static void *operator new(size_t) { return gGridEntryPool.Allocate(); }
	int32_t type;        // 2: a string
	int32_t col, row;
	cIGZUnknown *value;
	int32_t field_0x10;
	cIGZUnknown *extra;
	uint32_t flags;
};

class cIGZWinGrid : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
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
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual bool IsCellWithinBounds(int32_t col, int32_t row);   // 0xd8
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual bool ClearCell(int32_t col, int32_t row);   // 0x180
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual void vfn_0x19c();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual void vfn_0x1bc();
	virtual bool SetCellTextValue(int32_t col, int32_t row, const char *text, int32_t length, int32_t mode, bool editable);   // 0x1c0
	virtual void vfn_0x1c4();
	virtual void vfn_0x1c8();
	virtual bool GetCellObject(int32_t col, int32_t row, cIGZUnknown **object);   // 0x1cc
	virtual bool SetCellWindow(int32_t col, int32_t row, cIGZUnknown *window, bool sizeWidth, bool sizeHeight, int32_t mode);   // 0x1d0
};
class cGZWinGrid : public cIGZWinGrid
{
public:
	virtual bool SetCellTextValue(int32_t col, int32_t row, const char *text, int32_t length, int32_t mode, bool editable);
	bool MakeRoom(int32_t col, int32_t row, int32_t count, int32_t mode);   // 0x009ADE44
	void RequestRedraw();   // 0x009A5FAA

	uint8_t pad_0x4[0xe4 - 4];
	bool layoutDirty;                   // +0xE4
	uint8_t pad_0xe5[0x15c - 0xe5];
	int32_t recentColumn, recentRow;    // +0x15C
	uint8_t pad_0x164[0x1e4 - 0x164];
	cRZSparseMatrix<void *> cells;      // +0x1E4
};

#pragma code_seg(".text$009AE8CB")
bool cGZWinGrid::SetCellTextValue(int32_t col, int32_t row, const char *text, int32_t length, int32_t mode, bool editable)
{
	cIGZUnknown *object = 0;
	bool found = col != INT_MAX && row != INT_MAX && GetCellObject(col, row, &object);
	if (mode == 0)
		mode = 1;
	if (editable)
	{
		if (found)
		{
			cIGZWinTextEdit *edit = 0;
			if (object->QueryInterface(0x231a1c57, (void **)&edit))
			{
				edit->SetText(text, length, 0);
				edit->Release();
				return true;
			}
			ClearCell(col, row);
		}
		cIGZWinTextEdit *edit = new cGZWinTextEdit(0x11ff);
		edit->SetText(text, length, 0);
		cIGZUnknown *window = 0;
		if (edit->QueryInterface(0x22ba0121, (void **)&window))
		{
			SetCellWindow(col, row, window, true, true, 1);
			window->Release();
		}
	}
	else
	{
		if (found && object)
			ClearCell(col, row);
		if (col == INT_MAX && row == INT_MAX)
		{
			int32_t last;
			col = cells.GetMaxUsedCol(&last);
			if (col == INT_MIN)
				col = 0;
		}
		if (col == INT_MAX)
		{
			int32_t last;
			if (!cells.GetMinMaxUsedColForRow(row, &col, &last))
				col = 0;
			else
				col = last + 1;
		}
		if (row == INT_MAX)
		{
			int32_t last;
			if (!cells.GetMinMaxUsedRowForCol(col, &row, &last))
				row = 0;
			else
				row = last + 1;
		}
	
		if (IsCellWithinBounds(col, row))
		{
			if (text)
			{
				if (length == -1 || length == 0)
					length = strlen(text);
				cRZString *string = new cRZString(text, length);
				MakeRoom(col, row, 1, mode);
				cGridCellEntry *entry = new cGridCellEntry;
				entry->type = 2;
				entry->col = col;
				entry->row = row;
				void *cell = entry;
				entry->value = string;
				cells.InsertCell(col, row, &cell, 0);
				layoutDirty = true;
				RequestRedraw();
			}
			else
				ClearCell(col, row);
			recentColumn = col;
			recentRow = row;
		}
		else
			ClearCell(col, row);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 009AE8CB
