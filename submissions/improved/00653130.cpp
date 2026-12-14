// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4SubwayOccupant_00aaa2c0_VT {        // vtable 00aaa2c0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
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
struct cSC4SubwayOccupant_00aaa324_VT {        // vtable 00aaa324, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4SubwayOccupant_00aaa340_VT {        // vtable 00aaa340, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int DebugDumpEdgeTypes(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int PostOccupantMessage(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int CheckTimeOfDay(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_28(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
// ---- end generated types ----
//@@block 00653130
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V3 V1 V1 V1
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vtx7 { int a0; float y; int a2, a3, a4, a5; };
struct Self7 {
  V16 V8
  virtual char Rot();
  V64 V8 V2
  virtual int Mode(char*);
  char p4[0xf8];
  unsigned fmt;
  char p100[0xb4];
  Vtx7* src;
  char p1b8[0x2c];
  Vtx7* vb;
  Vtx7* ve;
  char p1ec[0x270 - 0x1ec];
  Vtx7 quad[4];
  void F();
  __forceinline void Reset() {
    Vtx7* d = quad;
    int off = 0;
    int n = 4;
    do {
      *d = *(Vtx7*)((char*)src + off);
      off += sizeof(Vtx7);
      ++d;
    } while (--n);
  }
};
#pragma code_seg(".text$00653130")
void Self7::F()
{
    if (fmt != 0x300 && fmt != 0x4b00)
    {
        Reset();
        return;
    }
    char tmp;
    if (Mode(&tmp))
    {
        if ((unsigned)(ve - vb) >= 8)
        {
            int rot = (unsigned char)(4 - Rot());
            quad[rot % 4] = vb[4];
            quad[(rot + 1) % 4] = vb[5];
            quad[(rot + 2) % 4] = vb[7];
            quad[(rot + 3) % 4] = vb[6];
            return;
        }
    }
    else
    {
        if ((unsigned)(ve - vb) >= 8)
        {
            int rot = (unsigned char)(4 - Rot());
            int i0 = rot % 4;
            quad[i0] = vb[4];
            int i1 = (rot + 1) % 4;
            quad[i1] = vb[5];
            int i2 = (rot + 2) % 4;
            quad[i2] = vb[7];
            int i3 = (rot + 3) % 4;
            quad[i3] = vb[6];
            quad[i0].y -= (vb[4].y - vb[0].y) * 2.0f;
            quad[i1].y -= (vb[5].y - vb[1].y) * 2.0f;
            quad[i2].y -= (vb[7].y - vb[11].y) * 2.0f;
            quad[i3].y -= (vb[6].y - vb[10].y) * 2.0f;
            return;
        }
    }
    Reset();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft (volatile) returned before copying the four quad vertices in the Mode() branch and placed the fmt check/Reset after the branches (Reset left dead); clean rewrite: fmt check first, Mode branches, Reset fallback
// improves: 00653130
