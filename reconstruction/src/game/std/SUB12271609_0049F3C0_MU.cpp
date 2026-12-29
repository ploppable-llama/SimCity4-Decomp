#include <algorithm>
#include <list>
#include <vector>

class cISC4Occupant_0049F3C0
{
public:
	virtual void vfn_0x00_0049F3C0();
	virtual void AddRef();                                         // +0x04
	virtual void Release();                                        // +0x08
	virtual void vfn_0x0c_0049F3C0();
	virtual void vfn_0x10_0049F3C0();
	virtual void vfn_0x14_0049F3C0();
	virtual void *AsPropertyHolder();                              // +0x18
	virtual void vfn_0x1c_0049F3C0();
	virtual void vfn_0x20_0049F3C0();
	virtual void vfn_0x24_0049F3C0();
	virtual void GetBoundingBox(float *low, float *high);          // +0x28
	virtual void vfn_0x2c_0049F3C0();
	virtual void vfn_0x30_0049F3C0();
	virtual void vfn_0x34_0049F3C0();
	virtual void vfn_0x38_0049F3C0();
	virtual void PostOccupantMessage(unsigned int message, unsigned int data);   // +0x3c
	virtual void vfn_0x40_0049F3C0();
	virtual void vfn_0x44_0049F3C0();
	virtual void vfn_0x48_0049F3C0();
	virtual void vfn_0x4c_0049F3C0();
	virtual void vfn_0x50_0049F3C0();
	virtual void vfn_0x54_0049F3C0();
	virtual void vfn_0x58_0049F3C0();
	virtual void vfn_0x5c_0049F3C0();
	virtual void vfn_0x60_0049F3C0();
	virtual bool GetOccupantManagerBBox(unsigned char *cells) const;   // +0x64
	virtual void SetOccupantManagerBBox(const unsigned char *cells);   // +0x68: x0, z0, x1, z1
	virtual void vfn_0x6c_0049F3C0();
	virtual void vfn_0x70_0049F3C0();
	virtual void vfn_0x74_0049F3C0();
	virtual void vfn_0x78_0049F3C0();
	virtual void vfn_0x7c_0049F3C0();
	virtual bool IsFlagSet(unsigned int flag);                     // +0x80
};

// An entry is the occupant_0049F3C0's address; bit 0 is set when the occupant_0049F3C0 covers a single cell.
typedef std::list<unsigned int> CellOccupantList_0049F3C0;

struct IsOccupant_0049F3C0
{
	unsigned int occupant_0049F3C0;
	IsOccupant_0049F3C0(unsigned int o) : occupant_0049F3C0(o) {}
	bool operator()(unsigned int entry) const { return occupant_0049F3C0 == (entry & ~1u); }
};

struct cRZCriticalSection
{
	virtual void vfn_0x00_0049F3C0();
	virtual void Lock();     // +0x04
	virtual void Unlock();   // +0x08
};

class cSC4OccupantManager_0049F3C0                                    // vtable 0x00A8F7F0
{
public:
	virtual void vfn_0x00_0049F3C0();
	virtual void vfn_0x04_0049F3C0();
	virtual void vfn_0x08_0049F3C0();
	virtual void vfn_0x0c_0049F3C0();
	virtual void vfn_0x10_0049F3C0();
	virtual void vfn_0x14_0049F3C0();
	virtual void vfn_0x18_0049F3C0();
	virtual void vfn_0x1c_0049F3C0();
	virtual void vfn_0x20_0049F3C0();
	virtual void vfn_0x24_0049F3C0();
	virtual void vfn_0x28_0049F3C0();
	virtual void vfn_0x2c_0049F3C0();
	virtual void vfn_0x30_0049F3C0();
	virtual void vfn_0x34_0049F3C0();
	virtual void vfn_0x38_0049F3C0();
	virtual void vfn_0x3c_0049F3C0();
	virtual void vfn_0x40_0049F3C0();
	virtual void vfn_0x44_0049F3C0();
	virtual void vfn_0x48_0049F3C0();
	virtual void vfn_0x4c_0049F3C0();
	virtual void vfn_0x50_0049F3C0();
	virtual void vfn_0x54_0049F3C0();
	virtual void vfn_0x58_0049F3C0();
	virtual void vfn_0x5c_0049F3C0();
	virtual bool MoveOccupant(cISC4Occupant_0049F3C0 *occupant_0049F3C0, bool sendMessage);   // +0x60, name after what it does

