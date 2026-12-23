#include <vector>
#include <list>
#include "gzcom.h"

struct tSolvedCell { uint32_t pieceId; uint8_t rotation; uint32_t cellKey; };

struct tCellPosition { int x, z; };
// (as in the integrated 0x006258C0)
struct tCellInfo
{
	tCellPosition position;
	uint32_t networkFlags;
	void *occupant;
	bool field_0x10;
	int field_0x14;
	uint32_t edgeFlags[13];      // +0x18
	int field_0x4c;
	bool field_0x50[4];
	bool field_0x54;
	bool field_0x55;
	bool raised;                 // +0x56
	float heights[4];            // +0x58
	char pad_0x68[0x40];
	int cornerHeights[4];        // +0xa8
};

class cISC4Occupant
{
public:
	virtual void vfn_0x00();
};
class cISC4NetworkOccupantBase : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetFlag(uint32_t flag);   // +0x28
	virtual void vfn_0x2c(uint32_t flag);   // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void SetPiece(uint32_t pieceId, uint8_t rotation);   // +0x78
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void SetEdgeFlags(int network, uint32_t flags);   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124();
	virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(const float *heights);   // +0x150
	virtual void vfn_0x154();
	virtual void vfn_0x158(bool value);   // +0x158
	virtual void vfn_0x15c(); virtual void vfn_0x160();
	virtual void vfn_0x164(int value);   // +0x164
	virtual void vfn_0x168(int value);   // +0x168
	virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void vfn_0x17c(const float *heights);   // +0x17c
};
class cISC4NetworkOccupant : public cISC4NetworkOccupantBase, public cISC4Occupant {};

class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual bool InsertOccupant(cISC4Occupant *occupant, int options);   // +0x50
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual float GetVertexHeight(int vertex);   // +0x30
};

struct tPlacementBuffer { char data[0x30]; };

class cSC4NetworkTool
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134();
	virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140();
	virtual int GetNetworkType();   // +0x144
	virtual void CreateOccupant(tCellInfo *info, cISC4NetworkOccupant **occupant, tPlacementBuffer *buffer, int options);   // +0x148

	tCellInfo *GetCellInfo(uint32_t cellKey);      // 0x00633220
	void InsertOccupantsForSolvedCells(std::vector<tSolvedCell> &cells, std::list<cISC4NetworkOccupant *> *occupants,
	                                   bool previewOnly);   // 0x006258C0

	char pad_0x04[0x40];
	cISTETerrain *terrain;                         // +0x44
	cISC4OccupantManager *occupantManager;         // +0x48
	int field_0x4c;
	bool field_0x50;
	char pad_0x51[0x208 - 0x51];
	int insertOptions;                             // +0x208
	char pad_0x20c[0x35c - 0x20c];
	int network;                                   // +0x35c
};

class cSC4UndergroundNetworkTool : public cSC4NetworkTool
{
public:
	bool CreateNewUndergroundOccupant(tCellInfo *info, tSolvedCell *cell, cISC4NetworkOccupant **occupant, bool *existing);
	void InsertOccupantsForSolvedCells(std::vector<tSolvedCell> &cells, std::list<cISC4NetworkOccupant *> *occupants,
	                                   bool previewOnly);
};
bool __cdecl FindUndergroundOccupant(tCellPosition position, cISC4NetworkOccupant **occupant, int network);   // 0x006584D0

#pragma code_seg(".text$006596C0")
bool cSC4UndergroundNetworkTool::CreateNewUndergroundOccupant(tCellInfo *info, tSolvedCell *cell,
                                                              cISC4NetworkOccupant **occupant, bool *existing)
{
	*existing = true;
	if (!FindUndergroundOccupant(info->position, occupant, GetNetworkType()))
	{
		tPlacementBuffer buffer;
		CreateOccupant(info, occupant, &buffer, 0);
		if (!*occupant)
			return false;
		if (field_0x50)
			(*occupant)->vfn_0x2c(0x80000000);
		else
			(*occupant)->SetFlag(0x80000000);
		(*occupant)->SetPiece(cell->pieceId, cell->rotation);
		float heights[4];
		for (int i = 0; i < 4; i++)
			heights[i] = terrain->GetVertexHeight(info->cornerHeights[i]);
		(*occupant)->vfn_0x17c(heights);
		(*occupant)->vfn_0x164(0);
		(*occupant)->vfn_0x168(0);
		*existing = false;
	}
	else
	{
		if (field_0x50)
			(*occupant)->vfn_0x2c(0x80000000);
		else
			(*occupant)->SetFlag(0x80000000);
	}
	return true;
}
#pragma code_seg()

// ---- 0x006599D0: the body of CreateNewUndergroundOccupant above is visible to it (`existing`, whose address is passed,
// stays in ebx over the later virtual calls) ----
#pragma code_seg(".text$006599D0")
void cSC4UndergroundNetworkTool::InsertOccupantsForSolvedCells(std::vector<tSolvedCell> &cells,
                                                               std::list<cISC4NetworkOccupant *> *occupants,
                                                               bool previewOnly)
{
	cSC4NetworkTool::InsertOccupantsForSolvedCells(cells, occupants, previewOnly);
	if (field_0x50 || previewOnly)
	{
		for (std::vector<tSolvedCell>::iterator cell = cells.begin(), last = cells.end(); cell != last; ++cell)
		{
			tCellInfo *info = GetCellInfo(cell->cellKey);
			cISC4NetworkOccupant *occupant = 0;
			bool existing;
			if (CreateNewUndergroundOccupant(info, cell, &occupant, &existing))
			{
				occupant->vfn_0x150(info->heights);
				occupant->vfn_0x158(existing);
				occupant->SetEdgeFlags(network, info->edgeFlags[network]);
				occupant->vfn_0x2c(0x4000);
				occupant->SetFlag(0x10000000);
				if (!existing && occupantManager)
					info->field_0x54 = occupantManager->InsertOccupant(occupant, insertOptions);
				occupant->Release();
				occupant = 0;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4UndergroundNetworkTool/PRM_006596C0_MU.cpp
// merge-vas: 006599D0
