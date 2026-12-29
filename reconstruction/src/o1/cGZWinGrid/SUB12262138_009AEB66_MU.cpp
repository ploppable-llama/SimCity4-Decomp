// flags: o1
// cGZWinGrid_009AEB66::SetCellBitmap (Mac name): puts a bitmap into one cell; an open column or row (0x7FFFFFFF)
// means the one after the last used.
#include <map>
#include <climits>

typedef int int32_t;

// As integrated RZSparseMatrix.cpp. Only the body of InsertCell is needed here: with it cl knows that the address
// of the cell pointer does not escape and stores the pointer late.
template<class T> class cRZSparseMatrix_009AEB66
{
public:
	struct Cell_009AEB66 { int col; T value; };
	struct Row_009AEB66
	{
		Row_009AEB66(int r) : row(r) {}
		int row;
		std::map<int, Cell_009AEB66> cols;
		bool GetCell_009AEB66(int col, Cell_009AEB66 **out);
	};
	typedef std::map<int, Row_009AEB66> RowMap_009AEB66;

	bool GetMatrixRow_009AEB66(int row, Row_009AEB66 **out);
	int GetColCountForRow_009AEB66(int row);
	int GetRowCountForCol_009AEB66(int col);
	bool GetCellPtr_009AEB66(int col, int row, T **out);
	int GetMinUsedRow_009AEB66(int *p);
	int GetMaxUsedRow_009AEB66(int *p);
	int GetMinUsedCol_009AEB66(int *p);
	int GetMaxUsedCol(int *p);
	bool GetMinMaxUsedRowForCol(int col, int *minRow, int *maxRow);
	struct UserCell_009AEB66 { int col; int row; T value; };
	int GetCellRange_009AEB66(int colLo, int colHi, int rowLo, int rowHi, UserCell_009AEB66 *buffer);
	bool GetMinMaxUsedColForRow(int row, int *minCol, int *maxCol);
	RowMap_009AEB66 rows;
	static std::pair<const int, Row_009AEB66> MakeRow_009AEB66(int row)
	{
		Row_009AEB66 r(row);
		return std::pair<const int, Row_009AEB66>(row, r);
	}
	int cellCount;
	int rowMin, rowMax, colMin, colMax;
	struct Iterator
	{
		cRZSparseMatrix_009AEB66 *m;
		typename RowMap_009AEB66::iterator row;
		typename std::map<int, Cell_009AEB66>::iterator col;
		Iterator &operator++();
		bool operator==(const Iterator &o) const
		{
			if (col._M_node == 0 && o.col._M_node == 0)
				return true;
			return row == o.row && col == o.col;
		}
	};
	Iterator begin();
	struct RowIter_009AEB66
	{
		cRZSparseMatrix_009AEB66 *m;
		Row_009AEB66 *row;
		typename std::map<int, Cell_009AEB66>::iterator col;
		bool operator==(const RowIter_009AEB66 &o) const
		{
			if (row == 0 && o.row == 0)
				return true;
			return row == o.row && col == o.col;
		}
	};
	RowIter_009AEB66 row_begin_009AEB66(int row);
	RowIter_009AEB66 row_end_009AEB66(int row);
	struct CellIter_009AEB66
	{
		cRZSparseMatrix_009AEB66 *m;
		typename RowMap_009AEB66::iterator row;
		Cell_009AEB66 *cell;
		CellIter_009AEB66 &operator++();
	};
	CellIter_009AEB66 FindCol_009AEB66(int col);
	bool RemoveCell_009AEB66(int col, int row, T *out);
	bool RemoveRow_009AEB66(int start, int count);
	bool RemoveCol_009AEB66(int start, int count);
	bool InsertCell(int col, int row, T *value, T *old);
};

