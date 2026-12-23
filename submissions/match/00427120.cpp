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
class cISC4SimView : public cIGZUnknown
{
public:
	virtual cISC4Occupant *GetOccupant();   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void SetMode(int mode);   // 0x2c
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void SetOccupant(cISC4Occupant *occupant);   // 0x44
};

struct cCell
{
	int x, z;

	bool operator==(const cCell &other) const { return x == other.x && z == other.z; }
};
// 0x007AA8E0 (visible in this file; not byte-verified)
inline bool operator!=(const cCell &a, const cCell &b) { return !(a == b); }

// where the sim lives, works or stands
// (the implicit copy constructor is the copy at 0x00425890)
struct cLocation
{
	cRZAutoRefCount<cISC4Occupant> occupant;   // 0x00
	float x;                                   // 0x04
	float z;                                   // 0x08
	cCell cell;                                // 0x0c
	cCell neighbor;                            // 0x14
	bool inCity;                               // 0x1c
	bool isSet;                                // 0x1d
	int field_0x20;
	int field_0x24;

	cLocation();                                // 0x00431320
	bool SetByOccupant(cISC4Occupant *source);  // 0x00431430
};
class cSC4MySimDispatch : public cIGZUnknown
{
public:
	cLocation &GetCurrentLocation();            // 0x00431290
	bool ChangeLocation(cLocation &location);   // 0x00437130
};
class cSC4Advisor
{
public:
	virtual void vfn_0x00();
	char pad_0x04[0x5c - 0x04];
	int field_0x5c;
	char pad_0x60[0xb8 - 0x60];
};
class cISC4MySim
{
public:
	virtual void vfn_0x00();
};
class cSC4MySim : public cSC4Advisor, public cISC4MySim   // the cISC4MySim part starts at 0xb8
{
public:
	bool SetViewEnabled(bool enable);

	char pad_0xbc[0xc0 - 0xbc];
	int field_0xc0;
	char pad_0xc4[0x20c - 0xc4];
	cRZAutoRefCount<cSC4MySimDispatch> dispatch;              // 0x20c
	char pad_0x210[0x245 - 0x210];
	bool viewEnabled;                           // 0x245
	cRZAutoRefCount<cISC4SimView> view;         // 0x248
	char pad_0x24c[0x298 - 0x24c];
	int field_0x298;
};
extern cISC4OccupantManager *DAT_00b43d08;
void SC4SendMessage2(uint32_t message, int data1, int data2, int data3, int data4, cISC4MySim *sender);   // 0x005F98C0
#pragma code_seg(".text$00427120")
// turns the sim's view on or off; when it goes on, the sim moves to the occupant that the view shows
bool cSC4MySim::SetViewEnabled(bool enable)
{
	if (dispatch && enable)
	{
		cRZAutoRefCount<cISC4Occupant> occupant(view->GetOccupant());
		cLocation location;
		location.SetByOccupant(occupant);
		cISC4OccupantHit *hit = DAT_00b43d08->GetOccupantAt(location.cell.x, location.cell.z, 0);
		if (hit)
		{
			cISC4BuildingOccupant *building = hit->AsBuildingOccupant();
			if (building)
			{
				occupant = building->AsOccupant();
				view->SetOccupant(occupant);
				location.SetByOccupant(occupant);
			}
		}
		cLocation current(dispatch->GetCurrentLocation());
		if (current.inCity == location.inCity &&
			(current.cell != location.cell ||
			(location.occupant != current.occupant && current.occupant && location.occupant)))
		{
			if (dispatch->ChangeLocation(location))
			{
				view->SetMode(3);
				SC4SendMessage2(0x4bc42c48, 0, 0, 0, 0, this);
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
