// cSC43DRender: collects the visible models of the view, sorts them and draws them pass by pass.
#include <vector>
struct cSC4DrawContext
{
	int field_0x0;
	unsigned int pass;           // +0x4
	char pad_0x8[0x48];
	int field_0x50;              // +0x50
};
class cISC4ViewModel
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual int Draw(cSC4DrawContext *context, int option);          // +0x30
};
class cISC4ViewOccupant
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void GetSortValue(unsigned int *value);                  // +0x44
};
struct ViewObject
{
	char pad_0x0[6];
	unsigned char flags;         // +0x6
	char pad_0x7;
	int cellX;                   // +0x8
	int cellZ;                   // +0xc
	char pad_0x10[8];
	cISC4ViewOccupant *occupant; // +0x18
};
struct ViewDirection { float v[4]; };
struct DrawItem
{
	cISC4ViewModel *model;
	unsigned int sortKey;
	DrawItem(ViewObject *object, ViewDirection *direction);  // 0x007C2EB0
};
struct CellRect { int v[4]; };
struct ViewCell { ViewObject **first; ViewObject **last; int pad_0x8[2]; };
struct ViewRow { ViewCell *cells; int pad_0x4[2]; };
struct ViewGrid
{
	char pad_0x0[0x14];
	ViewRow *rows;               // +0x14
	void ClampToCells(const CellRect *rect, int *x0, int *z0, int *x1, int *z1);   // 0x005F29C0
};
class cSC43DRender
{
public:
	char pad_0x0[0x114];
	int viewRotation;            // +0x114
	int field_0x118;
	cSC4DrawContext *context;    // +0x11c
	ViewGrid *grid;              // +0x120
	char pad_0x124[0x10];
	std::vector<DrawItem> drawLists[2];   // +0x134
	void GetViewRect(CellRect *rect, int option);    // 0x007C1FD0
	void DrawModels();
};
void GetViewDirection(ViewDirection *direction, int rotation);   // 0x007C2F80
void SortDrawItems(DrawItem *items, int count);                  // 0x007C56D0
#pragma code_seg(".text$007C7370")
void cSC43DRender::DrawModels()
{
	CellRect rect;
	ViewDirection direction;
	context->field_0x50 = 1;
	GetViewRect(&rect, 1);
	GetViewDirection(&direction, viewRotation);
	std::vector<DrawItem> &visibleItems = drawLists[0];
	visibleItems.clear();
	drawLists[1].clear();
	ViewGrid *cellGrid = grid;
	if (cellGrid)
	{
		int x0, z0, x1, z1;
		cellGrid->ClampToCells(&rect, &x0, &z0, &x1, &z1);
		int nextX = x0 + 1;
		int nextZ = z0 + 1;
		for (int x = x0; x <= x1; ++x)
		{
						for (int z = z0; z <= z1; ++z)
			{
				const ViewCell &cell = cellGrid->rows[x].cells[z];
				ViewObject **it = cell.first;
				ViewObject **last = cell.last;
				for (; it != last; ++it)
				{
					ViewObject *object = *it;
					if ((object->flags & 8) && (((x - object->cellX - 1) | (x - nextX)) & ((z - object->cellZ - 1) | (z - nextZ))) < 0)
					{
						DrawItem item(object, &direction);
						unsigned int value;
						object->occupant->GetSortValue(&value);
						item.sortKey += value & 0xffff0000;
						item.sortKey += value << 16;
						visibleItems.push_back(item);
					}
				}
			}
		}
	}
	int count = visibleItems.size();
	if (count)
		SortDrawItems(&visibleItems[0], count);
	context->pass = 0;
	int current = 0;
	do
	{
		for (int i = 0; i < count; ++i)
		{
			DrawItem &item = drawLists[current][i];
			if (item.model->Draw(context, 0) == 2)
				drawLists[1 - current].push_back(item);
		}
		drawLists[current].clear();
		current = 1 - current;
		count = drawLists[current].size();
		++context->pass;
	}
	while (count && context->pass < 12);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007C7370
