// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NeighborDeal_00ab1d58_VT_006CF3E0 {        // vtable 00ab1d58, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_006CF3E0(int, int);   // +0x0
    virtual int slot1_006CF3E0();   // +0x4
    virtual int slot2_006CF3E0();   // +0x8
    virtual int slot3_006CF3E0(int);   // +0xc
    virtual int GetPropertyList_006CF3E0(int);   // +0x10
    virtual int GetProperty_006CF3E0(int, int, int);   // +0x14
    virtual int GetProperty_6_006CF3E0(int, int, int);   // +0x18
    virtual int GetProperty_7_006CF3E0(int, int);   // +0x1c
    virtual int GetProperty_8_006CF3E0(int, int);   // +0x20
    virtual int GetProperty_9_006CF3E0(int);   // +0x24
    virtual int AddProperty_006CF3E0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_006CF3E0(int, int, int);   // +0x2c
    virtual int AddProperty_12_006CF3E0(int, int, int);   // +0x30
    virtual int AddProperty_13_006CF3E0(int, int, int);   // +0x34
    virtual int AddProperty_14_006CF3E0(int, int, int);   // +0x38
    virtual int AddProperty_15_006CF3E0(int, int);   // +0x3c
    virtual int CopyAddProperty_006CF3E0(int, int);   // +0x40
    virtual int RemoveProperty_006CF3E0(int, int);   // +0x44
    virtual int RemoveAllProperties_006CF3E0(int);   // +0x48
    virtual int EnumProperties_006CF3E0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_006CF3E0(int, int);   // +0x50
    virtual int CompactProperties_006CF3E0();   // +0x54
    virtual int slot22_006CF3E0(int);   // +0x58
    virtual int slot23_006CF3E0(int);   // +0x5c
    virtual int slot24_006CF3E0(int);   // +0x60
};
struct cSC4NeighborDeal_00ab1dbc_VT_006CF3E0 {        // vtable 00ab1dbc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006CF3E0(int, int);   // +0x0
    virtual int slot1_006CF3E0();   // +0x4
    virtual int slot2_006CF3E0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4NeighborDeal_VT_006CF3E0 {        // interface of cSC4NeighborDeal, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_006CF3E0(int, int);   // +0xc
    virtual int slot4_006CF3E0(int, int);   // +0x10
    virtual int slot5_006CF3E0(int, int);   // +0x14
    virtual int slot6_006CF3E0(int, int);   // +0x18
    virtual int slot7_006CF3E0();   // +0x1c
    virtual int GetTractCountX_006CF3E0();   // +0x20
    virtual int slot9_006CF3E0(int);   // +0x24
    virtual int GetLua_006CF3E0();   // +0x28
    virtual int slot11_006CF3E0(int);   // +0x2c
    virtual int GetSimTime_006CF3E0();   // +0x30
    virtual int SetSimTime_006CF3E0(int);   // +0x34
    virtual int GetTripLengthMap__folded_getter__ecx_44h___006CF3E0();   // +0x38
    virtual int slot15_006CF3E0(int);   // +0x3c
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___006CF3E0();   // +0x40
    virtual int SetLotTag_006CF3E0(int);   // +0x44
    virtual int GetSimSpeed_006CF3E0();   // +0x48
    virtual int slot19_006CF3E0(int);   // +0x4c
    virtual int GetCongestionMap__folded_getter__ecx_48h___006CF3E0();   // +0x50
    virtual int SetBirthDate_006CF3E0(int);   // +0x54
    virtual int slot22_006CF3E0();   // +0x58
    virtual int slot23_006CF3E0();   // +0x5c
    virtual int GetAppName_006CF3E0();   // +0x60
    virtual int slot25_006CF3E0(int);   // +0x64
    virtual int slot26_006CF3E0();   // +0x68
    virtual int slot27_006CF3E0(int);   // +0x6c
    virtual int slot28_006CF3E0();   // +0x70
    virtual int slot29_006CF3E0(int);   // +0x74
    virtual int slot30_006CF3E0();   // +0x78
    virtual int slot31_006CF3E0(int);   // +0x7c
    virtual int Copy(int);   // +0x80
    virtual int slot33_006CF3E0();   // +0x84
    virtual int slot34_006CF3E0();   // +0x88
    virtual int slot35_006CF3E0();   // +0x8c
    virtual int GetPriority_006CF3E0();   // +0x90
    virtual int slot37_006CF3E0(int, int);   // +0x94
    virtual int slot38_006CF3E0(int);   // +0x98
    virtual int slot39_006CF3E0(int);   // +0x9c
    virtual int Clone_006CF3E0(int, int);   // +0xa0
};
// ---- end generated types ----
//@@block 006CF3E0
// rewrite gm1496: cSC4NeighborDeal::Clone_006CF3E0 (Mac name hint)
void *__cdecl FUN_005e55e0_006CF3E0(unsigned size);
struct CityRec6CF_006CF3E0 { int id; };
struct Region6CF_006CF3E0 {
  virtual void f0_006CF3E0(); virtual void f1(); virtual void f2(); virtual void f3_006CF3E0();
  virtual void f4_006CF3E0(); virtual void f5_006CF3E0(); virtual void f6_006CF3E0(); virtual void f7();
  virtual void f8_006CF3E0(); virtual void f9_006CF3E0(); virtual void f10();
  virtual CityRec6CF_006CF3E0 *GetCity(int x, int y);   // 0x2c
};
#define P1_006CF3E0(a) virtual void a();
#define P5_006CF3E0(a) P1_006CF3E0(a##0) P1_006CF3E0(a##1) P1_006CF3E0(a##2) P1_006CF3E0(a##3) P1_006CF3E0(a##4)
#define P10_006CF3E0(a) P5_006CF3E0(a##a) P5_006CF3E0(a##b)
struct Mgr6CF_006CF3E0 {
  P10_006CF3E0(f0_006CF3E0) P10_006CF3E0(f1) P10_006CF3E0(f2) P5_006CF3E0(f3_006CF3E0)
  virtual Region6CF_006CF3E0 *GetRegion();   // 0x8c
  virtual int GetCityID();          // 0x90
};
extern Mgr6CF_006CF3E0 *DAT_00b43c94_006CF3E0;
struct Deal6CF_006CF3E0 {
  virtual void f0_006CF3E0();
  virtual void AddRef();                     // 0x4
  virtual void Release();                    // 0x8
  virtual void SetFrom(int x, int y);        // 0xc
  virtual void f10();
  virtual void SetTo(int x, int y);          // 0x14
  virtual void f18_006CF3E0(); virtual void f1c_006CF3E0();
  virtual unsigned GetType();                // 0x20
  virtual void SetType(unsigned t);          // 0x24
  P10_006CF3E0(g0) P5_006CF3E0(g1) P1_006CF3E0(g2) P1_006CF3E0(g3) P1_006CF3E0(g4) P1_006CF3E0(g5) P1_006CF3E0(g6) P1_006CF3E0(g7) P1_006CF3E0(g8)       // 0x28..0x7c
  virtual void CopyFrom(Deal6CF_006CF3E0 *src);       // 0x80
  P1_006CF3E0(h0) P1_006CF3E0(h1) P1_006CF3E0(h2) P1_006CF3E0(h3)                 // 0x84..0x90
  virtual void SetFlag(int f, int on);       // 0x94
  Deal6CF_006CF3E0 *FUN_006cf270();
  bool Clone(Deal6CF_006CF3E0 **out, int flag);
  char pad_0x4[0x24 - 4];
  int fromX, fromY;    // +0x24
  int toX, toY;        // +0x2c
};

#pragma code_seg(".text$006CF3E0")
bool Deal6CF_006CF3E0::Clone(Deal6CF_006CF3E0 **out, int flag)
{
    void *mem = FUN_005e55e0_006CF3E0(0x80);
    Deal6CF_006CF3E0 *d = mem ? ((Deal6CF_006CF3E0 *)mem)->FUN_006cf270() : 0;
    if (d)
    {
        d->AddRef();
    }
    *out = d;
    d->AddRef();
    d->CopyFrom(this);
    d->SetFlag(0x80, flag);
    int cityID = DAT_00b43c94_006CF3E0->GetCityID();
    CityRec6CF_006CF3E0 *to = DAT_00b43c94_006CF3E0->GetRegion()->GetCity(toX, toY);
    CityRec6CF_006CF3E0 *from = DAT_00b43c94_006CF3E0->GetRegion()->GetCity(fromX, fromY);
    if (to && from)
    {
        if (cityID != to->id)
        {
            d->SetFrom(fromX, fromY);
            d->SetTo(toX, toY);
            switch (d->GetType())
            {
                case 0x4773ffe0: d->SetType(0x4773ffe1); break;
                case 0x4773ffe1: d->SetType(0x4773ffe0); break;
                case 0x4773ffe2: d->SetType(0x4773ffe3); break;
                case 0x4773ffe3: d->SetType(0x4773ffe2); break;
                case 0x4773ffe5: d->SetType(0x4773ffe4); break;
                case 0x4773ffe4: d->SetType(0x4773ffe5); break;
            }
        }
    }
    else
    {
        d->SetFlag(4, 1);
    }
    d->Release();
    return true;
}
#pragma code_seg()


// submitted: pilot1-b; model claude-opus-5-5
