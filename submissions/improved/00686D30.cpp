#include <algorithm>
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSCResourceCatalogView_00aafc20_VT {        // vtable 00aafc20, 151 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26(int);   // +0x68
    virtual int ChildToBack(int);   // +0x6c
    virtual int ChildStepFront(int);   // +0x70
    virtual int ChildStepBack(int);   // +0x74
    virtual int MoveRelativeTo(int, int);   // +0x78
    virtual int ChildMoveRelative(int, int, int);   // +0x7c
    virtual int EnumChildren(int, int, int);   // +0x80
    virtual int SortChildren(int, int, int);   // +0x84
    virtual int GetChildWindowFromID(int);   // +0x88
    virtual int GetChildWindowFromIDRecursive(int);   // +0x8c
    virtual int GetChildAs(int, int, int);   // +0x90
    virtual int GetChildAsRecursive(int, int, int);   // +0x94
    virtual int GetWindowFromPoint();   // +0x98
    virtual int GetChildWindowFromPoint(int, int);   // +0x9c
    virtual int GetChildWindowFromCursorPoint(int, int);   // +0xa0
    virtual int GetW();   // +0xa4
    virtual int GetH();   // +0xa8
    virtual int GetL();   // +0xac
    virtual int GetT();   // +0xb0
    virtual int GetR();   // +0xb4
    virtual int GetB();   // +0xb8
    virtual int GetArea(int);   // +0xbc
    virtual int GetArea_48();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow(int, int);   // +0xe8
    virtual int ScreenToWindowCoordinates(int, int);   // +0xec
    virtual int WindowToScreenCoordinates(int, int);   // +0xf0
    virtual int WindowToWindowCoordinates(int, int, int);   // +0xf4
    virtual int IsPointInWindowScreenCoordinates(int, int);   // +0xf8
    virtual int GetID();   // +0xfc
    virtual int SetID(int);   // +0x100
    virtual int GetInstanceID();   // +0x104
    virtual int SetInstanceID(int);   // +0x108
    virtual int GetFlag(int);   // +0x10c
    virtual int SetFlag(int, int);   // +0x110
    virtual int ShowWindow();   // +0x114
    virtual int HideWindow();   // +0x118
    virtual int IsVisible();   // +0x11c
    virtual int IsEnabled();   // +0x120
    virtual int GetCaption();   // +0x124
    virtual int SetCaption();   // +0x128
    virtual int GetKeyboardAccelerator();   // +0x12c
    virtual int SetKeyboardAccelerator(int);   // +0x130
    virtual int AccelerateKeyboardMsg(int);   // +0x134
    virtual int GetKeyEquivalent();   // +0x138
    virtual int SetKeyEquivalent(int);   // +0x13c
    virtual int CheckKeyEquivalent(int, int);   // +0x140
    virtual int MakeKeyEquivalent(int, int);   // +0x144
    virtual int IsChildKeyEquivalent(int, int);   // +0x148
    virtual int ProcessCursorMessage(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext();   // +0x174
    virtual int GetBufferToDrawTo();   // +0x178
    virtual int SetBufferToDrawTo();   // +0x17c
    virtual int SetBufferToDrawToRecursive();   // +0x180
    virtual int SetAreaToDrawTo();   // +0x184
    virtual int SetAreaToDrawToRecursive();   // +0x188
    virtual int GetAreaToDrawTo();   // +0x18c
    virtual int PrivateBuffer(int);   // +0x190
    virtual int GetPrivateBuffer();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104(int, int, int);   // +0x1a0
    virtual int SetFillColor_105(int);   // +0x1a4
    virtual int SetFillColor_106(int);   // +0x1a8
    virtual int SetFillColor_107(int, int, int);   // +0x1ac
    virtual int MakeFillColor(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB(int);   // +0x200
    virtual int DebugInstanceTag(int);   // +0x204
    virtual int GZOnKeyDown(int, int);   // +0x208
    virtual int GZOnKeyUp(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int DoWriteRecord(int, int, int);   // +0x21c
    virtual int GZOnMouseUpL(int, int, int);   // +0x220
    virtual int DoWriteRecord_137(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName(int, int);   // +0x230
    virtual int DebugInstanceTag_141(int);   // +0x234
    virtual int DebugInstanceTag_142(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147(int, int);   // +0x24c
    virtual int slot148(int);   // +0x250
    virtual int is_point_transparent(int, int);   // +0x254
    virtual int create_private_buffer(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 00686D30
#define GF1(a) virtual void a();
#define GF2(a) GF1(a##a) GF1(a##b)
#define GF3(a) GF2(a##a) GF1(a##b)
#define GF4(a) GF2(a##a) GF2(a##b)
#define GF5(a) GF4(a##a) GF1(a##b)
#define GF7(a) GF4(a##a) GF3(a##b)
#define GF8(a) GF4(a##a) GF4(a##b)
#define GF12(a) GF8(a##a) GF4(a##b)
#define GF14(a) GF8(a##a) GF4(a##b) GF2(a##c)
#define GF16(a) GF8(a##a) GF8(a##b)
#define GF22(a) GF16(a##a) GF4(a##b) GF2(a##c)
#define GF32(a) GF16(a##a) GF16(a##b)
#define GF34(a) GF32(a##a) GF2(a##b)
#define GF35(a) GF32(a##a) GF3(a##b)

struct Win {
    GF14(x0)
    virtual void AddChild(Win* w);          // 0x38
    GF22(x1)
    virtual void V94(Win* w);               // 0x94
    GF3(x2)
    virtual int W();                        // 0xa4
    virtual int H();                        // 0xa8
    GF8(x3)
    virtual void Vcc(int a);                // 0xcc
    GF3(x4)
    virtual void SetArea(int a, int b, int c, int d); // 0xdc
    virtual void Move(int x, int y);        // 0xe0
    GF7(x5)
    virtual void SetTip(unsigned id);       // 0x100
    GF3(x6)
    virtual void SetFlag(unsigned f, int on); // 0x110
    GF1(x7)
    virtual void V118();                    // 0x118
    GF35(x8)
    virtual void SetBg(int c);              // 0x1a8
    GF1(x9)
    virtual int Color(int r, int g, int b); // 0x1b0
    char get_init_flag();
    void WinInit();
};
struct Btn {
    GF2(x0)
    virtual void Release();
    virtual Win* GetWin();
    GF4(x1)
    virtual void V20(int c);
    GF3(x2)
    virtual void V30(int a);
    GF5(x3)
    virtual void V48(int a);
};
struct Combo {
    GF2(x0)
    virtual void Release();
    virtual Win* GetWin();
    GF8(x1)
    virtual void V30(int a, int b);
    GF3(x2)
    virtual void V40(int c);
    GF4(x3)
    virtual void V54(int a);
    GF5(x4)
    virtual void V6c(void* a, int b);
    virtual void V70(int a, int b);
};
struct Item {
    GF2(x0)
    virtual void Release();
    virtual Win* GetWin();
    GF2(x1)
    virtual void V18(unsigned char a);
};
struct Grid {
    GF1(x0)
    virtual void AddRef();
    GF3(x1)
    virtual Win* V14();
    GF1(x2)
    virtual void Area(int a, int b, int c, int d);
    GF4(x3)
    virtual void V30(int a);
    GF4(x4)
    virtual void V44(int a, int b);
    GF12(x5)
    virtual void V78(int a, int b, int c);
    GF34(x6)
    virtual void V104(int a, int b, int c);
    virtual void V108(int a);
    char pad[0x2e8 - 4];
    Grid(int id);
    static void* operator new(unsigned int n);
};
struct GZ {
    GF3(x0)
    virtual char Get(unsigned a, unsigned b, void* out);
};
GZ* GZCOM();
extern "C" void* gm557_alloc(unsigned int n);
extern "C" void gm557_free(void* p);
extern "C" void* gm557_copy(void* d, const void* s, unsigned int n);
extern void* const vt_00A80810[];

struct Str {
    void* const* vt;
    char* begin;
    char* end;
    char* cap;
    int rc;
    Str(const char* s);
    __forceinline Str(const char* s, char len) {
        begin = 0;
        end = 0;
        cap = 0;
        char* p = (char*)gm557_alloc(len + 1);
        begin = p;
        end = p;
        cap = p + len + 1;
        char* e = (char*)gm557_copy(p, s, len) + len;
        end = e;
        *e = 0;
        vt = vt_00A80810;
        rc = 0;
    }
    __forceinline ~Str() {
        vt = vt_00A80810;
        if (begin) gm557_free(begin);
    }
};
struct Triple { int a, b, c; };
struct Entry {
    unsigned a;
    unsigned b;
    char c[0x14];
    Item* item;
};
struct UIntMap {
    int d[3];
    int& operator[](const unsigned& k);
};
struct Outer {
    long createButton(Btn*& out, int id, unsigned g, unsigned i, const Str& s);
    void createLabel(Btn*& out, const Str& s, int c);
    void registerTypes();
    void updateKeyList(Triple& t);
};
struct View : Win {
    Win* parent;
    char pad[0xd8 - 8];
    unsigned char fd8;
    unsigned char fd9;
    char pad2[2];
    unsigned fdc;
    int fe0;
    UIntMap map;
    int ff0;
    char pad3[8];
    Entry* begin;
    Entry* end;
    char pad4[8];
    Grid* grid;
    bool Init();
    __forceinline Outer* outer() { return (Outer*)((char*)this - 4); }
};


#pragma code_seg(".text$00686D30")
bool View::Init()
{
    int c1 = Color(0, 0, 0);
    int c2 = Color(0, 0, 0x80);
    long c3 = Color(0xff, 0xff, 0xff);
    int c4 = Color(0xf0, 0xf0, 0xf0);
    int c5 = Color(0, 0, 0);
    int lw = std::min(200, W() / 3);
    if (!(get_init_flag()))
    {
        SetBg(Color(0xf0, 0xf0, 0xf0));
        SetFlag(0x800, 0);
        SetFlag(0x10000, 1);
        WinInit();
        Btn* p = 0;
        if (GZCOM()->Get(0xc2afa76e, 0xc2afa76f, &p))
        {
            Win* bg = p->GetWin();
            bg->SetArea(0, 0, W(), H());
            bg->SetBg(c4);
            bg->SetFlag(0x800, 0);
            p->V20(c5);
            p->V48(0);
            p->V30(0xf);
            AddChild(bg);
            p->Release();
        }
        int w = W();
        int h = H();
        if (fd9)
        {
            outer()->createButton(p, 0x2001, 0x22dec92d, 0x24c93018, Str("Done"));
            Item* b = (Item*)p->GetWin();
            w += -5 - ((Win*)b)->W();
            h += -5 - ((Win*)b)->H();
            AddChild((Win*)b);
            ((Win*)b)->Move(w, h);
            b->Release();
        }
        {
            outer()->createButton(p, 0x2005, 0x22dec92d, 0x24c93019, Str("Add New Resource"));
            Win* b = p->GetWin();
            w += -5 - b->W();
            b->Move(w, h);
            if (!fd9)
            {
                h += -5 - b->H();
            }
            AddChild(b);
            ((Item*)b)->Release();
        }
        {
            outer()->createButton(p, 0x2008, 0x22dec92d, 0x24c9301b, Str("Remove Selected Resource"));
            Win* b = p->GetWin();
            w += -5 - b->W();
            AddChild(b);
            b->Move(w, h);
            ((Item*)b)->Release();
        }
        if (fd9)
        {
            outer()->createButton(p, 0x2007, 0x22dec92d, 0x24c9301a, Str("Cancel"));
            Win* b = p->GetWin();
            w += -5 - b->W();
            AddChild(b);
            b->Move(w, h);
            ((Item*)b)->Release();
        }
        Btn* lbl;
        outer()->createLabel(lbl, Str("Resource Type:"), c1);
        AddChild(lbl->GetWin());
        lbl->GetWin()->Move(5, 5);
        int y = lbl->GetWin()->H() + 10;
        lbl->Release();
        lbl = 0;
        ff0 = 0;
        outer()->registerTypes();
        Combo* cb = 0;
        if (GZCOM()->Get(0x59b, 0x412ce496, &cb))
        {
            Win* cw = cb->GetWin();
            cw->SetTip(0x4c9303e);
            cb->V54(0);
            int a_23 = lw + 5;
            cw->SetArea(5, y, a_23, y + 0x12);
            int h3 = (h - 5) - 10;
            int w3 = W() + (-20 - lw);
            unsigned n = 0;
            {
                unsigned i = 0;
                while (i < (unsigned)(end - begin))
                {
                    if ((fe0 == 0 && fdc == begin[i].a)
                || (fdc == 0 && fe0 == begin[i].b)
                || (fdc == begin[i].a && fe0 == begin[i].b)
                || (fdc == 0 && fe0 == 0))
                    {
                        Item* it = begin[i].item;
                        cb->V6c(begin[i].c, -2);
                        it->V18(fd8);
                        it->GetWin()->SetArea(0, 0, w3, h3);
                        {
                            Item* c_110 = it;
                            it->GetWin()->Move(lw + 10, 5);
                            Win* a_554 = c_110->GetWin();
                            AddChild(a_554);
                            c_110->GetWin()->V118();
                        }
                        map[++n] = i;
                    }
                    ++i;
                }
            }
            cw->SetBg(c4);
            cb->V40(c2);
            cb->V70(0, 0);
            ff0 = map[0];
            AddChild(cw);
            cb->V30(0, c1);
            cb->V30(2, c3);
            cb->Release();
            y += 0x17;
        }
        outer()->createLabel(lbl, Str("Instances:", 10), c1);
        lbl->GetWin()->Move(5, y);
        lbl->GetWin()->SetTip(0x99b7a0e);
        unsigned y2 = y + lbl->GetWin()->H() + 5;
        Btn* c_326 = lbl;
        AddChild(c_326->GetWin());
        c_326->Release();
        lbl = 0;
        if (!grid)
        {
            grid = new Grid(0x19bff);
            grid->AddRef();
            grid->V78(1, 1, 0);
            grid->V108(0xf);
            grid->Area(5, y2, lw + 5, H() - 5);
            grid->V104(0, 1, lw - 6);
            grid->V30(2);
            grid->V30(0x400);
            grid->V14()->SetTip(0x4c9303f);
            grid->V44(c1, 0);
            grid->V44(c3, 4);
            grid->V44(c2, 5);
            grid->V14()->SetBg(c4);
            AddChild(grid->V14());
        }
        outer()->createLabel(lbl, Str("Filename:", 9), c1);
        lbl->GetWin()->Move(0xdc, 0x1ae);
        lbl->GetWin()->SetTip(0xc99b85f5);
        lbl->GetWin()->Vcc(200);
        AddChild(lbl->GetWin());
        lbl->Release();
        lbl = 0;
        outer()->createLabel(lbl, Str("<none>", 6), c1);
        lbl->GetWin()->Move(0xe6, 0x1c2);
        lbl->GetWin()->Vcc(200);
        lbl->GetWin()->SetTip(0x90f3852);
        AddChild(lbl->GetWin());
        lbl->Release();
        lbl = 0;
        Triple t;
        t.a = 0;
        t.b = 0;
        t.c = 0;
        {
            Triple c_133 = t;
            Triple c_587 = c_133;
            outer()->updateKeyList(c_587);
        }
        if (!grid)
        {
            return 1;
        }
        parent->V94(grid->V14());
        return 1;
    }
    else
    {
        return 1;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00686D30
