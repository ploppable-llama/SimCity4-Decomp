// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int OnMouseExit_12();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int DoWinProcMessage(int, int);   // +0x38
    virtual int DoWinProcMessage_15(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004C53A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_4c5 { float x, y, z; };
struct Occ_4c5 { V4 V4 virtual void GetPosition(V3_4c5*); };
struct City_4c5 { V64 V16 V4 V4 V4 V1 V1 V1 virtual bool PosToCell(float, float, int*, int*); };
struct Lot_4c5 { V16 V16 V4 V4 V1 virtual int GetA4(); V4 virtual int GetB8(int); V4 V4 V4 V1 V1 virtual V3_4c5 GetF4(); };
struct LotMgr_4c5 { V4 V1 V1 virtual Lot_4c5* GetLot(int, int, int); };
struct M68_4c5 { V16 V4 V4 V4 V1 V1 virtual void Set(int, int); V4 V4 virtual int* Get9c(int); };
extern City_4c5* DAT_00b43cec;
extern LotMgr_4c5* DAT_00b43d08;
extern M68_4c5* DAT_00b43d68;
unsigned int FUN_004c4160(Occ_4c5*);
#pragma code_seg(".text$004C53A0")
int FUN_004c53a0(Occ_4c5* occ)
{
    int res = 0;
    int cx, cz;
    {
        V3_4c5 pos;
        occ->GetPosition(&pos);
        DAT_00b43cec->PosToCell(pos.x, pos.z, &cx, &cz);
    }
    Lot_4c5* lot = DAT_00b43d08->GetLot(cx, cz, res);
    if (lot)
    {
        int a = lot->GetA4();
        int r = lot->GetB8(1);
        if (r)
        {
            M68_4c5* m = DAT_00b43d68;
            int a_9 = *m->Get9c(r);
            m->Set(a_9, a);
            float scale = lot->GetF4().x;
            res = (int)(scale * (float)FUN_004c4160(occ));
        }
    }
    return res;
}
#pragma code_seg()



// submitted: noratheexplora; model Claude Opus 5.5
// improves: 004C53A0
