// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinRegionClouds_VT_007A9D60 {        // vtable 00ab88c0, 151 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int cSCEditValueDlg_007A9D60();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_007A9D60();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_007A9D60();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_007A9D60(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_007A9D60(int);   // +0x68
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
    virtual int GetArea_48_007A9D60();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_007A9D60();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_007A9D60(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_007A9D60(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_007A9D60(int, int);   // +0x148
    virtual int ProcessCursorMessage_007A9D60(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_007A9D60();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_007A9D60();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_007A9D60();   // +0x174
    virtual int GetBufferToDrawTo_007A9D60();   // +0x178
    virtual int SetBufferToDrawTo_007A9D60();   // +0x17c
    virtual int SetBufferToDrawToRecursive_007A9D60();   // +0x180
    virtual int SetAreaToDrawTo_007A9D60();   // +0x184
    virtual int SetAreaToDrawToRecursive_007A9D60();   // +0x188
    virtual int GetAreaToDrawTo_007A9D60();   // +0x18c
    virtual int PrivateBuffer_007A9D60(int);   // +0x190
    virtual int GetPrivateBuffer_007A9D60();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_007A9D60(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_007A9D60(int);   // +0x1a4
    virtual int SetFillColor_106_007A9D60(int);   // +0x1a8
    virtual int SetFillColor_107_007A9D60(int, int, int);   // +0x1ac
    virtual int MakeFillColor_007A9D60(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_007A9D60(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_007A9D60(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_007A9D60(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_007A9D60(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_007A9D60(int);   // +0x200
    virtual int DebugInstanceTag_007A9D60(int);   // +0x204
    virtual int KeyToFileName_007A9D60(int, int);   // +0x208
    virtual int KeyToFileName_131_007A9D60(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133_007A9D60(int);   // +0x214
    virtual int DoWriteRecord_007A9D60(int, int, int);   // +0x218
    virtual int DoWriteRecord_135_007A9D60(int, int, int);   // +0x21c
    virtual int DoWriteRecord_136_007A9D60(int, int, int);   // +0x220
    virtual int DoWriteRecord_137_007A9D60(int, int, int);   // +0x224
    virtual int DoWriteRecord_138_007A9D60(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_140_007A9D60(int, int);   // +0x230
    virtual int DebugInstanceTag_141_007A9D60(int);   // +0x234
    virtual int DebugInstanceTag_142_007A9D60(int);   // +0x238
    virtual int KeyToFileName_143_007A9D60(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_007A9D60(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_007A9D60(int, int);   // +0x24c
    virtual int slot148_007A9D60(int);   // +0x250
    virtual int is_point_transparent_007A9D60(int, int);   // +0x254
    virtual int create_private_buffer_007A9D60(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 007A9D60
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#undef M
#define M(T,o) (*(T*)((char*)s + (o)))
struct Vtx7A_007A9D60 { float x, y, z; unsigned char r, g, b, a; float u, v; };
struct Gr7A_007A9D60 {
    V1 V1 V1 virtual void Draw(int, int, int);
    V1 virtual void Verts(int, int, Vtx7A_007A9D60 *);
    V4 V4 V4 V1 V1 V1 virtual void Blend(int, int);
    V4 V1 V1 virtual void F70(int, int, int); virtual void F74(int, int, int);
    V4 V4 V4 V1 V1 virtual void Dis(int); virtual void En(int);
    V4 V1 virtual void FCC(int); virtual void FD0(int); virtual void FD4(int, int, int, int);
    V4 virtual void Tex(int, int);
};
struct Src7A_007A9D60 { V1 V1 V1 virtual Gr7A_007A9D60 *Get(); };
extern Src7A_007A9D60 *DAT_00b43ca0_007A9D60;
struct Tm7A_007A9D60 { char Running(); void Start(); int Elapsed(); void Restart(); };
struct Rn7A_007A9D60 { double Uniform(); };
struct Cl7A_007A9D60 { float x, y, vx, vy; unsigned type; unsigned char alpha; };
struct Nd7A_007A9D60 { Nd7A_007A9D60 *next; Nd7A_007A9D60 *prev; Cl7A_007A9D60 c; };
struct Ls7A_007A9D60 { Nd7A_007A9D60 *head; void Push(const Cl7A_007A9D60 &); };
struct W7A_007A9D60 { void InitCloud(Cl7A_007A9D60 *); };
void __cdecl FUN_0090cf63_007A9D60(void *);
template<class T> __forceinline const T &mn7A_007A9D60(const T &a, const T &b) { return a < b ? a : b; }
#pragma code_seg(".text$007A9D60")
char __fastcall GZPaint_007A9D60_007A9D60(char *s)
{
    Nd7A_007A9D60 *pv;
    Cl7A_007A9D60 c;
    float x2;
    if (!(M(int,0x118)) || !(M(int,0x11c)) || !(M(int,0x120)) || !(M(int,0x124)))
    {
        return 1;
    }
    Tm7A_007A9D60 *tm = (Tm7A_007A9D60 *)(s + 0xd8);
    float dt = 0.0f;
    if (!tm->Running())
    {
        tm->Start();
    }
    else
    {
        int el = tm->Elapsed(); int lim = 200;
        dt = (float)mn7A_007A9D60(el, lim) * 0.001f;
        tm->Restart();
    }
    Gr7A_007A9D60 *g = DAT_00b43ca0_007A9D60->Get();
    g->En(3);
    g->En(0);
    g->Dis(4);
    g->En(1);
    g->Dis(5);
    g->Blend(4, 5);
    g->FCC(0);
    g->FD0(0);
    g->FD4(0, 3, 2, 1);
    Vtx7A_007A9D60 v[4];
    v[0].x = 0;
    v[0].y = 0;
    v[0].z = 0;
    v[0].r = 0xff;
    v[0].g = 0xff;
    v[0].b = 0xff;
    v[0].a = 0x20;
    v[0].u = 0;
    v[0].v = 0;
    v[1].x = 0;
    v[1].y = 0;
    v[1].z = 0;
    v[1].r = 0xff;
    v[1].g = 0xff;
    v[1].b = 0xff;
    v[1].a = 0x20;
    v[1].u = 1.0f;
    v[1].v = 0;
    v[2].x = 0;
    v[2].y = 0;
    v[2].z = 0;
    v[2].r = 0xff;
    v[2].g = 0xff;
    v[2].b = 0xff;
    v[2].a = 0x20;
    v[2].u = 0;
    v[2].v = 1.0f;
    v[3].x = 0;
    v[3].y = 0;
    v[3].z = 0;
    v[3].r = 0xff;
    v[3].g = 0xff;
    v[3].b = 0xff;
    v[3].a = 0x20;
    v[3].u = 1.0f;
    v[3].v = 1.0f;
    g->Verts(10, 0, v);
    if (0.003f > ((Rn7A_007A9D60 *)(s + 0x128))->Uniform())
    {
        ((W7A_007A9D60 *)s)->InitCloud(&c);
        ((Ls7A_007A9D60 *)(s + 0x114))->Push(c);
    }
    Nd7A_007A9D60 *head = M(Nd7A_007A9D60 *,0x114);
    Nd7A_007A9D60 *n = head->next;
    while (n != head)
    {
        if (n->c.x >= M(float,0x100))
        {
            Nd7A_007A9D60 *nx = n->next;
            pv = n->prev;
            pv->next = nx;
            nx->prev = pv;
            FUN_0090cf63_007A9D60(n);
            n = nx;
        }
        else
        {
            unsigned char al = n->c.alpha;
            v[3].a = al;
            v[2].a = al;
            v[1].a = al;
            v[0].a = al;
            {
                float x = n->c.x - (float)M(int,0xf0);
                v[0].x = x;
                float y = n->c.y - (float)M(int,0xf4);
                v[0].y = y;
                x2 = x + 128.0f;
                v[3].x = x2;
                v[3].y = y + 128.0f;
                v[1].x = x2;
                v[1].y = y;
                v[2].y = v[3].y;
                v[2].x = x;
            }
            int *t = ((int **)(s + 0x118))[n->c.type];
            long a_7 = *(int *)*t;
            g->Tex(a_7, 0);
            g->F74(0, 0, 1);
            g->F74(0, 1, 1);
            g->F70(0, 0, 1);
            g->Draw(1, 0, 4);
            n->c.x = dt * n->c.vx + n->c.x;
            n->c.y = dt * n->c.vy + n->c.y;
            n = n->next;
        }
    }
    return 1;
}
#pragma code_seg()




