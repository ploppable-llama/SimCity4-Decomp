//@@block 00660C30
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlNetworkIntxTool_VT_00660C30 {        // vtable 00aaaf20, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_00660C30();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_00660C30(int);   // +0x24
    virtual int SetWindow_00660C30(int);   // +0x28
    virtual int OnMouseExit_00660C30();   // +0x2c
    virtual int operator_new_00660C30();   // +0x30
    virtual int CanHandleOccupant_00660C30(int);   // +0x34
    virtual int OnKeyDown_00660C30(int, int);   // +0x38
    virtual int DoWinProcMessage_00660C30(int, int);   // +0x3c
    virtual int OnMouseDownL_00660C30(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_00660C30(int, int, int);   // +0x44
    virtual int OnMouseUpL_00660C30(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_00660C30(int, int, int);   // +0x4c
    virtual int OnMouseMove_00660C30(int, int, int);   // +0x50
    virtual int Pick_00660C30(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_00660C30();   // +0x58
    virtual int slot23_00660C30();   // +0x5c
    virtual int slot24_00660C30();   // +0x60
    virtual int AmCapturing_00660C30();   // +0x64
    virtual int slot26_00660C30(int);   // +0x68
    virtual int EndInput_00660C30();   // +0x6c
    virtual int PlayResultSound_00660C30(int);   // +0x70
    virtual int FinalRelease_00660C30();   // +0x74
};
// ---- end generated types ----
struct G143U_00660C30_00660C30 {
    virtual void u0_00660C30(); virtual void u1_00660C30(); virtual void u2_00660C30(); virtual void Do(int a); virtual void u4_00660C30();
    virtual char Check();
};
struct G143V_00660C30_00660C30 {
    virtual void v0_00660C30(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4();
    virtual void v5_00660C30(); virtual void v6_00660C30(); virtual void v7_00660C30(); virtual void v8_00660C30(); virtual void v9_00660C30();
    virtual void v10_00660C30();
    virtual void Send(int a, unsigned id, int b, int c, int d);
};
extern G143V_00660C30_00660C30 *DAT_00b43cb8_00660C30;
struct cSC4ViewInputControlNetworkIntxTool_00660C30 {
    char pad_0xad[0x3c]; G143U_00660C30_00660C30 *p3c; char pad_0x40[0x88 - 0x40]; char f88;
    void Base_005FB150_00660C30();
    char OnMouseUpL(int a, int b, int c);
};
#pragma code_seg(".text$00660C30")
char cSC4ViewInputControlNetworkIntxTool_00660C30::OnMouseUpL(int a, int b, int c)
{
    Base_005FB150_00660C30();
    if (p3c && !p3c->Check())
    {
        p3c->Do(0);
    }
    G143V_00660C30_00660C30 *s;
    if (!f88 && (s = DAT_00b43cb8_00660C30) != 0)
    {
        s->AddRef();
        s->Send(1, 0xaa62c9d5, 0, 0, 0);
        s->Release();
    }
    f88 = 0;
    return false;
}
#pragma code_seg()



