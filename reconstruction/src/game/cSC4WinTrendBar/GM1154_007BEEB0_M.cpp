// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinTrendBar_00aba430_VT {        // vtable 00aba430, 151 slots (OpenSC4 ABI tables)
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
    virtual int KeyToFileName(int, int);   // +0x208
    virtual int KeyToFileName_131(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133(int);   // +0x214
    virtual int DoWriteRecord(int, int, int);   // +0x218
    virtual int DoWriteRecord_135(int, int, int);   // +0x21c
    virtual int DoWriteRecord_136(int, int, int);   // +0x220
    virtual int DoWriteRecord_137(int, int, int);   // +0x224
    virtual int DoWriteRecord_138(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_140(int, int);   // +0x230
    virtual int DebugInstanceTag_141(int);   // +0x234
    virtual int DebugInstanceTag_142(int);   // +0x238
    virtual int KeyToFileName_143(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147(int, int);   // +0x24c
    virtual int slot148(int);   // +0x250
    virtual int is_point_transparent(int, int);   // +0x254
    virtual int create_private_buffer(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 007BEEB0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4 __fastcall FUN_007be210(int *arg1);
undefined4 __fastcall FUN_007be2d0(int *arg1);
undefined4  DoMessage_007BE370(int *arg1);
void  FUN_007be540();
int FUN_007be550(...);
int FUN_007be560(...);
int FUN_007be5d0(...);
uint __fastcall FUN_007be6a0(int arg1);
undefined4 __fastcall FUN_007be6d0(undefined4 arg1, int _edx, byte arg2);
undefined4  FUN_007be6f0();
int FUN_007be740(...);
undefined4 __fastcall FUN_007be780(undefined4 arg1, int _edx, byte arg2);
undefined4 __fastcall FUN_007bec90(int *arg1, int _edx, uint arg2, int *arg3);
void __fastcall FUN_007bed10(int arg1, int _edx, undefined4 arg2);
int FUN_007bedd0(...);
int Shutdown_007BEE50(...);
void __fastcall SetArtwork_007BEEB0(int arg1, int _edx, int *arg2, int *arg3);
void __fastcall FUN_007bef50(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
int FUN_007beff0(...);
void __fastcall FUN_007bf3c0(int arg1, int _edx, undefined4 arg2);
int DoMessage_007BF490(...);
int FUN_007bf530(...);
int FUN_007bf590(...);
int FUN_007bf5a0(...);
int FUN_007bf5b0(...);
void  FUN_007bf5c0();
void  FUN_007bf5d0();
int FUN_007bf5e0(...);
int FUN_007bf650(...);
int FUN_007bf7b0(...);
void  FUN_007bf820(int *arg1, undefined4 *arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8, undefined4 *arg9);
int FUN_007bf9d0(...);
undefined4 __fastcall GZOnKeyDown_007BFA30(int arg1, int _edx, int arg2);
undefined4 __fastcall GZOnMouseDownR_007BFB60(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 __fastcall GZOnMouseUpR_007BFBA0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined1  FUN_007bfbd0();
void __fastcall FUN_007bfbe0(int arg1, int _edx, float arg2, float arg3);
void __fastcall FUN_007bfc30(undefined4 *arg1, int _edx, float arg2);
int FUN_007bfc50(...);
void __fastcall FUN_007bfc80(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 __fastcall FUN_007bfcc0(int *arg1, int _edx, uint arg2, uint arg3, uint *arg4, uint *arg5);
void __fastcall FUN_007bfd40(int arg1);
int FUN_007bfd60(...);
void  FUN_007bfdd0(undefined4 arg1);
int QueryInterface_007BFEE0(...);
void  FUN_007bff20(int arg1, int arg2, int *arg3, int arg4);
void  FUN_007bffa0(int arg1, int arg2);
void  FUN_007bffc0(int *arg1, int *arg2, int arg3, int arg4);
int FUN_007c0120(...);
int FUN_007c01d0(...);
int FUN_007c0730(...);
undefined4  FUN_007c0790();
int FUN_007c07d0(...);
void __fastcall FUN_007c0800(int *arg1, int _edx, int arg2);
undefined4 __fastcall FUN_007c0930(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
/* WARNING: Removing unreachable block (ram,0x007c0a06) */ /* WARNING: Removing unreachable block (ram,0x007c0a2b) */ undefined4 __fastcall FUN_007c0960(int *arg1, int _edx, uint arg2, uint arg3);
undefined4 __fastcall FUN_007c0a70(int *arg1, int _edx, uint arg2, uint arg3);
void __fastcall FUN_007c0b50(int arg1, int _edx, undefined4 arg2);
int FUN_007c0b80(...);
int  FUN_007c0c40(int arg1, int arg2, int arg3);
int FUN_00462c10(...);
int FUN_00462f00(...);
int FUN_0048c290(...);
int FUN_004e0d40(...);
int FUN_004e0e70(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005f4250(...);
int FUN_005f4460(...);
int FUN_005f9390(...);
int FUN_00762470(...);
int FUN_00762480(...);
int FUN_007aa860(...);
int QueryInterface_007BE180(...);
int FUN_007be480(...);
int FUN_007be570(...);
int FUN_007c0390(...);
int FUN_007d0410(...);
int FUN_0090cf63(...);
int FUN_0090ddf1(...);
int FUN_009128bf(...);
int FUN_00912e7b(...);
int FUN_00913c1a(...);
int FUN_00913c72(...);
int FUN_0099bc31(...);
int FUN_0099bc3f(...);
int FUN_0099bdfe(...);
int FUN_0099be0a(...);
int FUN_0099be1e(...);
int FUN_0099c2c3(...);
int FUN_0099d2fe(...);
int FUN_0099d938(...);
int FUN_0099e1a2(...);
int FUN_009bc06a(...);
int FUN_009bc097(...);
int FUN_009bc2fa(...);
int FUN_009bc4ba(...);
int FUN_009bc52d(...);
int FUN_009bc57e(...);
int FUN_009c19c8(...);
int FUN_009c1a6b(...);
int FUN_009eef04(...);
extern undefined DAT_00b43c9c;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b4e1dc;
extern undefined PTR_FUN_00aba118;
extern undefined PTR_FUN_00aba190;
extern undefined PTR_FUN_00aba420;
extern undefined PTR_FUN_00aba430;
extern undefined PTR_FUN_00aba68c;
extern undefined PTR_FUN_00aba700;
extern undefined PTR_FUN_00aba740;
extern undefined PTR_FUN_00aba770;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00aba3f8;
extern undefined PTR_PTR_00aba6c0;































#define P7B_(a,b) a##b
#define P7B(a,b) P7B_(a,b)
#define X1 virtual void P7B(x7bslot,__COUNTER__)();
#define X4 X1 X1 X1 X1
#define X16 X4 X4 X4 X4
struct R7B { virtual void v0(); virtual void AddRef(); virtual void Release(); X16 X4 virtual void SetColor(int); };
struct G7B { X16 X16 X1 X1 virtual int Color(int, int, int); };
struct S7B { X16 X16 X16 X16 X16 X4 X4 X4 virtual void Refresh(); };
struct O7B { int p0; S7B sub; char pad_0x8[0xf0 - 8]; R7B *f0; R7B *f4; };
#pragma code_seg(".text$007BEEB0")
void __fastcall SetArtwork_007BEEB0(int arg1, int _edx, int *arg2, int *arg3)
{
    O7B *o = (O7B *)arg1;
    R7B *n = (R7B *)arg2;
    R7B *old = o->f0;
    if (n != old)
    {
        if (n)
        {
            n->AddRef();
        }
        o->f0 = n;
        if (old)
        {
            old->Release();
        }
    }
    old = o->f4;
    n = (R7B *)arg3;
    if (n != old)
    {
        if (n)
        {
            n->AddRef();
        }
        o->f4 = n;
        if (old)
        {
            old->Release();
        }
    }
    if ((o->f4))
    {
        G7B * g = (G7B *)FUN_00913c1a();
        R7B * c_128 = *(R7B * *)&(o->f4);
        c_128->SetColor(g->Color(0xff, 0, 0xff));
    }
    o->sub.Refresh();
}



















































































#pragma code_seg()
#pragma code_seg()




// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/game/cSC4WinTrendBar/GM1154_007BEEB0_M.cpp
