#include <list>
#include <string.h>
typedef unsigned int uint32_t;

class cISC4NetworkOccupant_00624FD0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void ClearNetworkFlag(int flag);   // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void SetUsable(bool usable);   // +0x50
};
struct cCornerHeights_00624FD0
{
	void Clear() { memset(height, 0, sizeof(height)); }
	float &operator[](int corner) { return height[corner]; }
	float height[4];
};
struct cHeightRange_00624FD0
{
	float minimum;
	float maximum;
};
class cSC4NetworkCellInfo_00624FD0
{
public:
	cSC4NetworkCellInfo_00624FD0();   // 0x00647850
	~cSC4NetworkCellInfo_00624FD0()
	{
		if (occupant)
			occupant->Release();
	}
	int cellX;
	int cellZ;
	int networkFlag;                  // +0x08
	cISC4NetworkOccupant_00624FD0 *occupant;   // +0x0c
	bool isNew;                      // +0x10
	char pad_0x11[0x58 - 0x11];
	cCornerHeights_00624FD0 cornerHeight;      // +0x58
	cHeightRange_00624FD0 cornerRange[4];      // +0x68
	char pad_0x88[0xa8 - 0x88];
	int cornerVertex[4];              // +0xa8
	int field_0xb8;
};
struct tSolvedCell_00624FD0 { uint32_t pieceId; unsigned char rotation; uint32_t cellKey; };
class cISTETerrain_00624FD0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual float GetAltitude(int vertex);   // +0x30
};
extern int gNetworkFlags_00624FD0[];   // 0x00AA835C

class cSC4NetworkTool_00624FD0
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
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void InsertNetworkOccupant(cSC4NetworkCellInfo_00624FD0 &cell, const tSolvedCell_00624FD0 &solved, std::list<cISC4NetworkOccupant_00624FD0 *> *occupants);   // +0x120
	virtual void vfn_0x124();
	virtual float GetNetworkHeightForTerrainHeight(float altitude);   // +0x128
	void PlaceNetworkOccupantById(int cellX, int cellZ, uint32_t networkId, bool usable, int networkType);
	// The terrain vertices at the corners of a cell, starting at its origin and going along z first.
	void GetCornerVertices(int x, int z, int &corner0, int &corner1, int &corner2, int &corner3) const
	{
		corner0 = vertexCountX * z + x;
		corner1 = corner0 + vertexCountX;
		corner2 = corner1 + 1;
		corner3 = corner0 + 1;
	}
	char pad_0x04[0x44 - 0x04];
	cISTETerrain_00624FD0 *terrain;       // +0x44
	char pad_0x48[0x50 - 0x48];
	bool placing;                // +0x50
	char pad_0x51[0x248 - 0x51];
	int vertexCountX;            // +0x248
	char pad_0x24c[0x2c4 - 0x24c];
	float heightTolerance;       // +0x2c4
};

// Places one cell of a network with corners that follow the terrain, and releases the occupants this created.
#pragma code_seg(".text$00624FD0")
void cSC4NetworkTool_00624FD0::PlaceNetworkOccupantById(int cellX, int cellZ, uint32_t networkId, bool usable, int networkType)
{
	cSC4NetworkCellInfo_00624FD0 cell;
	cell.cellX = cellX;
	cell.cellZ = cellZ;
	cell.networkFlag = gNetworkFlags_00624FD0[networkType];
	cell.isNew = false;
	cell.cornerHeight.Clear();
	GetCornerVertices(cellX, cellZ, cell.cornerVertex[0], cell.cornerVertex[1], cell.cornerVertex[2], cell.cornerVertex[3]);
	for (int i = 0; i < 4; i++)
	{
		cell.cornerHeight[i] = GetNetworkHeightForTerrainHeight(terrain->GetAltitude(cell.cornerVertex[i]));
		cell.cornerRange[i].minimum = cell.cornerHeight[i] - heightTolerance;
		cell.cornerRange[i].maximum = cell.cornerHeight[i] + heightTolerance;
	}
	tSolvedCell_00624FD0 solved;
	solved.pieceId = networkId;
	solved.rotation = 2;
	solved.cellKey = 0;
	bool wasPlacing = placing;
	placing = true;
	std::list<cISC4NetworkOccupant_00624FD0 *> occupants;
	InsertNetworkOccupant(cell, solved, &occupants);
	std::list<cISC4NetworkOccupant_00624FD0 *>::iterator end = occupants.end();
	for (std::list<cISC4NetworkOccupant_00624FD0 *>::iterator it = occupants.begin(); it != end; ++it)
	{
		cISC4NetworkOccupant_00624FD0 *occupant = *it;
		if (usable)
		{
			occupant->SetUsable(true);
			occupant->ClearNetworkFlag(0x4000);
		}
		occupant->Release();
	}
	placing = wasPlacing;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
