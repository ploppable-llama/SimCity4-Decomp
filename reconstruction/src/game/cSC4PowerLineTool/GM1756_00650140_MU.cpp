// cSC4PowerLineTool: CreatePowerPole (0x00650140, integrated) and PlaceOutside (0x006520C0).
// PlaceOutside keeps pole.occupant in a register across a call although the address of the pole was passed to
// CreatePowerPole, so the body of CreatePowerPole was visible to the original compiler.
#include <vector>
typedef unsigned int uint32_t;

struct cS3DVector3 { float x, y, z; };
struct cCell
{
	uint32_t x, z;
	cCell() {}
	cCell(uint32_t ax, uint32_t az) : x(ax), z(az) {}
	cCell(const cCell &other) : x(other.x), z(other.z) {}
	cCell &operator=(const cCell &other) { x = other.x; z = other.z; return *this; }
};
class cISCResExemplar
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();
};
class cSC4PowerPoleOccupantBase
{
public:
	virtual void vfn_0x00();
	virtual void AddRef();
	virtual void Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void SetPreview(bool visible);                                // +0x38
	virtual void Init(cISCResExemplar *exemplar, uint32_t directions);    // +0x3c
	int refCount;
};
class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void SetPosition(cS3DVector3 *position);   // +0x24
	char pad_0x04[0x18];
};
class cExemplarHolder
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void SetExemplar(cISCResExemplar *exemplar);   // +0x0c
};
// bases at +0x00, +0x08 and +0x24
class cSC4PowerPoleOccupant : public cSC4PowerPoleOccupantBase, public cISC4Occupant, public cExemplarHolder
{
public:
	cSC4PowerPoleOccupant(int initialRefCount);   // 0x0064DB30
	static void *operator new(size_t size);       // 0x006499D0
	char pad_0x28[0xb8 - 0x28];
	uint32_t directions;                          // +0xb8, one bit per direction with a line
	char pad_0xbc[0x124 - 0xbc];
};
struct cPole
{
	int previous;
	cCell cell;                        // +0x04
	int index;
	cSC4PowerPoleOccupant *occupant;   // +0x10
	bool isNew;                        // +0x14
	unsigned char directions;          // +0x15
	std::vector<int> connections;      // +0x18
	int pad_0x24[3];
};
class cPowerPoleSource
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(int *x, int *z);   // +0x20
};
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void InsertOccupant(cISC4Occupant *occupant, int flags);   // +0x50
};
char GetDirection(uint32_t x0, uint32_t z0, uint32_t x1, uint32_t z1);   // 0x0061F4C0

class cSC4PowerLineTool
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void DrawNetworkLine(cCell *from, cCell *to, int a, int b);   // +0x48
	char pad_0x04[0x44];
	cISC4OccupantManager *occupantManager;   // +0x48
	int pad_0x4c;
	bool hidden;              // +0x50, new poles are made invisible
	char pad_0x54[0x70 - 0x54];
	int cost;                 // +0x70
	int pad_0x74;
	int lastCost;             // +0x78
	char pad_0x7c[0x118 - 0x7c];
	std::vector<cCell> path; // +0x118
	char pad_0x124[0x35c - 0x124];
	int lineType;             // +0x35c

	cISCResExemplar *GetExemplar(uint32_t id, int flags);   // 0x006244B0
	void ComputePosition(int x, int z, cS3DVector3 *position);   // 0x0064EFE0
	int TestCell(int x, int z);            // 0x0064FD00
	void CreatePowerPole(cPole *pole);     // 0x00650140
	void UpdateCost();                     // 0x00650840
	void Commit(int flags);                // 0x00651560
	void PlaceOutside(cCell minCell, uint32_t maxX, uint32_t maxZ, int start, int end, int step,
		const std::vector<cCell> &cells, int unused, cPowerPoleSource *previous);
};

extern uint32_t DAT_00b467b0[];   // exemplar per combination of directions
char __cdecl FindPowerPole(int x, int z, cSC4PowerPoleOccupant **occupant);   // 0x0064FFE0

#pragma code_seg(".text$00650140")
void cSC4PowerLineTool::CreatePowerPole(cPole *pole)
{
	uint32_t directions = pole->directions;
	cSC4PowerPoleOccupant *existing;
	if (FindPowerPole(pole->cell.x, pole->cell.z, &existing))
	{
		pole->occupant = existing;
		directions |= existing->directions;
		cISCResExemplar *exemplar = GetExemplar(DAT_00b467b0[directions], 0);
		if (exemplar)
		{
			pole->occupant->SetExemplar(exemplar);
			pole->isNew = false;
			exemplar->Release();
		}
	}
	else
	{
		cSC4PowerPoleOccupant *created = new cSC4PowerPoleOccupant(1);
		pole->occupant = created;
		created->AddRef();
		pole->isNew = true;
		cISCResExemplar *exemplar = GetExemplar(DAT_00b467b0[directions], 0);
		if (exemplar)
		{
			pole->occupant->Init(exemplar, directions);
			exemplar->Release();
		}
	}
	pole->occupant->directions = directions;
	cS3DVector3 position;
	ComputePosition(pole->cell.x, pole->cell.z, &position);
	if (pole->occupant)
	{
		pole->occupant->SetPosition(&position);
		pole->occupant->SetPreview(!hidden);
	}
}
#pragma code_seg()

#pragma code_seg(".text$006520C0")
// Places a pole on the first cell of the line that lies outside the given area and connects it to the previous pole.
void cSC4PowerLineTool::PlaceOutside(cCell minCell, uint32_t maxX, uint32_t maxZ, int start, int end, int step,
	const std::vector<cCell> &cells, int unused, cPowerPoleSource *previous)
{
	for (int i = start; i != end; i += step)
	{
		const cCell &cell = cells[i];
		if (cell.x < minCell.x || cell.x > maxX || cell.z < minCell.z || cell.z > maxZ)
		{
			if (TestCell(cells[i].x, cells[i].z) == 0)
			{
				cPole pole;
				cCell place(cells[i]);
				pole.cell = place;
				pole.occupant = 0;
				if (previous)
				{
					int previousX, previousZ;
					previous->GetPosition(&previousX, &previousZ);
					pole.directions = (unsigned char)(1 << GetDirection(place.x, place.z, previousX, previousZ));
				}
				else
				{
					pole.directions = 0;
				}
				CreatePowerPole(&pole);
				if (pole.isNew)
					occupantManager->InsertOccupant(pole.occupant, 0);
				pole.occupant->Release();
				if (previous)
				{
					int previousX, previousZ;
					previous->GetPosition(&previousX, &previousZ);
					cCell from(pole.cell);
					cCell to(previousX, previousZ);
					path.clear();
					path.push_back(from);
					path.push_back(to);
					DrawNetworkLine(&from, &to, 0, lineType);
					lastCost = cost;
					UpdateCost();
					Commit(1);
				}
				return;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4PowerLineTool/GM1756_00650140_MU.cpp
// merge-vas: 006520C0
