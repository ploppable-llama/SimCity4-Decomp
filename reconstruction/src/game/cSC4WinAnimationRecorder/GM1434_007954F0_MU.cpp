//@@block 007954F0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinAnimationRecorder_VT_007954F0 {        // vtable 00ab6010, 151 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int cSCEditValueDlg_007954F0();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_007954F0();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_007954F0();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_007954F0(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_007954F0(int);   // +0x68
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
    virtual int GetArea_48_007954F0();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_007954F0();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_007954F0(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_007954F0(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_007954F0(int, int);   // +0x148
    virtual int ProcessCursorMessage_007954F0(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_007954F0();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_007954F0();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_007954F0();   // +0x174
    virtual int GetBufferToDrawTo_007954F0();   // +0x178
    virtual int SetBufferToDrawTo_007954F0();   // +0x17c
    virtual int SetBufferToDrawToRecursive_007954F0();   // +0x180
    virtual int SetAreaToDrawTo_007954F0();   // +0x184
    virtual int SetAreaToDrawToRecursive_007954F0();   // +0x188
    virtual int GetAreaToDrawTo_007954F0();   // +0x18c
    virtual int PrivateBuffer_007954F0(int);   // +0x190
    virtual int GetPrivateBuffer_007954F0();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_007954F0(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_007954F0(int);   // +0x1a4
    virtual int SetFillColor_106_007954F0(int);   // +0x1a8
    virtual int SetFillColor_107_007954F0(int, int, int);   // +0x1ac
    virtual int MakeFillColor_007954F0(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_007954F0(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_007954F0(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_007954F0(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_007954F0(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_007954F0(int);   // +0x200
    virtual int DebugInstanceTag_007954F0(int);   // +0x204
    virtual int KeyToFileName_007954F0(int, int);   // +0x208
    virtual int KeyToFileName_131_007954F0(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133_007954F0(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int DoWriteRecord_007954F0(int, int, int);   // +0x21c
    virtual int GZOnMouseUpL(int, int, int);   // +0x220
    virtual int DoWriteRecord_137_007954F0(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_140_007954F0(int, int);   // +0x230
    virtual int DebugInstanceTag_141_007954F0(int);   // +0x234
    virtual int DebugInstanceTag_142_007954F0(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_007954F0(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_007954F0(int, int);   // +0x24c
    virtual int slot148_007954F0(int);   // +0x250
    virtual int is_point_transparent_007954F0(int, int);   // +0x254
    virtual int create_private_buffer_007954F0(int, int);   // +0x258
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_007954F0; typedef unsigned int undefined4; typedef unsigned long long undefined5_007954F0;
typedef unsigned long long undefined6_007954F0; typedef unsigned long long undefined7_007954F0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_007954F0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_007954F0; typedef unsigned int uint3_007954F0;
typedef int code(...); typedef long double float10_007954F0; typedef unsigned short wchar16_007954F0; typedef int bool32_007954F0;
typedef unsigned int dword_007954F0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_007954F0;
typedef struct _iobuf_007954F0 FILE; typedef int BOOL; typedef struct _tiddata_007954F0 *_ptiddata_007954F0; void int3_007954F0(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_007954F0)(x))
#define SUB12(x,o) ((ushort)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_007954F0)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_007954F0)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_007954F0)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_007954F0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_007954F0)(x))
#define SUB22(x,o) ((ushort)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_007954F0)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_007954F0)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_007954F0)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_007954F0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_007954F0)(x))
#define SUB32(x,o) ((ushort)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_007954F0)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_007954F0)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_007954F0)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_007954F0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_007954F0)(x))
#define SUB42(x,o) ((ushort)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_007954F0)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_007954F0)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_007954F0)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_007954F0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_007954F0)(x))
#define SUB52(x,o) ((ushort)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_007954F0)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_007954F0)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_007954F0)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_007954F0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_007954F0)((a)+(b))<(ulonglong_007954F0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_007954F0)(x))
#define SUB62(x,o) ((ushort)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_007954F0)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_007954F0)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_007954F0)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_007954F0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_007954F0)((a)+(b))<(ulonglong_007954F0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_007954F0)(x))
#define SUB72(x,o) ((ushort)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_007954F0)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_007954F0)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_007954F0)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_007954F0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_007954F0)((a)+(b))<(ulonglong_007954F0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_007954F0)(x))
#define SUB82(x,o) ((ushort)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_007954F0)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_007954F0)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_007954F0)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_007954F0)((ulonglong_007954F0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_007954F0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_007954F0)((a)+(b))<(ulonglong_007954F0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 * __fastcall FUN_00793cb0_007954F0(undefined4 *arg1);
void  FUN_00793d10_007954F0(...);
int  FUN_00793d20_007954F0(...);
undefined4 * __fastcall FUN_00793d50_007954F0(undefined4 *arg1, int _edx, byte arg2);
void __fastcall FUN_00793da0_007954F0(int arg1, int _edx, undefined4 arg2, int *arg3, undefined4 arg4, undefined4 arg5, undefined1 arg6);
undefined4 __fastcall QueryInterface_00793ED0_007954F0(int *arg1, int _edx, int arg2, int *arg3);
void __fastcall FUN_00793f30_007954F0(undefined4 *arg1);
void  FUN_00793fc0_007954F0(...);
undefined4 * __fastcall FUN_00794060_007954F0(undefined4 *arg1);
undefined4 __fastcall GZPaint_00794100_007954F0(int arg1);
undefined4 * __fastcall FUN_00794490_007954F0(undefined4 *arg1, int _edx, byte arg2);
void __fastcall FUN_007944c0_007954F0(int *arg1, int _edx, int arg2, int arg3, int *arg4);
undefined4  FUN_00794644_007954F0(...);
undefined4 __fastcall GZOnMouseMove_007946A0_007954F0(int *arg1, int _edx, int arg2, int arg3);
undefined4 __fastcall GZPaint_00794BF0_007954F0(int arg1);
void __fastcall FUN_00794da0_007954F0(undefined4 *arg1);
char __fastcall FUN_00794ed0_007954F0(int arg1);
void __fastcall UpdateStatusText_00795020_007954F0(int arg1);
undefined4 __fastcall FUN_007950e0_007954F0(undefined4 arg1, int _edx, byte arg2);
undefined1 __fastcall FUN_00795180_007954F0(int arg1);
char __fastcall FUN_007954f0_007954F0(int arg1);
undefined4 __fastcall FUN_00795a00_007954F0(int arg1);
char __fastcall WriteOutputBitmaps_00795E50_007954F0(int arg1);
undefined4 __fastcall FUN_00796040_007954F0(int arg1);
void  FUN_00796210_007954F0(undefined1 *arg1);
undefined4 * __fastcall FUN_00796380_007954F0(undefined4 *arg1);
/* WARNING: Removing unreachable block (ram,0x00797134) */ undefined4 __fastcall FUN_00796630_007954F0(int *arg1);
/* WARNING: Removing unreachable block (ram,0x00797264) */ char __fastcall FUN_00797200_007954F0(int arg1);
undefined4 __fastcall Stop_00797290_007954F0(int arg1);
undefined4 __fastcall FUN_00797430_007954F0(int arg1);
void __fastcall FUN_00797530_007954F0(int arg1);
undefined4 __fastcall FUN_007976e0_007954F0(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_007977d0_007954F0(int arg1);
undefined4 __fastcall GZOnCommand_00797B00_007954F0(int *arg1, int _edx, int arg2, int arg3);
undefined4 __fastcall FUN_00797bc0_007954F0(int *arg1, int _edx, int arg2, int *arg3);
void  FUN_00797ca0_007954F0(...);
void  FUN_00797cb0_007954F0(...);
undefined4 * __fastcall FUN_00797e60_007954F0(undefined4 *arg1);
undefined4 * __fastcall FUN_00797ec0_007954F0(undefined4 *arg1, int _edx, byte arg2);
undefined4 __fastcall QueryInterface_00797F50_007954F0(int *arg1, int _edx, int arg2, undefined4 *arg3);
uint FUN_00407fa0(...);
uint FUN_00408420_007954F0(...);
uint FUN_00408480_007954F0(...);
uint FUN_004089b0_007954F0(...);
uint FUN_00408a70(...);
uint FUN_0040f1b0_007954F0(...);
uint FUN_0041e270_007954F0(...);
uint FUN_00424380_007954F0(...);
uint FUN_00442a80_007954F0(...);
uint FUN_0044d440_007954F0(...);
uint FUN_004522f0_007954F0(...);
uint FUN_004863f0_007954F0(...);
uint FUN_0051ca60_007954F0(...);
uint FUN_005e55e0_007954F0(...);
uint FUN_005e5620_007954F0(...);
uint FUN_005f8f20_007954F0(...);
uint FUN_00602210_007954F0(...);
uint QueryInterface_00793080_007954F0(...);
uint FUN_007932b0_007954F0(...);
uint FUN_00793380_007954F0(...);
uint FUN_007936d0_007954F0(...);
uint FUN_00793710_007954F0(...);
uint FUN_00794260_007954F0(...);
uint FUN_007942f0_007954F0(...);
uint FUN_00794430_007954F0(...);
uint FUN_00794700_007954F0(...);
uint FUN_00794a20_007954F0(...);
uint FUN_008793ec_007954F0(...);
uint FUN_0088fedf_007954F0(...);
uint FUN_0088fefb_007954F0(...);
uint FUN_0088ff0a_007954F0(...);
uint FUN_00890198_007954F0(...);
uint FUN_0089058f_007954F0(...);
uint FUN_008d9550_007954F0(...);
uint FUN_0090cf54_007954F0(...);
uint FUN_0090cf63_007954F0(...);
uint FUN_0090d957_007954F0(...);
uint FUN_0090d964_007954F0(...);
uint FUN_0090f574_007954F0(...);
uint FUN_00910991_007954F0(...);
uint FUN_00913c1a_007954F0(...);
uint FUN_00913c72_007954F0(...);
uint FUN_00913d22_007954F0(...);
uint FUN_0091958b_007954F0(...);
uint FUN_00919e96_007954F0(...);
uint FUN_0091a1a6_007954F0(...);
uint FUN_0091b6ca_007954F0(...);
uint FUN_0091b738_007954F0(...);
uint FUN_0091c6b3_007954F0(...);
uint FUN_0091c8d2(...);
uint FUN_0091cbb3(...);
uint FUN_0091cde3(...);
uint FUN_0091cee3(...);
uint FUN_0091d168_007954F0(...);
uint QueryInterface_0099B774_007954F0(...);
uint FUN_0099bc31_007954F0(...);
uint FUN_0099be0a_007954F0(...);
uint FUN_0099c2c3_007954F0(...);
uint FUN_0099ccf0_007954F0(...);
uint FUN_0099d2fe_007954F0(...);
uint FUN_0099d938_007954F0(...);
uint FUN_0099e1a2_007954F0(...);
uint FUN_009c01af_007954F0(...);
uint FUN_009c19c8_007954F0(...);
uint FUN_009eef04_007954F0(...);
uint FUN_00a6d837_007954F0(...);
extern undefined DAT_0000001b_007954F0;
extern undefined DAT_00794674_007954F0;
extern undefined DAT_00a8fa18_007954F0;
extern undefined DAT_00a8fa1c_007954F0;
extern undefined DAT_00ab62b8_007954F0;
extern undefined DAT_00ab62bc_007954F0;
extern undefined DAT_00ab6310_007954F0;
extern undefined DAT_00ab6313_007954F0;
extern undefined DAT_00ab6314_007954F0;
extern undefined DAT_00ab6318_007954F0;
extern undefined DAT_00ab631c_007954F0;
extern undefined DAT_00ab6320_007954F0;
extern undefined DAT_00ab63a4_007954F0;
extern undefined DAT_00ab63a5_007954F0;
extern undefined DAT_00ab63a8_007954F0;
extern undefined DAT_00ab63ab_007954F0;
extern undefined DAT_00ab63ac_007954F0;
extern undefined DAT_00ab63b0_007954F0;
extern undefined DAT_00ab63b4_007954F0;
extern undefined DAT_00ab63b8_007954F0;
extern undefined DAT_00ab6468_007954F0;
extern undefined DAT_00b0db28_007954F0;
extern undefined DAT_00b0db29_007954F0;
extern undefined DAT_00b0db2a_007954F0;
extern undefined DAT_00b0db2b_007954F0;
extern undefined DAT_00b0db2c_007954F0;
extern undefined DAT_00b0db2d_007954F0;
extern undefined DAT_00b43c94_007954F0;
extern undefined DAT_00b43ca4_007954F0;
extern undefined DAT_00b43cc4_007954F0;
extern undefined DAT_00b43ce0_007954F0;
extern undefined DAT_00b43dc8_007954F0;
extern undefined PTR_FUN_00a80810_007954F0;
extern undefined PTR_FUN_00ab5880_007954F0;
extern undefined PTR_FUN_00ab58b0_007954F0;
extern undefined PTR_FUN_00ab5b20_007954F0;
extern undefined PTR_FUN_00ab5b34_007954F0;
extern undefined PTR_FUN_00ab5b48_007954F0;
extern undefined PTR_FUN_00ab5da8_007954F0;
extern undefined PTR_FUN_00ab6010_007954F0;
extern undefined PTR_FUN_00ab6488_007954F0;
extern undefined PTR_FUN_00ab64a0_007954F0;
extern undefined PTR_FUN_00ab64b8_007954F0;
extern undefined PTR_PTR_00ab5620_007954F0;
extern undefined PTR_PTR_00ab5b0c_007954F0;
extern undefined PTR_PTR_00ab6470_007954F0;
extern uint iRam00000000_007954F0;
extern uint iRam8802d2ff_007954F0;


struct V0_007954F0 { virtual int s0_007954F0(); virtual int s1(); virtual int s2(); virtual int s3_007954F0(); virtual int s4_007954F0(); virtual int s5_007954F0(); virtual int s6_007954F0(); virtual int s7_007954F0(); virtual int s8_007954F0(); virtual int s9_007954F0(); virtual int s10_007954F0(); virtual int s11_007954F0(); virtual int s12_007954F0(); virtual int s13_007954F0(); virtual int s14_007954F0(); virtual int s15_007954F0(); virtual int s16_007954F0(); virtual int s17_007954F0(); virtual int s18_007954F0(); virtual int s19_007954F0(); virtual int s20_007954F0(); virtual int s21_007954F0(); virtual int s22_007954F0(); virtual int s23_007954F0(); virtual int s24_007954F0(); virtual int s25_007954F0(); virtual int s26_007954F0(); virtual int s27_007954F0(); virtual int s28_007954F0(); virtual int s29_007954F0(); virtual int s30_007954F0(); virtual int s31_007954F0(); virtual int s32_007954F0(); virtual int s33_007954F0(); virtual int s34_007954F0(); virtual int s35_007954F0(); virtual int s36_007954F0(); virtual int s37_007954F0(); virtual int s38_007954F0(); virtual int s39_007954F0(); virtual int s40_007954F0(); virtual int s41_007954F0(); virtual int s42_007954F0(); virtual int s43_007954F0(); virtual int s44_007954F0(); virtual int s45_007954F0(); virtual int s46_007954F0(); virtual int s47_007954F0(); virtual int s48_007954F0(); virtual int s49_007954F0(); virtual int s50_007954F0(); virtual int s51_007954F0(); virtual int s52_007954F0(); virtual int s53_007954F0(); virtual int s54_007954F0(); virtual int s55_007954F0(); virtual int s56_007954F0(); virtual int s57_007954F0(); virtual int s58_007954F0(); virtual int s59_007954F0(); virtual int s60_007954F0(); virtual int s61_007954F0(); virtual int s62_007954F0(); virtual int s63_007954F0(); virtual int s64_007954F0(); virtual int s65_007954F0(); virtual int s66_007954F0(); virtual int s67_007954F0(); virtual int s68_007954F0(); virtual int s69_007954F0(); virtual int s70_007954F0(); virtual int s71_007954F0(); virtual int s72_007954F0(); virtual int s73_007954F0(); virtual int s74_007954F0(); virtual int s75_007954F0(); virtual int s76_007954F0(); virtual int s77_007954F0(); virtual int s78_007954F0(); virtual int s79_007954F0(); virtual int s80_007954F0(); virtual int s81_007954F0(); virtual int s82_007954F0(); virtual int s83_007954F0(); virtual int s84_007954F0(); virtual int s85_007954F0(); virtual int s86_007954F0(); virtual int s87_007954F0(); virtual int s88_007954F0(); virtual int s89_007954F0(); virtual int s90_007954F0(); virtual int s91_007954F0(); virtual int s92_007954F0(); virtual int s93_007954F0(); virtual int s94_007954F0(); virtual int s95_007954F0(); virtual int s96_007954F0(); virtual int s97_007954F0(); virtual int s98_007954F0(); virtual int s99_007954F0(); virtual int s100_007954F0(); virtual int s101_007954F0(); virtual int s102_007954F0(); virtual int s103_007954F0(); virtual int s104_007954F0(); virtual int s105_007954F0(); virtual int s106_007954F0(); virtual int s107_007954F0(); virtual int s108_007954F0(); virtual int s109_007954F0(); virtual int s110_007954F0(); virtual int s111_007954F0(); virtual int s112_007954F0(); virtual int s113_007954F0(); virtual int s114_007954F0(); virtual int s115_007954F0(); virtual int s116_007954F0(); virtual int s117_007954F0(); virtual int s118_007954F0(); virtual int s119_007954F0(); virtual int s120_007954F0(); virtual int s121_007954F0(); virtual int s122_007954F0(); virtual int s123_007954F0(); virtual int s124_007954F0(); virtual int s125_007954F0(); virtual int s126_007954F0(); virtual int s127_007954F0(); };
struct V1_007954F0 { virtual int s0_007954F0(int); virtual int s1(int); virtual int s2(int); virtual int s3_007954F0(int); virtual int s4_007954F0(int); virtual int s5_007954F0(int); virtual int s6_007954F0(int); virtual int s7_007954F0(int); virtual int s8_007954F0(int); virtual int s9_007954F0(int); virtual int s10_007954F0(int); virtual int s11_007954F0(int); virtual int s12_007954F0(int); virtual int s13_007954F0(int); virtual int s14_007954F0(int); virtual int s15_007954F0(int); virtual int s16_007954F0(int); virtual int s17_007954F0(int); virtual int s18_007954F0(int); virtual int s19_007954F0(int); virtual int s20_007954F0(int); virtual int s21_007954F0(int); virtual int s22_007954F0(int); virtual int s23_007954F0(int); virtual int s24_007954F0(int); virtual int s25_007954F0(int); virtual int s26_007954F0(int); virtual int s27_007954F0(int); virtual int s28_007954F0(int); virtual int s29_007954F0(int); virtual int s30_007954F0(int); virtual int s31_007954F0(int); virtual int s32_007954F0(int); virtual int s33_007954F0(int); virtual int s34_007954F0(int); virtual int s35_007954F0(int); virtual int s36_007954F0(int); virtual int s37_007954F0(int); virtual int s38_007954F0(int); virtual int s39_007954F0(int); virtual int s40_007954F0(int); virtual int s41_007954F0(int); virtual int s42_007954F0(int); virtual int s43_007954F0(int); virtual int s44_007954F0(int); virtual int s45_007954F0(int); virtual int s46_007954F0(int); virtual int s47_007954F0(int); virtual int s48_007954F0(int); virtual int s49_007954F0(int); virtual int s50_007954F0(int); virtual int s51_007954F0(int); virtual int s52_007954F0(int); virtual int s53_007954F0(int); virtual int s54_007954F0(int); virtual int s55_007954F0(int); virtual int s56_007954F0(int); virtual int s57_007954F0(int); virtual int s58_007954F0(int); virtual int s59_007954F0(int); virtual int s60_007954F0(int); virtual int s61_007954F0(int); virtual int s62_007954F0(int); virtual int s63_007954F0(int); virtual int s64_007954F0(int); virtual int s65_007954F0(int); virtual int s66_007954F0(int); virtual int s67_007954F0(int); virtual int s68_007954F0(int); virtual int s69_007954F0(int); virtual int s70_007954F0(int); virtual int s71_007954F0(int); virtual int s72_007954F0(int); virtual int s73_007954F0(int); virtual int s74_007954F0(int); virtual int s75_007954F0(int); virtual int s76_007954F0(int); virtual int s77_007954F0(int); virtual int s78_007954F0(int); virtual int s79_007954F0(int); virtual int s80_007954F0(int); virtual int s81_007954F0(int); virtual int s82_007954F0(int); virtual int s83_007954F0(int); virtual int s84_007954F0(int); virtual int s85_007954F0(int); virtual int s86_007954F0(int); virtual int s87_007954F0(int); virtual int s88_007954F0(int); virtual int s89_007954F0(int); virtual int s90_007954F0(int); virtual int s91_007954F0(int); virtual int s92_007954F0(int); virtual int s93_007954F0(int); virtual int s94_007954F0(int); virtual int s95_007954F0(int); virtual int s96_007954F0(int); virtual int s97_007954F0(int); virtual int s98_007954F0(int); virtual int s99_007954F0(int); virtual int s100_007954F0(int); virtual int s101_007954F0(int); virtual int s102_007954F0(int); virtual int s103_007954F0(int); virtual int s104_007954F0(int); virtual int s105_007954F0(int); virtual int s106_007954F0(int); virtual int s107_007954F0(int); virtual int s108_007954F0(int); virtual int s109_007954F0(int); virtual int s110_007954F0(int); virtual int s111_007954F0(int); virtual int s112_007954F0(int); virtual int s113_007954F0(int); virtual int s114_007954F0(int); virtual int s115_007954F0(int); virtual int s116_007954F0(int); virtual int s117_007954F0(int); virtual int s118_007954F0(int); virtual int s119_007954F0(int); virtual int s120_007954F0(int); virtual int s121_007954F0(int); virtual int s122_007954F0(int); virtual int s123_007954F0(int); virtual int s124_007954F0(int); virtual int s125_007954F0(int); virtual int s126_007954F0(int); virtual int s127_007954F0(int); };
struct V2_007954F0 { virtual int s0_007954F0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_007954F0(int,int); virtual int s4_007954F0(int,int); virtual int s5_007954F0(int,int); virtual int s6_007954F0(int,int); virtual int s7_007954F0(int,int); virtual int s8_007954F0(int,int); virtual int s9_007954F0(int,int); virtual int s10_007954F0(int,int); virtual int s11_007954F0(int,int); virtual int s12_007954F0(int,int); virtual int s13_007954F0(int,int); virtual int s14_007954F0(int,int); virtual int s15_007954F0(int,int); virtual int s16_007954F0(int,int); virtual int s17_007954F0(int,int); virtual int s18_007954F0(int,int); virtual int s19_007954F0(int,int); virtual int s20_007954F0(int,int); virtual int s21_007954F0(int,int); virtual int s22_007954F0(int,int); virtual int s23_007954F0(int,int); virtual int s24_007954F0(int,int); virtual int s25_007954F0(int,int); virtual int s26_007954F0(int,int); virtual int s27_007954F0(int,int); virtual int s28_007954F0(int,int); virtual int s29_007954F0(int,int); virtual int s30_007954F0(int,int); virtual int s31_007954F0(int,int); virtual int s32_007954F0(int,int); virtual int s33_007954F0(int,int); virtual int s34_007954F0(int,int); virtual int s35_007954F0(int,int); virtual int s36_007954F0(int,int); virtual int s37_007954F0(int,int); virtual int s38_007954F0(int,int); virtual int s39_007954F0(int,int); virtual int s40_007954F0(int,int); virtual int s41_007954F0(int,int); virtual int s42_007954F0(int,int); virtual int s43_007954F0(int,int); virtual int s44_007954F0(int,int); virtual int s45_007954F0(int,int); virtual int s46_007954F0(int,int); virtual int s47_007954F0(int,int); virtual int s48_007954F0(int,int); virtual int s49_007954F0(int,int); virtual int s50_007954F0(int,int); virtual int s51_007954F0(int,int); virtual int s52_007954F0(int,int); virtual int s53_007954F0(int,int); virtual int s54_007954F0(int,int); virtual int s55_007954F0(int,int); virtual int s56_007954F0(int,int); virtual int s57_007954F0(int,int); virtual int s58_007954F0(int,int); virtual int s59_007954F0(int,int); virtual int s60_007954F0(int,int); virtual int s61_007954F0(int,int); virtual int s62_007954F0(int,int); virtual int s63_007954F0(int,int); virtual int s64_007954F0(int,int); virtual int s65_007954F0(int,int); virtual int s66_007954F0(int,int); virtual int s67_007954F0(int,int); virtual int s68_007954F0(int,int); virtual int s69_007954F0(int,int); virtual int s70_007954F0(int,int); virtual int s71_007954F0(int,int); virtual int s72_007954F0(int,int); virtual int s73_007954F0(int,int); virtual int s74_007954F0(int,int); virtual int s75_007954F0(int,int); virtual int s76_007954F0(int,int); virtual int s77_007954F0(int,int); virtual int s78_007954F0(int,int); virtual int s79_007954F0(int,int); virtual int s80_007954F0(int,int); virtual int s81_007954F0(int,int); virtual int s82_007954F0(int,int); virtual int s83_007954F0(int,int); virtual int s84_007954F0(int,int); virtual int s85_007954F0(int,int); virtual int s86_007954F0(int,int); virtual int s87_007954F0(int,int); virtual int s88_007954F0(int,int); virtual int s89_007954F0(int,int); virtual int s90_007954F0(int,int); virtual int s91_007954F0(int,int); virtual int s92_007954F0(int,int); virtual int s93_007954F0(int,int); virtual int s94_007954F0(int,int); virtual int s95_007954F0(int,int); virtual int s96_007954F0(int,int); virtual int s97_007954F0(int,int); virtual int s98_007954F0(int,int); virtual int s99_007954F0(int,int); virtual int s100_007954F0(int,int); virtual int s101_007954F0(int,int); virtual int s102_007954F0(int,int); virtual int s103_007954F0(int,int); virtual int s104_007954F0(int,int); virtual int s105_007954F0(int,int); virtual int s106_007954F0(int,int); virtual int s107_007954F0(int,int); virtual int s108_007954F0(int,int); virtual int s109_007954F0(int,int); virtual int s110_007954F0(int,int); virtual int s111_007954F0(int,int); virtual int s112_007954F0(int,int); virtual int s113_007954F0(int,int); virtual int s114_007954F0(int,int); virtual int s115_007954F0(int,int); virtual int s116_007954F0(int,int); virtual int s117_007954F0(int,int); virtual int s118_007954F0(int,int); virtual int s119_007954F0(int,int); virtual int s120_007954F0(int,int); virtual int s121_007954F0(int,int); virtual int s122_007954F0(int,int); virtual int s123_007954F0(int,int); virtual int s124_007954F0(int,int); virtual int s125_007954F0(int,int); virtual int s126_007954F0(int,int); virtual int s127_007954F0(int,int); };
struct V3_007954F0 { virtual int s0_007954F0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_007954F0(int,int,int); virtual int s4_007954F0(int,int,int); virtual int s5_007954F0(int,int,int); virtual int s6_007954F0(int,int,int); virtual int s7_007954F0(int,int,int); virtual int s8_007954F0(int,int,int); virtual int s9_007954F0(int,int,int); virtual int s10_007954F0(int,int,int); virtual int s11_007954F0(int,int,int); virtual int s12_007954F0(int,int,int); virtual int s13_007954F0(int,int,int); virtual int s14_007954F0(int,int,int); virtual int s15_007954F0(int,int,int); virtual int s16_007954F0(int,int,int); virtual int s17_007954F0(int,int,int); virtual int s18_007954F0(int,int,int); virtual int s19_007954F0(int,int,int); virtual int s20_007954F0(int,int,int); virtual int s21_007954F0(int,int,int); virtual int s22_007954F0(int,int,int); virtual int s23_007954F0(int,int,int); virtual int s24_007954F0(int,int,int); virtual int s25_007954F0(int,int,int); virtual int s26_007954F0(int,int,int); virtual int s27_007954F0(int,int,int); virtual int s28_007954F0(int,int,int); virtual int s29_007954F0(int,int,int); virtual int s30_007954F0(int,int,int); virtual int s31_007954F0(int,int,int); virtual int s32_007954F0(int,int,int); virtual int s33_007954F0(int,int,int); virtual int s34_007954F0(int,int,int); virtual int s35_007954F0(int,int,int); virtual int s36_007954F0(int,int,int); virtual int s37_007954F0(int,int,int); virtual int s38_007954F0(int,int,int); virtual int s39_007954F0(int,int,int); virtual int s40_007954F0(int,int,int); virtual int s41_007954F0(int,int,int); virtual int s42_007954F0(int,int,int); virtual int s43_007954F0(int,int,int); virtual int s44_007954F0(int,int,int); virtual int s45_007954F0(int,int,int); virtual int s46_007954F0(int,int,int); virtual int s47_007954F0(int,int,int); virtual int s48_007954F0(int,int,int); virtual int s49_007954F0(int,int,int); virtual int s50_007954F0(int,int,int); virtual int s51_007954F0(int,int,int); virtual int s52_007954F0(int,int,int); virtual int s53_007954F0(int,int,int); virtual int s54_007954F0(int,int,int); virtual int s55_007954F0(int,int,int); virtual int s56_007954F0(int,int,int); virtual int s57_007954F0(int,int,int); virtual int s58_007954F0(int,int,int); virtual int s59_007954F0(int,int,int); virtual int s60_007954F0(int,int,int); virtual int s61_007954F0(int,int,int); virtual int s62_007954F0(int,int,int); virtual int s63_007954F0(int,int,int); virtual int s64_007954F0(int,int,int); virtual int s65_007954F0(int,int,int); virtual int s66_007954F0(int,int,int); virtual int s67_007954F0(int,int,int); virtual int s68_007954F0(int,int,int); virtual int s69_007954F0(int,int,int); virtual int s70_007954F0(int,int,int); virtual int s71_007954F0(int,int,int); virtual int s72_007954F0(int,int,int); virtual int s73_007954F0(int,int,int); virtual int s74_007954F0(int,int,int); virtual int s75_007954F0(int,int,int); virtual int s76_007954F0(int,int,int); virtual int s77_007954F0(int,int,int); virtual int s78_007954F0(int,int,int); virtual int s79_007954F0(int,int,int); virtual int s80_007954F0(int,int,int); virtual int s81_007954F0(int,int,int); virtual int s82_007954F0(int,int,int); virtual int s83_007954F0(int,int,int); virtual int s84_007954F0(int,int,int); virtual int s85_007954F0(int,int,int); virtual int s86_007954F0(int,int,int); virtual int s87_007954F0(int,int,int); virtual int s88_007954F0(int,int,int); virtual int s89_007954F0(int,int,int); virtual int s90_007954F0(int,int,int); virtual int s91_007954F0(int,int,int); virtual int s92_007954F0(int,int,int); virtual int s93_007954F0(int,int,int); virtual int s94_007954F0(int,int,int); virtual int s95_007954F0(int,int,int); virtual int s96_007954F0(int,int,int); virtual int s97_007954F0(int,int,int); virtual int s98_007954F0(int,int,int); virtual int s99_007954F0(int,int,int); virtual int s100_007954F0(int,int,int); virtual int s101_007954F0(int,int,int); virtual int s102_007954F0(int,int,int); virtual int s103_007954F0(int,int,int); virtual int s104_007954F0(int,int,int); virtual int s105_007954F0(int,int,int); virtual int s106_007954F0(int,int,int); virtual int s107_007954F0(int,int,int); virtual int s108_007954F0(int,int,int); virtual int s109_007954F0(int,int,int); virtual int s110_007954F0(int,int,int); virtual int s111_007954F0(int,int,int); virtual int s112_007954F0(int,int,int); virtual int s113_007954F0(int,int,int); virtual int s114_007954F0(int,int,int); virtual int s115_007954F0(int,int,int); virtual int s116_007954F0(int,int,int); virtual int s117_007954F0(int,int,int); virtual int s118_007954F0(int,int,int); virtual int s119_007954F0(int,int,int); virtual int s120_007954F0(int,int,int); virtual int s121_007954F0(int,int,int); virtual int s122_007954F0(int,int,int); virtual int s123_007954F0(int,int,int); virtual int s124_007954F0(int,int,int); virtual int s125_007954F0(int,int,int); virtual int s126_007954F0(int,int,int); virtual int s127_007954F0(int,int,int); };
struct V4_007954F0 { virtual int s0_007954F0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_007954F0(int,int,int,int); virtual int s4_007954F0(int,int,int,int); virtual int s5_007954F0(int,int,int,int); virtual int s6_007954F0(int,int,int,int); virtual int s7_007954F0(int,int,int,int); virtual int s8_007954F0(int,int,int,int); virtual int s9_007954F0(int,int,int,int); virtual int s10_007954F0(int,int,int,int); virtual int s11_007954F0(int,int,int,int); virtual int s12_007954F0(int,int,int,int); virtual int s13_007954F0(int,int,int,int); virtual int s14_007954F0(int,int,int,int); virtual int s15_007954F0(int,int,int,int); virtual int s16_007954F0(int,int,int,int); virtual int s17_007954F0(int,int,int,int); virtual int s18_007954F0(int,int,int,int); virtual int s19_007954F0(int,int,int,int); virtual int s20_007954F0(int,int,int,int); virtual int s21_007954F0(int,int,int,int); virtual int s22_007954F0(int,int,int,int); virtual int s23_007954F0(int,int,int,int); virtual int s24_007954F0(int,int,int,int); virtual int s25_007954F0(int,int,int,int); virtual int s26_007954F0(int,int,int,int); virtual int s27_007954F0(int,int,int,int); virtual int s28_007954F0(int,int,int,int); virtual int s29_007954F0(int,int,int,int); virtual int s30_007954F0(int,int,int,int); virtual int s31_007954F0(int,int,int,int); virtual int s32_007954F0(int,int,int,int); virtual int s33_007954F0(int,int,int,int); virtual int s34_007954F0(int,int,int,int); virtual int s35_007954F0(int,int,int,int); virtual int s36_007954F0(int,int,int,int); virtual int s37_007954F0(int,int,int,int); virtual int s38_007954F0(int,int,int,int); virtual int s39_007954F0(int,int,int,int); virtual int s40_007954F0(int,int,int,int); virtual int s41_007954F0(int,int,int,int); virtual int s42_007954F0(int,int,int,int); virtual int s43_007954F0(int,int,int,int); virtual int s44_007954F0(int,int,int,int); virtual int s45_007954F0(int,int,int,int); virtual int s46_007954F0(int,int,int,int); virtual int s47_007954F0(int,int,int,int); virtual int s48_007954F0(int,int,int,int); virtual int s49_007954F0(int,int,int,int); virtual int s50_007954F0(int,int,int,int); virtual int s51_007954F0(int,int,int,int); virtual int s52_007954F0(int,int,int,int); virtual int s53_007954F0(int,int,int,int); virtual int s54_007954F0(int,int,int,int); virtual int s55_007954F0(int,int,int,int); virtual int s56_007954F0(int,int,int,int); virtual int s57_007954F0(int,int,int,int); virtual int s58_007954F0(int,int,int,int); virtual int s59_007954F0(int,int,int,int); virtual int s60_007954F0(int,int,int,int); virtual int s61_007954F0(int,int,int,int); virtual int s62_007954F0(int,int,int,int); virtual int s63_007954F0(int,int,int,int); virtual int s64_007954F0(int,int,int,int); virtual int s65_007954F0(int,int,int,int); virtual int s66_007954F0(int,int,int,int); virtual int s67_007954F0(int,int,int,int); virtual int s68_007954F0(int,int,int,int); virtual int s69_007954F0(int,int,int,int); virtual int s70_007954F0(int,int,int,int); virtual int s71_007954F0(int,int,int,int); virtual int s72_007954F0(int,int,int,int); virtual int s73_007954F0(int,int,int,int); virtual int s74_007954F0(int,int,int,int); virtual int s75_007954F0(int,int,int,int); virtual int s76_007954F0(int,int,int,int); virtual int s77_007954F0(int,int,int,int); virtual int s78_007954F0(int,int,int,int); virtual int s79_007954F0(int,int,int,int); virtual int s80_007954F0(int,int,int,int); virtual int s81_007954F0(int,int,int,int); virtual int s82_007954F0(int,int,int,int); virtual int s83_007954F0(int,int,int,int); virtual int s84_007954F0(int,int,int,int); virtual int s85_007954F0(int,int,int,int); virtual int s86_007954F0(int,int,int,int); virtual int s87_007954F0(int,int,int,int); virtual int s88_007954F0(int,int,int,int); virtual int s89_007954F0(int,int,int,int); virtual int s90_007954F0(int,int,int,int); virtual int s91_007954F0(int,int,int,int); virtual int s92_007954F0(int,int,int,int); virtual int s93_007954F0(int,int,int,int); virtual int s94_007954F0(int,int,int,int); virtual int s95_007954F0(int,int,int,int); virtual int s96_007954F0(int,int,int,int); virtual int s97_007954F0(int,int,int,int); virtual int s98_007954F0(int,int,int,int); virtual int s99_007954F0(int,int,int,int); virtual int s100_007954F0(int,int,int,int); virtual int s101_007954F0(int,int,int,int); virtual int s102_007954F0(int,int,int,int); virtual int s103_007954F0(int,int,int,int); virtual int s104_007954F0(int,int,int,int); virtual int s105_007954F0(int,int,int,int); virtual int s106_007954F0(int,int,int,int); virtual int s107_007954F0(int,int,int,int); virtual int s108_007954F0(int,int,int,int); virtual int s109_007954F0(int,int,int,int); virtual int s110_007954F0(int,int,int,int); virtual int s111_007954F0(int,int,int,int); virtual int s112_007954F0(int,int,int,int); virtual int s113_007954F0(int,int,int,int); virtual int s114_007954F0(int,int,int,int); virtual int s115_007954F0(int,int,int,int); virtual int s116_007954F0(int,int,int,int); virtual int s117_007954F0(int,int,int,int); virtual int s118_007954F0(int,int,int,int); virtual int s119_007954F0(int,int,int,int); virtual int s120_007954F0(int,int,int,int); virtual int s121_007954F0(int,int,int,int); virtual int s122_007954F0(int,int,int,int); virtual int s123_007954F0(int,int,int,int); virtual int s124_007954F0(int,int,int,int); virtual int s125_007954F0(int,int,int,int); virtual int s126_007954F0(int,int,int,int); virtual int s127_007954F0(int,int,int,int); };
struct V5_007954F0 { virtual int s0_007954F0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_007954F0(int,int,int,int,int); virtual int s4_007954F0(int,int,int,int,int); virtual int s5_007954F0(int,int,int,int,int); virtual int s6_007954F0(int,int,int,int,int); virtual int s7_007954F0(int,int,int,int,int); virtual int s8_007954F0(int,int,int,int,int); virtual int s9_007954F0(int,int,int,int,int); virtual int s10_007954F0(int,int,int,int,int); virtual int s11_007954F0(int,int,int,int,int); virtual int s12_007954F0(int,int,int,int,int); virtual int s13_007954F0(int,int,int,int,int); virtual int s14_007954F0(int,int,int,int,int); virtual int s15_007954F0(int,int,int,int,int); virtual int s16_007954F0(int,int,int,int,int); virtual int s17_007954F0(int,int,int,int,int); virtual int s18_007954F0(int,int,int,int,int); virtual int s19_007954F0(int,int,int,int,int); virtual int s20_007954F0(int,int,int,int,int); virtual int s21_007954F0(int,int,int,int,int); virtual int s22_007954F0(int,int,int,int,int); virtual int s23_007954F0(int,int,int,int,int); virtual int s24_007954F0(int,int,int,int,int); virtual int s25_007954F0(int,int,int,int,int); virtual int s26_007954F0(int,int,int,int,int); virtual int s27_007954F0(int,int,int,int,int); virtual int s28_007954F0(int,int,int,int,int); virtual int s29_007954F0(int,int,int,int,int); virtual int s30_007954F0(int,int,int,int,int); virtual int s31_007954F0(int,int,int,int,int); virtual int s32_007954F0(int,int,int,int,int); virtual int s33_007954F0(int,int,int,int,int); virtual int s34_007954F0(int,int,int,int,int); virtual int s35_007954F0(int,int,int,int,int); virtual int s36_007954F0(int,int,int,int,int); virtual int s37_007954F0(int,int,int,int,int); virtual int s38_007954F0(int,int,int,int,int); virtual int s39_007954F0(int,int,int,int,int); virtual int s40_007954F0(int,int,int,int,int); virtual int s41_007954F0(int,int,int,int,int); virtual int s42_007954F0(int,int,int,int,int); virtual int s43_007954F0(int,int,int,int,int); virtual int s44_007954F0(int,int,int,int,int); virtual int s45_007954F0(int,int,int,int,int); virtual int s46_007954F0(int,int,int,int,int); virtual int s47_007954F0(int,int,int,int,int); virtual int s48_007954F0(int,int,int,int,int); virtual int s49_007954F0(int,int,int,int,int); virtual int s50_007954F0(int,int,int,int,int); virtual int s51_007954F0(int,int,int,int,int); virtual int s52_007954F0(int,int,int,int,int); virtual int s53_007954F0(int,int,int,int,int); virtual int s54_007954F0(int,int,int,int,int); virtual int s55_007954F0(int,int,int,int,int); virtual int s56_007954F0(int,int,int,int,int); virtual int s57_007954F0(int,int,int,int,int); virtual int s58_007954F0(int,int,int,int,int); virtual int s59_007954F0(int,int,int,int,int); virtual int s60_007954F0(int,int,int,int,int); virtual int s61_007954F0(int,int,int,int,int); virtual int s62_007954F0(int,int,int,int,int); virtual int s63_007954F0(int,int,int,int,int); virtual int s64_007954F0(int,int,int,int,int); virtual int s65_007954F0(int,int,int,int,int); virtual int s66_007954F0(int,int,int,int,int); virtual int s67_007954F0(int,int,int,int,int); virtual int s68_007954F0(int,int,int,int,int); virtual int s69_007954F0(int,int,int,int,int); virtual int s70_007954F0(int,int,int,int,int); virtual int s71_007954F0(int,int,int,int,int); virtual int s72_007954F0(int,int,int,int,int); virtual int s73_007954F0(int,int,int,int,int); virtual int s74_007954F0(int,int,int,int,int); virtual int s75_007954F0(int,int,int,int,int); virtual int s76_007954F0(int,int,int,int,int); virtual int s77_007954F0(int,int,int,int,int); virtual int s78_007954F0(int,int,int,int,int); virtual int s79_007954F0(int,int,int,int,int); virtual int s80_007954F0(int,int,int,int,int); virtual int s81_007954F0(int,int,int,int,int); virtual int s82_007954F0(int,int,int,int,int); virtual int s83_007954F0(int,int,int,int,int); virtual int s84_007954F0(int,int,int,int,int); virtual int s85_007954F0(int,int,int,int,int); virtual int s86_007954F0(int,int,int,int,int); virtual int s87_007954F0(int,int,int,int,int); virtual int s88_007954F0(int,int,int,int,int); virtual int s89_007954F0(int,int,int,int,int); virtual int s90_007954F0(int,int,int,int,int); virtual int s91_007954F0(int,int,int,int,int); virtual int s92_007954F0(int,int,int,int,int); virtual int s93_007954F0(int,int,int,int,int); virtual int s94_007954F0(int,int,int,int,int); virtual int s95_007954F0(int,int,int,int,int); virtual int s96_007954F0(int,int,int,int,int); virtual int s97_007954F0(int,int,int,int,int); virtual int s98_007954F0(int,int,int,int,int); virtual int s99_007954F0(int,int,int,int,int); virtual int s100_007954F0(int,int,int,int,int); virtual int s101_007954F0(int,int,int,int,int); virtual int s102_007954F0(int,int,int,int,int); virtual int s103_007954F0(int,int,int,int,int); virtual int s104_007954F0(int,int,int,int,int); virtual int s105_007954F0(int,int,int,int,int); virtual int s106_007954F0(int,int,int,int,int); virtual int s107_007954F0(int,int,int,int,int); virtual int s108_007954F0(int,int,int,int,int); virtual int s109_007954F0(int,int,int,int,int); virtual int s110_007954F0(int,int,int,int,int); virtual int s111_007954F0(int,int,int,int,int); virtual int s112_007954F0(int,int,int,int,int); virtual int s113_007954F0(int,int,int,int,int); virtual int s114_007954F0(int,int,int,int,int); virtual int s115_007954F0(int,int,int,int,int); virtual int s116_007954F0(int,int,int,int,int); virtual int s117_007954F0(int,int,int,int,int); virtual int s118_007954F0(int,int,int,int,int); virtual int s119_007954F0(int,int,int,int,int); virtual int s120_007954F0(int,int,int,int,int); virtual int s121_007954F0(int,int,int,int,int); virtual int s122_007954F0(int,int,int,int,int); virtual int s123_007954F0(int,int,int,int,int); virtual int s124_007954F0(int,int,int,int,int); virtual int s125_007954F0(int,int,int,int,int); virtual int s126_007954F0(int,int,int,int,int); virtual int s127_007954F0(int,int,int,int,int); };
#define VC0(o,n) ((V0_007954F0*)(o))->s##n()
#define VC1(o,n,a0) ((V1_007954F0*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_007954F0*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_007954F0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_007954F0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_007954F0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct TC_0091cee3_1_007954F0 { int FUN_0091cee3(int); };
struct TC_00407fa0_3_007954F0 { void FUN_00407fa0(int,int,int); };
struct TC_00408a70_3_007954F0 { __int64 FUN_00408a70(int,int,int); };
__int64 __cdecl ABI_0090cf63_007954F0(int);
struct TC_0091cbb3_3_007954F0 { unsigned char FUN_0091cbb3(int,int,int); };
struct TC_0091c8d2_3_007954F0 { char FUN_0091c8d2(int,int,int); };
struct G461d_B_007954F0 {
  char *b; char *e; char *c;
  void FUN_00407fa0(const void *, const void *, char *);
  void FUN_00408a70(char *, char *, char *);
};
struct G461d_S_007954F0 { undefined **vt; G461d_B_007954F0 s; int x; };
struct G461d_I_007954F0 {
  char pad_0xad[0x3c];
  void FUN_0091cee3(void *);
  unsigned char FUN_0091cbb3(G461d_S_007954F0 *, G461d_S_007954F0 *, G461d_S_007954F0 *);
  char FUN_0091c8d2(G461d_S_007954F0 *, G461d_S_007954F0 *, int *);
  void FUN_0091cde3();
};
#define G461D_KEY_007954F0(k, ke) \
  { G461d_S_007954F0 t; t.s.b = 0; t.s.e = 0; t.s.c = 0; t.s.FUN_00407fa0(k, ke, &a); \
    char *tb = t.s.b; s2.s.FUN_00408a70(tb, t.s.e, &a); if (tb != 0) ABI_0090cf63_007954F0((int)tb); }
#define G461D_STR_007954F0(off) \
  if (ini.FUN_0091cbb3(&s1, &s2, &s3_007954F0) != '\0' && &s3_007954F0.s != (G461d_B_007954F0 *)(arg1 + (off))) { \
    ((G461d_B_007954F0 *)(arg1 + (off)))->FUN_00408a70(s3_007954F0.s.b, s3_007954F0.s.e, &a); }
#pragma code_seg(".text$007954F0")
char __fastcall FUN_007954f0_007954F0(int arg1)
{
    char a;
    int v;
    char *p;
    G461d_S_007954F0 s3_007954F0, s2, s1;
    G461d_I_007954F0 ini;
    ini.FUN_0091cee3((void *)(arg1 + 0x150));
    s1.s.b = 0;
    s1.s.e = 0;
    s1.s.c = 0;
    s1.s.FUN_00407fa0("Animation Recorder", "Animation Recorder" + 18, &a);
    s1.vt = (undefined **)&PTR_FUN_00a80810_007954F0;
    s1.x = 0;
    s2.s.b = 0;
    s2.s.e = 0;
    s2.s.c = 0;
    p = (char *)FUN_0090cf54_007954F0(8);
    s2.s.b = p;
    s2.s.e = p;
    s2.s.c = p + 8;
    *p = 0;
    s2.vt = (undefined **)&PTR_FUN_00a80810_007954F0;
    s2.x = 0;
    s3_007954F0.s.b = 0;
    s3_007954F0.s.e = 0;
    s3_007954F0.s.c = 0;
    p = (char *)FUN_0090cf54_007954F0(8);
    s3_007954F0.s.b = p;
    s3_007954F0.s.e = p;
    s3_007954F0.s.c = p + 8;
    *p = 0;
    s3_007954F0.vt = (undefined **)&PTR_FUN_00a80810_007954F0;
    s3_007954F0.x = 0;
    G461D_KEY_007954F0(&DAT_00a8fa18_007954F0, &DAT_00a8fa1c_007954F0);
    G461D_STR_007954F0(0xe8);
    G461D_KEY_007954F0(&DAT_00ab631c_007954F0, &DAT_00ab6320_007954F0);
    G461D_STR_007954F0(0x100);
    G461D_KEY_007954F0(&DAT_00ab6314_007954F0, &DAT_00ab6318_007954F0);
    G461D_STR_007954F0(0x118);
    G461D_KEY_007954F0(&DAT_00ab6310_007954F0, &DAT_00ab6313_007954F0);
    if (ini.FUN_0091c8d2(&s1, &s2, &v) != '\0')
    {
        *(int *)(arg1 + 0x1c0) = v;
    }
    G461D_KEY_007954F0("Delete bitmaps when finished", "Delete bitmaps when finished" + 28);
    if (ini.FUN_0091c8d2(&s1, &s2, &v) != '\0')
    {
        *(bool *)(arg1 + 0x138) = v != 0;
    }
    G461D_KEY_007954F0("Output Directory", "Output Directory" + 16);
    G461D_STR_007954F0(0x17c);
    G461D_KEY_007954F0("GX Directory", "GX Directory" + 12);
    G461D_STR_007954F0(0x1ac);
    G461D_KEY_007954F0("Output Type", "Output Type" + 11);
    if (ini.FUN_0091c8d2(&s1, &s2, &v) != '\0')
    {
        *(int *)(arg1 + 0x1a0) = v;
        if (v < 0)
        {
            *(undefined4 *)(arg1 + 0x1a0) = 0;
        }
        if (*(int *)(arg1 + 0x1a0) >= 4)
        {
            *(undefined4 *)(arg1 + 0x1a0) = 3;
        }
    }
    s3_007954F0.vt = (undefined **)&PTR_FUN_00a80810_007954F0;
    if (s3_007954F0.s.b != 0)
    {
        ABI_0090cf63_007954F0((int)s3_007954F0.s.b);
    }
    s2.vt = (undefined **)&PTR_FUN_00a80810_007954F0;
    if (s2.s.b != 0)
    {
        ABI_0090cf63_007954F0((int)s2.s.b);
    }
    s1.vt = (undefined **)&PTR_FUN_00a80810_007954F0;
    if (s1.s.b != 0)
    {
        ABI_0090cf63_007954F0((int)s1.s.b);
    }
    ini.FUN_0091cde3();
    return 1;
}
#pragma code_seg()









