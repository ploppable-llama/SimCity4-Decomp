// Goes over the lots of a cell rectangle: updates their powered flag from the power simulator and puts the no-power
// zot on them or takes it away (class not known; names of slots and helpers inferred).
#include <list>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
struct cRZRect { int left, top, right, bottom; };
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
struct sBoundingBox                                       // inferred: one object, both corners set before the call
{
	cS3DVector3 low, high;
	sBoundingBox() : low(1.0f, 1.0f, 1.0f), high(0.0f, 0.0f, 0.0f) {}
};
class cISC4Model { public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetBounds(cS3DVector3 *low, cS3DVector3 *high);   // +0x28
};
class cISC4View { public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cISC4Model *GetModel();                   // +0x0c
};
class cISC4ZotState { public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68(int);
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual int *vfn_0x124();
};
class cISC4ZotProperty { public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISC4ZotState *vfn_0x14();
};
class cISC4PropertyHolder { public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cISC4ZotProperty *vfn_0x24(uint32_t id);
};
class cISC4Lot
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cISC4PropertyHolder *AsPropertyHolder();  // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(cRZRect *bounds);      // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void GetLocation(int *x, int *z);             // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual int vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual int GetCondition();                           // +0x8c
	virtual void SetCondition(int);                       // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual cISC4View *vfn_0xc0();
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual bool vfn_0x104();
	virtual bool GetHasPower();                         // +0x108
	virtual void SetHasPower(bool);                    // +0x10c
};
typedef std::list<cRZAutoRefCount<cISC4Lot> > LotList;
class cISC4LotManager { public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int GetLotsInCellRect(LotList *result, int left, int top, int right, int bottom, int);   // +0x1c
};
class cISC4City { public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual float CellWidthX();                     // +0x16c
	virtual float CellWidthZ();                     // +0x170
};
class cISC4PowerA { public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual bool vfn_0xdc();
};
class cISC4PowerB { public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual bool vfn_0x94(int x, int z);
};
#pragma code_seg(".text$006C3B10")
// the integrated file-static helper 0x006C3B10 (register arguments), kept a call as in the binary
static __declspec(noinline) bool ShowsZotAt(cISC4Lot *occupant, int x, int z)
{
	bool result = false;
	switch (occupant->vfn_0x7c())
	{
	case 1: case 2: case 3: case 4: case 5: case 6:
		if ((x + z) % 4 == 0)
			result = true;
		break;
	case 7: case 8: case 9:
		if (x % 4 == 0 && z % 4 == 0)
			result = true;
		break;
	}
	return result;
}
#pragma code_seg()
class cSim
{
public:
	void ShowZot(cISC4Lot *occupant, uint32_t id, int);    // 0x006C98C0
	bool RemoveZot(cISC4Lot *occupant, int);               // 0x006C9780
	void UpdateRegion(const cRZRect &region);
	char pad_0x00[0x18];
	cISC4PowerA *field_0x18;
	cISC4City *mCity;                                 // +0x1c
	char pad_0x20[4];
	cISC4LotManager *mLotManager;           // +0x24
	char pad_0x28[0xc];
	cISC4PowerB *field_0x34;
};
#pragma code_seg(".text$006CBF40")
void cSim::UpdateRegion(const cRZRect &region)
{
	LotList lots;
	if (mLotManager->GetLotsInCellRect(&lots, region.left, region.top, region.right, region.bottom, 1))
	{
		for (LotList::iterator it = lots.begin(); it != lots.end(); ++it)
		{
			cISC4Lot *occupant = *it;
			cISC4View *view = occupant->vfn_0xc0();
			bool powered = false;
			cRZRect bounds;
			occupant->GetBoundingRect(&bounds);
			int x, z;
			if (view)
			{
				cISC4Model *model = view->GetModel();
				sBoundingBox box;
				model->GetBounds(&box.low, &box.high);
				x = (int)((box.low.x + box.high.x) / (mCity->CellWidthX() * 2.0f));
				z = (int)((box.low.z + box.high.z) / (mCity->CellWidthZ() * 2.0f));
			}
			else
				occupant->GetLocation(&x, &z);
			if (field_0x18->vfn_0xdc())
				powered = true;
			else if (field_0x34->vfn_0x94(x, z))
				powered = true;
			if (powered != occupant->GetHasPower())
			{
				occupant->SetHasPower(powered);
				if (!powered)
				{
					if (occupant->GetCondition() == 0)
						occupant->SetCondition(1);
				}
				else if (occupant->GetCondition() == 1)
					occupant->SetCondition(0);
			}
			bool visible = !view || occupant->vfn_0x104();
			if (!powered && visible)
			{
				if (view || ShowsZotAt(occupant, x, z))
					ShowZot(occupant, 0xfd10000, 4);
			}
			else
			{
				cISC4ZotProperty *property = occupant->AsPropertyHolder()->vfn_0x24(0xc999c45e);
				if (property)
				{
					cISC4ZotState *zot = property->vfn_0x14();
					if (*zot->vfn_0x124() == 4)
					{
						RemoveZot(occupant, 4);
						zot->vfn_0x68(0);
					}
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4LotDeveloper/SUB12141141_006C3B10_MU.cpp
// merge-vas: 006CBF40

//@@block 006CD3A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct LotOwner_006C3B10;
struct Lot_006C3B10 {
  V16 V4 V1 virtual void GetCoords(int*, int*);
  V1 V1 V1 virtual LotOwner_006C3B10* GetUnit();
  V1 V1 virtual char IsHistorical();
  V1 virtual void Touch();
  virtual int GetZoneType();
  V1 virtual int GetState();
  virtual void SetState(int, int, int);
  virtual int GetCondition();
  virtual void SetCondition(int);
  virtual char CanJoin();
  V1 V1 virtual unsigned GetAge();
  V4 V1 virtual int GetBuilding(int);
  V1 virtual int GetRoad();
  V4 V4 virtual void SplitA();
  virtual void SplitB(Lot_006C3B10*);
  virtual int GetParcel();
};
struct UnitEntry_006C3B10 { int pad0; int pad4; Lot_006C3B10* first; };
struct LotOwner_006C3B10 { V4 V1 virtual UnitEntry_006C3B10*** GetLotsInCellRect(); };
struct BldgDb_006C3B10 { V16 V16 V4 V1 V1 V1 virtual int* GetInfo(int); V16 V1 V1 virtual char IsActive(); };
struct Profile_006C3B10 { int a; char pad[0x3c]; void Init(); void Done_006C3B10(); __forceinline Profile_006C3B10() { Init(); } __forceinline ~Profile_006C3B10() { Done_006C3B10(); } };
extern char DAT_00b49ae9_006C3B10;
struct LotDeveloper_006C3B10 {
  V16 V16 V1 V1 virtual void OnUnitA_006C3B10(LotOwner_006C3B10**); virtual void OnUnitB_006C3B10(LotOwner_006C3B10*);
  char pad4[0x14];
  BldgDb_006C3B10* m18;
  char pad1c[0x5f - 0x1c];
  char m5f;
  char pad60[0xb8 - 0x60];
  char mb8;
  char mb9;
  char mba;
  void RotateLotToFaceRoad_006C3B10(Lot_006C3B10*);
  int TestPower_006C3B10(Lot_006C3B10*, int, int);
  char TestTravel_006C3B10(Lot_006C3B10*, void*, int, int);
  char TestDesirability_006C3B10(Lot_006C3B10*, int, int);
  char TestWater_006C3B10(Lot_006C3B10*, int, int);
  int TestCondition_006C3B10(Lot_006C3B10*, int, int);
  void TestCoffeeBar_006C3B10(Lot_006C3B10*);
  void PickUnitToJoin_006C3B10(Lot_006C3B10*);
  char UpdateLot(Lot_006C3B10* lot);
};
#pragma code_seg()
#pragma code_seg(".text$006CD3A0")
char LotDeveloper_006C3B10::UpdateLot(Lot_006C3B10* lot)
{
    char res = 0;
    int x, z;
    int* a_81 = &x;
    int* a_113 = &z;
    lot->GetCoords(a_81, a_113);
    if (mb8)
    {
        lot->Touch();
        if (DAT_00b49ae9_006C3B10 && lot->GetRoad() != 0 && lot->GetParcel() == 0 && !lot->IsHistorical())
        {
            int k = lot->GetZoneType();
            if (k >= 7 && k <= 9)
            {
                RotateLotToFaceRoad_006C3B10(lot);
            }
        }
    }
    int bld = lot->GetBuilding(0);
    if (bld != 0)
    {
        int* info = m18->GetInfo(bld);
        if (*info == 0)
        {
            bool ok = TestPower_006C3B10(lot, x, z) == 2;
            switch (lot->GetCondition())
            {
                case 0:
                if (ok)
                {
                    goto travel;
                }
                lot->SetCondition(1);
                goto tail;
                case 1:
                if (!ok)
                {
                    goto tail;
                }
                lot->SetCondition(0);
                break;
                case 5:
                case 6:
                lot->SetCondition(0);
                break;
            }
            if (ok)
            {
                travel:
                TestTravel_006C3B10(lot, info, x, z);
            }
        }
        else
        {
            int st = lot->GetState();
            int cur = st;
            int why = 0;
            if (!TestDesirability_006C3B10(lot, x, z))
            {
                cur = 4;
                why = 1;
            }
            if (TestPower_006C3B10(lot, x, z) == 0)
            {
                cur = 4;
                why = 2;
            }
            if (!TestWater_006C3B10(lot, x, z))
            {
                cur = 4;
                why = 3;
            }
            if (TestTravel_006C3B10(lot, info, x, z) == 0)
            {
                cur = 4;
                why = cur;
            }
            if (cur != st)
            {
                lot->SetState(cur, 0, why);
                res = 1;
            }
            int cond = TestCondition_006C3B10(lot, x, z);
            lot->GetCondition();
            lot->SetCondition(cond);
            if (m18->IsActive() && *info == 2)
            {
                TestCoffeeBar_006C3B10(lot);
            }
        }
    }
    else
    {
        if (mba)
        {
            if (lot->GetAge() > 0x1e)
            {
                switch (lot->GetZoneType())
                {
                    case 1:
                    case 2:
                    case 3:
                    if (m5f)
                    {
                        Profile_006C3B10 prof;
                        prof.a = 1;
                        TestTravel_006C3B10(lot, &prof, x, z);
                    }
                    break;
                    case 4:
                    case 5:
                    case 6:
                    if (m5f)
                    {
                        Profile_006C3B10 prof;
                        prof.a = 3;
                        TestTravel_006C3B10(lot, &prof, x, z);
                    }
                    break;
                }
            }
            if (ShowsZotAt(reinterpret_cast<cISC4Lot *>(lot), x, z))
            {
                TestPower_006C3B10(lot, x, z);
            }
        }
    }
    tail:
    LotOwner_006C3B10* t = lot->GetUnit();
    if (!(t == 0))
    {
        if (lot == (**t->GetLotsInCellRect())->first && mb9)
        {
            OnUnitA_006C3B10(&t);
        }
    }
    t = lot->GetUnit();
    if (t != 0)
    {
        LotOwner_006C3B10* c_14 = t;
        if (lot != (**c_14->GetLotsInCellRect())->first)
        {
            goto ret;
        }
        OnUnitB_006C3B10(t);
        return res;
    }
    lot->SplitA();
    lot->SplitB(lot);
    if (lot->CanJoin() && !lot->IsHistorical())
    {
        PickUnitToJoin_006C3B10(lot);
    }
    ret:
    return res;
}
#pragma code_seg()
// submitted: noratheexplora
