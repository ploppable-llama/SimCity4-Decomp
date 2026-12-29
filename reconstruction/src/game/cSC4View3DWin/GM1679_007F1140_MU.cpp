//@@block 007F1140
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4View3DWin_00abcbc0_VT_007F1140 {        // vtable 00abcbc0, 151 slots (OpenSC4 ABI tables)
    virtual int slot0_007F1140(int, int);   // +0x0
    virtual int slot1_007F1140();   // +0x4
    virtual int slot2_007F1140();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_007F1140();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_007F1140();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_007F1140(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_007F1140(int);   // +0x68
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
    virtual int GetArea_48_007F1140();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_007F1140();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_007F1140(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_007F1140(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_007F1140(int, int);   // +0x148
    virtual int ProcessCursorMessage_007F1140(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_007F1140();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_007F1140();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_007F1140();   // +0x174
    virtual int GetBufferToDrawTo_007F1140();   // +0x178
    virtual int SetBufferToDrawTo_007F1140();   // +0x17c
    virtual int SetBufferToDrawToRecursive_007F1140();   // +0x180
    virtual int SetAreaToDrawTo_007F1140();   // +0x184
    virtual int SetAreaToDrawToRecursive_007F1140();   // +0x188
    virtual int GetAreaToDrawTo_007F1140();   // +0x18c
    virtual int PrivateBuffer_007F1140(int);   // +0x190
    virtual int GetPrivateBuffer_007F1140();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_007F1140(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_007F1140(int);   // +0x1a4
    virtual int SetFillColor_106_007F1140(int);   // +0x1a8
    virtual int SetFillColor_107_007F1140(int, int, int);   // +0x1ac
    virtual int MakeFillColor_007F1140(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_007F1140(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_007F1140(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_007F1140(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_007F1140(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_007F1140(int);   // +0x200
    virtual int GZOnCharacter(int);   // +0x204
    virtual int DoWinProcMessage_007F1140(int, int);   // +0x208
    virtual int DoWinProcMessage_131_007F1140(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_007F1140(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int GZOnMouseDownR(int, int, int);   // +0x21c
    virtual int GZOnMouseUpL(int, int, int);   // +0x220
    virtual int GZOnMouseUpR(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_007F1140(int, int);   // +0x230
    virtual int DebugInstanceTag_141_007F1140(int);   // +0x234
    virtual int GZOnMouseExit(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_007F1140(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_007F1140(int, int);   // +0x24c
    virtual int slot148_007F1140(int);   // +0x250
    virtual int is_point_transparent_007F1140(int, int);   // +0x254
    virtual int create_private_buffer_007F1140(int, int);   // +0x258
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_007F1140; typedef unsigned int undefined4; typedef unsigned long long undefined5_007F1140;
typedef unsigned long long undefined6_007F1140; typedef unsigned long long undefined7_007F1140; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_007F1140; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_007F1140; typedef unsigned int uint3_007F1140;
typedef int code(...); typedef long double float10_007F1140; typedef unsigned short wchar16_007F1140; typedef int bool32_007F1140;
typedef unsigned int dword_007F1140; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_007F1140;
typedef struct _iobuf_007F1140 FILE; typedef int BOOL; typedef struct _tiddata_007F1140 *_ptiddata_007F1140; void int3_007F1140(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_007F1140)(x))
#define SUB12(x,o) ((ushort)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_007F1140)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_007F1140)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_007F1140)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_007F1140)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_007F1140)(x))
#define SUB22(x,o) ((ushort)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_007F1140)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_007F1140)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_007F1140)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_007F1140)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_007F1140)(x))
#define SUB32(x,o) ((ushort)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_007F1140)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_007F1140)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_007F1140)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_007F1140)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_007F1140)(x))
#define SUB42(x,o) ((ushort)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_007F1140)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_007F1140)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_007F1140)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_007F1140)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_007F1140)(x))
#define SUB52(x,o) ((ushort)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_007F1140)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_007F1140)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_007F1140)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_007F1140)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_007F1140)((a)+(b))<(ulonglong_007F1140)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_007F1140)(x))
#define SUB62(x,o) ((ushort)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_007F1140)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_007F1140)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_007F1140)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_007F1140)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_007F1140)((a)+(b))<(ulonglong_007F1140)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_007F1140)(x))
#define SUB72(x,o) ((ushort)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_007F1140)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_007F1140)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_007F1140)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_007F1140)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_007F1140)((a)+(b))<(ulonglong_007F1140)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_007F1140)(x))
#define SUB82(x,o) ((ushort)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_007F1140)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_007F1140)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_007F1140)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_007F1140)((ulonglong_007F1140)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_007F1140)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_007F1140)((a)+(b))<(ulonglong_007F1140)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall FUN_007e9fa0_007F1140(int *arg1, int _edx, uint arg2, int *arg3, int *arg4);
void __fastcall FUN_007ea6e0_007F1140(int arg1);
void __fastcall Update24HourClockHover_007EA810_007F1140(int arg1);
void __fastcall FUN_007ea970_007F1140(int *arg1);
void __fastcall FUN_007eaaa0_007F1140(int arg1);
void __fastcall FUN_007eab60_007F1140(int arg1);
void __fastcall FUN_007eabf0_007F1140(int arg1);
void __fastcall FUN_007eac70_007F1140(int arg1);
void __fastcall FUN_007eaeb0_007F1140(int *arg1, int _edx, int arg2, undefined4 arg3, undefined4 arg4, int *arg5);
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff9c : 0x007eb4e2 */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ uint __fastcall FUN_007eb320_007F1140(int arg1);
void __fastcall RetractGlobalEffectTrigger_007EB8A0_007F1140(int arg1, int _edx, uint arg2);
void __fastcall UpdateMissionStatusPanel_007EB970_007F1140(int arg1);
/* WARNING: Removing unreachable block (ram,0x007ebcbf) */ void __fastcall FUN_007ebb20_007F1140(int arg1);
undefined4 __fastcall SetCurrentViewInputControl_007EBD70_007F1140(int *arg1, int _edx, int *arg2, int *arg3);
undefined4 __fastcall FUN_007ebea0_007F1140(int arg1, int _edx, int *arg2);
void __fastcall FUN_007ebf30_007F1140(int *arg1);
void __fastcall FUN_007ec0b0_007F1140(int arg1, int _edx, uint arg2);
void  FUN_007ec980_007F1140(int *arg1);
void __fastcall AssertGlobalEffectTrigger_007ECCE0_007F1140(int arg1, int _edx, uint arg2);
char  FUN_007ecda0_007F1140(int *arg1, int *arg2);
undefined4  FUN_007ecf45_007F1140(...);
/* WARNING: Removing unreachable block (ram,0x007ed7f6) */ /* WARNING: Removing unreachable block (ram,0x007ed984) */ /* WARNING: Removing unreachable block (ram,0x007ed8c3) */ /* WARNING: Removing unreachable block (ram,0x007eda67) */ void __fastcall FUN_007ed720_007F1140(int *arg1, int _edx, float arg2, int arg3);
void __fastcall FUN_007ef200_007F1140(int arg1);
void __fastcall FUN_007ef610_007F1140(int arg1, int _edx, int arg2, int arg3);
void __fastcall FUN_007ef820_007F1140(undefined **arg1);
undefined4 __fastcall FUN_007efbd0_007F1140(int arg1, int _edx, uint *arg2);
undefined4 * __fastcall FUN_007efe60_007F1140(undefined4 *arg1, int _edx, undefined4 *arg2);
/* WARNING: Removing unreachable block (ram,0x007f0432) */ /* WARNING: Removing unreachable block (ram,0x007f043c) */ /* WARNING: Removing unreachable block (ram,0x007f0457) */ /* WARNING: Removing unreachable block (ram,0x007f048e) */ /* WARNING: Removing unreachable block (ram,0x007f045c) */ /* WARNING: Removing unreachable block (ram,0x007f0480) */ /* WARNING: Removing unreachable block (ram,0x007f0471) */ /* WARNING: Removing unreachable block (ram,0x007f0493) */ /* WARNING: Removing unreachable block (ram,0x007f0498) */ /* WARNING: Removing unreachable block (ram,0x007f049c) */ /* WARNING: Removing unreachable block (ram,0x007f04ac) */ void  FUN_007eff40_007F1140(...);
undefined4 __fastcall FUN_007f0840_007F1140(int arg1);
undefined4 * __fastcall FUN_007f0a70_007F1140(undefined4 *arg1);
void  FUN_007f1130_007F1140(...);
void __fastcall FUN_007f1140_007F1140(undefined4 *arg1);
undefined1 __fastcall FUN_007f1320_007F1140(int *arg1);
undefined4 __fastcall FUN_007f3510_007F1140(int *arg1, int _edx, float arg2, int *arg3);
uint FUN_00407fa0_007F1140(...);
uint FUN_004081d0_007F1140(...);
uint FUN_00408480_007F1140(...);
uint FUN_004089b0_007F1140(...);
uint FUN_00408be0_007F1140(...);
uint FUN_0040ae00_007F1140(...);
uint FUN_0040ebc0_007F1140(...);
uint FUN_0040f080_007F1140(...);
uint FUN_0040f1b0_007F1140(...);
uint FUN_00410f00_007F1140(...);
uint FUN_00414250_007F1140(...);
uint FUN_00418a40_007F1140(...);
uint FUN_00419490_007F1140(...);
uint FUN_0041d3c0_007F1140(...);
uint FUN_0044b990_007F1140(...);
uint FUN_00456a20_007F1140(...);
uint FUN_004666c0_007F1140(...);
uint FUN_00473ec0_007F1140(...);
uint FUN_0047a780_007F1140(...);
uint FUN_00489cf0_007F1140(...);
uint FUN_004929f0_007F1140(...);
uint FUN_00497520_007F1140(...);
uint FUN_004bb900_007F1140(...);
uint FUN_004bc310_007F1140(...);
uint FUN_004c0430_007F1140(...);
uint FUN_004d9e80_007F1140(...);
uint FUN_004ecd60_007F1140(...);
uint FUN_004f20a0_007F1140(...);
uint FUN_004f20c0_007F1140(...);
uint FUN_004f7bb0_007F1140(...);
uint FUN_004f8d30_007F1140(...);
uint FUN_0050c4c0_007F1140(...);
uint FUN_0051ca60_007F1140(...);
uint FUN_00527180_007F1140(...);
uint FUN_005447b0_007F1140(...);
uint FUN_00562dd0_007F1140(...);
uint FUN_00578390_007F1140(...);
uint FUN_005998c0_007F1140(...);
uint FUN_005e55e0_007F1140(...);
uint FUN_005ea080_007F1140(...);
uint FUN_005f88d0_007F1140(...);
uint FUN_005f9390_007F1140(...);
uint FUN_005f9ab0_007F1140(...);
uint FUN_005fd390_007F1140(...);
uint FUN_005fd3c0_007F1140(...);
uint FUN_005fd480_007F1140(...);
uint FUN_005fd4f0_007F1140(...);
uint FUN_005fd570_007F1140(...);
uint FUN_00602120_007F1140(...);
uint FUN_00602130_007F1140(...);
uint FUN_00602270_007F1140(...);
uint FUN_00602b00_007F1140(...);
uint FUN_00602b70_007F1140(...);
uint FUN_00602be0_007F1140(...);
uint FUN_00603220_007F1140(...);
uint FUN_00603580_007F1140(...);
uint FUN_00648f00_007F1140(...);
uint FUN_00661130_007F1140(...);
uint FUN_006620a0_007F1140(...);
uint ParseFloat_0067BBA0_007F1140(...);
uint ParseInt_0067BC00_007F1140(...);
uint FUN_0067bcd0_007F1140(...);
uint FUN_006c6e90_007F1140(...);
uint FUN_00764b70_007F1140(...);
uint FUN_007695f0_007F1140(...);
uint FUN_0076a3c0_007F1140(...);
uint FUN_0076a4e0_007F1140(...);
uint FUN_0076a840_007F1140(...);
uint FUN_0076b750_007F1140(...);
uint FUN_0076ed10_007F1140(...);
uint FUN_00772a70_007F1140(...);
uint FUN_00777640_007F1140(...);
uint FUN_00777760_007F1140(...);
uint FUN_0078d720_007F1140(...);
uint FUN_0078daf0_007F1140(...);
uint FUN_0078eac0_007F1140(...);
uint FUN_00795100_007F1140(...);
uint FUN_00796380_007F1140(...);
uint FUN_00799dd0_007F1140(...);
uint FUN_0079aff0_007F1140(...);
uint FUN_0079b6b0_007F1140(...);
uint FUN_007cb970_007F1140(...);
uint FUN_007cd6e0_007F1140(...);
uint FUN_007d1cf0_007F1140(...);
uint FUN_007d1db0_007F1140(...);
uint FUN_007d26f0_007F1140(...);
uint FUN_007de960_007F1140(...);
uint FUN_007e3650_007F1140(...);
uint FUN_007e5910_007F1140(...);
uint FUN_007e5960_007F1140(...);
uint FUN_007e5c10_007F1140(...);
uint FUN_007e6060_007F1140(...);
uint FUN_007e6da0_007F1140(...);
uint FUN_007e75b0_007F1140(...);
uint FUN_007e8090_007F1140(...);
uint FUN_007e9db0_007F1140(...);
uint FUN_007ec620_007F1140(...);
uint DoFloraCatalogView_007EC680_007F1140(...);
uint FUN_007edcd0_007F1140(...);
uint FUN_007ede30_007F1140(...);
uint FUN_007ede50_007F1140(...);
uint FUN_007f3e30_007F1140(...);
uint FUN_00829bc0_007F1140(...);
uint FUN_008793ec_007F1140(...);
uint FUN_0088fedf_007F1140(...);
uint FUN_008eba60_007F1140(...);
uint FUN_0090cf54_007F1140(...);
uint FUN_0090cf63_007F1140(...);
uint FUN_0090e4b6_007F1140(...);
uint FUN_0090e98c_007F1140(...);
uint FUN_0090eac5_007F1140(...);
uint FUN_0090f0db_007F1140(...);
uint FUN_0090f574_007F1140(...);
uint FUN_0090fc5b_007F1140(...);
uint FUN_00910bd3_007F1140(...);
uint FUN_009128bf_007F1140(...);
uint FUN_00912964_007F1140(...);
uint FUN_00913177_007F1140(...);
uint FUN_009133da_007F1140(...);
uint FUN_009134d6_007F1140(...);
uint FUN_0091359f_007F1140(...);
uint FUN_00913603_007F1140(...);
uint FUN_00913628_007F1140(...);
uint FUN_00913c1a_007F1140(...);
uint FUN_00913c46_007F1140(...);
uint FUN_00913c72_007F1140(...);
uint FUN_00913d7a_007F1140(...);
uint FUN_00913e8a_007F1140(...);
uint FUN_009143cb_007F1140(...);
uint FUN_00914a30_007F1140(...);
uint FUN_00914c25_007F1140(...);
uint FUN_0091cde3_007F1140(...);
uint FUN_0091cee3_007F1140(...);
uint FUN_0091d91c_007F1140(...);
uint FUN_0099bde4_007F1140(...);
uint FUN_0099c9df_007F1140(...);
uint FUN_0099d2fe_007F1140(...);
uint FUN_0099d938_007F1140(...);
uint FUN_0099e1a2_007F1140(...);
uint FUN_009afcfe_007F1140(...);
uint FUN_009afd73_007F1140(...);
uint FUN_009afd9d_007F1140(...);
uint FUN_009afe69_007F1140(...);
uint FUN_009afebc_007F1140(...);
uint FUN_009d7e63_007F1140(...);
uint FUN_009eef04_007F1140(...);
uint FUN_00a6d837_007F1140(...);
uint FUN_00a6f0a0_007F1140(...);
extern undefined DAT_0000000c_007F1140;
extern undefined DAT_00000010_007F1140;
extern undefined DAT_00000029_007F1140;
extern undefined DAT_00000031_007F1140;
extern undefined DAT_00000032_007F1140;
extern undefined DAT_00a81388_007F1140;
extern undefined DAT_00a82b94_007F1140;
extern undefined DAT_00abc05c_007F1140;
extern undefined DAT_00abc070_007F1140;
extern undefined DAT_00abcb9c_007F1140;
extern undefined DAT_00abcba4_007F1140;
extern undefined DAT_00b0dd98_007F1140;
extern undefined DAT_00b0e29c_007F1140;
extern undefined DAT_00b43c94_007F1140;
extern undefined DAT_00b43c9c_007F1140;
extern undefined DAT_00b43ca8_007F1140;
extern undefined DAT_00b43cac_007F1140;
extern undefined DAT_00b43cb8_007F1140;
extern undefined DAT_00b43cc4_007F1140;
extern undefined DAT_00b43ccc_007F1140;
extern undefined DAT_00b43cd8_007F1140;
extern undefined DAT_00b43ce0_007F1140;
extern undefined DAT_00b43cec_007F1140;
extern undefined DAT_00b43cf4_007F1140;
extern undefined DAT_00b43d18_007F1140;
extern undefined DAT_00b43d34_007F1140;
extern undefined DAT_00b43d44_007F1140;
extern undefined DAT_00b43d4c_007F1140;
extern undefined DAT_00b43d50_007F1140;
extern undefined DAT_00b43d5c_007F1140;
extern undefined DAT_00b43d68_007F1140;
extern undefined DAT_00b43da4_007F1140;
extern undefined DAT_00b43da8_007F1140;
extern undefined DAT_00b43db4_007F1140;
extern undefined DAT_00b43dbc_007F1140;
extern undefined DAT_00b43dd8_007F1140;
extern undefined PTR_FUN_00a80810_007F1140;
extern undefined PTR_FUN_00a8806c_007F1140;
extern undefined PTR_FUN_00a88084_007F1140;
extern undefined PTR_FUN_00abcbc0_007F1140;
extern undefined PTR_FUN_00abce1c_007F1140;
extern undefined PTR_FUN_00abce2c_007F1140;
extern undefined PTR_FUN_00abce40_007F1140;
extern undefined PTR_PTR_00a81174_007F1140;
extern undefined PTR_PTR_00a86864_007F1140;
extern undefined PTR_PTR_00abc9c0_007F1140;
extern uint iRam00000000_007F1140;

/* mac: cSC4View3DWin::InvokeCatalogItemCommand (mac 00529dce, const) */

struct V0_007F1140 { virtual int s0_007F1140(); virtual int s1(); virtual int s2(); virtual int s3_007F1140(); virtual int s4_007F1140(); virtual int s5_007F1140(); virtual int s6_007F1140(); virtual int s7_007F1140(); virtual int s8_007F1140(); virtual int s9_007F1140(); virtual int s10_007F1140(); virtual int s11_007F1140(); virtual int s12_007F1140(); virtual int s13_007F1140(); virtual int s14_007F1140(); virtual int s15_007F1140(); virtual int s16_007F1140(); virtual int s17_007F1140(); virtual int s18_007F1140(); virtual int s19_007F1140(); virtual int s20_007F1140(); virtual int s21_007F1140(); virtual int s22_007F1140(); virtual int s23_007F1140(); virtual int s24_007F1140(); virtual int s25_007F1140(); virtual int s26_007F1140(); virtual int s27_007F1140(); virtual int s28_007F1140(); virtual int s29_007F1140(); virtual int s30_007F1140(); virtual int s31_007F1140(); virtual int s32_007F1140(); virtual int s33_007F1140(); virtual int s34_007F1140(); virtual int s35_007F1140(); virtual int s36_007F1140(); virtual int s37_007F1140(); virtual int s38_007F1140(); virtual int s39_007F1140(); virtual int s40_007F1140(); virtual int s41_007F1140(); virtual int s42_007F1140(); virtual int s43_007F1140(); virtual int s44_007F1140(); virtual int s45_007F1140(); virtual int s46_007F1140(); virtual int s47_007F1140(); virtual int s48_007F1140(); virtual int s49_007F1140(); virtual int s50_007F1140(); virtual int s51_007F1140(); virtual int s52_007F1140(); virtual int s53_007F1140(); virtual int s54_007F1140(); virtual int s55_007F1140(); virtual int s56_007F1140(); virtual int s57_007F1140(); virtual int s58_007F1140(); virtual int s59_007F1140(); virtual int s60_007F1140(); virtual int s61_007F1140(); virtual int s62_007F1140(); virtual int s63_007F1140(); virtual int s64_007F1140(); virtual int s65_007F1140(); virtual int s66_007F1140(); virtual int s67_007F1140(); virtual int s68_007F1140(); virtual int s69_007F1140(); virtual int s70_007F1140(); virtual int s71_007F1140(); virtual int s72_007F1140(); virtual int s73_007F1140(); virtual int s74_007F1140(); virtual int s75_007F1140(); virtual int s76_007F1140(); virtual int s77_007F1140(); virtual int s78_007F1140(); virtual int s79_007F1140(); virtual int s80_007F1140(); virtual int s81_007F1140(); virtual int s82_007F1140(); virtual int s83_007F1140(); virtual int s84_007F1140(); virtual int s85_007F1140(); virtual int s86_007F1140(); virtual int s87_007F1140(); virtual int s88_007F1140(); virtual int s89_007F1140(); virtual int s90_007F1140(); virtual int s91_007F1140(); virtual int s92_007F1140(); virtual int s93_007F1140(); virtual int s94_007F1140(); virtual int s95_007F1140(); virtual int s96_007F1140(); virtual int s97_007F1140(); virtual int s98_007F1140(); virtual int s99_007F1140(); virtual int s100_007F1140(); virtual int s101_007F1140(); virtual int s102_007F1140(); virtual int s103_007F1140(); virtual int s104_007F1140(); virtual int s105_007F1140(); virtual int s106_007F1140(); virtual int s107_007F1140(); virtual int s108_007F1140(); virtual int s109_007F1140(); virtual int s110_007F1140(); virtual int s111_007F1140(); virtual int s112_007F1140(); virtual int s113_007F1140(); virtual int s114_007F1140(); virtual int s115_007F1140(); virtual int s116_007F1140(); virtual int s117_007F1140(); virtual int s118_007F1140(); virtual int s119_007F1140(); virtual int s120_007F1140(); virtual int s121_007F1140(); virtual int s122_007F1140(); virtual int s123_007F1140(); virtual int s124_007F1140(); virtual int s125_007F1140(); virtual int s126_007F1140(); virtual int s127_007F1140(); };
struct V1_007F1140 { virtual int s0_007F1140(int); virtual int s1(int); virtual int s2(int); virtual int s3_007F1140(int); virtual int s4_007F1140(int); virtual int s5_007F1140(int); virtual int s6_007F1140(int); virtual int s7_007F1140(int); virtual int s8_007F1140(int); virtual int s9_007F1140(int); virtual int s10_007F1140(int); virtual int s11_007F1140(int); virtual int s12_007F1140(int); virtual int s13_007F1140(int); virtual int s14_007F1140(int); virtual int s15_007F1140(int); virtual int s16_007F1140(int); virtual int s17_007F1140(int); virtual int s18_007F1140(int); virtual int s19_007F1140(int); virtual int s20_007F1140(int); virtual int s21_007F1140(int); virtual int s22_007F1140(int); virtual int s23_007F1140(int); virtual int s24_007F1140(int); virtual int s25_007F1140(int); virtual int s26_007F1140(int); virtual int s27_007F1140(int); virtual int s28_007F1140(int); virtual int s29_007F1140(int); virtual int s30_007F1140(int); virtual int s31_007F1140(int); virtual int s32_007F1140(int); virtual int s33_007F1140(int); virtual int s34_007F1140(int); virtual int s35_007F1140(int); virtual int s36_007F1140(int); virtual int s37_007F1140(int); virtual int s38_007F1140(int); virtual int s39_007F1140(int); virtual int s40_007F1140(int); virtual int s41_007F1140(int); virtual int s42_007F1140(int); virtual int s43_007F1140(int); virtual int s44_007F1140(int); virtual int s45_007F1140(int); virtual int s46_007F1140(int); virtual int s47_007F1140(int); virtual int s48_007F1140(int); virtual int s49_007F1140(int); virtual int s50_007F1140(int); virtual int s51_007F1140(int); virtual int s52_007F1140(int); virtual int s53_007F1140(int); virtual int s54_007F1140(int); virtual int s55_007F1140(int); virtual int s56_007F1140(int); virtual int s57_007F1140(int); virtual int s58_007F1140(int); virtual int s59_007F1140(int); virtual int s60_007F1140(int); virtual int s61_007F1140(int); virtual int s62_007F1140(int); virtual int s63_007F1140(int); virtual int s64_007F1140(int); virtual int s65_007F1140(int); virtual int s66_007F1140(int); virtual int s67_007F1140(int); virtual int s68_007F1140(int); virtual int s69_007F1140(int); virtual int s70_007F1140(int); virtual int s71_007F1140(int); virtual int s72_007F1140(int); virtual int s73_007F1140(int); virtual int s74_007F1140(int); virtual int s75_007F1140(int); virtual int s76_007F1140(int); virtual int s77_007F1140(int); virtual int s78_007F1140(int); virtual int s79_007F1140(int); virtual int s80_007F1140(int); virtual int s81_007F1140(int); virtual int s82_007F1140(int); virtual int s83_007F1140(int); virtual int s84_007F1140(int); virtual int s85_007F1140(int); virtual int s86_007F1140(int); virtual int s87_007F1140(int); virtual int s88_007F1140(int); virtual int s89_007F1140(int); virtual int s90_007F1140(int); virtual int s91_007F1140(int); virtual int s92_007F1140(int); virtual int s93_007F1140(int); virtual int s94_007F1140(int); virtual int s95_007F1140(int); virtual int s96_007F1140(int); virtual int s97_007F1140(int); virtual int s98_007F1140(int); virtual int s99_007F1140(int); virtual int s100_007F1140(int); virtual int s101_007F1140(int); virtual int s102_007F1140(int); virtual int s103_007F1140(int); virtual int s104_007F1140(int); virtual int s105_007F1140(int); virtual int s106_007F1140(int); virtual int s107_007F1140(int); virtual int s108_007F1140(int); virtual int s109_007F1140(int); virtual int s110_007F1140(int); virtual int s111_007F1140(int); virtual int s112_007F1140(int); virtual int s113_007F1140(int); virtual int s114_007F1140(int); virtual int s115_007F1140(int); virtual int s116_007F1140(int); virtual int s117_007F1140(int); virtual int s118_007F1140(int); virtual int s119_007F1140(int); virtual int s120_007F1140(int); virtual int s121_007F1140(int); virtual int s122_007F1140(int); virtual int s123_007F1140(int); virtual int s124_007F1140(int); virtual int s125_007F1140(int); virtual int s126_007F1140(int); virtual int s127_007F1140(int); };
struct V2_007F1140 { virtual int s0_007F1140(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_007F1140(int,int); virtual int s4_007F1140(int,int); virtual int s5_007F1140(int,int); virtual int s6_007F1140(int,int); virtual int s7_007F1140(int,int); virtual int s8_007F1140(int,int); virtual int s9_007F1140(int,int); virtual int s10_007F1140(int,int); virtual int s11_007F1140(int,int); virtual int s12_007F1140(int,int); virtual int s13_007F1140(int,int); virtual int s14_007F1140(int,int); virtual int s15_007F1140(int,int); virtual int s16_007F1140(int,int); virtual int s17_007F1140(int,int); virtual int s18_007F1140(int,int); virtual int s19_007F1140(int,int); virtual int s20_007F1140(int,int); virtual int s21_007F1140(int,int); virtual int s22_007F1140(int,int); virtual int s23_007F1140(int,int); virtual int s24_007F1140(int,int); virtual int s25_007F1140(int,int); virtual int s26_007F1140(int,int); virtual int s27_007F1140(int,int); virtual int s28_007F1140(int,int); virtual int s29_007F1140(int,int); virtual int s30_007F1140(int,int); virtual int s31_007F1140(int,int); virtual int s32_007F1140(int,int); virtual int s33_007F1140(int,int); virtual int s34_007F1140(int,int); virtual int s35_007F1140(int,int); virtual int s36_007F1140(int,int); virtual int s37_007F1140(int,int); virtual int s38_007F1140(int,int); virtual int s39_007F1140(int,int); virtual int s40_007F1140(int,int); virtual int s41_007F1140(int,int); virtual int s42_007F1140(int,int); virtual int s43_007F1140(int,int); virtual int s44_007F1140(int,int); virtual int s45_007F1140(int,int); virtual int s46_007F1140(int,int); virtual int s47_007F1140(int,int); virtual int s48_007F1140(int,int); virtual int s49_007F1140(int,int); virtual int s50_007F1140(int,int); virtual int s51_007F1140(int,int); virtual int s52_007F1140(int,int); virtual int s53_007F1140(int,int); virtual int s54_007F1140(int,int); virtual int s55_007F1140(int,int); virtual int s56_007F1140(int,int); virtual int s57_007F1140(int,int); virtual int s58_007F1140(int,int); virtual int s59_007F1140(int,int); virtual int s60_007F1140(int,int); virtual int s61_007F1140(int,int); virtual int s62_007F1140(int,int); virtual int s63_007F1140(int,int); virtual int s64_007F1140(int,int); virtual int s65_007F1140(int,int); virtual int s66_007F1140(int,int); virtual int s67_007F1140(int,int); virtual int s68_007F1140(int,int); virtual int s69_007F1140(int,int); virtual int s70_007F1140(int,int); virtual int s71_007F1140(int,int); virtual int s72_007F1140(int,int); virtual int s73_007F1140(int,int); virtual int s74_007F1140(int,int); virtual int s75_007F1140(int,int); virtual int s76_007F1140(int,int); virtual int s77_007F1140(int,int); virtual int s78_007F1140(int,int); virtual int s79_007F1140(int,int); virtual int s80_007F1140(int,int); virtual int s81_007F1140(int,int); virtual int s82_007F1140(int,int); virtual int s83_007F1140(int,int); virtual int s84_007F1140(int,int); virtual int s85_007F1140(int,int); virtual int s86_007F1140(int,int); virtual int s87_007F1140(int,int); virtual int s88_007F1140(int,int); virtual int s89_007F1140(int,int); virtual int s90_007F1140(int,int); virtual int s91_007F1140(int,int); virtual int s92_007F1140(int,int); virtual int s93_007F1140(int,int); virtual int s94_007F1140(int,int); virtual int s95_007F1140(int,int); virtual int s96_007F1140(int,int); virtual int s97_007F1140(int,int); virtual int s98_007F1140(int,int); virtual int s99_007F1140(int,int); virtual int s100_007F1140(int,int); virtual int s101_007F1140(int,int); virtual int s102_007F1140(int,int); virtual int s103_007F1140(int,int); virtual int s104_007F1140(int,int); virtual int s105_007F1140(int,int); virtual int s106_007F1140(int,int); virtual int s107_007F1140(int,int); virtual int s108_007F1140(int,int); virtual int s109_007F1140(int,int); virtual int s110_007F1140(int,int); virtual int s111_007F1140(int,int); virtual int s112_007F1140(int,int); virtual int s113_007F1140(int,int); virtual int s114_007F1140(int,int); virtual int s115_007F1140(int,int); virtual int s116_007F1140(int,int); virtual int s117_007F1140(int,int); virtual int s118_007F1140(int,int); virtual int s119_007F1140(int,int); virtual int s120_007F1140(int,int); virtual int s121_007F1140(int,int); virtual int s122_007F1140(int,int); virtual int s123_007F1140(int,int); virtual int s124_007F1140(int,int); virtual int s125_007F1140(int,int); virtual int s126_007F1140(int,int); virtual int s127_007F1140(int,int); };
struct V3_007F1140 { virtual int s0_007F1140(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_007F1140(int,int,int); virtual int s4_007F1140(int,int,int); virtual int s5_007F1140(int,int,int); virtual int s6_007F1140(int,int,int); virtual int s7_007F1140(int,int,int); virtual int s8_007F1140(int,int,int); virtual int s9_007F1140(int,int,int); virtual int s10_007F1140(int,int,int); virtual int s11_007F1140(int,int,int); virtual int s12_007F1140(int,int,int); virtual int s13_007F1140(int,int,int); virtual int s14_007F1140(int,int,int); virtual int s15_007F1140(int,int,int); virtual int s16_007F1140(int,int,int); virtual int s17_007F1140(int,int,int); virtual int s18_007F1140(int,int,int); virtual int s19_007F1140(int,int,int); virtual int s20_007F1140(int,int,int); virtual int s21_007F1140(int,int,int); virtual int s22_007F1140(int,int,int); virtual int s23_007F1140(int,int,int); virtual int s24_007F1140(int,int,int); virtual int s25_007F1140(int,int,int); virtual int s26_007F1140(int,int,int); virtual int s27_007F1140(int,int,int); virtual int s28_007F1140(int,int,int); virtual int s29_007F1140(int,int,int); virtual int s30_007F1140(int,int,int); virtual int s31_007F1140(int,int,int); virtual int s32_007F1140(int,int,int); virtual int s33_007F1140(int,int,int); virtual int s34_007F1140(int,int,int); virtual int s35_007F1140(int,int,int); virtual int s36_007F1140(int,int,int); virtual int s37_007F1140(int,int,int); virtual int s38_007F1140(int,int,int); virtual int s39_007F1140(int,int,int); virtual int s40_007F1140(int,int,int); virtual int s41_007F1140(int,int,int); virtual int s42_007F1140(int,int,int); virtual int s43_007F1140(int,int,int); virtual int s44_007F1140(int,int,int); virtual int s45_007F1140(int,int,int); virtual int s46_007F1140(int,int,int); virtual int s47_007F1140(int,int,int); virtual int s48_007F1140(int,int,int); virtual int s49_007F1140(int,int,int); virtual int s50_007F1140(int,int,int); virtual int s51_007F1140(int,int,int); virtual int s52_007F1140(int,int,int); virtual int s53_007F1140(int,int,int); virtual int s54_007F1140(int,int,int); virtual int s55_007F1140(int,int,int); virtual int s56_007F1140(int,int,int); virtual int s57_007F1140(int,int,int); virtual int s58_007F1140(int,int,int); virtual int s59_007F1140(int,int,int); virtual int s60_007F1140(int,int,int); virtual int s61_007F1140(int,int,int); virtual int s62_007F1140(int,int,int); virtual int s63_007F1140(int,int,int); virtual int s64_007F1140(int,int,int); virtual int s65_007F1140(int,int,int); virtual int s66_007F1140(int,int,int); virtual int s67_007F1140(int,int,int); virtual int s68_007F1140(int,int,int); virtual int s69_007F1140(int,int,int); virtual int s70_007F1140(int,int,int); virtual int s71_007F1140(int,int,int); virtual int s72_007F1140(int,int,int); virtual int s73_007F1140(int,int,int); virtual int s74_007F1140(int,int,int); virtual int s75_007F1140(int,int,int); virtual int s76_007F1140(int,int,int); virtual int s77_007F1140(int,int,int); virtual int s78_007F1140(int,int,int); virtual int s79_007F1140(int,int,int); virtual int s80_007F1140(int,int,int); virtual int s81_007F1140(int,int,int); virtual int s82_007F1140(int,int,int); virtual int s83_007F1140(int,int,int); virtual int s84_007F1140(int,int,int); virtual int s85_007F1140(int,int,int); virtual int s86_007F1140(int,int,int); virtual int s87_007F1140(int,int,int); virtual int s88_007F1140(int,int,int); virtual int s89_007F1140(int,int,int); virtual int s90_007F1140(int,int,int); virtual int s91_007F1140(int,int,int); virtual int s92_007F1140(int,int,int); virtual int s93_007F1140(int,int,int); virtual int s94_007F1140(int,int,int); virtual int s95_007F1140(int,int,int); virtual int s96_007F1140(int,int,int); virtual int s97_007F1140(int,int,int); virtual int s98_007F1140(int,int,int); virtual int s99_007F1140(int,int,int); virtual int s100_007F1140(int,int,int); virtual int s101_007F1140(int,int,int); virtual int s102_007F1140(int,int,int); virtual int s103_007F1140(int,int,int); virtual int s104_007F1140(int,int,int); virtual int s105_007F1140(int,int,int); virtual int s106_007F1140(int,int,int); virtual int s107_007F1140(int,int,int); virtual int s108_007F1140(int,int,int); virtual int s109_007F1140(int,int,int); virtual int s110_007F1140(int,int,int); virtual int s111_007F1140(int,int,int); virtual int s112_007F1140(int,int,int); virtual int s113_007F1140(int,int,int); virtual int s114_007F1140(int,int,int); virtual int s115_007F1140(int,int,int); virtual int s116_007F1140(int,int,int); virtual int s117_007F1140(int,int,int); virtual int s118_007F1140(int,int,int); virtual int s119_007F1140(int,int,int); virtual int s120_007F1140(int,int,int); virtual int s121_007F1140(int,int,int); virtual int s122_007F1140(int,int,int); virtual int s123_007F1140(int,int,int); virtual int s124_007F1140(int,int,int); virtual int s125_007F1140(int,int,int); virtual int s126_007F1140(int,int,int); virtual int s127_007F1140(int,int,int); };
struct V4_007F1140 { virtual int s0_007F1140(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_007F1140(int,int,int,int); virtual int s4_007F1140(int,int,int,int); virtual int s5_007F1140(int,int,int,int); virtual int s6_007F1140(int,int,int,int); virtual int s7_007F1140(int,int,int,int); virtual int s8_007F1140(int,int,int,int); virtual int s9_007F1140(int,int,int,int); virtual int s10_007F1140(int,int,int,int); virtual int s11_007F1140(int,int,int,int); virtual int s12_007F1140(int,int,int,int); virtual int s13_007F1140(int,int,int,int); virtual int s14_007F1140(int,int,int,int); virtual int s15_007F1140(int,int,int,int); virtual int s16_007F1140(int,int,int,int); virtual int s17_007F1140(int,int,int,int); virtual int s18_007F1140(int,int,int,int); virtual int s19_007F1140(int,int,int,int); virtual int s20_007F1140(int,int,int,int); virtual int s21_007F1140(int,int,int,int); virtual int s22_007F1140(int,int,int,int); virtual int s23_007F1140(int,int,int,int); virtual int s24_007F1140(int,int,int,int); virtual int s25_007F1140(int,int,int,int); virtual int s26_007F1140(int,int,int,int); virtual int s27_007F1140(int,int,int,int); virtual int s28_007F1140(int,int,int,int); virtual int s29_007F1140(int,int,int,int); virtual int s30_007F1140(int,int,int,int); virtual int s31_007F1140(int,int,int,int); virtual int s32_007F1140(int,int,int,int); virtual int s33_007F1140(int,int,int,int); virtual int s34_007F1140(int,int,int,int); virtual int s35_007F1140(int,int,int,int); virtual int s36_007F1140(int,int,int,int); virtual int s37_007F1140(int,int,int,int); virtual int s38_007F1140(int,int,int,int); virtual int s39_007F1140(int,int,int,int); virtual int s40_007F1140(int,int,int,int); virtual int s41_007F1140(int,int,int,int); virtual int s42_007F1140(int,int,int,int); virtual int s43_007F1140(int,int,int,int); virtual int s44_007F1140(int,int,int,int); virtual int s45_007F1140(int,int,int,int); virtual int s46_007F1140(int,int,int,int); virtual int s47_007F1140(int,int,int,int); virtual int s48_007F1140(int,int,int,int); virtual int s49_007F1140(int,int,int,int); virtual int s50_007F1140(int,int,int,int); virtual int s51_007F1140(int,int,int,int); virtual int s52_007F1140(int,int,int,int); virtual int s53_007F1140(int,int,int,int); virtual int s54_007F1140(int,int,int,int); virtual int s55_007F1140(int,int,int,int); virtual int s56_007F1140(int,int,int,int); virtual int s57_007F1140(int,int,int,int); virtual int s58_007F1140(int,int,int,int); virtual int s59_007F1140(int,int,int,int); virtual int s60_007F1140(int,int,int,int); virtual int s61_007F1140(int,int,int,int); virtual int s62_007F1140(int,int,int,int); virtual int s63_007F1140(int,int,int,int); virtual int s64_007F1140(int,int,int,int); virtual int s65_007F1140(int,int,int,int); virtual int s66_007F1140(int,int,int,int); virtual int s67_007F1140(int,int,int,int); virtual int s68_007F1140(int,int,int,int); virtual int s69_007F1140(int,int,int,int); virtual int s70_007F1140(int,int,int,int); virtual int s71_007F1140(int,int,int,int); virtual int s72_007F1140(int,int,int,int); virtual int s73_007F1140(int,int,int,int); virtual int s74_007F1140(int,int,int,int); virtual int s75_007F1140(int,int,int,int); virtual int s76_007F1140(int,int,int,int); virtual int s77_007F1140(int,int,int,int); virtual int s78_007F1140(int,int,int,int); virtual int s79_007F1140(int,int,int,int); virtual int s80_007F1140(int,int,int,int); virtual int s81_007F1140(int,int,int,int); virtual int s82_007F1140(int,int,int,int); virtual int s83_007F1140(int,int,int,int); virtual int s84_007F1140(int,int,int,int); virtual int s85_007F1140(int,int,int,int); virtual int s86_007F1140(int,int,int,int); virtual int s87_007F1140(int,int,int,int); virtual int s88_007F1140(int,int,int,int); virtual int s89_007F1140(int,int,int,int); virtual int s90_007F1140(int,int,int,int); virtual int s91_007F1140(int,int,int,int); virtual int s92_007F1140(int,int,int,int); virtual int s93_007F1140(int,int,int,int); virtual int s94_007F1140(int,int,int,int); virtual int s95_007F1140(int,int,int,int); virtual int s96_007F1140(int,int,int,int); virtual int s97_007F1140(int,int,int,int); virtual int s98_007F1140(int,int,int,int); virtual int s99_007F1140(int,int,int,int); virtual int s100_007F1140(int,int,int,int); virtual int s101_007F1140(int,int,int,int); virtual int s102_007F1140(int,int,int,int); virtual int s103_007F1140(int,int,int,int); virtual int s104_007F1140(int,int,int,int); virtual int s105_007F1140(int,int,int,int); virtual int s106_007F1140(int,int,int,int); virtual int s107_007F1140(int,int,int,int); virtual int s108_007F1140(int,int,int,int); virtual int s109_007F1140(int,int,int,int); virtual int s110_007F1140(int,int,int,int); virtual int s111_007F1140(int,int,int,int); virtual int s112_007F1140(int,int,int,int); virtual int s113_007F1140(int,int,int,int); virtual int s114_007F1140(int,int,int,int); virtual int s115_007F1140(int,int,int,int); virtual int s116_007F1140(int,int,int,int); virtual int s117_007F1140(int,int,int,int); virtual int s118_007F1140(int,int,int,int); virtual int s119_007F1140(int,int,int,int); virtual int s120_007F1140(int,int,int,int); virtual int s121_007F1140(int,int,int,int); virtual int s122_007F1140(int,int,int,int); virtual int s123_007F1140(int,int,int,int); virtual int s124_007F1140(int,int,int,int); virtual int s125_007F1140(int,int,int,int); virtual int s126_007F1140(int,int,int,int); virtual int s127_007F1140(int,int,int,int); };
struct V5_007F1140 { virtual int s0_007F1140(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_007F1140(int,int,int,int,int); virtual int s4_007F1140(int,int,int,int,int); virtual int s5_007F1140(int,int,int,int,int); virtual int s6_007F1140(int,int,int,int,int); virtual int s7_007F1140(int,int,int,int,int); virtual int s8_007F1140(int,int,int,int,int); virtual int s9_007F1140(int,int,int,int,int); virtual int s10_007F1140(int,int,int,int,int); virtual int s11_007F1140(int,int,int,int,int); virtual int s12_007F1140(int,int,int,int,int); virtual int s13_007F1140(int,int,int,int,int); virtual int s14_007F1140(int,int,int,int,int); virtual int s15_007F1140(int,int,int,int,int); virtual int s16_007F1140(int,int,int,int,int); virtual int s17_007F1140(int,int,int,int,int); virtual int s18_007F1140(int,int,int,int,int); virtual int s19_007F1140(int,int,int,int,int); virtual int s20_007F1140(int,int,int,int,int); virtual int s21_007F1140(int,int,int,int,int); virtual int s22_007F1140(int,int,int,int,int); virtual int s23_007F1140(int,int,int,int,int); virtual int s24_007F1140(int,int,int,int,int); virtual int s25_007F1140(int,int,int,int,int); virtual int s26_007F1140(int,int,int,int,int); virtual int s27_007F1140(int,int,int,int,int); virtual int s28_007F1140(int,int,int,int,int); virtual int s29_007F1140(int,int,int,int,int); virtual int s30_007F1140(int,int,int,int,int); virtual int s31_007F1140(int,int,int,int,int); virtual int s32_007F1140(int,int,int,int,int); virtual int s33_007F1140(int,int,int,int,int); virtual int s34_007F1140(int,int,int,int,int); virtual int s35_007F1140(int,int,int,int,int); virtual int s36_007F1140(int,int,int,int,int); virtual int s37_007F1140(int,int,int,int,int); virtual int s38_007F1140(int,int,int,int,int); virtual int s39_007F1140(int,int,int,int,int); virtual int s40_007F1140(int,int,int,int,int); virtual int s41_007F1140(int,int,int,int,int); virtual int s42_007F1140(int,int,int,int,int); virtual int s43_007F1140(int,int,int,int,int); virtual int s44_007F1140(int,int,int,int,int); virtual int s45_007F1140(int,int,int,int,int); virtual int s46_007F1140(int,int,int,int,int); virtual int s47_007F1140(int,int,int,int,int); virtual int s48_007F1140(int,int,int,int,int); virtual int s49_007F1140(int,int,int,int,int); virtual int s50_007F1140(int,int,int,int,int); virtual int s51_007F1140(int,int,int,int,int); virtual int s52_007F1140(int,int,int,int,int); virtual int s53_007F1140(int,int,int,int,int); virtual int s54_007F1140(int,int,int,int,int); virtual int s55_007F1140(int,int,int,int,int); virtual int s56_007F1140(int,int,int,int,int); virtual int s57_007F1140(int,int,int,int,int); virtual int s58_007F1140(int,int,int,int,int); virtual int s59_007F1140(int,int,int,int,int); virtual int s60_007F1140(int,int,int,int,int); virtual int s61_007F1140(int,int,int,int,int); virtual int s62_007F1140(int,int,int,int,int); virtual int s63_007F1140(int,int,int,int,int); virtual int s64_007F1140(int,int,int,int,int); virtual int s65_007F1140(int,int,int,int,int); virtual int s66_007F1140(int,int,int,int,int); virtual int s67_007F1140(int,int,int,int,int); virtual int s68_007F1140(int,int,int,int,int); virtual int s69_007F1140(int,int,int,int,int); virtual int s70_007F1140(int,int,int,int,int); virtual int s71_007F1140(int,int,int,int,int); virtual int s72_007F1140(int,int,int,int,int); virtual int s73_007F1140(int,int,int,int,int); virtual int s74_007F1140(int,int,int,int,int); virtual int s75_007F1140(int,int,int,int,int); virtual int s76_007F1140(int,int,int,int,int); virtual int s77_007F1140(int,int,int,int,int); virtual int s78_007F1140(int,int,int,int,int); virtual int s79_007F1140(int,int,int,int,int); virtual int s80_007F1140(int,int,int,int,int); virtual int s81_007F1140(int,int,int,int,int); virtual int s82_007F1140(int,int,int,int,int); virtual int s83_007F1140(int,int,int,int,int); virtual int s84_007F1140(int,int,int,int,int); virtual int s85_007F1140(int,int,int,int,int); virtual int s86_007F1140(int,int,int,int,int); virtual int s87_007F1140(int,int,int,int,int); virtual int s88_007F1140(int,int,int,int,int); virtual int s89_007F1140(int,int,int,int,int); virtual int s90_007F1140(int,int,int,int,int); virtual int s91_007F1140(int,int,int,int,int); virtual int s92_007F1140(int,int,int,int,int); virtual int s93_007F1140(int,int,int,int,int); virtual int s94_007F1140(int,int,int,int,int); virtual int s95_007F1140(int,int,int,int,int); virtual int s96_007F1140(int,int,int,int,int); virtual int s97_007F1140(int,int,int,int,int); virtual int s98_007F1140(int,int,int,int,int); virtual int s99_007F1140(int,int,int,int,int); virtual int s100_007F1140(int,int,int,int,int); virtual int s101_007F1140(int,int,int,int,int); virtual int s102_007F1140(int,int,int,int,int); virtual int s103_007F1140(int,int,int,int,int); virtual int s104_007F1140(int,int,int,int,int); virtual int s105_007F1140(int,int,int,int,int); virtual int s106_007F1140(int,int,int,int,int); virtual int s107_007F1140(int,int,int,int,int); virtual int s108_007F1140(int,int,int,int,int); virtual int s109_007F1140(int,int,int,int,int); virtual int s110_007F1140(int,int,int,int,int); virtual int s111_007F1140(int,int,int,int,int); virtual int s112_007F1140(int,int,int,int,int); virtual int s113_007F1140(int,int,int,int,int); virtual int s114_007F1140(int,int,int,int,int); virtual int s115_007F1140(int,int,int,int,int); virtual int s116_007F1140(int,int,int,int,int); virtual int s117_007F1140(int,int,int,int,int); virtual int s118_007F1140(int,int,int,int,int); virtual int s119_007F1140(int,int,int,int,int); virtual int s120_007F1140(int,int,int,int,int); virtual int s121_007F1140(int,int,int,int,int); virtual int s122_007F1140(int,int,int,int,int); virtual int s123_007F1140(int,int,int,int,int); virtual int s124_007F1140(int,int,int,int,int); virtual int s125_007F1140(int,int,int,int,int); virtual int s126_007F1140(int,int,int,int,int); virtual int s127_007F1140(int,int,int,int,int); };
#define VC0_007F1140(o,n) ((V0_007F1140*)(o))->s##n()
#define VC1(o,n,a0) ((V1_007F1140*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_007F1140*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_007F1140*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_007F1140*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_007F1140*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

int thunk_FUN_0046f9d0_007F1140(...);
struct gm932_M7F_007F1140 { void d8eba60(); void d7d1cf0_007F1140(); void d7ede50_007F1140(); void d7de960_007F1140(); void d6c6e90_007F1140(); void da6d837_007F1140(); void d473ec0_007F1140(); void d46f9d0_007F1140(); void d99e1a2_007F1140(); };
#define gm932_TC_007F1140(off,m) ((gm932_M7F_007F1140*)((char*)arg1 + (off)))->m()
struct Vb7F_1140_007F1140 { char *start; char *fin; char *eos; inline void dealloc_007F1140(char *p, unsigned n) { if (p) FUN_0090cf63_007F1140((int)p); } inline ~Vb7F_1140_007F1140() { dealloc_007F1140(start, eos - start); } };
struct Str7F_1140_007F1140 { void *vt; Vb7F_1140_007F1140 v; inline ~Str7F_1140_007F1140() { vt = &PTR_FUN_00a80810_007F1140; } };
#pragma code_seg(".text$007F1140")
void __fastcall FUN_007f1140_007F1140(undefined4 *arg1)
{
    int *pi1;
    int i2;
    undefined4 *pu3;
    *arg1 = (undefined4)(&PTR_FUN_00abce40_007F1140);
    arg1[1] = (undefined4)(&PTR_FUN_00abce2c_007F1140);
    arg1[2] = (undefined4)(&PTR_FUN_00abce1c_007F1140);
    arg1[3] = (undefined4)(&PTR_FUN_00abcbc0_007F1140);
    {
        gm932_M7F_007F1140 *ini = (gm932_M7F_007F1140 *)(arg1 + 0x10a);
        ini->d8eba60();
        int s = ((int *)ini)[1];
        if (s != 0)
        {
            FUN_0090cf63_007F1140(s);
        }
    }
    ((Str7F_1140_007F1140 *)(arg1 + 0x105))->~Str7F_1140_007F1140();
    if ((int *)arg1[0x104] != (int *)0x0)
    {
        VC0_007F1140((int *)arg1[0x104],2);
    }
    if ((int *)arg1[0x103] != (int *)0x0)
    {
        VC0_007F1140((int *)arg1[0x103],2);
    }
    gm932_TC_007F1140(0x3e4,d7d1cf0_007F1140);
    if ((int *)arg1[0xf8] != (int *)0x0)
    {
        VC0_007F1140((int *)arg1[0xf8],2);
    }
    gm932_TC_007F1140(0x3dc,d7ede50_007F1140);
    if (arg1[0xf7] != 0)
    {
        FUN_0090cf63_007F1140(arg1[0xf7]);
    }
    if ((int *)arg1[0xf6] != (int *)0x0)
    {
        VC0_007F1140((int *)arg1[0xf6],2);
    }
    if ((int *)arg1[0xf5] != (int *)0x0)
    {
        VC0_007F1140((int *)arg1[0xf5],2);
    }
    if ((int *)arg1[0xf4] != (int *)0x0)
    {
        VC0_007F1140((int *)arg1[0xf4],2);
    }
    gm932_TC_007F1140(0x380,d7de960_007F1140);
    if ((int *)arg1[0xc3] != (int *)0x0)
    {
        VC0_007F1140((int *)arg1[0xc3],2);
    }
    if ((int *)arg1[0xc2] != (int *)0x0)
    {
        VC0_007F1140((int *)arg1[0xc2],2);
    }
    if ((int *)arg1[0xc1] != (int *)0x0)
    {
        VC0_007F1140((int *)arg1[0xc1],2);
    }
    if ((int *)arg1[0xc0] != (int *)0x0)
    {
        VC0_007F1140((int *)arg1[0xc0],2);
    }
    if ((int *)arg1[0xbf] != (int *)0x0)
    {
        VC0_007F1140((int *)arg1[0xbf],2);
    }
    if ((int *)arg1[0xbe] != (int *)0x0)
    {
        VC0_007F1140((int *)arg1[0xbe],2);
    }
    pu3 = 0x78 + arg1;
    i2 = 5;
    do
    {
        pu3 = pu3 + -3;
        pi1 = (int *)pu3;
        if (*pi1 != 0)
        {
            FUN_0090cf63_007F1140(*pi1);
        }
        i2 = i2 + -1;
    }
    while (i2 != 0);
    gm932_TC_007F1140(0x198,d6c6e90_007F1140);
    gm932_TC_007F1140(0x160,da6d837_007F1140);
    gm932_TC_007F1140(0x14c,d473ec0_007F1140);
    if (arg1[0x53] != 0)
    {
        FUN_0090cf63_007F1140(arg1[0x53]);
    }
    if (arg1[0x50] != 0)
    {
        FUN_0090cf63_007F1140(arg1[0x50]);
    }
    if (arg1[0x4d] != 0)
    {
        FUN_0090cf63_007F1140(arg1[0x4d]);
    }
    gm932_TC_007F1140(0x128,d46f9d0_007F1140);
    gm932_TC_007F1140(0x100,da6d837_007F1140);
    gm932_TC_007F1140(0xc,d99e1a2_007F1140);
    return;
}
#pragma code_seg()









