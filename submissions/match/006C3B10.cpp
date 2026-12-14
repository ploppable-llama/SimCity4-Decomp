//@@block 006CD3A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct LotOwner;
struct Lot {
  V16 V4 V1 virtual void GetCoords(int*, int*);
  V1 V1 V1 virtual LotOwner* GetUnit();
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
  virtual void SplitB(Lot*);
  virtual int GetParcel();
};
struct UnitEntry { int pad0; int pad4; Lot* first; };
struct LotOwner { V4 V1 virtual UnitEntry*** GetLots(); };
struct BldgDb { V16 V16 V4 V1 V1 V1 virtual int* GetInfo(int); V16 V1 V1 virtual char IsActive(); };
struct Profile { int a; char pad[0x3c]; void Init(); void Done(); __forceinline Profile() { Init(); } __forceinline ~Profile() { Done(); } };
extern char DAT_00b49ae9;
struct LotDeveloper {
  V16 V16 V1 V1 virtual void OnUnitA(LotOwner**); virtual void OnUnitB(LotOwner*);
  char pad4[0x14];
  BldgDb* m18;
  char pad1c[0x5f - 0x1c];
  char m5f;
  char pad60[0xb8 - 0x60];
  char mb8;
  char mb9;
  char mba;
  void RotateLotToFaceRoad(Lot*);
  int TestPower(Lot*, int, int);
  char TestTravel(Lot*, void*, int, int);
  char TestDesirability(Lot*, int, int);
  char TestWater(Lot*, int, int);
  int TestCondition(Lot*, int, int);
  void TestCoffeeBar(Lot*);
  void PickUnitToJoin(Lot*);
  char UpdateLot(Lot* lot);
};
#pragma code_seg(".text$006C3B10")
static __declspec(noinline) bool FUN_006c3b10(Lot* o, int x, int z)
{
    bool r = false;
    switch (o->GetZoneType())
    {
    case 1: case 2: case 3: case 4: case 5: case 6:
        if ((x + z) % 4 == 0)
            r = true;
        break;
    case 7: case 8: case 9:
        if (x % 4 == 0 && z % 4 == 0)
            r = true;
        break;
    }
    return r;
}
#pragma code_seg()
#pragma code_seg(".text$006CD3A0")
char LotDeveloper::UpdateLot(Lot* lot)
{
    char res = 0;
    int x, z;
    int* a_81 = &x;
    int* a_113 = &z;
    lot->GetCoords(a_81, a_113);
    if (mb8)
    {
        lot->Touch();
        if (DAT_00b49ae9 && lot->GetRoad() != 0 && lot->GetParcel() == 0 && !lot->IsHistorical())
        {
            int k = lot->GetZoneType();
            if (k >= 7 && k <= 9)
            {
                RotateLotToFaceRoad(lot);
            }
        }
    }
    int bld = lot->GetBuilding(0);
    if (bld != 0)
    {
        int* info = m18->GetInfo(bld);
        if (*info == 0)
        {
            bool ok = TestPower(lot, x, z) == 2;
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
                TestTravel(lot, info, x, z);
            }
        }
        else
        {
            int st = lot->GetState();
            int cur = st;
            int why = 0;
            if (!TestDesirability(lot, x, z))
            {
                cur = 4;
                why = 1;
            }
            if (TestPower(lot, x, z) == 0)
            {
                cur = 4;
                why = 2;
            }
            if (!TestWater(lot, x, z))
            {
                cur = 4;
                why = 3;
            }
            if (TestTravel(lot, info, x, z) == 0)
            {
                cur = 4;
                why = cur;
            }
            if (cur != st)
            {
                lot->SetState(cur, 0, why);
                res = 1;
            }
            int cond = TestCondition(lot, x, z);
            lot->GetCondition();
            lot->SetCondition(cond);
            if (m18->IsActive() && *info == 2)
            {
                TestCoffeeBar(lot);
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
                        Profile prof;
                        prof.a = 1;
                        TestTravel(lot, &prof, x, z);
                    }
                    break;
                    case 4:
                    case 5:
                    case 6:
                    if (m5f)
                    {
                        Profile prof;
                        prof.a = 3;
                        TestTravel(lot, &prof, x, z);
                    }
                    break;
                }
            }
            if (FUN_006c3b10(lot, x, z))
            {
                TestPower(lot, x, z);
            }
        }
    }
    tail:
    LotOwner* t = lot->GetUnit();
    if (!(t == 0))
    {
        if (lot == (**t->GetLots())->first && mb9)
        {
            OnUnitA(&t);
        }
    }
    t = lot->GetUnit();
    if (t != 0)
    {
        LotOwner* c_14 = t;
        if (lot != (**c_14->GetLots())->first)
        {
            goto ret;
        }
        OnUnitB(t);
        return res;
    }
    lot->SplitA();
    lot->SplitB(lot);
    if (lot->CanJoin() && !lot->IsHistorical())
    {
        PickUnitToJoin(lot);
    }
    ret:
    return res;
}
#pragma code_seg()
// submitted: noratheexplora
