#define CC
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlLabelTool_00a90518_VT {        // vtable 00a90518, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int, int);   // +0xc
};
struct cSC4ViewInputControlLabelTool_00a90528_VT {        // vtable 00a90528, 30 slots (OpenSC4 ABI tables)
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
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int DoWinProcMessage(int, int);   // +0x3c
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
//@@block 004BD320
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct A3V { float x, y, z; A3V() {} A3V(float a, float b, float c) : x(a), y(b), z(c) {} 
#ifdef CC
A3V(const A3V& o) : x(o.x), y(o.y), z(o.z) {}
#endif
};
struct A3Terr { V64 V16 V4 V4 V4 V1 V1 V1 virtual void ToCell(float x, float z, int* cx, int* cz); };
struct A3Lots { V16 V16 V1 V1 virtual bool IsRoad(int cx, int cz); };
struct A3Occ { V4 V4 virtual bool IsType(int t); virtual bool HasFlag(int f); };
struct A3OccMgr { V4 V4 virtual A3Occ* Get(int cx, int cz, int t, int f); };
struct A3Xf { V4 V4 V1 virtual void SetPos(A3V* p); };
struct A3Decal { V1 V1 V1 virtual A3Xf* GetXf(); V1 V1 virtual void SetScale(float s); V1 virtual void SetColor(A3V c); virtual void SetOrient(int o); };
extern A3Terr* A3_g_b43cec;
extern A3Lots* A3_g_b43cf4;
extern A3OccMgr* A3_g_b43d54;
struct A3Tool {
    char p0[0x40]; unsigned f40;
    void FindAvenue(A3V* pos, int* orient);
    void FindRoad(A3V* pos, int* orient);
    void UpdateTextDecal(A3V pos, A3Decal* decal);
};
#pragma code_seg(".text$004BD320")
void A3Tool::UpdateTextDecal(A3V pos, A3Decal* decal)
{
    if (decal == 0)
        return;
    int cx, cz;
    A3_g_b43cec->ToCell(pos.x, pos.z, &cz, &cx);
    bool road = A3_g_b43cf4->IsRoad(cz, cx);
    A3Occ* occ = A3_g_b43d54->Get(cz, cx, 0x44b, 0);
    int o = f40;
    float scale = 2.0f;
    A3V c;
    if (road) { c.x = 0.5f; c.y = 0.5f; c.z = 1.0f; }
    else if (occ) {
        c.x = 1.0f; c.y = 230.0f / 255.0f; c.z = 0.0f;
        if (occ->IsType(0x40)) { int t; FindAvenue(&pos, &t); o = t; }
        else { scale = occ->HasFlag(0x403) ? 0.8f : 0.64f; { int t; FindRoad(&pos, &t); o = t; } }
    }
    else { c.x = 0.5f; c.y = 1.0f; c.z = 0.5f; }
    decal->SetColor(c);
    decal->SetScale(scale);
    decal->GetXf()->SetPos(&pos);
    decal->SetOrient(o);
}
#pragma code_seg()
// submitted: noratheexplora
