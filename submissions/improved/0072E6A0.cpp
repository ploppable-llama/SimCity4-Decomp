typedef unsigned int uint32_t;
struct CellRect
{
	int left, top, right, bottom;
	CellRect() {}
	CellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
struct CellPos { int x, z; };
class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &value);   // 0x4422A0
	virtual ~cRZCellMapBool() { DestroyData(); }
	bool Get(uint32_t column, uint32_t row) const { return (columns[column][row >> 5] & (1 << (row & 31))) != 0; }
	void DestroyData();                                                   // 0x441A60
	uint32_t width, height, wordsPerColumn;
	uint32_t **columns;
};
struct cSC4CellRegionBool
{
	cSC4CellRegionBool(const CellRect &rect, const bool &value)
		: bounds(rect), cells(rect.right - rect.left + 1, rect.bottom - rect.top + 1, value) {}
	bool InRange(const CellPos & pos) const { return (uint32_t)(pos.x - bounds.left) < cells.width && (uint32_t)(pos.z - bounds.top) < cells.height; }
	bool Contains(const CellPos & pos) const
	{
		uint32_t column = pos.x - bounds.left, row = pos.z - bounds.top;
		return column < cells.width && row < cells.height ? cells.Get(column, row) : false;
	}
	void Set(const CellPos & pos)
	{
		uint32_t column = pos.x - bounds.left, row = pos.z - bounds.top;
		cells.columns[column][row >> 5] |= 1 << (row & 31);
	}
	CellRect bounds;
	cRZCellMapBool cells;
};
struct CellRectIterator
{
	// codegen-only: __forceinline; plain inline leaves this constructor out of line, the original inlines it
	__forceinline CellRectIterator(const CellRect &rect)
		: bounds(rect.left, rect.top, rect.right, rect.bottom)
	{
		if (bounds.right < bounds.left) bounds.right = bounds.left;
		if (bounds.bottom < bounds.top) bounds.bottom = bounds.top;
		pos.x = rect.left; pos.z = rect.top; state = 0; if (pos.x < bounds.left || pos.z < bounds.top || pos.x > bounds.right || pos.z > bounds.bottom) state = 2;
	}
	
	bool Next()
	{
		if (state == 2)
			return false;
		if (state == 0)
		{
			state = 1;
			return true;
		}
		if (++pos.x > bounds.right)
		{
			pos.x = bounds.left;
			if (++pos.z > bounds.bottom)
			{
				state = 2;
				return false;
			}
		}
		return true;
	}
	char state;   // 0 = before the first cell, 1 = iterating, 2 = done
	CellPos pos;
	int step;     // TODO(layout): not used here
	CellRect bounds;
};
struct cIGZMessage2Standard
{
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void SetType(uint32_t type);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void SetData1(int value);      // +0x2c
};
struct cRZMessage2Standard : cIGZMessage2Standard
{
	static void *operator new(unsigned int size);   // 0x9133DA
	cRZMessage2Standard();                          // 0x9134D6
	char pad_0x4[0x28];
};
struct cIGZMessageServer2 { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void MessageSend(cIGZMessage2Standard *message, int flag); };   // +0x10
struct cISC4Occupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBounds(CellRect &rect);   // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual int vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual int vfn_0x7c();
};
struct OccupantFilter { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual bool Accepts(int kind); };                    // +0x34
struct OccupantRemover { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void RemoveOccupant(cISC4Occupant *occupant); };   // +0x60
struct RegionListener { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void RegionChanged(int, cSC4CellRegionBool *region, int, int, int, int, int, int, int, int, int); };   // +0x18
extern RegionListener *gRegionListener;   // 0xB43D00
struct OccupantColumn { cISC4Occupant **cells; int pad_0x4; int pad_0x8; };   // TODO(layout): one std::vector per column
struct cSC4OccupantGrid
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool TestCell(int x, int z, int mask);   // +0x20
	OccupantRemover remover;                          // +0x04
	char pad_0x8[0x10];
	cIGZMessageServer2 *messageServer;                // +0x18
	char pad_0x1c[0x24];
	OccupantFilter *filter;                           // +0x40
	char pad_0x44[0x10];
	OccupantColumn *columns;                          // +0x54
	char pad_0x58[0x48];
	int currentKind;                                  // +0xa0
	void RedrawArea(int x, int z, int width, int depth, int type);   // 0x72D440
	void ClearRegion(cSC4CellRegionBool *region, bool mark);
};
#pragma code_seg(".text$0072E6A0")
void cSC4OccupantGrid::ClearRegion(cSC4CellRegionBool *region, bool mark)
{
	cIGZMessage2Standard *message = new cRZMessage2Standard;
	message->AddRef();
	message->SetType(0x49d968c4);
	message->SetData1(1);
	messageServer->MessageSend(message, 0);
	message->Release();

	CellRectIterator it(region->bounds);
	bool marked = false;
	cSC4CellRegionBool markedCells(region->bounds, false);
	while (it.Next())
	{
		if (!region->Contains(it.pos))
			continue;
		cISC4Occupant *occupant = columns[it.pos.x].cells[it.pos.z];
		if (occupant)
		{
			CellRect rect;
			occupant->GetBounds(rect);
			int type = occupant->vfn_0x5c();
			currentKind = occupant->vfn_0x7c();
			if (filter->Accepts(currentKind) || currentKind == 11 || currentKind == 12)
			{
				remover.RemoveOccupant(occupant);
				RedrawArea(rect.left, rect.top, rect.right - rect.left + 1, rect.bottom - rect.top + 1, type);
			}
			currentKind = 0;
		}
		if (mark && TestCell(it.pos.x, it.pos.z, 0x808) && !TestCell(it.pos.x, it.pos.z, 0x1747))
		{
			markedCells.Set(it.pos);
			marked = true;
		}
	}
	if (marked)
		gRegionListener->RegionChanged(1, &markedCells, 1, 1, 0, 0, 0, 0, 0, 0, 0);

	message = new cRZMessage2Standard;
	message->AddRef();
	message->SetType(0x49d968c4);
	message->SetData1(0);
	messageServer->MessageSend(message, 0);
	message->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0072E6A0
