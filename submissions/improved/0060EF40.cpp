// cSC4NetworkLotManager: gives all connected network lots of one kind around a cell the
// texture and the edge that fit the position most of them have.
#include <hash_set>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

class cISC4NetworkLot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual bool IsReady();                              // +0x4c
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void SetEdge(int edge);                  // +0x6c
	virtual void vfn_0x70();
	virtual void SetStyle(int style);                    // +0x74
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual uint32_t GetConnections(int networkType);    // +0x98, one byte per side
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual char GetLotType();                           // +0xdc
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual cISC4NetworkLot *GetLot(int x, int z, int flags, bool unknown);   // +0x20
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual cISC4LotManager *GetLotManager();            // +0xa0
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
	virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160();
	virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual int GetCellCountX();                         // +0x174
	virtual int GetCellCountZ();                         // +0x178
};
extern cISC4City *DAT_00b43cec;
extern const int kSideStepX_00AA7858[4];
extern const int kSideStepZ_00AA7878[4];
extern const int kStyles_00AA7758[16][4];
extern const uint8_t kEdges_00AA7728[16][3];

// The four words have their own place in the frame, and the counts are read last to first as arguments.
struct cSC4CellRect
{
	cSC4CellRect(int newLeft, int newTop, int newRight, int newBottom) : left(newLeft), top(newTop), right(newRight), bottom(newBottom) {}
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
	int left, top, right, bottom;
};
typedef std::hash_set<uint16_t> tCellSet;               // x << 8 | z

class cSC4NetworkLotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual int GetStyleRow(int x, int z);               // +0x24, below 16
	virtual int GetStyleColumn(int x, int z);            // +0x28, below 4
	void UpdateGroup(int x, int z);

private:
	void UpdateLot(cISC4NetworkLot *lot, int x, int z, int row, int column);   // 0x0060E2D0

	char pad_0x04[0x74 - 4];
	tCellSet mPendingCells;                              // +0x74
};

#pragma code_seg(".text$0060EF40")
void cSC4NetworkLotManager::UpdateGroup(int x, int z)
{
	cISC4LotManager *lots = DAT_00b43cec->GetLotManager();
	tCellSet todo;
	tCellSet same;
	tCellSet other;
	std::vector<int> rowCounts(16);
	std::vector<int> columnCounts(4);
	cSC4CellRect city(0, 0, DAT_00b43cec->GetCellCountX(), DAT_00b43cec->GetCellCountZ());
	cISC4NetworkLot *firstLot = lots->GetLot(x, z, 0x40, true);
	if (!firstLot)
		return;
	char type = firstLot->GetLotType();
	todo.insert((uint16_t)(((uint8_t)x << 8) | z));
	while (!todo.empty())
	{
		uint16_t key = *todo.begin();
		todo.erase(todo.begin());
		int cellX = key >> 8;
		int cellZ = key & 0xff;
		cISC4NetworkLot *lot = lots->GetLot(cellX, cellZ, 0x40, true);
		if (lot && lot->GetLotType() == type)
		{
			same.insert(key);
			rowCounts[GetStyleRow(cellX, cellZ)]++;
			columnCounts[GetStyleColumn(cellX, cellZ)]++;
			uint32_t connections = lot->GetConnections(6);
			for (int side = 0; side < 4; ++side)
			{
				if (connections & 7)
				{
					short nextX = kSideStepX_00AA7858[side] + cellX;
					short nextZ = kSideStepZ_00AA7878[side] + cellZ;
					if (city.Contains(nextX, nextZ))
					{
						uint16_t nextKey = ((uint8_t)nextX << 8) | nextZ;
						if (same.count(nextKey) == 0 && other.count(nextKey) == 0)
							todo.insert(nextKey);
					}
				}
				connections >>= 8;
			}
		}
		else
			other.insert(key);
	}

	int row = 0;
	int highest = 0;
	for (int i = 1; i < 16; ++i)
	{
		if (rowCounts[i] > highest)
		{
			row = i;
			highest = rowCounts[i];
		}
	}
	int column = 0;
	highest = 0;
	for (int i = 1; i < 4; ++i)
	{
		if (columnCounts[i] > highest)
		{
			column = i;
			highest = columnCounts[i];
		}
	}
	int style = kStyles_00AA7758[row][column];
	int edge = kEdges_00AA7728[row][column > 0 ? column - 1 : 0];
	for (tCellSet::iterator it = same.begin(); it != same.end(); ++it)
	{
		uint16_t key = *it;
		int cellX = key >> 8;
		int cellZ = key & 0xff;
		cISC4NetworkLot *lot = lots->GetLot(cellX, cellZ, 0x40, true);
		if (lot && lot->IsReady())
		{
			lot->SetStyle(style);
			lot->SetEdge(edge);
			UpdateLot(lot, cellX, cellZ, row, column);
		}
		mPendingCells.erase(key);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0060EF40
