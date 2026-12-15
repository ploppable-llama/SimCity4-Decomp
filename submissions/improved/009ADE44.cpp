// flags: o1
// cGZWinGrid::MakeRoom (Mac name): shifts the cells of one row or column by n
// (insert when n > 0, delete when n < 0) or clears one cell, then marks the layout dirty.
#include <stddef.h>
#include <algorithm>

typedef int int32_t;
typedef unsigned char uint8_t;

template <class T> struct cRZSparseMatrix
{
	bool GetCellPtr(int32_t row, int32_t column, T **out);   // 0x009A9BD7
	bool GetRowExtent(int32_t row, int32_t *first, int32_t *last);   // 0x009A9ADA
	bool GetColumnExtent(int32_t column, int32_t *first, int32_t *last);   // 0x009A9A89
	char pad[0x24];
};

class cGZWinGrid
{
public:
	bool MakeRoom(int32_t row, int32_t column, int32_t count, int32_t mode);
	bool MoveCell(int32_t fromRow, int32_t fromColumn, int32_t toRow, int32_t toColumn, bool overwrite);   // 0x009AD512
	void Method9ACC5A(int32_t first, int32_t count, int32_t value);   // 0x009ACC5A
	void Method9ACD43(int32_t first, int32_t count, int32_t value);   // 0x009ACD43
	void Method9AAB01(int32_t row, int32_t column, void *cell, int32_t flag);   // 0x009AAB01

	uint8_t pad0[0xE4];
	uint8_t layoutDirty;   // +0xE4
	uint8_t padE5[0x138 - 0xE5];
	int32_t columnLimit;   // +0x138
	int32_t rowLimit;   // +0x13C
	uint8_t pad140[0x1E4 - 0x140];
	cRZSparseMatrix<void *> cells;   // +0x1E4
};

#pragma code_seg(".text$009ADE44")
bool cGZWinGrid::MakeRoom(int32_t row, int32_t column, int32_t count, int32_t mode)
{
	if (mode == 0)
		mode = 1;
	switch (mode)
	{
	case 1:
		if (count > 0)
		{
			Method9ACC5A(column, 1, -1);
			void **cell;
			if (cells.GetCellPtr(row, column, &cell))
			{
				void *&c = *cell;
				Method9AAB01(row, column, c, true);
				c = 0;
			}
		}
		break;
	case 2:
	{
		int32_t first, last;
		if (count > 0)
		{
			Method9ACC5A(column, 1, -1);
			if (cells.GetColumnExtent(column, &first, &last))
			{

				for (int32_t i = std::max(first - count, 0); i <= row - 1; i++)
				{
					Method9ACD43(i, 1, -1);
					MoveCell(i + count, column, i, column, false);
				}
			}
		}
		else if (count < 0)
		{
			count = -count;
			Method9ACC5A(column, 1, -1);
			if (cells.GetColumnExtent(column, &first, &last))
			{
				for (int32_t i = row + count; i <= last; i++)
				{
					Method9ACD43(i, 1, -1);
					MoveCell(i, column, i - count, column, false);
				}
			}
		}
		break;
	}
	case 3:
	{
		int32_t first, last;
		if (count > 0)
		{
			Method9ACC5A(column, 1, -1);
			if (cells.GetRowExtent(row, &first, &last))
			{

				for (int32_t i = std::max(first - count, 0); i <= column - 1; i++)
				{
					Method9ACC5A(i, 1, -1);
					MoveCell(row, i + count, row, i, false);
				}
			}
		}
		else if (count < 0)
		{
			count = -count;
			Method9ACC5A(column, 1, -1);
			if (cells.GetRowExtent(row, &first, &last))
			{
				for (int32_t i = column + count; i <= last; i++)
				{
					Method9ACC5A(i, 1, -1);
					MoveCell(row, i, row, i - count, false);
				}
			}
		}
		break;
	}
	case 4:
	{
		int32_t first, last;
		if (count > 0)
		{
			Method9ACC5A(column, 1, -1);
			if (cells.GetColumnExtent(column, &first, &last))
			{
				int32_t i = last + count;
				if (columnLimit != -1 && i > columnLimit)
					i = columnLimit;
				if (i < row)
					break;
				first = i - count;
				do
				{
					Method9ACD43(i, 1, -1);
					MoveCell(first, column, i, column, false);
					i--;
					first--;
				} while (i >= row);
			}
		}
		else if (count < 0)
		{
			count = -count;
			Method9ACC5A(column, 1, -1);
			if (cells.GetColumnExtent(column, &first, &last))
			{
				for (int32_t i = row - 1; i >= first; i--)
				{
					Method9ACD43(i, 1, -1);
					MoveCell(i, column, i + count, column, false);
				}
			}
		}
		break;
	}
	case 5:
	{
		int32_t first, last;
		if (count > 0)
		{
			Method9ACC5A(column, 1, -1);
			if (cells.GetRowExtent(row, &first, &last))
			{
				int32_t i = last + count;
				if (rowLimit != -1 && i > rowLimit)
					i = rowLimit;
				if (i < column)
					break;
				first = i - count;
				do
				{
					Method9ACC5A(i, 1, -1);
					MoveCell(row, first, row, i, false);
					i--;
					first--;
				} while (i >= column);
			}
		}
		else if (count < 0)
		{
			count = -count;
			Method9ACC5A(column, 1, -1);
			if (cells.GetRowExtent(row, &first, &last))
			{
				for (int32_t i = column - 1; i >= first; i--)
				{
					Method9ACC5A(i, 1, -1);
					MoveCell(row, i, row, i + count, false);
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
// submitted: noratheexplora
// improves: 009ADE44
