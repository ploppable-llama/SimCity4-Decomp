// cSC4UndergroundNetworkTool: preview of one underground cell (0x006597E0): finds or creates the occupant, with the cell
// heights lowered by the depth of the tunnel, puts it into the list of new or existing occupants and highlights it.
// Types as in the integrated 0x006596C0.
#include <list>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct tSolvedCell_006597E0 { uint32_t pieceId; uint8_t rotation; uint32_t cellKey; };

struct tCellPosition_006597E0 { int x, z; };
struct tCellInfo_006597E0
{
	tCellInfo_006597E0(const tCellInfo_006597E0 &other);   // 0x006478A0
	~tCellInfo_006597E0() {}

	tCellPosition_006597E0 position;
	uint32_t networkFlags;
	cRZAutoRefCount<cIGZUnknown> occupant;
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
	int field_0xb8;
};

class cISC4Occupant_006597E0
{
public:
	virtual void slot_0x00(); virtual void slot_0x04(); virtual void slot_0x08(); virtual void slot_0x0c(); virtual void slot_0x10(); virtual void slot_0x14();
	virtual void slot_0x18(); virtual void slot_0x1c(); virtual void slot_0x20(); virtual void slot_0x24(); virtual void slot_0x28(); virtual void slot_0x2c();
	virtual void slot_0x30(); virtual void slot_0x34(); virtual void slot_0x38(); virtual void slot_0x3c(); virtual void slot_0x40();
	virtual void SetHighlight(int highlight, int options);   // +0x44
};
class cNetworkModel_006597E0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(int value);
};
class cISC4NetworkOccupantBase_006597E0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetNetworkFlag(uint32_t flag);   // +0x28
	virtual void vfn_0x2c(uint32_t flag);   // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void SetQuadDraw(uint32_t pieceId, uint8_t rotation);   // +0x78
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void SetEdgeTypesFlag(int network, uint32_t flags);   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual class cNetworkModel_006597E0 *AsOccupant(); virtual void vfn_0xc4();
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
	virtual void vfn_0x16c(int value); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void vfn_0x17c(const float *heights);   // +0x17c
};
class cISC4NetworkOccupant_006597E0 : public cISC4NetworkOccupantBase_006597E0, public cISC4Occupant_006597E0 {};

class cISC4OccupantManager_006597E0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual bool InsertOccupant(cISC4Occupant_006597E0 *occupant, int options);   // +0x50
};
class cISTETerrain_006597E0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual float GetAltitude(int vertex);   // +0x30
};

struct tPlacementBuffer_006597E0 { char data[0x30]; };

class cSC4NetworkTool_006597E0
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
	virtual void CreateOccupant(tCellInfo_006597E0 *info, cISC4NetworkOccupant_006597E0 **occupant, tPlacementBuffer_006597E0 *buffer, int options);   // +0x148

	char pad_0x04[0x40];
	cISTETerrain_006597E0 *terrain;                         // +0x44
	cISC4OccupantManager_006597E0 *occupantManager;         // +0x48
	int field_0x4c;
	bool field_0x50;
	char pad_0x51[0x208 - 0x51];
	int insertOptions;                             // +0x208
	char pad_0x20c[0x35c - 0x20c];
	int network;                                   // +0x35c
	char pad_0x360[0x36c - 0x360];
	float undergroundDepth;                        // +0x36c
};

class cSC4UndergroundNetworkTool_006597E0 : public cSC4NetworkTool_006597E0
{
public:
	bool CreateNewUndergroundOccupant(tCellInfo_006597E0 *info, tSolvedCell_006597E0 *cell, cISC4NetworkOccupant_006597E0 **occupant, bool *existing);
	void AddCellPreview(tCellInfo_006597E0 *info, tSolvedCell_006597E0 *cell);   // 0x006597E0

	char pad_0x370[0x384 - 0x370];
	std::list<cISC4NetworkOccupant_006597E0 *> newOccupants;        // +0x384
	std::list<cISC4NetworkOccupant_006597E0 *> existingOccupants;   // +0x388
};
bool __cdecl FindUndergroundOccupant_006597E0(tCellPosition_006597E0 position, cISC4NetworkOccupant_006597E0 **occupant, int network);   // 0x006584D0

#pragma code_seg(".text$006597E0")
void cSC4UndergroundNetworkTool_006597E0::AddCellPreview(tCellInfo_006597E0 *info, tSolvedCell_006597E0 *cell)
{
	if (info->field_0x10)
	{
		tCellInfo_006597E0 buried(*info);
		float heights[4];   // filled, not read here
		for (int i = 0; i < 4; i++)
		{
			int corner = info->cornerHeights[i];
			float height = terrain->GetAltitude(corner);
			heights[i] = height;
			buried.heights[i] = height - undergroundDepth;
		}
		cISC4NetworkOccupant_006597E0 *occupant;   // set to 0 by FindUndergroundOccupant() when there is none
		bool existing;
		if (!FindUndergroundOccupant_006597E0(info->position, &occupant, GetNetworkType()))
		{
			if (CreateNewUndergroundOccupant(&buried, cell, &occupant, &existing))
			{
				occupant->AsOccupant()->vfn_0x7c(1);
				occupant->vfn_0x16c(1);
				if (!existing && occupantManager)
					info->field_0x54 = occupantManager->InsertOccupant(occupant, insertOptions);
				newOccupants.push_back(occupant);
			}
		}
		else
			existingOccupants.push_back(occupant);
		if (occupant)
			occupant->SetHighlight(1, 0);
	}
}
#pragma code_seg()

// submitted: alfrothull; model claude-opus-5-6
