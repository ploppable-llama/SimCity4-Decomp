#include "gzcom.h"

// smart pointer; the assignment from a pointer is called as an out-of-line copy (0x005447B0, not byte-verified here)
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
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
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

class cISC4Occupant_00427120 : public cIGZUnknown
{
public:
};
class cISC4BuildingOccupant_00427120 : public cIGZUnknown
{
public:
	virtual cISC4Occupant_00427120 *AsOccupant();   // 0x0c
};
class cISC4OccupantHit_00427120 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00427120();
	virtual void vfn_0x10_00427120();
	virtual void vfn_0x14_00427120();
	virtual void vfn_0x18_00427120();
	virtual void vfn_0x1c_00427120();
	virtual void vfn_0x20_00427120();
	virtual void vfn_0x24_00427120();
	virtual void vfn_0x28_00427120();
	virtual void vfn_0x2c_00427120();
	virtual void vfn_0x30_00427120();
	virtual void vfn_0x34_00427120();
	virtual void vfn_0x38_00427120();
	virtual void vfn_0x3c_00427120();
	virtual void vfn_0x40_00427120();
	virtual void vfn_0x44_00427120();
	virtual void vfn_0x48_00427120();
	virtual void vfn_0x4c_00427120();
	virtual void vfn_0x50_00427120();
	virtual void vfn_0x54_00427120();
	virtual void vfn_0x58_00427120();
	virtual void vfn_0x5c_00427120();
	virtual void vfn_0x60_00427120();
	virtual void vfn_0x64_00427120();
	virtual void vfn_0x68_00427120();
	virtual void vfn_0x6c_00427120();
	virtual void vfn_0x70_00427120();
	virtual void vfn_0x74_00427120();
	virtual void vfn_0x78_00427120();
	virtual void vfn_0x7c_00427120();
	virtual void vfn_0x80_00427120();
	virtual void vfn_0x84_00427120();
	virtual void vfn_0x88_00427120();
	virtual void vfn_0x8c_00427120();
	virtual void vfn_0x90_00427120();
	virtual void vfn_0x94_00427120();
	virtual void vfn_0x98_00427120();
	virtual void vfn_0x9c_00427120();
	virtual void vfn_0xa0_00427120();
	virtual void vfn_0xa4_00427120();
	virtual void vfn_0xa8_00427120();
	virtual void vfn_0xac_00427120();
	virtual void vfn_0xb0_00427120();
	virtual void vfn_0xb4_00427120();
	virtual void vfn_0xb8_00427120();
	virtual void vfn_0xbc_00427120();
	virtual cISC4BuildingOccupant_00427120 *AsBuildingOccupant();   // 0xc0
};
class cISC4OccupantManager_00427120
{
public:
	virtual void vfn_0x00_00427120();
	virtual void vfn_0x04_00427120();
	virtual void vfn_0x08_00427120();
	virtual void vfn_0x0c_00427120();
	virtual void vfn_0x10_00427120();
	virtual void vfn_0x14_00427120();
	virtual cISC4OccupantHit_00427120 *GetOccupantAt(int cellX, int cellZ, int which);   // 0x18
};
class cISC4SimView_00427120 : public cIGZUnknown
{
public:
	virtual cISC4Occupant_00427120 *GetOccupant();   // 0x0c
	virtual void vfn_0x10_00427120();
	virtual void vfn_0x14_00427120();
	virtual void vfn_0x18_00427120();
	virtual void vfn_0x1c_00427120();
	virtual void vfn_0x20_00427120();
	virtual void vfn_0x24_00427120();
	virtual void vfn_0x28_00427120();
	virtual void SetMode(int mode);   // 0x2c
	virtual void vfn_0x30_00427120();
	virtual void vfn_0x34_00427120();
	virtual void vfn_0x38_00427120();
	virtual void vfn_0x3c_00427120();
	virtual void vfn_0x40_00427120();
	virtual void SetOccupant(cISC4Occupant_00427120 *occupant);   // 0x44
};

