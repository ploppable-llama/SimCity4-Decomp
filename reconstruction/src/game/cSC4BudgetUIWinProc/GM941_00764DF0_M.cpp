// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4BudgetUIWinProc_00ab4a1c_VT {        // vtable 00ab4a1c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4BudgetUIWinProc_00ab4a2c_VT {        // vtable 00ab4a2c, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
struct cSC4BudgetUIWinProc_00ab4a40_VT {        // vtable 00ab4a40, 10 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int ShowWindow();   // +0x18
    virtual int HideWindow();   // +0x1c
    virtual int Update();   // +0x20
    virtual int IsVisible();   // +0x24
};
// ---- end generated types ----
//@@block 00764DF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

extern "C" void __cdecl FUN_0090cf63(void*);

struct cSLString {
    void* vt;
    char* p;
    int pad[6];
    cSLString* Init(unsigned group, unsigned id, int flag);
};

struct cGZWin {
    V16 V16 V1 V1 V1 virtual cGZWin* GetChildWindowFromIDRecursive(unsigned id);
    V16 V16 V4 V1 V1 virtual void SetCaption(cSLString* s);
};

struct cGZWinOwner { V4 V4 V1 V1 V1 virtual cGZWin* Root(); };
struct cGZWinHost { V1 V1 V1 virtual cGZWinOwner* Owner(); };

#define BS_SET(id, text) { \
    cGZWin* w = root->GetChildWindowFromIDRecursive(id); \
    w->SetCaption(s.Init(0x6a3ff01c, text, 1)); \
    char* q = s.p; \
    s.vt = (void*)0xa80810; \
    if (q) FUN_0090cf63(q); \
}

struct cSC4BudgetUIWinProc {
    char pad_0xad0[0x10];
    cGZWinHost* host;
    char pad_0x14[0x198 - 0x14];
    int mode;
    void InitBalanceSheet();
};

#pragma code_seg(".text$00764DF0")
void cSC4BudgetUIWinProc::InitBalanceSheet() {
    cSLString s;
    cGZWin* root = host->Owner()->Root();
    if (mode == 0) {
        BS_SET(0xaa3ac108, 0x0a569e48)
        BS_SET(0xaa3ac109, 0x0a569e48)
        BS_SET(0xaa3ac104, 0x4a569ef8)
        BS_SET(0xaa3ac10a, 0x4a569ef8)
        BS_SET(0xaa3ac105, 0xaa5690b0)
        BS_SET(0xaa3ac10b, 0xaa5690b0)
        BS_SET(0xaa3ac106, 0x4a569f44)
        BS_SET(0xaa3ac10c, 0x4a569f44)
        BS_SET(0xaa3ac107, 0xca569fa8)
        BS_SET(0xaa3ac10d, 0xca569fa8)
        BS_SET(0xaa3ad120, 0xaa5690b0)
        BS_SET(0xaa3ad121, 0xca569b75)
        BS_SET(0xaa3ad122, 0x4a569f44)
        BS_SET(0xaa3ad123, 0xca569b75)
        if (root->GetChildWindowFromIDRecursive(0xaa3ad200)) {
            BS_SET(0xaa3ad200, 0xaa5690b0)
            BS_SET(0xaa3ad201, 0xca569b75)
            BS_SET(0xaa3ad202, 0x4a569f44)
            BS_SET(0xaa3ad203, 0xca569b75)
        }
    } else {
        BS_SET(0xaa3ac108, 0x6a569ffd)
        BS_SET(0xaa3ac109, 0x6a569ffd)
        BS_SET(0xaa3ac104, 0x4a569ef8)
        BS_SET(0xaa3ac10a, 0x4a569ef8)
        BS_SET(0xaa3ac105, 0xaa569dcd)
        BS_SET(0xaa3ac10b, 0xaa569dcd)
        BS_SET(0xaa3ac106, 0xaa56a0f8)
        BS_SET(0xaa3ac10c, 0xaa56a0f8)
        BS_SET(0xaa3ac107, 0x4a56a15b)
        BS_SET(0xaa3ac10d, 0x4a56a15b)
        BS_SET(0xaa3ad120, 0xaa569dcd)
        BS_SET(0xaa3ad121, 0x0a569c81)
        BS_SET(0xaa3ad122, 0xaa56a0f8)
        BS_SET(0xaa3ad123, 0x0a569c81)
        if (root->GetChildWindowFromIDRecursive(0xaa3ad200)) {
            BS_SET(0xaa3ad200, 0xaa569dcd)
            BS_SET(0xaa3ad201, 0x0a569c81)
            BS_SET(0xaa3ad202, 0xaa56a0f8)
            BS_SET(0xaa3ad203, 0x0a569c81)
        }
    }
}
#pragma code_seg()