	void PositionToCell8_0049F3C0(float x, float z, unsigned char *cellX, unsigned char *cellZ);   // 0x49DAC0
	CellOccupantList_0049F3C0 *GetCell_0049F3C0(int x, int z, bool create);                                 // 0x49EE80

private:
	char pad_0x04[0x10];
	cRZCriticalSection criticalSection;                      // +0x14
	char pad_0x18[0x20];
	std::vector<std::vector<CellOccupantList_0049F3C0 *> > cells;     // +0x38
};

#pragma code_seg(".text$0049F3C0")
bool cSC4OccupantManager_0049F3C0::MoveOccupant(cISC4Occupant_0049F3C0 *occupant_0049F3C0, bool sendMessage)
{
	bool updated = false;
	if (occupant_0049F3C0 && occupant_0049F3C0->IsFlagSet(1))
	{
		criticalSection.Lock();
		unsigned char oldRect[4];   // x0, z0, x1, z1, edges included
		if (occupant_0049F3C0->AsPropertyHolder() && occupant_0049F3C0->GetOccupantManagerBBox(oldRect))
		{
			unsigned char newRect[4];
			float low[3], high[3];
			occupant_0049F3C0->GetBoundingBox(low, high);
			if (high[0] - low[0] > 1.0f)
			{
				low[0] += 0.1f;
				high[0] -= 0.1f;
			}
			if (high[2] - low[2] > 1.0f)
			{
				low[2] += 0.1f;
				high[2] -= 0.1f;
			}
			PositionToCell8_0049F3C0(low[0], low[2], &newRect[0], &newRect[1]);
			PositionToCell8_0049F3C0(high[0], high[2], &newRect[2], &newRect[3]);
			occupant_0049F3C0->SetOccupantManagerBBox(newRect);
			if (oldRect[0] != newRect[0] || oldRect[1] != newRect[1] || oldRect[2] != newRect[2] || oldRect[3] != newRect[3])
			{
				bool oldSingleCell = oldRect[2] <= oldRect[0] && oldRect[3] <= oldRect[1];
				unsigned int oldEntry = (unsigned int)occupant_0049F3C0 + oldSingleCell;
				for (int x = oldRect[0]; x <= oldRect[2]; x++)
				{
					for (int z = oldRect[1]; z <= oldRect[3]; z++)
					{
						if (x < newRect[0] || x > newRect[2] || z < newRect[1] || z > newRect[3])
						{
							CellOccupantList_0049F3C0 *cell = cells[x][z];
							CellOccupantList_0049F3C0::iterator it = std::find_if(cell->begin(), cell->end(), IsOccupant_0049F3C0((unsigned int)occupant_0049F3C0));
							if (it != cell->end())
							{
								cell->erase(it);
								if (cell->empty())
								{
									delete cell;
									cells[x][z] = 0;
								}
							}
						}
					}
				}
				bool newSingleCell = newRect[2] <= newRect[0] && newRect[3] <= newRect[1];
				unsigned int newEntry = (unsigned int)occupant_0049F3C0 + newSingleCell;
				for (int x = newRect[0]; x <= newRect[2]; x++)
				{
					for (int z = newRect[1]; z <= newRect[3]; z++)
					{
						if (x < oldRect[0] || x > oldRect[2] || z < oldRect[1] || z > oldRect[3])
							GetCell_0049F3C0(x, z, true)->push_front(newEntry);
					}
				}
				if (oldEntry != newEntry)
				{
					int x0 = std::max<int>(oldRect[0], newRect[0]);
					int z0 = std::max<int>(oldRect[1], newRect[1]);
					int x1 = std::min<int>(oldRect[2], newRect[2]);
					int z1 = std::min<int>(oldRect[3], newRect[3]);
					for (int x = x0; x <= x1; x++)
					{
						for (int z = z0; z <= z1; z++)
						{
							CellOccupantList_0049F3C0 *cell = GetCell_0049F3C0(x, z, true);
							CellOccupantList_0049F3C0::iterator it = std::find_if(cell->begin(), cell->end(), IsOccupant_0049F3C0((unsigned int)occupant_0049F3C0));
							if (it != cell->end())
								*it = newEntry;
						}
					}
				}
			}
			updated = true;
		}
		criticalSection.Unlock();
		if (updated && sendMessage)
			occupant_0049F3C0->PostOccupantMessage(0x99ef1146, 0);
	}
	return updated;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
