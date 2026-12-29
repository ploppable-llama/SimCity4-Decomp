// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotDeveloper_VT {        // vtable 00ab1b98, 66 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int StartConstruction(int, int, int, int);   // +0x18
    virtual int ConstructDefaultLot(int, int, int, int);   // +0x1c
    virtual int AbandonBuilding(int, int);   // +0x20
    virtual int ReoccupyBuilding(int, int);   // +0x24
    virtual int ChangeBuilding(int, int);   // +0x28
    virtual int RemoveBuildingZotProp(int);   // +0x2c
    virtual int StartDemolishLot(int);   // +0x30
    virtual int EndDemolishLot(int);   // +0x34
    virtual int ExplodeLot(int, int);   // +0x38
    virtual int GetTerrainAltitudeByVertex(int, int, int);   // +0x3c
    virtual int GetLowestOrHighestAreaAltitude(int, int, int);   // +0x40
    virtual int GetLowestOrHighestAreaAltitude_17(int, int, int);   // +0x44
    virtual int GetAverageAreaAltitude(int, int);   // +0x48
    virtual int LevelAreaInternalVertices(int, int, int, int, int);   // +0x4c
    virtual int LevelBorderingVertices(int, int, int, int);   // +0x50
    virtual int AttemptAreaLevelling(int, int, int, int, int, int);   // +0x54
    virtual int GetOccupantCellCoverage(int, int);   // +0x58
    virtual int CanHandleOccupant(int);   // +0x5c
    virtual int IsLotDeveloped(int);   // +0x60
    virtual int IsAreaFlat(int, int);   // +0x64
    virtual int IsLotFlat(int, int);   // +0x68
    virtual int GetAreaAltitudeRange(int, int);   // +0x6c
    virtual int GetLotAltitudeRange(int, int);   // +0x70
    virtual int GetAreaSlope(int, int);   // +0x74
    virtual int GetLotSlope(int, int);   // +0x78
    virtual int GetOccupantSlope(int, int);   // +0x7c
    virtual int GetLotDevelopmentCost(int);   // +0x80
    virtual int RemoveLotFromItsBusinessUnit(int);   // +0x84
    virtual int UpdateTravelDesignates(int);   // +0x88
    virtual int UpdateTravelPopulations(int);   // +0x8c
    virtual int NeedsAnchorBuilding(int, int);   // +0x90
    virtual int UpdateLotElements(int, int);   // +0x94
    virtual int GetFirstBuilding(int);   // +0x98
    virtual int GetPositionForLotConfigurationObject(int, int, int, int, int);   // +0x9c
    virtual int GetPositionForBuilding(int, int, int);   // +0xa0
    virtual int GetLotBaseTextureOccupant(int, int, int);   // +0xa4
    virtual int GetBoundaryLotTexture(int, int, int, int);   // +0xa8
    virtual int SetEmptyLotBaseTexture(int);   // +0xac
    virtual int SetNormalLotBaseTexture(int, int, int);   // +0xb0
    virtual int UpdateLotBaseTextureOccupant(int, int);   // +0xb4
    virtual int GetForceEmptyLotBaseTextures();   // +0xb8
    virtual int SetForceEmptyLotBaseTextures(int);   // +0xbc
    virtual int GetFoundationByOccupant(int);   // +0xc0
    virtual int GetFoundationByStandardCityCell(int, int, int);   // +0xc4
    virtual int GetFoundationByPosition(int, int, int);   // +0xc8
    virtual int GetLotFoundation(int);   // +0xcc
    virtual int RemoveFoundation(int, int, int);   // +0xd0
    virtual int RemoveLotFoundation(int, int);   // +0xd4
    virtual int AddLotFoundation(int, int, int, int, int);   // +0xd8
    virtual int AddLotFoundation_55(int, int, int, int, int);   // +0xdc
    virtual int IsLotObjectFoundationRequired(int);   // +0xe0
    virtual int IsLotObjectFoundationRequired_57(int, int);   // +0xe4
    virtual int AddBuildingFoundation(int, int);   // +0xe8
    virtual int AddBuildingFoundation_59(int, int);   // +0xec
    virtual int RemoveBuildingFoundation(int);   // +0xf0
    virtual int UpdateLotFoundation(int);   // +0xf4
    virtual int UpdateLotRetainingWalls(int);   // +0xf8
    virtual int CreateLotProp(int, int, int);   // +0xfc
    virtual int GetLotConfigurationObjectOccupant(int, int, int);   // +0x100
    virtual int slot65(int);   // +0x104
};
struct cIGZMessageTarget2_LotDeveloper__VT {        // interface of cSC4LotDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_LotDeveloper__VT {        // interface of cSC4LotDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 006C7A70
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Qy { V16 V4 V1 V1 virtual char f22(int); };
struct Bd { V1 V1 V1 virtual Qy* f3(); };
struct Lot {
  V1 V1 virtual void f2();
  V16 V4 V1 V1 virtual int f25();
  V4 V1 V1 V1 virtual int f33();
  V4 V4 V4 virtual int f46(int);
  V1 virtual Bd* f48();
};
struct Node { Node* next; Node* prev; Lot* val; };
struct List { Node* head; void FUN_00473ec0(); };
struct R24 {
  V4 V1 V1 V1 virtual void f7(List*,int,int,int,int,int);
  V1 V1 virtual void f10(int*,List*,int);
};
struct R18 { V16 V16 V4 V1 V1 V1 virtual int* f39(int); };
void* FUN_0090cf54(int);
void FUN_0090cf63(void*);
struct cSC4LotDeveloper_006C7A70 {
  char a[0x18]; R18* m18; char b[8]; R24* m24;
  char NeedsAnchorBuilding(int* r, int zone);
};
#pragma code_seg(".text$006C7A70")
char cSC4LotDeveloper_006C7A70::NeedsAnchorBuilding(int* r, int zone)
{
  if (zone >= 6 && zone <= 8) {
    List L;
    Node* n;
    Node* it;
    L.head = 0;
    n = (Node*)FUN_0090cf54(12);
    n->next = n;
    n->prev = n;
    L.head = n;
    m24->f7(&L,r[0],r[1],r[2],r[3],0);
    it = L.head->next;
    if (it != L.head) do {
      Bd* b = it->val->f48();
      if (b && b->f3()->f22(0x3000)) goto found;
      it = it->next;
    } while (it != L.head);
    L.FUN_00473ec0();
    m24->f10(r,&L,1);
    m24->f10(r,&L,2);
    m24->f10(r,&L,4);
    m24->f10(r,&L,8);
    it = L.head->next;
    if (it != L.head) do {
      Lot* o = it->val;
      int k = o->f46(1);
      if (k) {
        if (o->f33() > 1 || o->f25()) {
          if (*m18->f39(k) == zone) goto bad;
        }
      }
      it = it->next;
    } while (it != L.head);
    {
      Node* c = L.head->next;
      if (c != L.head) do {
        Node* t = c;
        c = c->next;
        Lot* v = t->val;
        if (v) v->f2();
        FUN_0090cf63(t);
      } while (c != L.head);
      L.head->next = L.head;
      L.head->prev = L.head;
      FUN_0090cf63(L.head);
    }
    return 1;
found:
    L.FUN_00473ec0();
    if (L.head) FUN_0090cf63(L.head);
    return 1;
bad:
    L.FUN_00473ec0();
    if (L.head) FUN_0090cf63(L.head);
    return 0;
  }
  return 0;
}
#pragma code_seg()





