// flags: o1
// Layout of one table row (in-game browser): in measure mode each cell is laid
// out in a copy of the context and the table's row height and column widths
// are updated; in place mode the cells are put at the computed column and row
// positions and merged into the row's area. Class names are inferred.
#include <vector>
#include "gzcom.h"

struct cRZRect
{
	cRZRect() {}
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	int32_t left, top, right, bottom;
};

struct cHtmlCtx
{
	void Op515(int v, int limit);   // 0x008FE515
	void Op54E(int v, int limit);   // 0x008FE54E

	int pad00[3];
	int originX;       // +0x0C
	int originY;       // +0x10
	int pad14[2];
	int scrollX;       // +0x1C
	int scrollY;       // +0x20
	int pad24[4];
	int cursorX;       // +0x34
	int cursorY;       // +0x38
};

// a copy of a context for the duration of one item (0x68 bytes)
struct cHtmlSubCtx : public cHtmlCtx
{
	cHtmlSubCtx(cHtmlCtx *parent);   // 0x00909ECD
	~cHtmlSubCtx();                  // 0x008FB68A
	uint8_t rest[0x68 - sizeof(cHtmlCtx)];
};

class cHtmlItem
{
public:
	virtual ~cHtmlItem() {}
	virtual void Slot1(cHtmlItem *child) {}
	virtual bool Slot2() { return false; }
	virtual void Slot3(cHtmlCtx *ctx) {}
	virtual void Slot4() {}
	virtual void Slot5(cHtmlCtx *ctx) {}
	virtual bool IsLeaf() { return false; }
	virtual int HitTest(cHtmlItem **hit, int x, int y);
	virtual void Slot8(int) {}
	virtual void Slot9(int) {}
	virtual void Slot10(int arg) {}

	void Merge(const cRZRect *r);   // 0x009084A0
public:
	int id;
	bool flag8;
	bool flag9;
	cRZRect area;
};

class cHtmlContainer : public cHtmlItem
{
public:
	cHtmlContainer(int itemId);
	virtual ~cHtmlContainer();
	virtual void Slot1(cHtmlItem *child);
	virtual bool Slot2() { return true; }
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot4();
	virtual void Slot5(cHtmlCtx *ctx);
	virtual void Slot10(int arg);
protected:
	std::vector<cHtmlItem *> children;   // +0x1C
};

// a table cell (the item class with id 0x10)
class cHtmlItem10 : public cHtmlContainer
{
public:
	cHtmlItem10();
	virtual void Slot3(cHtmlCtx *ctx);
	virtual void Slot4();
	virtual void Slot5(cHtmlCtx *ctx);

	void LayoutAt(cHtmlCtx *ctx, const cRZRect *r);   // 0x00909837
public:
	void *ptr28;
	int count2C;
	unsigned minWidth;     // +0x30
	unsigned handle;       // +0x34
	bool flag38;
	bool flag39;
};

// a column: minimum and maximum width, widths and positions
struct sHtmlCol
{
	int minW;      // +0x00
	int maxW;      // +0x04
	int lo;        // +0x08
	int hi;        // +0x0C
	int width;     // +0x10
	int pos;       // +0x14
	int slack;     // +0x18
};

// the table (the item class with id 0x0E)
class cHtmlTable : public cHtmlContainer
{
public:
	void MaxHeight(int row, int h);      // 0x009097D9
	void MinWidth(int col, int w);       // 0x00909A47
	void MaxWidth(int col, int w);       // 0x00909A6D
	void FixedWidth(int col, int w);     // 0x00909A93
public:
	uint8_t pad_0x28[0x70 - 0x28];
	std::vector<sHtmlCol> cols;      // +0x70
	std::vector<int> heights;        // +0x7C
	std::vector<int> tops;           // +0x88
};

class cHtmlRow : public cHtmlContainer
{
public:
	void Layout(cHtmlCtx *ctx, cHtmlTable *table, int row, bool place, bool fixed);   // 0x00909FF2
protected:
	std::vector<cHtmlItem10 *> cells;   // +0x28  TODO(layout)
};



#pragma code_seg(".text$00909FF2")
void cHtmlRow::Layout(cHtmlCtx *ctx, cHtmlTable *table, int row, bool place, bool fixed)
{
	if (!place)
	{
		int col = 0;
		for (std::vector<cHtmlItem10 *>::iterator it = cells.begin(), end = cells.end(); it != end; ++it)
		{
			cHtmlItem10 *cell = *it;
			cHtmlSubCtx sub(ctx);
			if (cell->count2C == 0)
			{
				int left = ctx->originX - ctx->scrollX;
				int w = cell->minWidth;
				table->FixedWidth(col, w);
				sub.Op515(left, 0x3FFFFFFF);
				sub.Op54E(w + left, 0x3FFFFFFF);
				sub.cursorX = left;
			}
			cell->Slot3(&sub);
			table->MaxHeight(row, cell->area.bottom - cell->area.top);
			table->MaxWidth(col, cell->area.right - cell->area.left);
			if (cell->count2C == 0)
				table->MinWidth(col, cell->area.right - cell->area.left);
			col++;
		}
	}
	else
	{
		int col = 0;
		std::vector<cHtmlItem10 *>::iterator it = cells.begin();
		std::vector<cHtmlItem10 *>::iterator end = cells.end();
		int top = table->tops[row] - ctx->scrollY + ctx->originY;
		int bottom = table->tops[row + 1] - ctx->scrollY + ctx->originY;
		int dx = ctx->originX - ctx->scrollX;
		flag8 = false;
		for (; it != end; ++it)
		{
			cHtmlItem10 *cell = *it;
			int left = table->cols[col].pos + dx;
			int right = table->cols[col + 1].pos + dx;
			cHtmlSubCtx sub(ctx);
			sub.Op515(left, 0x3FFFFFFF);
			sub.Op54E(right, 0x3FFFFFFF);
			sub.cursorX = left;
			sub.cursorY = top;
			if (fixed)
			{
				cRZRect r(left, top, right, bottom);
				cell->LayoutAt(&sub, &r);
			}
			else
				cell->Slot3(&sub);
			table->MaxHeight(row, cell->area.bottom - cell->area.top);
			int w = cell->area.right - cell->area.left;
			if (w > right - left)
				table->MinWidth(col, w);
			Merge(&cell->area);
			col++;
		}
		flag9 = true;
	}
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00909FF2
