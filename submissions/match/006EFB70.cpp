// cSC4PowerSimulator::DoMessage: reacts to zone and occupant changes, the simulation clock, tool and view requests and
// neighbor deals.
#include <stddef.h>
#include <list>
#include <vector>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;

struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cRect { int left, top, right, bottom; };
struct cPoint { int x, z; };
class cISCPropertyHolder;

class cIGZMessage2Standard : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual uint32_t GetType();   // 0x10
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual uint32_t GetData1();   // 0x24
	virtual void *GetVoid1();   // 0x28
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual uint32_t GetData2();   // 0x38
	virtual const cRect *GetVoid2();   // 0x3c
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual int GetData3();   // 0x4c
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual int GetData4();   // 0x60
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual cIGZUnknown *GetIGZUnknown();   // 0x80
};
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();   // 0x18
};
class cISC4PowerLineOccupant : public cIGZUnknown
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
	virtual bool IsConnected(int direction);   // 0x80
};
class cISC4Lot : public cIGZUnknown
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
	virtual bool GetBounds(cRect *bounds);   // 0x38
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
	virtual int GetDevelopmentState();   // 0x84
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
	virtual void SetPowered(int powered);   // 0x10c
};
class cISC4LotManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, int flag);   // 0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual cISC4Lot *GetOccupantLot(cISC4Occupant *occupant);   // 0x38
};
class cISC4City : public cIGZUnknown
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
};
class cISC4DataView : public cIGZUnknown
{
public:
	virtual void Begin();   // 0x0c
	virtual void End();   // 0x10
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void SetArea(cRect area, int value);   // 0x28
};
class cISC4DataViewManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cISC4DataView *GetDataView(int type, int flag);   // 0x14
};
class cISC4NeighborDeal : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual uint32_t GetDealType();   // 0x20
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual uint32_t GetID();   // 0x14
};
class cISC4View3DWin : public cIGZUnknown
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
	virtual cIGZWin *GetCurrentTool();   // 0x60
	virtual void vfn_0x64();
	virtual void RemoveCurrentTool(int flag);   // 0x68
};
class cISC4LotDeveloper : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void ShowLots(int action, std::list<cRZAutoRefCount<cISC4Lot> > *lots, int, int, int, int, int, int);   // 0x1c
};

extern cISC4LotManager *DAT_00b43d08;
extern cISC4LotDeveloper *DAT_00b43d00;
extern cISC4View3DWin *DAT_00b43dc4;
cISC4DataViewManager *GetDataViewManager();                                        // 0x00602680
bool GetProperty(cISCPropertyHolder *holder, uint32_t id, int *value);             // 0x005FD480

struct cPowerPlant
{
	uint32_t field_0x00;
	cISC4Occupant *occupant;
};

class cISC4PowerSimulator : public cIGZUnknown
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
	virtual bool IsPowered(int x, int z);   // 0x94
};
struct cIGZMessageTarget2 : public cIGZUnknown
{
	virtual bool DoMessage(cIGZMessage2Standard *message);
};
class cSC4PowerSimulator : public cISC4PowerSimulator, public cIGZMessageTarget2
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cIGZMessage2Standard *message);
private:
	void RemovePowerPolesInArea(const cPoint *first, const cPoint *last);   // 0x006EDDA0
	bool UpdatePowerPoles();                                                // 0x006EB490
	bool SetPowered(int left, int top, int right, int bottom);              // 0x006EB350
	void Simulate(int steps);                                               // 0x006EE960
	void Advance();                                                         // 0x006EC570
	void RemoveOccupant(void *occupant);                                    // 0x006EBF60
	void InsertOccupant(void *occupant);                                    // 0x006ECC50
	void UpdateCapacity();                                                  // 0x006ED1C0

	char pad_0x008[0xc];
	bool field_0x014;
	cISC4City *mCity;                                 // +0x18
	char pad_0x01c[0x298 - 0x1c];
	std::list<cPowerPlant> mPowerPlants;              // +0x298
	std::vector<cISC4Occupant *> mPowerLines;         // +0x29c
	char pad_0x2a8[0x2b8 - 0x2a8];
	int mPowerLineCount;                              // +0x2b8
	char pad_0x2bc[0x338 - 0x2bc];
	bool mGridChanged;                                // +0x338
	char pad_0x339[0x34c - 0x339];
	int field_0x34c;
};

