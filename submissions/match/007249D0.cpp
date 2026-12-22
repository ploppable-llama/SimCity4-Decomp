typedef unsigned int uint32_t;
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	void Set(int left_, int top_, int right_, int bottom_) { left = left_; top = top_; right = right_; bottom = bottom_; }
	void Union(const cRZRect &a, const cRZRect &b);  // 0x4665C0
};
class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void GetBoundingCityCells(cRZRect &cells);   // +0x2C
};
class cIGZMessage2Standard
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual uint32_t GetType();                      // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual uint32_t GetData1();                     // +0x24
	virtual cISC4Occupant *GetOccupant();            // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual uint32_t GetData2();                     // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual uint32_t GetData3();                     // +0x4C
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual int GetCellCountX();                     // +0x174
	virtual int GetCellCountZ();                     // +0x178
};
class cISC4TerrainQuery                                          // 0xB43CF4, name is a guess
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual bool vfn_0x88(int cellX, int cellZ);     // +0x88
};
extern cISC4City *gCity;                                         // 0xB43CEC
extern cISC4TerrainQuery *gTerrainQuery;                         // 0xB43CF4
class cSC4WaterPathFinder
{
public:
	virtual bool QueryInterface(uint32_t id, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cIGZMessage2Standard *message);
	void RebuildDirtyCells();                        // 0x724840, name is a guess
	// codegen-only (tested): __forceinline here and on InvalidateCity because plain inline leaves calls; the original expands both
	__forceinline void AddDirtyCells(const cRZRect &cells)
	{
		if (dirty)
			dirtyCells.Union(dirtyCells, cells);
		else
		{
			dirtyCells = cells;
			dirty = true;
		}
	}
	__forceinline void InvalidateCity(cISC4City *city)
	{
		dirtyCells.Set(0, 0, city->GetCellCountX() - 1, city->GetCellCountZ() - 1);
		dirty = true;
	}
	char pad_0x0004[0x3044];
	cRZRect dirtyCells;                              // +0x3048
	bool dirty;                                      // +0x3058
};
#pragma code_seg(".text$007249D0")
bool cSC4WaterPathFinder::DoMessage(cIGZMessage2Standard *message)
{
	switch (message->GetType())
	{
	case 0x278e6003:
	case 0x678e6e3a:
	{
		int cellCountX = gCity->GetCellCountX();
		int cellCountZ = gCity->GetCellCountZ();
		uint32_t cornerX = message->GetData1();
		uint32_t cornerZ = message->GetData2();
		cRZRect cells((cornerX >> 16) - 1, (cornerZ >> 16) - 1, (unsigned short)cornerX, (unsigned short)cornerZ);
		if (cells.left < 0)
			cells.left = 0;
		if (cells.right >= cellCountX)
			cells.right = cellCountX - 1;
		if (cells.top < 0)
			cells.top = 0;
		if (cells.bottom >= cellCountZ)
			cells.bottom = cellCountZ - 1;
		AddDirtyCells(cells);
		break;
	}
	case 0x26d31ec1:
	{
		InvalidateCity(gCity);
		RebuildDirtyCells();
		break;
	}
	case 0x99ef1142:
	case 0x99ef1143:
		if (message->GetData3() == 0xc772bf98)
		{
			cRZRect cells;
			message->GetOccupant()->GetBoundingCityCells(cells);
			if (gTerrainQuery->vfn_0x88(cells.left, cells.top))
				AddDirtyCells(cells);
		}
		break;
	case 0x6a3b0afd:
		if (dirty)
			RebuildDirtyCells();
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
