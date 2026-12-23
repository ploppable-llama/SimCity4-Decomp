// flags: o1
// cGZWinGrid::SetCellBitmap (Mac name): puts a bitmap into one cell; an open column or row (0x7FFFFFFF)
// means the one after the last used.
#include <map>
#include <climits>

typedef int int32_t;

// As integrated RZSparseMatrix.cpp. Only the body of InsertCell is needed here: with it cl knows that the address
// of the cell pointer does not escape and stores the pointer late.
template<class T> class cRZSparseMatrix
{
public:
	struct Cell { int col; T value; };
	struct Row
	{
		Row(int r) : row(r) {}
		int row;
		std::map<int, Cell> cols;
		bool GetCell(int col, Cell **out);
	};
	typedef std::map<int, Row> RowMap;

	bool GetMatrixRow(int row, Row **out);
	int GetColCountForRow(int row);
	int GetRowCountForCol(int col);
	bool GetCellPtr(int col, int row, T **out);
	int GetMinUsedRow(int *p);
	int GetMaxUsedRow(int *p);
	int GetMinUsedCol(int *p);
	int GetMaxUsedCol(int *p);
	bool GetMinMaxUsedRowForCol(int col, int *minRow, int *maxRow);
	struct UserCell { int col; int row; T value; };
	int GetCellRange(int colLo, int colHi, int rowLo, int rowHi, UserCell *buffer);
	bool GetMinMaxUsedColForRow(int row, int *minCol, int *maxCol);
	RowMap rows;
	static std::pair<const int, Row> MakeRow(int row)
	{
		Row r(row);
		return std::pair<const int, Row>(row, r);
	}
	int cellCount;
	int rowMin, rowMax, colMin, colMax;
	struct Iterator
	{
		cRZSparseMatrix *m;
		typename RowMap::iterator row;
		typename std::map<int, Cell>::iterator col;
		Iterator &operator++();
		bool operator==(const Iterator &o) const
		{
			if (col._M_node == 0 && o.col._M_node == 0)
				return true;
			return row == o.row && col == o.col;
		}
	};
	Iterator begin();
	struct RowIter
	{
		cRZSparseMatrix *m;
		Row *row;
		typename std::map<int, Cell>::iterator col;
		bool operator==(const RowIter &o) const
		{
			if (row == 0 && o.row == 0)
				return true;
			return row == o.row && col == o.col;
		}
	};
	RowIter row_begin(int row);
	RowIter row_end(int row);
	struct CellIter
	{
		cRZSparseMatrix *m;
		typename RowMap::iterator row;
		Cell *cell;
		CellIter &operator++();
	};
	CellIter FindCol(int col);
	bool RemoveCell(int col, int row, T *out);
	bool RemoveRow(int start, int count);
	bool RemoveCol(int start, int count);
	bool InsertCell(int col, int row, T *value, T *old);
};

template<class T> bool cRZSparseMatrix<T>::InsertCell(int col, int row, T *value, T *old)
{
	if (row < rowMin || col < colMin || row > rowMax || col > colMax)
		return false;
	typename RowMap::iterator it = rows.find(row);
	if (it != rows.end())
	{
		std::map<int, Cell> &cs = it->second.cols;
		typename std::map<int, Cell>::iterator c = cs.find(col);
		if (c != cs.end())
		{
			if (old)
				*old = c->second.value;
			c->second.value = *value;
		}
		else
		{
			Cell cell;
			cell.col = col;
			cell.value = *value;
			cs.insert(std::pair<const int, Cell>(col, cell));
			++cellCount;
		}
	}
	else
	{
		std::pair<const int, Row> rp = MakeRow(row);
		std::pair<typename RowMap::iterator, bool> res = rows.insert(rp);
		Cell cell;
		cell.col = col;
		cell.value = *value;
		res.first->second.cols.insert(std::pair<const int, Cell>(col, cell));
		++cellCount;
	}
	return true;
}

class cIGZBuffer
{
public:
	virtual bool QueryInterface(unsigned long iid, void **out);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
};

struct cGridCellPool { void *Allocate(); };   // 0x005A6290
extern cGridCellPool gGridCellPool;   // 0x00B17C0C
inline void *operator new(unsigned int, cGridCellPool &pool) { return pool.Allocate(); }
inline void operator delete(void *, cGridCellPool &) {}
struct cGridCell
{
	cGridCell() : type(0), col(0), row(0), object(0), unknown10(0), unknown14(0), flags(0) {}
	int32_t type;   // 4: bitmap
	int32_t col, row;
	cIGZBuffer *object;
	int32_t unknown10, unknown14;
	int32_t flags;
};

