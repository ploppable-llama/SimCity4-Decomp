#include <hash_map>
struct cISC4Lot { virtual void vfn_0x00(); virtual void AddRef(); virtual void Release(); };
struct cISC4LotConfiguration
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetSize(int &width, int &depth);              // +0x1c
};
typedef std::hash_map<unsigned int, cISC4LotConfiguration *> LotConfigurationMap;
struct cISC4LotConfigurationManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual LotConfigurationMap *GetLotConfigurations();   // +0x50
};
extern cISC4LotConfigurationManager *gLotConfigurationManager;   // 0x00B43D18
struct cISC4LotDeveloper
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void DevelopLot(cISC4Lot *lot, cISC4LotConfiguration *configuration, int, int);   // +0x1c
};
struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual cISC4LotDeveloper *GetLotDeveloper();   // +0x90
};
struct cISC4LotManagerBase { virtual void base_0x00(); };
struct cISC4LotManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool CreateLot(int x, int z, int width, int depth, unsigned int facing, cISC4Lot **lot, int, int, cISC4LotConfiguration *configuration);   // +0x58
};
void ProcessMessages(int milliseconds, bool all);   // 0x005F9140
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	bool Contains(int x, int y) const { return x >= left && y >= top && x <= right && y <= bottom; }
};
// walks the cells of an area row by row
class cCellIterator
{
public:
	cCellIterator() : x(0), z(0), step(1), area((int)0x80000000, (int)0x80000000, 0x7fffffff, 0x7fffffff) { Start(0, 0); }
	void SetArea(const cRZRect &newArea)
	{
		area = newArea;
		if (area.right < area.left)
			area.right = area.left;
		if (area.bottom < area.top)
			area.bottom = area.top;
	}
	void Start(int startX, int startZ)
	{
		x = startX;
		z = startZ;
		state = 0;
		if (!area.Contains(x, z))
			state = 2;
	}
	__forceinline bool GetNext()
	{
		if (state == 2)
			return false;
		if (state == 0)
			state = 1;
		else
		{
			x += step;
			if (x > area.right)
			{
				x = area.left;
				z += step;
				if (z > area.bottom)
				{
					state = 2;
					return false;
				}
			}
		}
		return true;
	}
	unsigned char state;      // 0 not started, 1 running, 2 done
	int x, z;                 // +0x04
	int step;                 // +0x0c
	cRZRect area;             // +0x10
};
class cSC4LotManager : public cISC4LotManagerBase, public cISC4LotManager
{
public:
	char pad_0x08[0x20 - 8];
	cISC4City *city;                             // +0x20
	int field_0x24;
	int cellCountX;                              // +0x28
	int cellCountZ;                              // +0x2c
	void CreateAllLots();
};
#pragma code_seg(".text$0072C8E0")
// Builds one lot of every known configuration, row by row, wherever there is room.
void cSC4LotManager::CreateAllLots()
{
	LotConfigurationMap *configurations = gLotConfigurationManager->GetLotConfigurations();
	cCellIterator cells;
	cells.SetArea(cRZRect(0, 0, cellCountX - 1, cellCountZ - 1));
	int count = 0;
	for (LotConfigurationMap::iterator it = configurations->begin(); it != configurations->end(); ++it)
	{
		cISC4LotConfiguration *configuration = it->second;
		int width, depth;
		configuration->GetSize(width, depth);
		if (!cells.GetNext())
			return;
		cISC4Lot *lot;
		bool created;
		do
		{
			lot = 0;
			created = CreateLot(cells.x, cells.z, width, depth, 0, &lot, 1, 0, configuration);
			if (created)
				break;
		} while (cells.GetNext());
		if (!created)
			return;
		city->GetLotDeveloper()->DevelopLot(lot, configuration, 0, 0);
		lot->Release();
		for (int skip = width + 1; skip != 0; --skip)
			cells.GetNext();
		if (++count % 16 == 0)
			ProcessMessages(1000, true);
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0072C8E0
