#include <vector>

template <class T> struct SC4Rect_00701370
{
	T left, top, right, bottom;
	T Width() const { return right - left; }
	T Height() const { return bottom - top; }
};
#define SLOT_00701370(n) virtual void vfn_0x##n();
#define SLOT4_00701370(n) SLOT_00701370(n##0) SLOT_00701370(n##4) SLOT_00701370(n##8) SLOT_00701370(n##c)

class cISC4City_00701370
{
public:
	SLOT4_00701370(0) SLOT4_00701370(1) SLOT4_00701370(2) SLOT4_00701370(3) SLOT4_00701370(4) SLOT4_00701370(5) SLOT4_00701370(6) SLOT4_00701370(7) SLOT4_00701370(8) SLOT4_00701370(9) SLOT4_00701370(a) SLOT4_00701370(b)
	SLOT4_00701370(c) SLOT4_00701370(d) SLOT4_00701370(e) SLOT4_00701370(f) SLOT4_00701370(10) SLOT4_00701370(11) SLOT4_00701370(12) SLOT4_00701370(13) SLOT4_00701370(14) SLOT4_00701370(15) SLOT4_00701370(16) SLOT4_00701370(17) SLOT_00701370(180)
	virtual void CellCenterToPosition(long cellX, long cellZ, float &x, float &z);   // +0x184
};
class cISTETerrain_00701370
{
public:
	SLOT_00701370(00)
	virtual void AddRef();                               // +0x04
	virtual void Release();                                 // +0x08
	SLOT_00701370(0c) SLOT4_00701370(1) SLOT4_00701370(2) SLOT4_00701370(3) SLOT4_00701370(4) SLOT4_00701370(5) SLOT4_00701370(6) SLOT4_00701370(7) SLOT4_00701370(8) SLOT4_00701370(9) SLOT4_00701370(a) SLOT4_00701370(b)
	SLOT_00701370(c0) SLOT_00701370(c4) SLOT_00701370(c8)
	virtual void SetAltitudeAtVertex(int x, int z, float altitude);    // +0xcc
};
extern cISTETerrain_00701370 *gTerrain_00701370;              // 0xB43CF4
class cISC4Lot_00701370
{
public:
	SLOT4_00701370(0) SLOT4_00701370(1) SLOT4_00701370(2) SLOT_00701370(30) SLOT_00701370(34)
	virtual void GetBoundingRect(SC4Rect_00701370<long> &area);                // +0x38
	SLOT_00701370(3c) SLOT4_00701370(4) SLOT_00701370(50) SLOT_00701370(54) SLOT_00701370(58)
	virtual int GetFacing();                       // +0x5c
};
typedef std::vector<std::vector<float> > tCellAltitudes_00701370;
struct cPortLotLayout_00701370
{
	char pad_0x00[0x24];
	tCellAltitudes_00701370 cellAltitudes;                             // +0x24, indexed [x][z] in the lot's own orientation
};
class cPortLot_00701370
{
public:
	cISC4Lot_00701370 *GetLot();                                 // 0x6E91C0
	int field_0x00;
	int growthStage;
	cPortLotLayout_00701370 *layout;                             // +0x08
};
class cSC4PortDeveloperBase_00701370 { public: SLOT4_00701370(0) void UpdateLotCapacity_00701370(cPortLot_00701370 &portLot); };   // 0x7012A0
class cISC4PortDeveloper_00701370
{
public:
	SLOT4_00701370(0) SLOT4_00701370(1) SLOT4_00701370(2) SLOT_00701370(30) SLOT_00701370(34)
	virtual void OnNewLotCreated(cPortLot_00701370 &portLot);    // +0x38
};
class cSC4SeaportDeveloper_00701370 : public cSC4PortDeveloperBase_00701370, public cISC4PortDeveloper_00701370
{
public:
	virtual void OnNewLotCreated(cPortLot_00701370 &portLot);
	char pad_0x08[0x2c - 8];
	cISC4City_00701370 *city;                              // +0x2c
	char pad_0x30[0x64 - 0x30];
	bool lotsChanged;                                   // +0x64
};
#pragma code_seg(".text$00701370")
void cSC4SeaportDeveloper_00701370::OnNewLotCreated(cPortLot_00701370 &portLot)
{
	UpdateLotCapacity_00701370(portLot);
	lotsChanged = true;
	if (portLot.layout->cellAltitudes.empty())
		return;
	cISTETerrain_00701370 *terrain = gTerrain_00701370;
	terrain->AddRef();
	cISC4Lot_00701370 *lot = portLot.GetLot();
	SC4Rect_00701370<long> area;
	lot->GetBoundingRect(area);
	if (!portLot.layout->cellAltitudes.empty())
	{
		if (area.Width() * area.Height() == portLot.layout->cellAltitudes[0].size() * portLot.layout->cellAltitudes.size())
		{
			float x, z;
			switch (lot->GetFacing())
			{
			case 0:
				for (long cellZ = area.top; cellZ < area.bottom; ++cellZ)
				{
					for (long cellX = area.left; cellX < area.right; ++cellX)
					{
						city->CellCenterToPosition(cellX, cellZ, x, z);
						terrain->SetAltitudeAtVertex(static_cast<int>(x), static_cast<int>(z), portLot.layout->cellAltitudes[cellX - area.left][cellZ - area.top]);
					}
				}
				break;
			case 2:
				for (long cellZ = area.top; cellZ < area.bottom; ++cellZ)
				{
					for (long cellX = area.left; cellX < area.right; ++cellX)
					{
						city->CellCenterToPosition(cellX, cellZ, x, z);
						terrain->SetAltitudeAtVertex(static_cast<int>(x), static_cast<int>(z), portLot.layout->cellAltitudes[area.right - cellX - 1][area.bottom - cellZ - 1]);
					}
				}
				break;
			case 1:
				for (long cellZ = area.top; cellZ < area.bottom; ++cellZ)
				{
					for (long cellX = area.left; cellX < area.right; ++cellX)
					{
						city->CellCenterToPosition(cellX, cellZ, x, z);
						terrain->SetAltitudeAtVertex(static_cast<int>(x), static_cast<int>(z), portLot.layout->cellAltitudes[area.bottom - cellZ - 1][area.right - cellX - 1]);
					}
				}
				break;
			case 3:
				for (long cellZ = area.top; cellZ < area.bottom; ++cellZ)
				{
					for (long cellX = area.left; cellX < area.right; ++cellX)
					{
						city->CellCenterToPosition(cellX, cellZ, x, z);
						terrain->SetAltitudeAtVertex(static_cast<int>(x), static_cast<int>(z), portLot.layout->cellAltitudes[cellZ - area.top][cellX - area.left]);
					}
				}
				break;
			}
		}
	}
	terrain->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft (dec/sub12040127_00701370_nm.cpp) has orientation 1 and 2 swapped: the jump table at 0x7016F8 sends 1 to 0x701591 (values[bottom - z - 1][right - x - 1]) and 2 to 0x7014E7 (values[right - x - 1][bottom - z - 1])
