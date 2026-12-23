#include "gzcom.h"

// smart pointer with the copy operations that the location records use
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &src) : p(src.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &src)
	{
		if (this != &src)
			*this = src.p;
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

struct cCellRect
{
	int left, top, right, bottom;
};
class cISC4Occupant : public cIGZUnknown
{
public:
};
class cISC4BuildingOccupant : public cIGZUnknown
{
public:
	virtual cISC4Occupant *AsOccupant();   // 0x0c
};
class cISC4OccupantHit : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual cISC4BuildingOccupant *AsBuildingOccupant();   // 0xc0
};
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cISC4OccupantHit *GetOccupantAt(int cellX, int cellZ, int which);   // 0x18
};
class cISC4NeighborConnection
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void GetNeighborCell(int *x, int *z);   // 0x14
};
class cISC4RegionManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual cISC4NeighborConnection *GetConnectionAt(int cellX, int cellZ);   // 0x30
};
class cISC4City
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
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
	virtual int GetCellCountX();   // 0x174
	virtual int GetCellCountZ();   // 0x178
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual bool IsCellInCity(int cellX, int cellZ);   // 0x18c
};
class cISC4CellPicker : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void SetOption(int option);   // 0x14
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void SetFilter(int filter);   // 0x24
	virtual void SetCursorMode(int mode);   // 0x28
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void SetCaption(int id, int flag);   // 0x34
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void SetSelectionSize(int cells);   // 0x48
	virtual void SetStartArea(cCellRect area);   // 0x4c
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual int Run();   // 0x5c
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void GetSelectedCell(int *cellX, int *cellZ);   // 0x6c
};
class cMySimTraveler
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual int GetTravelMode();   // 0x4c
};
class cMySimData : public cIGZUnknown
{
	char pad_0x04[0xb8 - 0x04];
};
class cSC4MySim : public cMySimData, public cMySimTraveler   // the traveler part starts at 0xb8
{
};

// where a commute starts or ends; copied and assigned member by member (0x00425890, 0x00425F80)
struct cLocation
{
	cRZAutoRefCount<cISC4Occupant> occupant;   // 0x00
	float x;                                   // 0x04
	float z;                                   // 0x08
	int cellX;                                 // 0x0c
	int cellZ;                                 // 0x10
	int neighborX;                             // 0x14
	int neighborZ;                             // 0x18
	bool inCity;                               // 0x1c
	bool isSet;                                // 0x1d
	int field_0x20;
	int field_0x24;

	cLocation() : cellX(-1), cellZ(-1), neighborX(-1), neighborZ(-1), inCity(true), isSet(false),
		field_0x20(0), field_0x24(0)
	{
		x = -16.0f;
		z = -16.0f;
	}
	void SetCell(int cellX, int cellZ);         // 0x004311B0
	bool SetByOccupant(cISC4Occupant *source);  // 0x00431430
};

extern cISC4City *DAT_00b43cec;
extern cISC4RegionManager *DAT_00b43d8c;
extern cISC4OccupantManager *DAT_00b43d08;

class cSC4MySimDispatch
{
public:
	bool ValidateCommuteLocation(cLocation &location);
	void Reset();                                  // 0x00432EE0
	// the binary shifts the flag down and tests bit 0: the bit is read as a bool value
	bool IsPickingAllowed() const { return (flags >> 7) & 1; }
	cCellRect GetCellArea(const cLocation &place); // 0x00431880

	char pad_0x00[0x48];
	uint32_t flags;                                // 0x48
	char pad_0x4c[0x84 - 0x4c];
	cLocation home;                                // 0x84
	char pad_0xac[0x11c - 0xac];
	cRZAutoRefCount<cSC4MySim> mySim;              // 0x11c
	int field_0x120;
	cRZAutoRefCount<cISC4CellPicker> picker;       // 0x124
};
#pragma code_seg(".text$00432F50")
// lets the player pick the other end of the commute; false when nothing usable was picked
bool cSC4MySimDispatch::ValidateCommuteLocation(cLocation &location)
{
	Reset();
	location = cLocation();
	location.isSet = true;
	if (IsPickingAllowed())
	{
		picker->SetOption(1);
		picker->SetOption(0x10);
		picker->SetFilter(0);
		switch (mySim->GetTravelMode())
		{
		default:
			picker->SetCursorMode(1);
			break;
		case 3:
			picker->SetCursorMode(4);
			break;
		case 2:
			picker->SetCursorMode(2);
			break;
		case 1:
			picker->SetCursorMode(1);
			break;
		}
		picker->SetSelectionSize(1);
		picker->SetStartArea(GetCellArea(home));
		picker->SetCaption(0x1cf, 1);
		if (picker->Run() != 1)
			return false;
		cISC4City *city = DAT_00b43cec;
		int cellX, cellZ;
		picker->GetSelectedCell(&cellX, &cellZ);
		if (!city->IsCellInCity(cellX, cellZ))
		{
			cISC4NeighborConnection *connection = DAT_00b43d8c->GetConnectionAt(cellX, cellZ);
			if (!connection)
				return false;
			if (cellX < 0)
				cellX = 0;
			if (cellZ < 0)
				cellZ = 0;
			if (cellX >= city->GetCellCountX())
				cellX = city->GetCellCountX() - 1;
			if (cellZ >= city->GetCellCountZ())
				cellZ = city->GetCellCountZ() - 1;
			location.inCity = false;
			location.occupant = 0;
			location.SetCell(cellX, cellZ);
			connection->GetNeighborCell(&location.neighborX, &location.neighborZ);
			return true;
		}
		cISC4OccupantHit *hit = DAT_00b43d08->GetOccupantAt(cellX, cellZ, 0);
		if (hit)
		{
			cISC4BuildingOccupant *building = hit->AsBuildingOccupant();
			if (building)
			{
				cLocation previous(location);
				location.SetByOccupant(building->AsOccupant());
				location.isSet = previous.isSet;
				location.inCity = true;
				return true;
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
