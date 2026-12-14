//@@block 004C92A0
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
unsigned __cdecl G110_cur_004C53A0(int p);
unsigned __cdecl G110_cap_004C4160(int p);
void __cdecl G110_set_004C6BF0(int a, int b, int v);
extern const float DAT_00a80aa0;
#pragma code_seg(".text$004C92A0")
bool __cdecl G110_004C92A0(int a, int b, char c, int p)
{
    if (c && p)
    {
        unsigned cur = G110_cur_004C53A0(p);
        unsigned cap = G110_cap_004C4160(p);
        G110_set_004C6BF0(a, b, (int)((float)cur / (float)cap * 1.0e+02f));
    }
    return true;
}
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: best draft is __stdcall (ret 0x10) but the original is __cdecl (plain ret): callers' stack would be popped twice
// improves: 004C92A0
