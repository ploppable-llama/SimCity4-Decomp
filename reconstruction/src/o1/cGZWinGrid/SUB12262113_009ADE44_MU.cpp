// flags: o1
// cGZWinGrid_009ADE44::MakeRoom (Mac name): shifts the cells of one row or column by count
// (insert when count > 0, delete when count < 0) or clears one cell, then marks the layout dirty.
#include <stddef.h>
#include <algorithm>
#include <map>
#include <climits>

typedef int int32_t;
typedef unsigned char uint8_t;

// As integrated RZSparseMatrix.cpp, reduced to what the grid uses here: a map from row to a row record, each
// holding a map from column to a cell record. The member bodies are visible to the callers (it is a template).
template<class T> class cRZSparseMatrix_009ADE44
{
public:
	struct Cell_009ADE44 { int col; T value; };
	struct Row_009ADE44
	{
		Row_009ADE44(int r) : row(r) {}
		int row;
		std::map<int, Cell_009ADE44> cols;
		bool GetCell(int col, Cell_009ADE44 **out);
	};
	typedef std::map<int, Row_009ADE44> RowMap_009ADE44;

	bool GetMatrixRow(int row, Row_009ADE44 **out);
	bool GetCellPtr(int col, int row, T **out);                          // 0x009A9BD7
	bool GetMinMaxUsedRowForCol(int col, int *minRow, int *maxRow);      // 0x009A9ADA
	bool GetMinMaxUsedColForRow(int row, int *minCol, int *maxCol);      // 0x009A9A89

	RowMap_009ADE44 rows;
	int cellCount;
	int rowMin, rowMax, colMin, colMax;
};

