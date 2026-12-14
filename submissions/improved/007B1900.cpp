// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinRegionScreen_00ab923c_VT {        // vtable 00ab923c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4WinRegionScreen_00ab9260_VT {        // vtable 00ab9260, 151 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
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
    virtual int DoWinProcMessage(int, int);   // +0x208
    virtual int DoWinProcMessage_131(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int GZOnMouseDownR(int, int, int);   // +0x21c
    virtual int DoWriteRecord(int, int, int);   // +0x220
    virtual int DoWriteRecord_137(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName(int, int);   // +0x230
    virtual int GZOnMouseEnter(int);   // +0x234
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
//@@block 007B1900
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Unk { virtual char QI(unsigned, void *); virtual int AddRef(); virtual int Release(); };
struct GW : Unk {
    V4 V1 V1 V1 virtual GW *GetParentWin();
    V1 V1 V1 virtual void AddChild(GW *);
    V4 V4 virtual void f5c(); virtual void f60();
    V16 virtual int GetW(); virtual int GetH();
    V4 V4 V4 virtual void SetArea(int, int, int, int);
    V4 V4 virtual void f100(unsigned);
    V1 V1 V1 virtual void SetFlag(unsigned, bool);
};
struct GZW : GW { GZW(); };
struct DW : GZW { char p[0xd4]; int md8; DW() { md8 = 0; } };
struct IP2 { int a, b; };
struct RV : GW { char p04[0xdc - 4]; int mdc; char pe0[0x18]; IP2 mf8; char p100[0x28]; RV(); };
struct Scr : GW { char p[0x138 - 4]; Scr(); };
struct Clouds : GW { char p[0x140 - 4]; Clouds(); void SetDriftVector(float, float); };
struct Sz { int a, b; Sz(int x, int y) : a(x), b(y) {} Sz(const Sz& o) : a(o.a), b(o.b) {} };
struct Tex : Unk { virtual void Init(int, int, Sz); V1 V1 virtual char Test(unsigned); virtual void Clr(unsigned); V4 V4 V1 V1 virtual void f48(int, int); };
struct TexF : Unk { virtual void Create(Tex **); };
struct Fw : Unk { V1 V1 virtual void GetSS(unsigned, unsigned, void *); };
Fw *__cdecl FUN_008793ec();
struct SSPtr { TexF *p; ~SSPtr(); int _pad_prm[8]; };
struct SLB { int m0; Unk *m4; char p[0x3a]; SLB(unsigned, unsigned, unsigned, int, int); ~SLB(); };
struct Res : Unk { virtual void Set(Unk *); };
struct ResM { V1 V1 V1 virtual char Get(unsigned *, unsigned, Res **, int, int); };
struct COM { V1 V1 V1 virtual char GetClassObject(unsigned, unsigned, void *); };
COM *__cdecl GZCOM();
struct Prefs { V4 V1 V1 virtual void f18(); virtual int f1c(); V1 V1 virtual char f28(int *); };
struct AppD { char p[0xf11]; char mf11; };
struct App { V16 V16 V1 V1 virtual Prefs *f88(); V1 V1 V1 virtual AppD *f98(); };
struct Msg2 : Unk { V1 V1 virtual void SetType(unsigned); V4 V1 virtual void f2c(int); char p[0x28];
    static void *operator new(unsigned); Msg2(); };
struct MsgS { V4 virtual void Post(Msg2 *, int); };
struct Cheat { V4 V1 V1 virtual void Reg(unsigned, const char *, int); };
struct XfR { unsigned char cnt, flags; char pad[3]; float m[9]; float t[3]; float s; };
struct Mdl : Unk { virtual void f0c(int); V1 V1 V1 virtual void SetXf(XfR *); };
struct Loader { V4 V1 V1 V1 virtual char Load(const char *, Mdl **); };
struct Viewer { V4 V1 V1 virtual float f18(); virtual int f1c(); virtual int f20(); };
struct CityD { char p[0xefc]; int mefc; int mf00; };
struct Notif { int x; void AddAll(void *, int); };
extern ResM *DAT_00b43ca8;
extern App *DAT_00b43c94;
extern MsgS *DAT_00b43ccc;
extern Unk *DAT_00b43c9c;
extern Cheat *DAT_00b43cb0;
extern Viewer *DAT_00b43cf8;
extern CityD *DAT_00b43cd8;
extern float DAT_00b0dba4;
extern float DAT_00b0dba8;
extern unsigned DAT_00ab8b40[];
__forceinline void Assign(Unk **slot, Unk *n)
{
    Unk *old = *slot;
    if (n != old) {
        if (n) n->AddRef();
        *slot = n;
        if (old) old->Release();
    }
}
struct RegScr : GW {
    char p04[0xdc - 4]; char mdc[4]; RV *me0; Clouds *me4; GW *me8; char pec[0x108 - 0xec];
    Unk *m108; Notif m10c; char p110[0x124 - 0x110]; Tex *m124[12]; Unk *m154; char p158[4]; Loader *m15c;
    char p160[0x170 - 0x160]; Mdl *m170; GW *m174; float m178, m17c; int m180, m184, m188, m18c;
    char p190[0x1a4 - 0x190]; int m1a4; char p1a8[8]; IP2 m1b0; char p1b8[0x1e8 - 0x1b8]; int m1e8;
    char get_init_flag();
    void PostRegionScreenMessage(unsigned);
    void GZInit();
    void InitApplicationServices();
    void PutCitiesInView();
    void ReadTunableValues();
    void LoadGUI();
    bool Init();
};
#pragma code_seg(".text$007B1900")
// z
bool RegScr::Init()
{
    float sc;
    if (!(get_init_flag()))
    {
        PostRegionScreenMessage(0xabb5bb44);
    }
    else
    {
        return true;
    }
    GZInit();
    f100(0xea659793);
    Res *res = 0;
    unsigned key[3];
    key[0] = 0xa2e3d533;
    key[1] = 0x6a231eaa;
    key[2] = 0x6a9362f0;
    Res ** a_58 = &res;
    if (DAT_00b43ca8->Get(key, 0x42e3ea4b, a_58, 0, 0))
    {
        COM *com = GZCOM();
        Unk **pm = &m108;
        if (*pm)
        {
            Unk *t = *pm;
            *pm = 0;
            t->Release();
        }
        if (com->GetClassObject(0x42e967be, 0xe2c1b3c4, pm))
        {
            res->Set(*pm);
        }
    }
    Prefs *pf = DAT_00b43c94->f88();
    pf->f18();
    int sv;
    char b = pf->f28(&sv);
    m1a4 = pf->f1c();
    if ((b) && m1a4 != sv)
    {
        b = 0;
    }
    Msg2 *msg = new Msg2;
    if (msg != 0)
    {
        msg->AddRef();
    }
    msg->SetType(0x2a3ad653);
    msg->f2c(1);
    DAT_00b43ccc->Post(msg, 0);
    SetArea(0, 0, GetParentWin()->GetW(), GetParentWin()->GetH());
    Assign(&m154, DAT_00b43c9c);
    InitApplicationServices();
    Unk * a_202 = new DW;
    Assign((Unk **)&me8, a_202);
    { GW* w = me8; w->SetArea(0, 0, GetW(), GetH()); }
    me8->SetFlag(0x10000, 0);
    AddChild(me8);
    me8->f60();
    me8->SetFlag(0x800, 0);
    me8->SetFlag(0x200000, 1);
    me8->SetFlag(1, 0);
    Assign((Unk **)&me0, new RV);
    AddChild(me0);
    { RV* w = me0; w->SetArea(0, 0, GetW(), GetH()); }
    me0->f5c();
    me0->SetFlag(0x800, 0);
    me0->SetFlag(0x80000, 1);
    me0->SetFlag(1, 1);
    me0->mdc = m1a4;
    me0->mf8 = m1b0;

    Tex **pt = m124;
    for (int i = 0; i < 6; i++, pt += 2)
    {
        unsigned *tb = &DAT_00ab8b40[i * 2 + 1];
        unsigned * c_58 = tb;
        SLB b2(0x856ddbac, 0x6a1eed2c, tb[0], 9, 0);
        {
            SLB b1(0x856ddbac, 0x6a1eed2c, c_58[-1], 9, 0);
            if (b1.m4 && b2.m4)
            {
                Unk ** a_158 = (Unk **)&pt[0];
                Assign(a_158, b1.m4);
                Assign((Unk **)&pt[1], b2.m4);
            }
            else
            {
                SSPtr f;
                f.p = 0;
                Fw *fw = FUN_008793ec();
                Tex **q = pt;
                int k = 2;
                if (fw)
                {
                    fw->GetSS(0xc416025c, 0x73283c, &f.p);
                }
                do
                {
                    TexF *fp = f.p;
                    if (*q)
                    {
                        Tex *t = *q;
                        *q = 0;
                        t->Release();
                    }
                    fp->Create(q);
                    (*q)->Init(1, 1, Sz(9, 0x20));
                    if ((*q)->Test(0x8001))
                    {
                        (*q)->f48(0, 0);
                        (*q)->Clr(0x8001);
                    }
                    q++;
                }
                while (--k);
            }
        }
    }
    Assign((Unk **)&m174, new Scr);
    { GW* w = m174; w->SetArea(0, 0, GetW(), GetH()); }
    m174->SetFlag(0x10000, 0);
    AddChild(m174);
    m174->f5c();
    m174->SetFlag(0x800, 0);
    m174->SetFlag(0x200000, 1);
    Assign((Unk **)&me4, new Clouds);
    AddChild(me4);
    me4->f5c();
    me4->SetFlag(0x800, 0);
    Clouds * c_226 = me4;
    me4->SetFlag(1, DAT_00b43c94->f98()->mf11 != 0);
    me4->SetDriftVector(DAT_00b0dba4, DAT_00b0dba8);
    PutCitiesInView();
    ReadTunableValues();
    m178 = (float)((m180 + m188) / 2);
    m17c = (float)((m184 + m18c) / 2);
    if (b != 0)
    {
        CityD *cd = DAT_00b43cd8;
        if (cd->mefc != (int)0x80000000)
        {
            float fx = cd->mefc * 0.00390625f;
            float fz = cd->mf00 * 0.00390625f;
            m178 = fx - GetW() * 0.5f;
            m17c = fz - GetH() * 0.5f;
        }
    }
    m10c.AddAll(mdc, 0);
    Cheat *ch = DAT_00b43cb0;
    if (ch)
    {
        ch->Reg(0x6a935e3c, "QuitGame", 0);
        ch->Reg(0x2a94826e, "ScrollRightStop", 0);
        ch->Reg(0x6a9757c2, "RegionBitmapLoad", 0);
        ch->Reg(0x6a935cd8, "ScrollLeft", 0);
        ch->Reg(0x2a948275, "ScrollLeftStop", 0);
        ch->Reg(0x6a935ce0, "ScrollRight", 0);
        ch->Reg(0x6a935cdd, "ScrollUp", 0);
        ch->Reg(0x2a948272, "ScrollUpStop", 0);
        ch->Reg(0x2a94826b, "ScrollDownStop", 0);
        ch->Reg(0x6a935ce2, "ScrollDown", 0);
        ch->Reg(0x6aa9fe51, "SetExpandedToolTips", 0);
        ch->Reg(0xbb3c277, "LoadRegion", 0);
        Cheat * c_157 = ch;
        c_157->Reg(0xbb2747d, "LoadCity", 0);
        ch->Reg(0x6a935cf1, "Cancel", 0);
    }
    LoadGUI();
    Loader *ld = m15c;
    Mdl **pm = &m170;
    m1e8 = 2;
    if (*pm)
    {
        Mdl *t = *pm;
        *pm = 0;
        t->Release();
    }
    if (ld->Load("region_global", pm))
    {
        Viewer *vw = DAT_00b43cf8;
        sc = vw->f18();
        float a = vw->f20() * sc * 0.5f;
        float c = vw->f1c() * sc * 0.5f;
        XfR tr;
        tr.t[2] = a;
        tr.m[0] = 1.0f;
        tr.m[3] = 0;
        tr.m[6] = 0;
        tr.m[1] = 0;
        tr.m[4] = 1.0;
        tr.m[7] = 0;
        tr.t[0] = c;
        tr.m[2] = 0;
        tr.m[5] = 0;
        tr.m[8] = 1.0f;
        tr.s = 1.0f;
        tr.t[1] = 0;
        tr.flags = 1;
        tr.cnt = 1;
        (*pm)->SetXf(&tr);
        (*pm)->f0c(0);
    }
    MsgS *ms = DAT_00b43ccc;
    if (ms)
    {
        Msg2 *m2 = new Msg2;
        if (m2)
        {
            m2->AddRef();
        }
        m2->SetType(0xcbb5bb45);
        ms->Post(m2, 0);
        m2->Release();
    }
    msg->Release();
    if (res)
    {
        res->Release();
    }
    return true;
}
#pragma code_seg()








// submitted: noratheexplora
// fixes-bug: DAT_00b0dba8 (second SetDriftVector argument) is a float, not an int: the draft converted it with fild/fstp where the original pushes the raw dword; also SetFlag takes a bool, int-indexed texture-pair loop (jl), {int,int} pair copy for me0+0xf8
// improves: 007B1900
