#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vfn_pad,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

extern char PTR_FUN_00a80810_00667320_00667320;
void* __cdecl RZSTLAlloc_00667320_00667320(unsigned int size);
void __cdecl RZSTLFree_00667320_00667320(void* p);

struct cRZString {
    void* vtable;
    char* mStart;
    char* mFinish;
    char* mEndOfStorage;
    int mRefCount;
    void Construct(const char* text);
    __forceinline cRZString(const char* text) { Construct(text); }
    __forceinline cRZString() {
        mStart = 0; mFinish = 0; mEndOfStorage = 0;
        char* p = (char*)RZSTLAlloc_00667320_00667320(8);
        mEndOfStorage = p + 8; mStart = p; mFinish = p; *p = 0;
        vtable = &PTR_FUN_00a80810_00667320_00667320; mRefCount = 0;
    }
    __forceinline ~cRZString() {
        vtable = &PTR_FUN_00a80810_00667320_00667320;
        if (mStart) RZSTLFree_00667320_00667320(mStart);
    }
};

struct cRZVariant {
    void* vtable;
    void* mData;
    int pad_0x8;
    unsigned short pad_0xc;
    unsigned short mType;
    unsigned int mCount;
    void Construct();
    void Destruct_00667320();
    bool CopyFrom(void* other);
    __forceinline cRZVariant() { Construct(); }
    __forceinline ~cRZVariant() { Destruct_00667320(); }
};

class cIGZWin {
public:
    V4                                                  // 0x00
    virtual bool Init();                                // 0x10
    V4 V4 V1                                            // 0x14
    virtual bool ChildAdd(cIGZWin* child);              // 0x38
    V16 V4 V4 V1 V1                                     // 0x3c
    virtual int GetW();                                 // 0xa4
    virtual int GetH();                                 // 0xa8
    V4 V4 V4                                            // 0xac
    virtual bool SetArea(int l, int t, int r, int b);   // 0xdc
    virtual bool GZWinMoveTo(int x, int y);                  // 0xe0
    V4 V4 V1 V1 V1                                      // 0xe4
    virtual bool SetFlag(unsigned int flag, bool on);   // 0x110
    V16 V16 V4 V1 V1 V1                                 // 0x114
    virtual unsigned int vfn_0x1b0_00667320(int a, int b, int c);// 0x1b0
};

struct cIGZWinBtn_00667320 {
    V1 V1
    virtual int Release();                              // 0x08
    virtual cIGZWin* AsIGZWin();                        // 0x0c
};

struct cIGZWinText_00667320 {
    V1 V1
    virtual int Release();                              // 0x08
    virtual cIGZWin* AsIGZWin();                        // 0x0c
    V1 V1 V1
    virtual void SetWinTextFlag(int a, int b);            // 0x1c
};

struct cSCPropertyHolder_00667320 {
    V1 V1 V1
    virtual unsigned int GetID();                       // 0x0c
    V1
    virtual void* GetValue();                           // 0x14
};

struct cIGZValueEditor_00667320 {
    V1 V1
    virtual int Release();                              // 0x08
    virtual cIGZWin* AsIGZWin();                        // 0x0c
};

void __cdecl createButton_00667320_00667320(cIGZWinBtn_00667320*& btn, unsigned int instance, unsigned int group, unsigned int id, const cRZString& text);
bool __cdecl HasGenericEditor_00667320_00667320(unsigned int id);
bool __cdecl GetHelpText_00667320_00667320(unsigned int id, cRZString& text);
void __cdecl createLabel_00667320_00667320(cIGZWinText_00667320*& label, const cRZString& text, unsigned int style, void* font);
bool __cdecl GetValueEditor_00667320_00667320(unsigned int id, cRZVariant* value, unsigned int iid, void** editor);

class cGZWin : public cIGZWin {
public:
    bool IsInitialized();
    bool Init();
};

class cSCEditValueDlg_00667320 : public cGZWin {
public:
    char pad_0x4[0xd8 - 4];
    cSCPropertyHolder_00667320* mpProperty;      // 0xd8
    cIGZValueEditor_00667320* mpEditor;          // 0xdc
    bool Init();
};

#pragma code_seg(".text$00667320")
bool cSCEditValueDlg_00667320::Init()
{
    cRZVariant value;
    if (IsInitialized())
        return true;

    SetFlag(0x800, false);
    SetFlag(0x10000, true);
    int x = GetW() - 5;
    int y = GetH() - 5;

    cIGZWinBtn_00667320* btn;
    cRZString okText_00667320((const char*)0xaad974);
    createButton_00667320_00667320(btn, 0x2001, 0x22dec92d, 0x26c10a3b, okText_00667320);
    y -= btn->AsIGZWin()->GetH();
    x -= btn->AsIGZWin()->GetW();
    btn->AsIGZWin()->GZWinMoveTo(x, y);
    ChildAdd(btn->AsIGZWin());
    btn->Release();
    btn = 0;

    cRZString cancelText_00667320((const char*)0xaad96c);
    createButton_00667320_00667320(btn, 0x2007, 0x22dec92d, 0x26c10a3c, cancelText_00667320);
    x -= btn->AsIGZWin()->GetW() + 5;
    btn->AsIGZWin()->GZWinMoveTo(x, y);
    ChildAdd(btn->AsIGZWin());
    btn->Release();
    btn = 0;

    if (HasGenericEditor_00667320_00667320(mpProperty->GetID())) {
        cRZString addText_00667320((const char*)0xaad960);
        createButton_00667320_00667320(btn, 0x2010, 0x22dec92d, 0x27c32aa4, addText_00667320);
        x -= btn->AsIGZWin()->GetW() + 5;
        btn->AsIGZWin()->GZWinMoveTo(x, y);
        ChildAdd(btn->AsIGZWin());
        btn->Release();
        btn = 0;

        cRZString removeText_00667320((const char*)0xaad950);
        createButton_00667320_00667320(btn, 0x2011, 0x22dec92d, 0xc7c32aa9, removeText_00667320);
        x -= btn->AsIGZWin()->GetW() + 5;
        btn->AsIGZWin()->GZWinMoveTo(x, y);
        ChildAdd(btn->AsIGZWin());
        btn->Release();
        btn = 0;
    }

    cRZString helpText;
    GetHelpText_00667320_00667320(mpProperty->GetID(), helpText);
    cIGZWinText_00667320* label;
    unsigned int style = vfn_0x1b0_00667320(0, 0, 0);
    createLabel_00667320_00667320(label, helpText, style, 0);
    cIGZWin* labelWin = label->AsIGZWin();
    labelWin->SetArea(5, y, x, GetH() - 5);
    label->SetWinTextFlag(4, 1);
    ChildAdd(label->AsIGZWin());
    label->Release();
    label = 0;

    value.CopyFrom(mpProperty->GetValue());
    if (GetValueEditor_00667320_00667320(mpProperty->GetID(), &value, 0x6c5ff7b, (void**)&mpEditor)) {
        cIGZWin* editWin = mpEditor->AsIGZWin();
        editWin->SetArea(5, 5, GetW() - 5, y);
        ChildAdd(mpEditor->AsIGZWin());
        mpEditor->Release();
    }

    bool result = cGZWin::Init();
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
