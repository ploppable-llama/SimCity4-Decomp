#include <vector>

// cSC4NetworkTool::MarkTerrainChangedExistingOccupantsAsNewlySolved (Mac name)
// TODO(layout): the tool's members are only those this function touches.

class cISC4Occupant
{
public:
	virtual bool QueryInterface(unsigned long iid, void **out);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual int GetType();            // slot 23
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual char GetPieceId();        // slot 26 (TODO(layout): name inferred)
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned long iid, void **out);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
};

class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual bool GetNetworkOccupant(cIGZUnknown **out, unsigned int x, unsigned int z, int networkType);   // slot 32
};

struct cNetworkCellInfo
{
	char pad_0x00[0x51];
	bool solved;              // +0x51
	char pad_0x52[6];
	int heights[4];           // +0x58
	char pad_0x68[0x40];
	int corners[4];           // +0xA8
	int occupantIndex;        // +0xB8
};

struct cVertexHeights
{
	bool Get(unsigned int vertex, int *height);   // 0x0065EB00
};

struct cSolvedOccupant
{
	int type;
	char piece;
	unsigned int cell;
};

struct cCellPoint
{
	int x;
	int z;
};

class cSC4NetworkTool
{
public:
	cNetworkCellInfo *GetCellInfo(unsigned int cell);   // 0x00633220
	// 0x00624B70 (inlined here)
	bool GetNetworkOccupant(unsigned int x, unsigned int z, int type, void **out)
	{
		if (x < cellsX && z < cellsZ)
		{
			cIGZUnknown *found = 0;
			if (occupantManager->GetNetworkOccupant(&found, x, z, type))
			{
				bool ok = found->QueryInterface(0xa821ef94, out);
				if (found)
					found->Release();
				return ok;
			}
			if (found)
				found->Release();
		}
		return false;
	}
	void MarkTerrainChangedExistingOccupantsAsNewlySolved(const std::vector<unsigned int> &cells);

	char pad_0x00[0x48];
	cISC4OccupantManager *occupantManager;     // +0x48
	char pad_0x4c[0x98 - 0x4c];
	std::vector<cSolvedOccupant> solved;        // +0x98
	char pad_0xa4[0x124 - 0xa4];
	cVertexHeights vertexHeights;               // +0x124
	char pad_0x125[0x240 - 0x125];
	unsigned int cellsX;                        // +0x240
	unsigned int cellsZ;                        // +0x244
	unsigned int stride;                        // +0x248
	char pad_0x24c[0x364 - 0x24c];
	int networkType;                            // +0x364
};

#pragma code_seg(".text$00629EB0")
void cSC4NetworkTool::MarkTerrainChangedExistingOccupantsAsNewlySolved(const std::vector<unsigned int> &cells)
{
	std::vector<unsigned int>::const_iterator it = cells.begin();
	std::vector<unsigned int>::const_iterator end = cells.end();
	for (; it != end; ++it)
	{
		unsigned int id = *it;
		int x = id % stride;
		int z = id / stride;
		cCellPoint lo, hi;
		if (x > 0)
			lo.x = x - 1;
		else
			lo.x = 0;
		lo.z = 0;
		if (z > 0)
			lo.z = z - 1;
		if ((unsigned int)x < cellsX)
			hi.x = x;
		else
			hi.x = cellsX - 1;
		if ((unsigned int)z < cellsZ)
			hi.z = z;
		else
			hi.z = cellsZ - 1;
		for (int cz = lo.z; cz <= hi.z; ++cz)
		{
			for (int cx = lo.x; cx <= hi.x; ++cx)
			{
				unsigned int key = (cz << 16) + cx;
				cNetworkCellInfo *info = GetCellInfo(key);
				if (info && info->occupantIndex < 0 && info->solved)
				{
					cISC4Occupant *occupant = 0;
					GetNetworkOccupant(cx, cz, networkType, (void **)&occupant);
					cSolvedOccupant entry;
					entry.type = occupant->GetType();
					entry.piece = occupant->GetPieceId();
					entry.cell = key;
					info->occupantIndex = solved.size();
					for (int i = 0; i < 4; ++i)
						vertexHeights.Get(info->corners[i], &info->heights[i]);
					solved.push_back(entry);
					if (occupant)
						occupant->Release();
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00629EB0
