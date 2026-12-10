struct MK { unsigned v; bool Shift() const { return v & 1; } bool Ctrl() const { return (v >> 1) & 1; } bool Alt() const { return (v >> 2) & 1; } };
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlSignTool_VT {        // vtable 00a92968, 30 slots (OpenSC4 ABI tables)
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
    virtual int OnCharacter(int);   // +0x34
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
//@@block 004D89D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct L12 { char d[20]; void Init(); void Fini(); };
struct Obj12 { V1 virtual void AddRef(); virtual void Release(); };
struct Sel12 { V1 V1 V1 virtual Obj12* GetObj(); virtual void GetName(void*); };
struct Mgr12 { V16 V4 V4 V4 V1 virtual void Notify(Obj12*); };
struct Ed12 { V16 V1 V1 virtual char Get(L12*, int); };
struct Dir12 { void Change(void*); };
extern Mgr12* DAT_00b43d10;
struct C12 {
    int vp; char p[0x2c - 4]; int state; Sel12* sel; char p34[0x3c - 0x34]; Dir12 dir; char p3d[0x50 - 0x3d];
    char name[0x2c]; Ed12* ed;
    void SetSelection(int);
    void AppendText(L12*);
    char OnKeyDown(int key, MK mods);
};
#pragma code_seg(".text$004D89D0")
char C12::OnKeyDown(int key, MK mods)
{
    if (state != 3)
    {
        if (key != 0x2e || !sel)
        {
            return 0;
        }
        Obj12* o = sel->GetObj();
        if (o)
        {
            o->AddRef();
        }
        SetSelection(0);
        DAT_00b43d10->Notify(o);
        state = 0;
        if (o)
        {
            o->Release();
        }
    }
    else
    {
        if (key == 0x1b)
        {
            if (sel)
            {
                sel->GetName(name);
                dir.Change(name);
            }
            return 0;
        }
        if (mods.Ctrl() && !mods.Shift() && !mods.Alt() && key == 0x56)
        {
            L12 s;
            s.Init();
            if (ed && ed->Get(&s, 0))
            {
                AppendText(&s);
            }
            s.Fini();
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft returns 0 before the Escape branch's GetName/SetP calls (dead code), so Escape never copies the selection name; also tests mods bits with masks instead of the inline bool getters
// improves: 004D89D0