template<class T> bool cRZSparseMatrix_009AEB66<T>::InsertCell(int col, int row, T *value, T *old)
{
	if (row < rowMin || col < colMin || row > rowMax || col > colMax)
		return false;
	typename RowMap_009AEB66::iterator it = rows.find(row);
	if (it != rows.end())
	{
		std::map<int, Cell_009AEB66> &cs = it->second.cols;
		typename std::map<int, Cell_009AEB66>::iterator c = cs.find(col);
		if (c != cs.end())
		{
			if (old)
				*old = c->second.value;
			c->second.value = *value;
		}
		else
		{
			Cell_009AEB66 cell;
			cell.col = col;
			cell.value = *value;
			cs.insert(std::pair<const int, Cell_009AEB66>(col, cell));
			++cellCount;
		}
	}
	else
	{
		std::pair<const int, Row_009AEB66> rp = MakeRow_009AEB66(row);
		std::pair<typename RowMap_009AEB66::iterator, bool> res = rows.insert(rp);
		Cell_009AEB66 cell;
		cell.col = col;
		cell.value = *value;
		res.first->second.cols.insert(std::pair<const int, Cell_009AEB66>(col, cell));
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

struct cGridCellPool_009AEB66 { void *Allocate(); };   // 0x005A6290
extern cGridCellPool_009AEB66 gGridCellPool_009AEB66;   // 0x00B17C0C
inline void *operator new(unsigned int, cGridCellPool_009AEB66 &pool) { return pool.Allocate(); }
inline void operator delete(void *, cGridCellPool_009AEB66 &) {}
struct cGridCell_009AEB66
{
	cGridCell_009AEB66() : type(0), col(0), row(0), object(0), unknown10_009AEB66(0), unknown14_009AEB66(0), flags(0) {}
	int32_t type;   // 4: bitmap
	int32_t col, row;
	cIGZBuffer *object;
	int32_t unknown10_009AEB66, unknown14_009AEB66;
	int32_t flags;
};

#define VF_009AEB66(n) virtual void vfn_##n();
class cGZWinGrid_009AEB66
{
public:
	VF_009AEB66(0x0) VF_009AEB66(0x4) VF_009AEB66(0x8) VF_009AEB66(0xc) VF_009AEB66(0x10) VF_009AEB66(0x14) VF_009AEB66(0x18) VF_009AEB66(0x1c) VF_009AEB66(0x20) VF_009AEB66(0x24) VF_009AEB66(0x28) VF_009AEB66(0x2c)
	VF_009AEB66(0x30) VF_009AEB66(0x34) VF_009AEB66(0x38) VF_009AEB66(0x3c) VF_009AEB66(0x40) VF_009AEB66(0x44) VF_009AEB66(0x48) VF_009AEB66(0x4c) VF_009AEB66(0x50) VF_009AEB66(0x54) VF_009AEB66(0x58) VF_009AEB66(0x5c)
	VF_009AEB66(0x60) VF_009AEB66(0x64) VF_009AEB66(0x68) VF_009AEB66(0x6c) VF_009AEB66(0x70) VF_009AEB66(0x74) VF_009AEB66(0x78) VF_009AEB66(0x7c) VF_009AEB66(0x80) VF_009AEB66(0x84) VF_009AEB66(0x88) VF_009AEB66(0x8c)
	VF_009AEB66(0x90) VF_009AEB66(0x94) VF_009AEB66(0x98) VF_009AEB66(0x9c) VF_009AEB66(0xa0) VF_009AEB66(0xa4) VF_009AEB66(0xa8) VF_009AEB66(0xac) VF_009AEB66(0xb0) VF_009AEB66(0xb4) VF_009AEB66(0xb8) VF_009AEB66(0xbc)
	VF_009AEB66(0xc0) VF_009AEB66(0xc4) VF_009AEB66(0xc8) VF_009AEB66(0xcc) VF_009AEB66(0xd0) VF_009AEB66(0xd4)
	virtual bool IsCellWithinBounds_009AEB66(int32_t col, int32_t row);   // +0xd8
	VF_009AEB66(0xdc) VF_009AEB66(0xe0) VF_009AEB66(0xe4) VF_009AEB66(0xe8) VF_009AEB66(0xec) VF_009AEB66(0xf0) VF_009AEB66(0xf4) VF_009AEB66(0xf8) VF_009AEB66(0xfc)
	VF_009AEB66(0x100) VF_009AEB66(0x104) VF_009AEB66(0x108) VF_009AEB66(0x10c) VF_009AEB66(0x110) VF_009AEB66(0x114) VF_009AEB66(0x118) VF_009AEB66(0x11c)
	VF_009AEB66(0x120) VF_009AEB66(0x124) VF_009AEB66(0x128) VF_009AEB66(0x12c) VF_009AEB66(0x130) VF_009AEB66(0x134) VF_009AEB66(0x138) VF_009AEB66(0x13c)
	VF_009AEB66(0x140) VF_009AEB66(0x144) VF_009AEB66(0x148) VF_009AEB66(0x14c) VF_009AEB66(0x150) VF_009AEB66(0x154) VF_009AEB66(0x158) VF_009AEB66(0x15c)
	VF_009AEB66(0x160) VF_009AEB66(0x164) VF_009AEB66(0x168) VF_009AEB66(0x16c) VF_009AEB66(0x170) VF_009AEB66(0x174) VF_009AEB66(0x178) VF_009AEB66(0x17c)
	virtual void ClearCell_009AEB66(int32_t col, int32_t row);   // +0x180
	char pad_0x4[0xe4 - 4];
	bool layoutDirty;   // +0xE4
	char pad_0xe5[0x15c - 0xe5];
	int32_t lastCol;    // +0x15C
	int32_t lastRow;    // +0x160
	char pad_0x164[0x1e4 - 0x164];
	cRZSparseMatrix_009AEB66<void *> cells;   // +0x1E4

	bool SetCellBitmap(int32_t col, int32_t row, cIGZBuffer *bitmap, int32_t mode);
	bool MakeRoom_009AEB66(int32_t col, int32_t row, int32_t count, int32_t mode);   // 0x009ADE44
	void RequestRedraw_009AEB66();   // 0x009A5FAA
};

#pragma code_seg(".text$009AEB66")
bool cGZWinGrid_009AEB66::SetCellBitmap(int32_t col, int32_t row, cIGZBuffer *bitmap, int32_t mode)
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
	if (IsCellWithinBounds_009AEB66(newCol, newRow))
	{
		if (bitmap)
		{
			bitmap->AddRef();
			MakeRoom_009AEB66(newCol, newRow, 1, mode);
			cGridCell_009AEB66 *cell = new (gGridCellPool_009AEB66) cGridCell_009AEB66;
			cell->type = 4;
			cell->col = newCol;
			cell->row = newRow;
			cell->object = bitmap;
			cells.InsertCell(newCol, newRow, reinterpret_cast<void **>(&cell), 0);
			layoutDirty = true;
			RequestRedraw_009AEB66();
		}
		else
			ClearCell_009AEB66(newCol, newRow);
		lastCol = newCol;
		lastRow = newRow;
		return true;
	}
	ClearCell_009AEB66(newCol, newRow);
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