struct cCell_00427120
{
	int x, z;

	bool operator==(const cCell_00427120 &other) const { return x == other.x && z == other.z; }
};
// 0x007AA8E0 (visible in this file; not byte-verified)
inline bool operator!=(const cCell_00427120 &a, const cCell_00427120 &b) { return !(a == b); }

// where the sim lives, works or stands
// (the implicit copy constructor is the copy at 0x00425890)
struct cLocation_00427120
{
	cRZAutoRefCount<cISC4Occupant_00427120> occupant;   // 0x00
	float x;                                   // 0x04
	float z;                                   // 0x08
	cCell_00427120 cell;                                // 0x0c
	cCell_00427120 neighbor;                            // 0x14
	bool inCity;                               // 0x1c
	bool isSet;                                // 0x1d
	int field_0x20;
	int field_0x24;

	cLocation_00427120();                                // 0x00431320
	bool SetByOccupant(cISC4Occupant_00427120 *source);  // 0x00431430
};
class cSC4MySimDispatch_00427120 : public cIGZUnknown
{
public:
	cLocation_00427120 &GetCurrentLocation();            // 0x00431290
	bool ChangeLocation(cLocation_00427120 &location);   // 0x00437130
};
class cSC4Advisor_00427120
{
public:
	virtual void vfn_0x00_00427120();
	char pad_0x04[0x5c - 0x04];
	int field_0x5c;
	char pad_0x60[0xb8 - 0x60];
};
class cISC4MySim_00427120
{
public:
	virtual void vfn_0x00_00427120();
};
class cSC4MySim_00427120 : public cSC4Advisor_00427120, public cISC4MySim_00427120   // the cISC4MySim_00427120 part starts at 0xb8
{
public:
	bool SetViewEnabled(bool enable);

	char pad_0xbc[0xc0 - 0xbc];
	int field_0xc0;
	char pad_0xc4[0x20c - 0xc4];
	cRZAutoRefCount<cSC4MySimDispatch_00427120> dispatch;              // 0x20c
	char pad_0x210[0x245 - 0x210];
	bool viewEnabled;                           // 0x245
	cRZAutoRefCount<cISC4SimView_00427120> view;         // 0x248
	char pad_0x24c[0x298 - 0x24c];
	int field_0x298;
};
extern cISC4OccupantManager_00427120 *DAT_00b43d08_00427120;
void SC4SendMessage2_00427120(uint32_t message, int data1, int data2, int data3, int data4, cISC4MySim_00427120 *sender);   // 0x005F98C0
#pragma code_seg(".text$00427120")
// turns the sim's view on or off; when it goes on, the sim moves to the occupant that the view shows
bool cSC4MySim_00427120::SetViewEnabled(bool enable)
{
	if (dispatch && enable)
	{
		cRZAutoRefCount<cISC4Occupant_00427120> occupant(view->GetOccupant());
		cLocation_00427120 location;
		location.SetByOccupant(occupant);
		cISC4OccupantHit_00427120 *hit = DAT_00b43d08_00427120->GetOccupantAt(location.cell.x, location.cell.z, 0);
		if (hit)
		{
			cISC4BuildingOccupant_00427120 *building = hit->AsBuildingOccupant();
			if (building)
			{
				occupant = building->AsOccupant();
				view->SetOccupant(occupant);
				location.SetByOccupant(occupant);
			}
		}
		cLocation_00427120 current(dispatch->GetCurrentLocation());
		if (current.inCity == location.inCity &&
			(current.cell != location.cell ||
			(location.occupant != current.occupant && current.occupant && location.occupant)))
		{
			if (dispatch->ChangeLocation(location))
			{
				view->SetMode(3);
				SC4SendMessage2_00427120(0x4bc42c48, 0, 0, 0, 0, this);
				field_0xc0 = 6;
				field_0x298 = field_0x5c;
			}
			else
				view->SetMode(1);
		}
	}
	viewEnabled = enable;
	if (!enable)
		view->SetOccupant(0);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