template<class T> bool cRZSparseMatrix_009ADE44<T>::Row_009ADE44::GetCell(int col, Cell_009ADE44 **out)
{
	typename std::map<int, Cell_009ADE44>::iterator it = cols.find(col);
	if (it != cols.end())
	{
		*out = &it->second;
		return true;
	}
	return false;
}
template<class T> bool cRZSparseMatrix_009ADE44<T>::GetMatrixRow(int row, Row_009ADE44 **out)
{
	typename RowMap_009ADE44::iterator it = rows.find(row);
	if (it != rows.end())
	{
		*out = &it->second;
		return true;
	}
	return false;
}
template<class T> bool cRZSparseMatrix_009ADE44<T>::GetCellPtr(int col, int row, T **out)
{
	Row_009ADE44 *r;
	if (GetMatrixRow(row, &r))
	{
		Cell_009ADE44 *c;
		if (r->GetCell(col, &c))
		{
			if (out)
				*out = &c->value;
			return true;
		}
	}
	return false;
}
template<class T> bool cRZSparseMatrix_009ADE44<T>::GetMinMaxUsedColForRow(int row, int *minCol, int *maxCol)
{
	bool found = false;
	*minCol = INT_MAX;
	*maxCol = INT_MIN;
	typename RowMap_009ADE44::iterator it = rows.find(row);
	if (it != rows.end())
	{
		std::map<int, Cell_009ADE44> &c = it->second.cols;
		typename std::map<int, Cell_009ADE44>::iterator first = c.begin();
		typename std::map<int, Cell_009ADE44>::iterator last = c.end();
		--last;
		*minCol = first->second.col;
		*maxCol = last->second.col;
		found = true;
	}
	return found;
}
template<class T> bool cRZSparseMatrix_009ADE44<T>::GetMinMaxUsedRowForCol(int col, int *minRow, int *maxRow)
{
	bool found = false;
	*minRow = INT_MAX;
	*maxRow = INT_MIN;
	typename RowMap_009ADE44::iterator end = rows.end();
	typename RowMap_009ADE44::iterator it;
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
				typename RowMap_009ADE44::iterator p = it;
				--p;
				Row_009ADE44 &r = p->second;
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

class cGZWinGrid_009ADE44
{
public:
	bool MakeRoom(int32_t col, int32_t row, int32_t count, int32_t mode);
	bool CopyCellData_009ADE44(int32_t fromCol, int32_t fromRow, int32_t toCol, int32_t toRow, bool overwrite);   // 0x009AD512
	void Method9ACC5A_009ADE44(int32_t firstRow, int32_t count, int32_t value);   // 0x009ACC5A
	void Method9ACD43_009ADE44(int32_t firstCol, int32_t count, int32_t value);   // 0x009ACD43
	bool Method9AAB01_009ADE44(int32_t col, int32_t row, void *cell, bool flag);   // 0x009AAB01

	uint8_t pad0[0xE4];
	uint8_t layoutDirty;   // +0xE4
	uint8_t padE5[0x138 - 0xE5];
	int32_t colLimit;   // +0x138
	int32_t rowLimit;   // +0x13C
	uint8_t pad140[0x1E4 - 0x140];
	cRZSparseMatrix_009ADE44<void *> cells;   // +0x1E4
};

#pragma code_seg(".text$009ADE44")
bool cGZWinGrid_009ADE44::MakeRoom(int32_t col, int32_t row, int32_t count, int32_t mode)
{
	if (mode == 0)
		mode = 1;
	switch (mode)
	{
	case 1:
		if (count > 0)
		{
			Method9ACC5A_009ADE44(row, 1, -1);
			void **cell;
			if (cells.GetCellPtr(col, row, &cell))
			{
				Method9AAB01_009ADE44(col, row, *cell, true);
				*cell = 0;
			}
		}
		break;
	case 2:
	{
		int32_t firstCol;
		int32_t lastCol;
		if (count > 0)
		{
			Method9ACC5A_009ADE44(row, 1, -1);
			if (cells.GetMinMaxUsedColForRow(row, &firstCol, &lastCol))
			{
				int32_t i = std::max(firstCol - count, 0);
				// (the bound is written to the slot of lastCol, although that of col is free)
				lastCol = col - 1;
				for (; i <= lastCol; i++)
				{
					Method9ACD43_009ADE44(i, 1, -1);
					CopyCellData_009ADE44(i + count, row, i, row, false);
				}
			}
		}
		else if (count < 0)
		{
			count = -count;
			Method9ACC5A_009ADE44(row, 1, -1);
			if (cells.GetMinMaxUsedColForRow(row, &firstCol, &lastCol))
			{
				for (int32_t i = col + count; i <= lastCol; i++)
				{
					Method9ACD43_009ADE44(i, 1, -1);
					CopyCellData_009ADE44(i, row, i - count, row, false);
				}
			}
		}
		break;
	}
	case 3:
	{
		int32_t firstRow;
		int32_t lastRow;
		if (count > 0)
		{
			Method9ACC5A_009ADE44(row, 1, -1);
			if (cells.GetMinMaxUsedRowForCol(col, &firstRow, &lastRow))
			{
				int32_t i = std::max(firstRow - count, 0);
				lastRow = row - 1;   // as above
				for (; i <= lastRow; i++)
				{
					Method9ACC5A_009ADE44(i, 1, -1);
					CopyCellData_009ADE44(col, i + count, col, i, false);
				}
			}
		}
		else if (count < 0)
		{
			count = -count;
			Method9ACC5A_009ADE44(row, 1, -1);
			if (cells.GetMinMaxUsedRowForCol(col, &firstRow, &lastRow))
			{
				for (int32_t i = row + count; i <= lastRow; i++)
				{
					Method9ACC5A_009ADE44(i, 1, -1);
					CopyCellData_009ADE44(col, i, col, i - count, false);
				}
			}
		}
		break;
	}
	case 4:
	{
		int32_t firstCol;
		int32_t lastCol;
		if (count > 0)
		{
			Method9ACC5A_009ADE44(row, 1, -1);
			if (cells.GetMinMaxUsedColForRow(row, &firstCol, &lastCol))
			{
				int32_t i = lastCol + count;
				if (colLimit != -1 && i > colLimit)
					i = colLimit;
				for (; i >= col; i--)
				{
					Method9ACD43_009ADE44(i, 1, -1);
					CopyCellData_009ADE44(i - count, row, i, row, false);
				}
			}
		}
		else if (count < 0)
		{
			count = -count;
			Method9ACC5A_009ADE44(row, 1, -1);
			if (cells.GetMinMaxUsedColForRow(row, &firstCol, &lastCol))
			{
				for (int32_t i = col - 1; i >= firstCol; i--)
				{
					Method9ACD43_009ADE44(i, 1, -1);
					CopyCellData_009ADE44(i, row, i + count, row, false);
				}
			}
		}
		break;
	}
	case 5:
	{
		int32_t firstRow;
		int32_t lastRow;
		if (count > 0)
		{
			Method9ACC5A_009ADE44(row, 1, -1);
			if (cells.GetMinMaxUsedRowForCol(col, &firstRow, &lastRow))
			{
				int32_t i = lastRow + count;
				if (rowLimit != -1 && i > rowLimit)
					i = rowLimit;
				for (; i >= row; i--)
				{
					Method9ACC5A_009ADE44(i, 1, -1);
					CopyCellData_009ADE44(col, i - count, col, i, false);
				}
			}
		}
		else if (count < 0)
		{
			count = -count;
			Method9ACC5A_009ADE44(row, 1, -1);
			if (cells.GetMinMaxUsedRowForCol(col, &firstRow, &lastRow))
			{
				for (int32_t i = row - 1; i >= firstRow; i--)
				{
					Method9ACC5A_009ADE44(i, 1, -1);
					CopyCellData_009ADE44(col, i, col, i + count, false);
				}
			}
		}
		break;
	}
	default:
		return false;
	}
	layoutDirty = true;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
