// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Train_00a9cc60_VT_00557A20 {        // vtable 00a9cc60, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00557A20(int, int);   // +0x0
    virtual int slot1_00557A20();   // +0x4
    virtual int slot2_00557A20();   // +0x8
    virtual int HasProperty_00557A20(int);   // +0xc
    virtual int GetPropertyList_00557A20(int);   // +0x10
    virtual int GetProperty_00557A20(int, int, int);   // +0x14
    virtual int GetProperty_6_00557A20(int, int, int);   // +0x18
    virtual int GetProperty_7_00557A20(int, int);   // +0x1c
    virtual int GetProperty_8_00557A20(int, int);   // +0x20
    virtual int GetProperty_9_00557A20(int);   // +0x24
    virtual int AddProperty_00557A20(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00557A20(int, int, int);   // +0x2c
    virtual int AddProperty_12_00557A20(int, int, int);   // +0x30
    virtual int AddProperty_13_00557A20(int, int, int);   // +0x34
    virtual int AddProperty_14_00557A20(int, int, int);   // +0x38
    virtual int AddProperty_15_00557A20(int, int);   // +0x3c
    virtual int CopyAddProperty_00557A20(int, int);   // +0x40
    virtual int RemoveProperty_00557A20(int, int);   // +0x44
    virtual int RemoveAllProperties_00557A20(int);   // +0x48
    virtual int EnumProperties_00557A20(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00557A20(int, int);   // +0x50
    virtual int CompactProperties_00557A20();   // +0x54
    virtual int slot22_00557A20(int);   // +0x58
    virtual int slot23_00557A20(int);   // +0x5c
    virtual int slot24_00557A20(int);   // +0x60
};
struct cSC4Train_00a9ccc4_VT_00557A20 {        // vtable 00a9ccc4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00557A20(int, int);   // +0x0
    virtual int slot1_00557A20();   // +0x4
    virtual int slot2_00557A20();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Train_00a9cce0_VT_00557A20 {        // vtable 00a9cce0, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_00557A20(int, int);   // +0x0
    virtual int slot1_00557A20();   // +0x4
    virtual int slot2_00557A20();   // +0x8
    virtual int slot3_00557A20();   // +0xc
    virtual int slot4_00557A20();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_00557A20();   // +0x18
    virtual int GetTractCountZ_00557A20();   // +0x1c
    virtual int slot8_00557A20(int);   // +0x20
    virtual int slot9_00557A20(int);   // +0x24
    virtual int GetBoundingBox_00557A20(int, int);   // +0x28
    virtual int GetBoundingCityCells_00557A20(int);   // +0x2c
    virtual int SetRemovalFlags_00557A20(int);   // +0x30
    virtual int UnsetRemovalFlags_00557A20(int);   // +0x34
    virtual int CanRemove_00557A20(int);   // +0x38
    virtual int slot15_00557A20(int, int);   // +0x3c
    virtual int GetHighlight_00557A20();   // +0x40
    virtual int SetHighlight_00557A20(int, int);   // +0x44
    virtual int SetVisibility_00557A20(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00557A20();   // +0x4c
    virtual int GetOrCreatePlaceableObject_00557A20();   // +0x50
    virtual int SetPlaceableObject_00557A20(int);   // +0x54
    virtual int IsOccupantGroup_00557A20(int);   // +0x58
    virtual int AddOccupantGroup_00557A20(int);   // +0x5c
    virtual int GetOccupantGroups_00557A20(int);   // +0x60
    virtual int GetOccupantManagerBBox_00557A20(int);   // +0x64
    virtual int SetOccupantManagerBBox_00557A20(int);   // +0x68
    virtual int CanHandleOccupant_00557A20(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_00557A20(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_00557A20(int);   // +0x78
    virtual int ClearFlag_00557A20(int);   // +0x7c
    virtual int IsFlagSet_00557A20(int);   // +0x80
    virtual int GetFlags_00557A20();   // +0x84
};
// ---- end generated types ----
//@@block 00557A20
typedef unsigned int uint; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define FLD_00557A20(T,o) (*(T*)((char*)this+(o)))
struct Sub_00557A20 { V4 V1 virtual char IsX(); V16 virtual char Has(uint); };
struct Tween_00557A20 { float cur; float tgt; int a; int b; float FUN_004fa960(); };
struct Rand_00557A20 { double FUN_00913a46(double lo, double hi); uint FUN_00913a06(uint n); };
extern Rand_00557A20 DAT_00b21d78_00557A20;
extern uint DAT_00b21d0c_00557A20; extern uint DAT_00b21d10_00557A20;
extern uchar DAT_00b21d06_00557A20; extern uchar DAT_00b21d07_00557A20; extern uchar DAT_00b21d08_00557A20; extern uchar DAT_00b21d09_00557A20;
struct Train_00557A20 {
  V16 V4 V4 V4 V1 V1 virtual void SetFlag(uint, int);
  V64 V64 V16 V16 V4 virtual void SetX_00557A20(int);
  char FUN_00556f80_00557A20();
  char Init();
};
#pragma code_seg(".text$00557A20")
char Train_00557A20::Init()
{
    Sub_00557A20* s = (Sub_00557A20*)((char*)this + 4);
    char ok = 1;
    if (!s->IsX())
    {
        ok = FUN_00556f80_00557A20();
        SetFlag(0x10000000, 0);
        float r = FLD_00557A20(float, 0x80) = (float)DAT_00b21d78_00557A20.FUN_00913a46((float)DAT_00b21d0c_00557A20 * 0.0002777778f, (float)DAT_00b21d10_00557A20 * 0.0002777778f);
        Tween_00557A20* tw = (Tween_00557A20*)((char*)this + 0x1a0);
        if (r != tw->tgt)
        {
            tw->cur = tw->FUN_004fa960();
            tw->tgt = r;
            tw->a = 0;
            tw->b = 0;
        }
        if (s->Has(0x4216))
        {
            FLD_00557A20(int, 0x2cc) = 0x4203;
        }
        else
        {
            if (s->Has(0x4215))
            {
                FLD_00557A20(int, 0x2cc) = 0x4201;
            }
            else
            {
                if (s->Has(0x4217))
                {
                    FLD_00557A20(int, 0x2cc) = 0x4208;
                }
                else
                {
                    if (s->Has(0x422c))
                    {
                        FLD_00557A20(int, 0x2cc) = 0x422d;
                    }
                    else
                    {
                        if (s->Has(0x422e))
                        {
                            FLD_00557A20(int, 0x2cc) = 0x422f;
                        }
                    }
                }
            }
        }
        int t = FLD_00557A20(int, 0x2cc);
        if (t)
        {
            int v;
            if (t == 0x4203)
            {
                v = DAT_00b21d06_00557A20 + DAT_00b21d78_00557A20.FUN_00913a06(DAT_00b21d07_00557A20 - DAT_00b21d06_00557A20);
            }
            else
            {
                v = DAT_00b21d08_00557A20 + DAT_00b21d78_00557A20.FUN_00913a06(DAT_00b21d09_00557A20 - DAT_00b21d08_00557A20);
            }
            SetX_00557A20(v);
        }
        FLD_00557A20(int, 0x2f4) = 0;
        FLD_00557A20(char, 0x2f8) = 0;
    }
    return ok;
}
#pragma code_seg()


// submitted: wave27-a; model claude-opus-5-5
