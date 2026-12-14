// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Lot_00ab1930_VT {        // vtable 00ab1930, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4Lot_00ab1994_VT {        // vtable 00ab1994, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Lot_00ab19b0_VT {        // vtable 00ab19b0, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsPropertyHolder();   // +0xc
    virtual int AsTrafficSource();   // +0x10
    virtual int Init();   // +0x14
    virtual int IsInitialized();   // +0x18
    virtual int Shutdown();   // +0x1c
    virtual int PostCityInit();   // +0x20
    virtual int GetLua();   // +0x24
    virtual int SetLotConfiguration(int);   // +0x28
    virtual int GetLotConfigurationObject(int);   // +0x2c
    virtual int GetFlags();   // +0x30
    virtual int SetFlags(int);   // +0x34
    virtual int GetBoundingRect(int);   // +0x38
    virtual int GetCenter(int);   // +0x3c
    virtual int GetAltitude();   // +0x40
    virtual int SetAltitude(int);   // +0x44
    virtual int GetTractWidthX();   // +0x48
    virtual int GetTractWidthZ();   // +0x4c
    virtual int UpdateSlope();   // +0x50
    virtual int GetLocation(int, int);   // +0x54
    virtual int GetSize(int, int);   // +0x58
    virtual int GetFacing();   // +0x5c
    virtual int SetFacing(int);   // +0x60
    virtual int GetTransientAuraGrid();   // +0x64
    virtual int SetUnit(int);   // +0x68
    virtual int HasJobAccess();   // +0x6c
    virtual int HasRoadAccess();   // +0x70
    virtual int HasOrganicRoadAccess(int);   // +0x74
    virtual int UpdateRoadAccess();   // +0x78
    virtual int GetZoneType();   // +0x7c
    virtual int UpdateZoneType();   // +0x80
    virtual int GetState();   // +0x84
    virtual int SetState(int, int, int);   // +0x88
    virtual int GetCondition();   // +0x8c
    virtual int SetCondition(int);   // +0x90
    virtual int IsInLivableState();   // +0x94
    virtual int HasCapacity();   // +0x98
    virtual int IsInDemolishableState();   // +0x9c
    virtual int GetDaysSinceLastStateChange();   // +0xa0
    virtual int GetOccupantWealth();   // +0xa4
    virtual int GetLandValue();   // +0xa8
    virtual int IsHistorical();   // +0xac
    virtual int SetHistorical(int);   // +0xb0
    virtual int GetVacateReason();   // +0xb4
    virtual int GetBuildingType(int);   // +0xb8
    virtual int SetBuildingType(int);   // +0xbc
    virtual int GetBuilding();   // +0xc0
    virtual int GetLotOccupants(int);   // +0xc4
    virtual int GetCapacity(int, int);   // +0xc8
    virtual int GetCapacity_51(int);   // +0xcc
    virtual int GetAvailableCapacity(int, int);   // +0xd0
    virtual int GetPopulation(int);   // +0xd4
    virtual int GetPopulations();   // +0xd8
    virtual int SetPopulation(int, int);   // +0xdc
    virtual int GetTravelPopulation(int);   // +0xe0
    virtual int ResetTravelPopulation();   // +0xe4
    virtual int AddTravelPopulation(int);   // +0xe8
    virtual int GetAsyncNotificationTarget();   // +0xec
    virtual int SetTravelDesignate(int);   // +0xf0
    virtual int GetOccupancy(int);   // +0xf4
    virtual int GetOccupancyByType(int);   // +0xf8
    virtual int GetTravelJobs(int);   // +0xfc
    virtual int GetJobs(int);   // +0x100
    virtual int GetNeedsPower();   // +0x104
    virtual int GetHasPower();   // +0x108
    virtual int SetHasPower(int);   // +0x10c
    virtual int GetVerticesAreLocked();   // +0x110
    virtual int SetVerticesAreLocked(int);   // +0x114
};
struct cIGZSerializable_Lot__VT {        // interface of cSC4Lot, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4TrafficSource_VT {        // interface of cSC4Lot, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetChanceAvailability();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 006C35F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct S { V4 V1 virtual void r8(void*); V1 virtual void r16(void*); virtual void rb(void*); virtual void r32(void*); V1 V1 virtual void rf(void*); V4 V1 virtual char fail(); };
struct Base { V16 V16 V4 V4 V4 virtual void fb0(int); V16 V4 V1 V1 virtual void f10c(int); V1 virtual void f114(int); };
int FUN_005d9fa0(S*,void*);
char FUN_005d9730(S*,unsigned,void*,int);
void* FUN_0090cf54(int);
void FUN_0090cf63(void*);
struct Mp { unsigned short* FUN_00699030(void*); };
struct Vc { Mp* b; void FUN_006c3560(int); };
struct PH { char FUN_005ff280(S*); };
struct V3 { int* b; int* e; int* c; void FUN_00459e80(V3*); };
struct Trip { V3 a; V3 b; int m; char c0,c1,c2,c3; short s0,s1; int x,y; char FUN_0070e160(S*); };
struct LN { LN* next; LN* prev; Trip t; };
struct Rel { virtual void a(); virtual void b(); virtual void rel(); };
#pragma code_seg(".text$006C35F0")
struct Lot
{
    int a0;
    PH ph;
    char p5[0x1c-5];
    char r[4];
    float f20,f24,f28;
    int i2c;
    int p30;
    int i34,i38;
    char p3c[0x48-0x3c];
    int g48;
    Rel* g4c;
    Vc v50;
    int p54,p58;
    Mp m5c;
    char p5d[0x68-0x5d];
    float f68,f6c,f70;
    char b74,b75,b76,b77,b78,b79,b7a,b7b,b7c,b7d,b7e,b7f;
    LN* trips;
    char b84;
    char Read(S* s);
}
;
char Lot::Read(S* s)
{
  unsigned short ver;
  b74 = 1;
  s->r16(&ver);
  if (ver > 8) goto fail;
  s->r32(&i2c);
  s->r8(&b75);
  if (ver < 6) {
    int a, b, c, d;
    s->rb(&a); s->rb(&b); s->rb(&c); s->rb(&d);
    r[0] = (char)a; r[2] = (char)c; r[1] = (char)b; r[3] = (char)d;
  }
  else {
    char* q = r;
    s->r8(q); s->r8(q + 1); s->r8(q + 2); s->r8(q + 3);
  }
  int t;
  if (ver < 6) {
    s->rb(&t); b76 = (char)t;
    s->rb(&t); b77 = (char)t;
  }
  else { s->r8(&b76); s->r8(&b77); }
  s->rf(&f20); s->rf(&f28); s->rf(&f24);
  if (ver < 6) {
    s->rb(&t); b78 = (char)t;
    s->rb(&t); b79 = (char)t;
  }
  else { s->r8(&b78); s->r8(&b79); }
  s->r8(&b7a); s->r8(&b7b); s->r8(&b7c); s->r8(&b7d);
  char e;
  s->r8(&e);
  b7e = e;
  if (ver < 6) {
    FUN_005d9fa0(s, &t);
    ((Base*)((char*)this - 4))->f114(t);
  }
  s->r32(&i34); s->r32(&i38);
  if (ver < 6) {
    int w;
    FUN_005d9fa0(s, &w);
    Base* bs = (Base*)((char*)this - 4);
    char wf = (char)w;
    char fl;
    if (wf) fl = *((char*)bs + 0x79) | 8; else fl = *((char*)bs + 0x79) & 0xf7;
    *((char*)bs + 0x79) = fl;
    FUN_005d9fa0(s, &w);
    bs->f10c(w);
    FUN_005d9fa0(s, &w);
    bs->fb0(w);
  }
  s->r8(&b7f);
  FUN_005d9730(s, 0x6a233069, &g48, 0);
  if (g4c) { Rel* o = g4c; g4c = 0; o->rel(); }
  FUN_005d9730(s, 0xe818fced, &g4c, 0);
  unsigned char n; int key; unsigned short val;
  s->r8(&n);
  v50.FUN_006c3560(n);
  int i = 0;
  unsigned off = 0;
  int j = 0;
  if (n > 0) do {
    unsigned char c;
    s->r8(&c);
    if (c > 0) do {

      s->r32(&key);
      s->r16(&val);
      *((Mp*)((char*)v50.b + off))->FUN_00699030(&key) = val;
    } while (++j < c);
    i++; off += 0xc; j = 0;
  } while (i < n);
  unsigned char c2;
  s->r8(&c2);
  int k = 0;
  if (c2 > 0) do {

    s->r32(&key);
    s->r16(&val);
    *m5c.FUN_00699030(&key) = val;
  } while (++k < c2);
  s->rf(&f68); s->rf(&f6c); s->rf(&f70);
  ph.FUN_005ff280(s);
  if (ver > 6) {
    unsigned cnt;
    s->r32(&cnt);
    j = 0;
    if (cnt > 0) do {
      Trip d;
      d.a.b = 0; d.a.e = 0; d.a.c = 0; d.b.b = 0; d.b.e = 0; d.b.c = 0;
      if (!d.FUN_0070e160(s)) {
        if (d.b.b) FUN_0090cf63(d.b.b);
        if (d.a.b) FUN_0090cf63(d.a.b);
        goto fail;
      }
      LN* head = trips;
      LN* nn = (LN*)FUN_0090cf54(0x34);
      Trip* tp = &nn->t;
      if (tp) {
        tp->a.FUN_00459e80(&d.a);
        tp->b.FUN_00459e80(&d.b);
        tp->m = d.m;
        tp->c0 = d.c0; tp->c1 = d.c1; tp->c2 = d.c2; tp->c3 = d.c3;
        tp->s0 = d.s0; tp->s1 = d.s1;
        tp->x = d.x; tp->y = d.y;
      }
      LN* pv = head->prev;
      nn->next = head;
      nn->prev = pv;
      pv->next = nn;
      head->prev = nn;
      if (d.b.b) FUN_0090cf63(d.b.b);
      if (d.a.b) FUN_0090cf63(d.a.b);
    } while (++j < cnt);
  }
  if (ver > 7) s->r8(&b84);
  return !s->fail();
fail:
  return 0;
}
#pragma code_seg()









// submitted: noratheexplora
// improves: 006C35F0