#define VF(n) virtual void vfn_##n();
class cGZWinGrid
{
public:
	VF(0x0) VF(0x4) VF(0x8) VF(0xc) VF(0x10) VF(0x14) VF(0x18) VF(0x1c) VF(0x20) VF(0x24) VF(0x28) VF(0x2c)
	VF(0x30) VF(0x34) VF(0x38) VF(0x3c) VF(0x40) VF(0x44) VF(0x48) VF(0x4c) VF(0x50) VF(0x54) VF(0x58) VF(0x5c)
	VF(0x60) VF(0x64) VF(0x68) VF(0x6c) VF(0x70) VF(0x74) VF(0x78) VF(0x7c) VF(0x80) VF(0x84) VF(0x88) VF(0x8c)
	VF(0x90) VF(0x94) VF(0x98) VF(0x9c) VF(0xa0) VF(0xa4) VF(0xa8) VF(0xac) VF(0xb0) VF(0xb4) VF(0xb8) VF(0xbc)
	VF(0xc0) VF(0xc4) VF(0xc8) VF(0xcc) VF(0xd0) VF(0xd4)
	virtual bool IsCellValid(int32_t col, int32_t row);   // +0xd8
	VF(0xdc) VF(0xe0) VF(0xe4) VF(0xe8) VF(0xec) VF(0xf0) VF(0xf4) VF(0xf8) VF(0xfc)
	VF(0x100) VF(0x104) VF(0x108) VF(0x10c) VF(0x110) VF(0x114) VF(0x118) VF(0x11c)
	VF(0x120) VF(0x124) VF(0x128) VF(0x12c) VF(0x130) VF(0x134) VF(0x138) VF(0x13c)
	VF(0x140) VF(0x144) VF(0x148) VF(0x14c) VF(0x150) VF(0x154) VF(0x158) VF(0x15c)
	VF(0x160) VF(0x164) VF(0x168) VF(0x16c) VF(0x170) VF(0x174) VF(0x178) VF(0x17c)
	virtual void ClearCell(int32_t col, int32_t row);   // +0x180
	char pad_0x4[0xe4 - 4];
	bool layoutDirty;   // +0xE4
	char pad_0xe5[0x15c - 0xe5];
	int32_t lastCol;    // +0x15C
	int32_t lastRow;    // +0x160
	char pad_0x164[0x1e4 - 0x164];
	cRZSparseMatrix<void *> cells;   // +0x1E4

	bool SetCellBitmap(int32_t col, int32_t row, cIGZBuffer *bitmap, int32_t mode);
	bool MakeRoom(int32_t col, int32_t row, int32_t count, int32_t mode);   // 0x009ADE44
	void RequestRedraw();   // 0x009A5FAA
};

#pragma code_seg(".text$009AEB66")
bool cGZWinGrid::SetCellBitmap(int32_t col, int32_t row, cIGZBuffer *bitmap, int32_t mode)
{
	if (mode == 0)
		mode = 1;
	int32_t newCol = col;
	int32_t newRow = row;
	if (newCol == INT_MAX)
	{
		if (newRow == INT_MAX)
		{
			newCol = cells.GetMaxUsedCol(&col);
			if (newCol == INT_MIN)
				newCol = 0;
		}
		if (newCol == INT_MAX)
		{
			if (!cells.GetMinMaxUsedColForRow(newRow, &row, &col))
				newCol = 0;
			else
				newCol = col + 1;
		}
	}
	if (newRow == INT_MAX)
	{
		if (!cells.GetMinMaxUsedRowForCol(newCol, &row, &col))
			newRow = 0;
		else
			newRow = col + 1;
	}
	if (IsCellValid(newCol, newRow))
	{
		if (bitmap)
		{
			bitmap->AddRef();
			MakeRoom(newCol, newRow, 1, mode);
			cGridCell *cell = new (gGridCellPool) cGridCell;
			cell->type = 4;
			cell->col = newCol;
			cell->row = newRow;
			cell->object = bitmap;
			cells.InsertCell(newCol, newRow, reinterpret_cast<void **>(&cell), 0);
			layoutDirty = true;
			RequestRedraw();
		}
		else
			ClearCell(newCol, newRow);
		lastCol = newCol;
		lastRow = newRow;
		return true;
	}
	ClearCell(newCol, newRow);
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
