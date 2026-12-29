#include <stddef.h>
#include <list>
#include <vector>

typedef unsigned char uint8_t;

class cISC4City_0051C090
{
public:
	virtual void vfn_0x000();
	virtual void vfn_0x004();
	virtual void vfn_0x008();
	virtual void vfn_0x00c();
	virtual void vfn_0x010();
	virtual void vfn_0x014();
	virtual void vfn_0x018();
	virtual void vfn_0x01c();
	virtual void vfn_0x020();
	virtual void vfn_0x024();
	virtual void vfn_0x028();
	virtual void vfn_0x02c();
	virtual void vfn_0x030();
	virtual void vfn_0x034();
	virtual void vfn_0x038();
	virtual void vfn_0x03c();
	virtual void vfn_0x040();
	virtual void vfn_0x044();
	virtual void vfn_0x048();
	virtual void vfn_0x04c();
	virtual void vfn_0x050();
	virtual void vfn_0x054();
	virtual void vfn_0x058();
	virtual void vfn_0x05c();
	virtual void vfn_0x060();
	virtual void vfn_0x064();
	virtual void vfn_0x068();
	virtual void vfn_0x06c();
	virtual void vfn_0x070();
	virtual void vfn_0x074();
	virtual void vfn_0x078();
	virtual void vfn_0x07c();
	virtual void vfn_0x080();
	virtual void vfn_0x084();
	virtual void vfn_0x088();
	virtual void vfn_0x08c();
	virtual void vfn_0x090();
	virtual void vfn_0x094();
	virtual void vfn_0x098();
	virtual void vfn_0x09c();
	virtual void vfn_0x0a0();
	virtual void vfn_0x0a4();
	virtual void vfn_0x0a8();
	virtual void vfn_0x0ac();
	virtual void vfn_0x0b0();
	virtual void vfn_0x0b4();
	virtual void vfn_0x0b8();
	virtual void vfn_0x0bc();
	virtual void vfn_0x0c0();
	virtual void vfn_0x0c4();
	virtual void vfn_0x0c8();
	virtual void vfn_0x0cc();
	virtual void vfn_0x0d0();
	virtual void vfn_0x0d4();
	virtual void vfn_0x0d8();
	virtual void vfn_0x0dc();
	virtual void vfn_0x0e0();
	virtual void vfn_0x0e4();
	virtual void vfn_0x0e8();
	virtual void vfn_0x0ec();
	virtual void vfn_0x0f0();
	virtual void vfn_0x0f4();
	virtual void vfn_0x0f8();
	virtual void vfn_0x0fc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual int CellCountX();   // +0x174
	virtual int CellCountZ();   // +0x178
};
extern cISC4City_0051C090 *DAT_00b43cec_0051C090;

class cSC4Occupant_0051C090;
typedef std::list<cSC4Occupant_0051C090 *> OccupantList_0051C090;
struct OccupantCell_0051C090
{
	OccupantList_0051C090 occupants;
};

// The game's vector takes the fill value of resize by reference (0x0051B350).
class CellVector_0051C090 : public std::vector<OccupantCell_0051C090>
{
public:
	void Resize(size_t count, const OccupantCell_0051C090 &value)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
	void Resize(size_t count) { Resize(count, OccupantCell_0051C090()); }
};

class cSC4CellGrid_0051C090
{
public:
	CellVector_0051C090 cells;       // +0x00
	uint8_t cellCountX;     // +0x0c
	uint8_t cellCountZ;     // +0x0d
	uint8_t shift;          // +0x0e
	float worldSizeX;       // +0x10
	float worldSizeZ;       // +0x14

	bool Init();
};

// Makes one empty occupant list per grid cell; a grid cell covers 8 x 8 city cells.
#pragma code_seg(".text$0051C090")
bool cSC4CellGrid_0051C090::Init()
{
	int cityCells = DAT_00b43cec_0051C090->CellCountX();
	uint8_t size = (uint8_t)(cityCells / 8);
	cellCountX = size;
	cellCountZ = size;
	shift = 0;
	while (shift < 32 && (1 << shift) != size)
		++shift;
	cells.Resize(cellCountX * cellCountZ);
	worldSizeX = (float)(cityCells * 16);
	worldSizeZ = (float)(DAT_00b43cec_0051C090->CellCountZ() * 16);
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
