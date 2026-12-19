// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4View3DWin_00abcbc0_VT {        // vtable 00abcbc0, 151 slots (OpenSC4 ABI tables)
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
    virtual int GZOnCharacter(int);   // +0x204
    virtual int DoWinProcMessage(int, int);   // +0x208
    virtual int DoWinProcMessage_131(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int GZOnMouseDownR(int, int, int);   // +0x21c
    virtual int GZOnMouseUpL(int, int, int);   // +0x220
    virtual int GZOnMouseUpR(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName(int, int);   // +0x230
    virtual int DebugInstanceTag_141(int);   // +0x234
    virtual int GZOnMouseExit(int);   // +0x238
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
//@@block 007EFF40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned long ul;
struct Key { ul a, b, c; };
struct ULVec { ul* b; ul* e; ul* c; void reserve(int n); };
struct Str {
    char* b; char* e; char* cap;
    void assign(const char* s);
    void append(char* f, char* l, unsigned char* tag);
    void appendc(const char* s);
};
struct Head { void* vt; };
void* rz_new(unsigned n);
void rz_del(void* p);
struct RZ : Head, Str {
    int refs;
    RZ* Ctor(ul g, ul i, int f);
    __forceinline void init() {
        Str::b = 0; Str::e = 0; Str::cap = 0;
        char* m = (char*)rz_new(8);
        Str::b = m; Str::e = m; Str::cap = m + 8; *m = 0;
        vt = (void*)0xa80810;
        refs = 0;
    }
    __forceinline void fini() {
        vt = (void*)0xa80810;
        if (Str::b) rz_del(Str::b);
    }
};
struct Ex;
struct Unk { virtual char QI(ul id, void* out); virtual ul AddRef(); virtual ul Release(); };
struct Detok : Unk { V4 virtual void Setup(int fn, Ex* ex, int on); Detok* Ctor(); };
struct Mgr {
    V4 V4 V1 V1 V1
    virtual void GetAll(ULVec* v);
    virtual int Count(int a, int* n);
    V1
    virtual char GetKey(ul id, Key* k);
    V16 V4 V4
    virtual unsigned char* Info(ul id);
};
struct Res : Unk { V4 virtual Ex* GetEx(); V1 V1 V1 virtual void GetKey(Key* k); };
struct ResMgr { V1 V1 V1 virtual char Get(Key* k, ul id, Res** out, int a, int b); };
struct Var : Unk {
    virtual int Type();
    virtual int Count();
    V64 V4 V4 V4 V16 V4 V1 V1
    virtual ul* Arr();
};
struct Prop { virtual char QI(ul id, Var** out); };
struct Ex { V1 V1 V1 virtual char Has(ul id); V4 V1 virtual Prop* GetProp(ul id); };
struct It { void* n; };
struct IdMap { void* head; void find(It* out, ul* k); };
struct Pair { ul k; void* v; };
struct ItemMap { void insert(It* out, Pair* p); };
struct Entry { unsigned char flags; char pad[3]; struct Name { int pad; char data[4]; } name; };
struct Cat { V4 V1 virtual char Check(ul id); virtual Entry* Get(ul id); };
struct Lots { V4 V4 virtual int Check(ul id); };
struct Occ { V16 V16 virtual int Num(int x); };
struct Sub { V64 V16 V16 V4 V4 V4 virtual int Color(int a, int b, int c); };
struct Thing { V16 V4 V1 V1 V1 virtual void SetColor(int c); };
struct Buf { unsigned a; Thing* p; char pad[0x1d]; void Ctor(Key* k, int a, int b); void Dtor(); char _dbs_prm[16]; };
struct Titled { V4 V4 V4 V1 virtual void Set(RZ* s); };
struct Item : Unk {
    V4 V1 V1 V1
    virtual void SetB(char b);
    char pad[0x28];
    ul x2c; ul x30; ul x34; ul x38;
    Item* Ctor();
    void SetThing(Thing* p);
};
void* sc_new(unsigned n);
char GetPropU(Ex* ex, ul id, ul* out);
char GetPropB(Ex* ex, ul id, unsigned char* out);
char GetPropB2(Ex* ex, ul id, unsigned char* out);
char GetPropS(Ex* ex, ul id, RZ* out);
char LoadStr(RZ* out, Ex* ex, ul id, Detok* d);
extern Cat* g_b43db4;
extern Mgr* g_b43d68;
extern ResMgr* g_b43ca8;
extern Lots* g_b43d18;
extern Occ* g_b43da8;
struct View3D {
    char pad[0x446];
    char x446;
    void AddBuildingsToItemList(int unused, IdMap* inc, IdMap* exc, ItemMap* out);
};
#pragma code_seg(".text$007EFF40")
void View3D::AddBuildingsToItemList(int unused, IdMap* inc, IdMap* exc, ItemMap* out)
{
    Pair pr;
    Cat* cat = g_b43db4;
    Mgr* mgr = g_b43d68;
    ResMgr*  rm = g_b43ca8;
    ULVec vec;
    Entry::Name *nm;
    vec.b = 0;
    vec.e = 0;
    vec.c = 0;
    int count = 0;
    void* m = sc_new(0x94);
    Detok* detok;
    if (m)
    {
        detok = ((Detok*)m)->Ctor();
    }
    else
    {
        detok = 0;
    }
    detok->AddRef();
    count = mgr->Count(0, &count);
    vec.reserve(count);
    mgr->GetAll(&vec);
    ul* it = vec.b;
    ul* end = vec.e;
    for (; it != end; it++)
    {
        Key key;
        key.a = 0;
        key.b = 0;
        if (mgr->Info(*it)[0x1c] & 7)
        {
            continue;
        }
        if (!mgr->GetKey(*it, &key))
        {
            continue;
        }
        {
            Res* res;
            if (!rm->Get(&key, 0xa52160f5, &res, 0, 0))
            {
                continue;
            }
            Ex* ex = res->GetEx();
            Prop* prop = ex->GetProp(0xaa1dd396);
            if (prop)
            {
                char flag = 0;
                Var* var;
                if (prop->QI(0x60fd4d2b, &var))
                {
                    if (var->Type() == 0x8006)
                    {
                        int n = var->Count();
                        ul* arr = var->Arr();
                        int i;
                        i = 0;
                        while (i < n && !flag)
                        {
                            It t;
                            inc->find(&t, &arr[i]);
                            if (t.n != inc->head)
                            {
                                flag = 1;
                            }
                            i++;
                        }
                        i = 0;
                        if (i < n)
                        {
                            if (flag)
                            {
                                do
                                {
                                    It t2;
                                    exc->find(&t2, &arr[i]);
                                    if (t2.n != exc->head)
                                    {
                                        flag = 0;
                                    }
                                    i++;
                                }
                                while (i < n && flag);
                            }
                        }
                    }
                    var->Release();
                    if (flag)
                    {
                        RZ s1;
                        RZ s2;
                        s1.init();
                        s2.init();
                        {
                            ul val = 0;
                            GetPropU(ex, 0xea260589, &val);
                            if (val)
                            {
                                if (!g_b43d18->Check(val))
                                {
                                    val = 0;
                                    goto L629;
                                }
                                ul c_28 = val;
                                if (c_28)
                                {
                                    Detok* c_34 = detok;
                                    c_34->Setup(0x78eac0, ex, 1);
                                    if (!LoadStr(&s1, ex, 0x8a416a99, detok) && !GetPropS(ex, 0x899afbad, &s1))
                                    {
                                        GetPropS(ex, 0x20, &s1);
                                    }
                                    if (!LoadStr(&s2, ex, 0xca416ab5, detok))
                                    {
                                        if (!GetPropS(ex, 0x8a2602a9, &s2))
                                        {
                                            GetPropS(ex, 0x20, &s2);
                                        }
                                    }
                                    detok->Setup(0x78eac0, ex, 0);
                                    if (s1.Str::b == s1.Str::e)
                                    {
                                        goto L629;
                                    }
                                    if (s2.Str::b == s2.Str::e)
                                    {
                                        goto L629;
                                    }
                                    Key key2;
                                    key2.a = 0;
                                    key2.b = 0;
                                    key2.c = 0;
                                    ul kk = 0x144161ec;
                                    ul v14 = 0;
                                    unsigned char b1b;
                                    b1b = 0;
                                    char b1c = 1;
                                    unsigned char tag;
                                    flag = 1;
                                    res->GetKey(&key2);
                                    GetPropU(ex, 0x49cac341, &v14);
                                    GetPropB(ex, 0xea3209f8, &b1b);
                                    GetPropU(ex, 0x8a2602b8, &kk);
                                    Key key3;
                                    key3.c = kk;
                                    key3.a = 0x856ddbac;
                                    key3.b = 0x6a386d26;
                                    ul v98;
                                    if (GetPropU(res->GetEx(), 0xea2e078b, &v98) && cat->Check(v98))
                                    {
                                        s2.assign("\n\n");
                                        {
                                            RZ t3;
                                            Str* q = t3.Ctor(0x6a231eaa, 0xa765619, 1);
                                            s2.append(q->b, q->e, &tag);
                                            t3.fini();
                                        }
                                        b1c = 0;
                                    }
                                    unsigned char c_362 = b1b;
                                    if (c_362)
                                    {
                                        if (!b1c)
                                        {
                                            goto L508;
                                        }
                                        b1c = 0;
                                        Entry* e = cat->Get(key2.c);
                                        if (e)
                                        {
                                            if ((e->flags & 2) == 0)
                                            {
                                                s2.assign("\n\n");
                                                {
                                                    nm = &e->name;
                                                    s2.appendc(nm ? nm->data : 0);
                                                }
                                            }
                                            else
                                            {
                                                b1c = 1;
                                            }
                                            if (e->flags & 1)
                                            {
                                                flag = 0;
                                            }
                                        }
                                        if (x446)
                                        {
                                            b1c = 1;
                                            flag = 1;
                                            goto L4BE;
                                        }
                                    }
                                    if (b1c)
                                    {
                                        L4BE:
                                        if (ex->Has(0xbd86fd3))
                                        {
                                            GetPropB2(ex, 0xbd86fd3, &tag);
                                            if (0x10 <= g_b43da8->Num(tag))
                                            {
                                                b1c = 0;
                                            }
                                        }
                                    }
                                    if (!flag)
                                    {
                                        goto L629;
                                    }
                                    L508:
                                    void* m2 = sc_new(0x44);
                                    Item* item;
                                    if (m2)
                                    {
                                        item = ((Item*)m2)->Ctor();
                                    }
                                    else
                                    {
                                        item = 0;
                                    }
                                    item->AddRef();
                                    Buf buf;
                                    buf.Ctor(&key3, 1, 0);
                                    Thing* p = buf.p;
                                    if (p)
                                    {
                                        p->SetColor(((Sub*)((char*)this + 0xc))->Color(0xff, 0, 0xff));
                                        Item* c_176 = *(Item* *)&item;
                                        c_176->SetThing(p);
                                    }
                                    {
                                        ul v68 = 0;
                                        GetPropU(ex, 0x8a2602b9, &v68);
                                        ((Titled*)((char*)item + 4))->Set(&s1);
                                        ((Titled*)((char*)item + 0x18))->Set(&s2);
                                        item->x2c = v14;
                                        item->x38 = c_28;
                                        item->x34 = 0x6a2b245f;
                                        item->SetB(b1c);
                                        ul c_15 = v14;
                                        pr.k = (v68 << 16) + c_15;
                                    }
                                    pr.v = item;
                                    It o;
                                    out->insert(&o, &pr);
                                    buf.Dtor();
                                }
                            }
                        }
                        L629:
                        s2.fini();
                        s1.fini();
                    }
                }
            }
            res->Release();
        }
        key.c = 0;
    }
    detok->Release();
    if (vec.b)
    {
        rz_del(vec.b);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 007EFF40
// submitted: noratheexplora
// fixes-bug: Entry name at +8 and data at +0xc; the original has name at +4 and data at +8
// improves: 007EFF40

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007EFF40