#pragma code_seg(".text$006EFB70")
bool cSC4PowerSimulator::DoMessage(cIGZMessage2Standard *message)
{
	switch (message->GetType())
	{
	case 0x278e6003:
	{
		int zoneType = message->GetData4();
		if (zoneType == 4 || zoneType == 5)
			break;
		uint32_t cellsX = message->GetData1();
		uint32_t cellsZ = message->GetData2();
		cPoint first;
		cPoint last;
		first.x = (cellsX >> 16) - 1;
		first.z = (cellsZ >> 16) - 1;
		last.x = (uint16_t)cellsX;
		last.z = (uint16_t)cellsZ;
		int maxX = mCity->GetCellCountX() - 1;
		int maxZ = mCity->GetCellCountZ() - 1;
		if (first.x < 0)
			first.x = 0;
		if (first.z < 0)
			first.z = 0;
		if (last.x > maxX)
			last.x = maxX;
		if (last.z > maxZ)
			last.z = maxZ;
		RemovePowerPolesInArea(&first, &last);
		break;
	}
	case 0x26d31ec1:
	{
		std::vector<cISC4Occupant *>::iterator it = mPowerLines.begin();
		while (it != mPowerLines.end())
		{
			cISC4Occupant *occupant = *it;
			cRZAutoRefCount<cISC4PowerLineOccupant> powerLine;
			if (occupant->QueryInterface(0x26bb767e, powerLine.AsPPVoid()) && !powerLine->IsConnected(1))
			{
				occupant->Release();
				it = mPowerLines.erase(it);
				mPowerLineCount--;
			}
			else
				++it;
		}
		if (UpdatePowerPoles())
			mGridChanged = true;
		break;
	}
	case 0x07699455:
	{
		const cRect *area = message->GetVoid2();
		cISC4DataView *view = GetDataViewManager()->GetDataView(5, 0);
		view->AddRef();
		view->Begin();
		SetPowered(area->left, area->top, area->right, area->bottom);
		view->SetArea(*area, message->GetData3());
		view->End();
		view->Release();
		break;
	}
	case 0x66956814:
		Simulate(5);
		break;
	case 0x6695681a:
		Simulate(message->GetData3());
		break;
	case 0x66956816:
		Advance();
		break;
	case 0x6ac284f3:
		field_0x014 = true;
		break;
	case 0xc2c09554:
		if (message->GetData2() == 0xe0d0722e && message->GetData3())
		{
			std::list<cRZAutoRefCount<cISC4Lot> > lots;
			for (std::list<cPowerPlant>::iterator it = mPowerPlants.begin(), last = mPowerPlants.end(); it != last; ++it)
			{
				int plantType;
				// own statement: the binary makes this call before it pushes the other two arguments
				cISCPropertyHolder *properties = (*it).occupant->AsPropertyHolder();
				if (GetProperty(properties, 0x27812853, &plantType) && plantType == 5)
					lots.push_back(DAT_00b43d08->GetOccupantLot((*it).occupant));
			}
			DAT_00b43d00->ShowLots(1, &lots, 0, 1, 0, 0, 0, 0);
			cIGZWin *tool = DAT_00b43dc4->GetCurrentTool();
			if (tool && tool->GetID() == 0x88f154fb)
				DAT_00b43dc4->RemoveCurrentTool(0);
		}
		break;
	case 0x99ef1143:
		RemoveOccupant(message->GetVoid1());
		break;
	case 0x99ef1142:
		InsertOccupant(message->GetVoid1());
		break;
	case 0xca1b151c:
		UpdateCapacity();
		break;
	case 0xea418d8f:
		if (message->GetData1() == 0)
		{
			cRZAutoRefCount<cISC4NeighborDeal> deal;
			cIGZUnknown *object = message->GetIGZUnknown();
			if (object && object->QueryInterface(0x0773fef1, deal.AsPPVoid()))
			{
				if (deal->GetDealType() == 0x4773ffe1 || deal->GetDealType() == 0x4773ffe0)
				{
					field_0x34c = 4;
					mGridChanged = true;
				}
			}
		}
		break;
	case 0xe8bda2e7:
		if (message->GetIGZUnknown())
		{
			cISC4Lot *lot;
			if (message->GetIGZUnknown()->QueryInterface(0xe818fced, (void **)&lot))
			{
				if (lot->GetDevelopmentState() == 1)
				{
					cRect bounds;
					lot->GetBounds(&bounds);
					int x = (bounds.left + bounds.right) / 2;
					int z = (bounds.top + bounds.bottom) / 2;
					if (IsPowered(x, z))
					{
						cISC4Lot *centerLot = DAT_00b43d08->GetLot(x, z, 0);
						if (centerLot)
							centerLot->SetPowered(1);
					}
				}
				lot->Release();
			}
		}
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
