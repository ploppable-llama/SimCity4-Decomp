//@@block 005169F0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_005169F0 { T v; W_prmw_005169F0() {} W_prmw_005169F0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005169F0 &operator=(T x) { v = x; return *this; } };
struct cSC4AutomataController_00a95d74_VT_005169F0 {        // vtable 00a95d74, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005169F0(int, int);   // +0x0
    virtual int slot1_005169F0();   // +0x4
    virtual int slot2_005169F0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AutomataController_00a95d90_VT_005169F0 {        // vtable 00a95d90, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5_005169F0();   // +0x14
    virtual int GetLua_005169F0();   // +0x18
    virtual int GetTemplateName_005169F0();   // +0x1c
    virtual int GetUserContext_005169F0();   // +0x20
    virtual int GetRadius_005169F0();   // +0x24
    virtual int IsActive_005169F0();   // +0x28
    virtual int GetPosition_005169F0(int);   // +0x2c
    virtual int CheckFlag_005169F0(int);   // +0x30
    virtual int SetFlag(int, int);   // +0x34
    virtual int SetOccupant_005169F0(int);   // +0x38
    virtual int SetTemplate_005169F0(int);   // +0x3c
    virtual int slot16_005169F0();   // +0x40
    virtual int SetKey_005169F0(int);   // +0x44
    virtual int Activate_005169F0(int);   // +0x48
    virtual int SetLifetime_005169F0(int);   // +0x4c
    virtual int GetOccupantBoundingBox_005169F0(int, int);   // +0x50
    virtual int GetBoundingBox_005169F0(int, int);   // +0x54
    virtual int GetLotFacingPoint_005169F0(int);   // +0x58
    virtual int IsPointWithinRadius_005169F0(int, int);   // +0x5c
    virtual int CheckTimeOfDay_005169F0(int, int);   // +0x60
    virtual int CheckEffectTriggers_005169F0();   // +0x64
    virtual int NotifySourceDataChanged_005169F0();   // +0x68
    virtual int HandleViewChanged_005169F0();   // +0x6c
    virtual int HandleStateTick_005169F0(int, int, int);   // +0x70
    virtual int HandleEnterState_005169F0(int, int);   // +0x74
    virtual int HandleExitState_005169F0(int, int);   // +0x78
    virtual int HandleRemoveAutomaton_005169F0(int);   // +0x7c
    virtual int GetBehaviorTemplate_005169F0(int, int);   // +0x80
    virtual int IsFull_005169F0();   // +0x84
    virtual int GetAreaToDrawTo_005169F0();   // +0x88
    virtual int IsExpired_005169F0();   // +0x8c
    virtual int operator_new_005169F0();   // +0x90
    virtual int IsTickable_005169F0();   // +0x94
    virtual int DoAnimationTick_005169F0(int, int, int);   // +0x98
    virtual int Write();   // +0x9c
};
struct cISC4AutomataController_VT_005169F0 {        // interface of cSC4AutomataController, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5_005169F0();   // +0x14
    virtual int slot6_005169F0();   // +0x18
    virtual int GetTemplateName_005169F0();   // +0x1c
    virtual int slot8_005169F0();   // +0x20
    virtual int GetRadius_005169F0();   // +0x24
    virtual int IsActive_005169F0();   // +0x28
    virtual int GetPosition_float___005169F0(int);   // +0x2c
    virtual int CheckFlag_uint__005169F0(int);   // +0x30
    virtual int SetFlag_uint__bool__005169F0(int, int);   // +0x34
    virtual int SetOccupant_005169F0(int);   // +0x38
    virtual int SetTemplate_005169F0(int);   // +0x3c
    virtual int slot16_005169F0();   // +0x40
    virtual int slot17_005169F0();   // +0x44
    virtual int Activate_005169F0(int);   // +0x48
    virtual int SetLifetime_float__005169F0(int);   // +0x4c
    virtual int GetOccupantBoundingBox_005169F0(int, int);   // +0x50
    virtual int GetBoundingBox_005169F0();   // +0x54
    virtual int slot22_005169F0();   // +0x58
    virtual int IsPointWithinRadius_005169F0(int, int);   // +0x5c
    virtual int slot24_005169F0();   // +0x60
    virtual int CheckEffectTriggers_005169F0();   // +0x64
};
// ---- end generated types ----
struct G158O_005169F0_005169F0 {
  virtual void v0_005169F0();
  virtual void v1_005169F0();
  virtual void Release();
  virtual void v3();
  virtual void v4();
  virtual void v5_005169F0();
  virtual void v6_005169F0();
  virtual void v7_005169F0();
  virtual void v8_005169F0();
  virtual void v9_005169F0();
  virtual void v10_005169F0();
  virtual void v11_005169F0();
  virtual void v12_005169F0();
  virtual void M34(int);
};
struct cSC4AutomataController_005169F0 {
  virtual void v0_005169F0();
  virtual void v1_005169F0();
  virtual void v2_005169F0();
  virtual void v3();
  virtual void v4();
  virtual void v5_005169F0();
  virtual void v6_005169F0();
  virtual void v7_005169F0();
  virtual void v8_005169F0();
  virtual void v9_005169F0();
  virtual void v10_005169F0();
  virtual void v11_005169F0();
  virtual bool M30_005169F0(int);
  virtual void v13_005169F0();
  virtual void v14_005169F0();
  virtual void v15_005169F0();
  virtual void v16_005169F0();
  virtual void v17_005169F0();
  virtual void M48_005169F0(int);
  int padA;
  char on;
  char pad_0xad0[3];
  G158O_005169F0_005169F0 *p0c;
  int f10;
  char pad_0x14[0x44 - 0x14];
  struct N { N *next; N *prev; G158O_005169F0_005169F0 *v; } *h;
  W_prmw_005169F0<int> f48;
  G158O_005169F0_005169F0 *p4c;
  bool Shutdown();
  void Clear();
};
void __cdecl G158Free_0090CF63_005169F0(void *p);
__forceinline void cSC4AutomataController_005169F0::Clear()
{
    N *n = h->next;
    while (n != h) {
        N *x = n;
        n = n->next;
        G158Free_0090CF63_005169F0(x);
    }
    h->next = h;
    h->prev = h;
    f48 = 0;
}
#pragma code_seg(".text$005169F0")
bool cSC4AutomataController_005169F0::Shutdown()
{
    M48_005169F0(0);
    if (on)
    {
        on = 0;
        for (N *n = h->next; n != h; n = n->next)
        {
            G158O_005169F0_005169F0 *o;
            o = n->v;
            if (M30_005169F0(0x100))
            {
                o->M34(0);
            }
            o->Release();
        }
        Clear();
        if (p0c)
        {
            G158O_005169F0_005169F0 *t = p0c;
            p0c = 0;
            t->Release();
        }
        if (p4c)
        {
            G158O_005169F0_005169F0 *t = p4c;
            p4c = 0;
            t->Release();
        }
        f10 = 0;
    }
    return true;
}
#pragma code_seg()
