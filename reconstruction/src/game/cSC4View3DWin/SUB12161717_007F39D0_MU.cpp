// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4View3DWin_00abcbc0_VT_007F39D0 {        // vtable 00abcbc0, 151 slots (OpenSC4 ABI tables)
    virtual int slot0_007F39D0(int, int);   // +0x0
    virtual int slot1_007F39D0();   // +0x4
    virtual int slot2_007F39D0();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_007F39D0();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_007F39D0();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_007F39D0(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_007F39D0(int);   // +0x68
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
    virtual int GetArea_48_007F39D0();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_007F39D0();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_007F39D0(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_007F39D0(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_007F39D0(int, int);   // +0x148
    virtual int ProcessCursorMessage_007F39D0(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_007F39D0();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_007F39D0();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_007F39D0();   // +0x174
    virtual int GetBufferToDrawTo_007F39D0();   // +0x178
    virtual int SetBufferToDrawTo_007F39D0();   // +0x17c
    virtual int SetBufferToDrawToRecursive_007F39D0();   // +0x180
    virtual int SetAreaToDrawTo_007F39D0();   // +0x184
    virtual int SetAreaToDrawToRecursive_007F39D0();   // +0x188
    virtual int GetAreaToDrawTo_007F39D0();   // +0x18c
    virtual int PrivateBuffer_007F39D0(int);   // +0x190
    virtual int GetPrivateBuffer_007F39D0();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_007F39D0(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_007F39D0(int);   // +0x1a4
    virtual int SetFillColor_106_007F39D0(int);   // +0x1a8
    virtual int SetFillColor_107_007F39D0(int, int, int);   // +0x1ac
    virtual int MakeFillColor_007F39D0(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_007F39D0(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_007F39D0(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_007F39D0(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_007F39D0(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_007F39D0(int);   // +0x200
    virtual int GZOnCharacter(int);   // +0x204
    virtual int DoWinProcMessage_007F39D0(int, int);   // +0x208
    virtual int DoWinProcMessage_131_007F39D0(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_007F39D0(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int GZOnMouseDownR(int, int, int);   // +0x21c
    virtual int GZOnMouseUpL(int, int, int);   // +0x220
    virtual int GZOnMouseUpR(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_007F39D0(int, int);   // +0x230
    virtual int DebugInstanceTag_141_007F39D0(int);   // +0x234
    virtual int GZOnMouseExit(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_007F39D0(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_007F39D0(int, int);   // +0x24c
    virtual int slot148_007F39D0(int);   // +0x250
    virtual int is_point_transparent_007F39D0(int, int);   // +0x254
    virtual int create_private_buffer_007F39D0(int, int);   // +0x258
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_007F39D0; typedef unsigned int undefined4; typedef unsigned long long undefined5_007F39D0;
typedef unsigned long long undefined6_007F39D0; typedef unsigned long long undefined7_007F39D0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_007F39D0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_007F39D0; typedef unsigned int uint3_007F39D0;
typedef int code(...); typedef long double float10_007F39D0; typedef unsigned short wchar16_007F39D0; typedef int bool32_007F39D0;
typedef unsigned int dword_007F39D0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_007F39D0;
typedef struct _iobuf_007F39D0 FILE; typedef int BOOL; typedef struct _tiddata_007F39D0 *_ptiddata_007F39D0; void int3_007F39D0(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_007F39D0)(a)<<8)|((ulonglong_007F39D0)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_007F39D0)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_007F39D0)(a)<<16)|((ulonglong_007F39D0)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_007F39D0)(a)<<24)|((ulonglong_007F39D0)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<32)|((ulonglong_007F39D0)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<40)|((ulonglong_007F39D0)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_007F39D0)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<48)|((ulonglong_007F39D0)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_007F39D0)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<56)|((ulonglong_007F39D0)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_007F39D0)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<64)|((ulonglong_007F39D0)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_007F39D0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_007F39D0)(a)<<8)|((ulonglong_007F39D0)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_007F39D0)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_007F39D0)(a)<<16)|((ulonglong_007F39D0)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<24)|((ulonglong_007F39D0)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<32)|((ulonglong_007F39D0)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<40)|((ulonglong_007F39D0)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_007F39D0)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<48)|((ulonglong_007F39D0)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_007F39D0)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<56)|((ulonglong_007F39D0)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_007F39D0)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_007F39D0)(((ulonglong_007F39D0)(a)<<64)|((ulonglong_007F39D0)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_007F39D0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_007F39D0)(a)<<8)|((ulonglong_007F39D0)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_007F39D0)(x))
#define CONCAT32(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<16)|((ulonglong_007F39D0)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<24)|((ulonglong_007F39D0)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<32)|((ulonglong_007F39D0)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<40)|((ulonglong_007F39D0)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_007F39D0)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<48)|((ulonglong_007F39D0)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_007F39D0)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_007F39D0)(((ulonglong_007F39D0)(a)<<56)|((ulonglong_007F39D0)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_007F39D0)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<64)|((ulonglong_007F39D0)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_007F39D0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<8)|((ulonglong_007F39D0)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_007F39D0)(x))
#define CONCAT42(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<16)|((ulonglong_007F39D0)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<24)|((ulonglong_007F39D0)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<32)|((ulonglong_007F39D0)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<40)|((ulonglong_007F39D0)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_007F39D0)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_007F39D0)(((ulonglong_007F39D0)(a)<<48)|((ulonglong_007F39D0)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_007F39D0)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<56)|((ulonglong_007F39D0)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_007F39D0)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<64)|((ulonglong_007F39D0)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_007F39D0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<8)|((ulonglong_007F39D0)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_007F39D0)(x))
#define CONCAT52(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<16)|((ulonglong_007F39D0)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<24)|((ulonglong_007F39D0)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<32)|((ulonglong_007F39D0)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_007F39D0)(((ulonglong_007F39D0)(a)<<40)|((ulonglong_007F39D0)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_007F39D0)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<48)|((ulonglong_007F39D0)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_007F39D0)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<56)|((ulonglong_007F39D0)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_007F39D0)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<64)|((ulonglong_007F39D0)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_007F39D0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_007F39D0)((a)+(b))<(ulonglong_007F39D0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<8)|((ulonglong_007F39D0)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_007F39D0)(x))
#define CONCAT62(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<16)|((ulonglong_007F39D0)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<24)|((ulonglong_007F39D0)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_007F39D0)(((ulonglong_007F39D0)(a)<<32)|((ulonglong_007F39D0)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<40)|((ulonglong_007F39D0)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_007F39D0)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<48)|((ulonglong_007F39D0)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_007F39D0)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<56)|((ulonglong_007F39D0)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_007F39D0)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<64)|((ulonglong_007F39D0)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_007F39D0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_007F39D0)((a)+(b))<(ulonglong_007F39D0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<8)|((ulonglong_007F39D0)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_007F39D0)(x))
#define CONCAT72(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<16)|((ulonglong_007F39D0)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_007F39D0)(((ulonglong_007F39D0)(a)<<24)|((ulonglong_007F39D0)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<32)|((ulonglong_007F39D0)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<40)|((ulonglong_007F39D0)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_007F39D0)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<48)|((ulonglong_007F39D0)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_007F39D0)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<56)|((ulonglong_007F39D0)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_007F39D0)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<64)|((ulonglong_007F39D0)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_007F39D0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_007F39D0)((a)+(b))<(ulonglong_007F39D0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<8)|((ulonglong_007F39D0)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_007F39D0)(x))
#define CONCAT82(a,b) ((float10_007F39D0)(((ulonglong_007F39D0)(a)<<16)|((ulonglong_007F39D0)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<24)|((ulonglong_007F39D0)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<32)|((ulonglong_007F39D0)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<40)|((ulonglong_007F39D0)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_007F39D0)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<48)|((ulonglong_007F39D0)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_007F39D0)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<56)|((ulonglong_007F39D0)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_007F39D0)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_007F39D0)(((ulonglong_007F39D0)(a)<<64)|((ulonglong_007F39D0)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_007F39D0)((ulonglong_007F39D0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_007F39D0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_007F39D0)((a)+(b))<(ulonglong_007F39D0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall FUN_007f39d0_007F39D0(int *param_1, int _edx, undefined4 param_2, int param_3);
void __fastcall FUN_007f3c10_007F39D0(int *param_1, int _edx, undefined4 param_2, int param_3);
undefined4 __fastcall FUN_007f3e30_007F39D0(undefined4 param_1, int _edx, byte param_2);
undefined1 __fastcall FUN_007f3e50_007F39D0(int *param_1, int _edx, uint *param_2);
void __fastcall FUN_007f41b0_007F39D0(int param_1);
void __fastcall FUN_007f4690_007F39D0(int *param_1, int _edx, int *param_2, int param_3);
undefined4 __fastcall FUN_007f53c0_007F39D0(int param_1, int _edx, int *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_007f58e0_007F39D0(int param_1, int _edx, int *param_2, int *param_3);
void __fastcall FUN_007f5cf0_007F39D0(int *param_1, int _edx, int param_2, uint param_3, int *param_4, int *param_5, int param_6);
int * __fastcall FUN_007f5f00_007F39D0(int *param_1, int _edx, int *param_2);
int * __fastcall FUN_007f6010_007F39D0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_007f6160_007F39D0(int param_1);
undefined4 __fastcall FUN_007f6200_007F39D0(int param_1);
void __fastcall FUN_007f64f0_007F39D0(int param_1, int _edx, char param_2, undefined4 param_3, undefined4 param_4);
void __fastcall FUN_007f6df0_007F39D0(undefined1 *param_1);
char  FUN_007f7710_007F39D0(undefined4 *param_1);
uint FUN_004081d0_007F39D0(...);
uint FUN_004089b0_007F39D0(...);
uint FUN_0040ebc0_007F39D0(...);
uint FUN_00419490_007F39D0(...);
uint FUN_0041bfd0_007F39D0(...);
uint FUN_0043f530_007F39D0(...);
uint FUN_00448e30_007F39D0(...);
uint FUN_0046f820_007F39D0(...);
uint FUN_0046f9d0_007F39D0(...);
uint FUN_00491ad0_007F39D0(...);
uint FUN_00494800_007F39D0(...);
uint FUN_0049a050_007F39D0(...);
uint FUN_004f20a0_007F39D0(...);
uint FUN_004f20c0_007F39D0(...);
uint FUN_005e55e0_007F39D0(...);
uint FUN_005e5620_007F39D0(...);
uint FUN_005ea080_007F39D0(...);
uint FUN_005f9000_007F39D0(...);
uint FUN_005f9090_007F39D0(...);
uint FUN_005f98c0_007F39D0(...);
uint FUN_005f9a20_007F39D0(...);
uint FUN_00602590_007F39D0(...);
uint FUN_00603580_007F39D0(...);
uint FUN_00648f00_007F39D0(...);
uint FUN_0065e8c0_007F39D0(...);
uint FUN_006620a0_007F39D0(...);
uint FUN_007696b0_007F39D0(...);
uint FUN_007696c0_007F39D0(...);
uint FUN_0076e420_007F39D0(...);
uint FUN_0076e4b0_007F39D0(...);
uint FUN_00777640_007F39D0(...);
uint FUN_0078d140_007F39D0(...);
uint FUN_0078f100_007F39D0(...);
uint FUN_007c9b10_007F39D0(...);
uint FUN_007cb9b0_007F39D0(...);
uint FUN_007cc990_007F39D0(...);
uint FUN_007cd330_007F39D0(...);
uint FUN_007cdb20_007F39D0(...);
uint FUN_007de170_007F39D0(...);
uint FUN_007de1b0_007F39D0(...);
uint FUN_007de810_007F39D0(...);
uint FUN_007de8b0_007F39D0(...);
uint FUN_007e59b0_007F39D0(...);
uint FUN_007e5b00_007F39D0(...);
uint FUN_007e5b40_007F39D0(...);
uint FUN_007e5b70_007F39D0(...);
uint FUN_007e5c10_007F39D0(...);
uint FUN_007e5d80_007F39D0(...);
uint FUN_007e66d0_007F39D0(...);
uint FUN_007e67d0_007F39D0(...);
uint FUN_007e6c60_007F39D0(...);
uint FUN_007e6e00_007F39D0(...);
uint FUN_007e6e40_007F39D0(...);
uint FUN_007e6ee0_007F39D0(...);
uint FUN_007e6f60_007F39D0(...);
uint FUN_007e70c0_007F39D0(...);
uint FUN_007e7130_007F39D0(...);
uint FUN_007e7270_007F39D0(...);
uint FUN_007e7830_007F39D0(...);
uint FUN_007e8510_007F39D0(...);
uint FUN_007e8a90_007F39D0(...);
uint FUN_007e8b90_007F39D0(...);
uint FUN_007e8ca0_007F39D0(...);
uint FUN_007e8e40_007F39D0(...);
uint FUN_007e8f30_007F39D0(...);
uint FUN_007e9360_007F39D0(...);
uint FUN_007e9780_007F39D0(...);
uint FUN_007e97a0_007F39D0(...);
uint FUN_007e98c0_007F39D0(...);
uint FUN_007e9fa0_007F39D0(...);
uint FUN_007ea5b0_007F39D0(...);
uint FUN_007ea6e0_007F39D0(...);
uint FUN_007ea810_007F39D0(...);
uint FUN_007ea970_007F39D0(...);
uint FUN_007eaaa0_007F39D0(...);
uint FUN_007eab60_007F39D0(...);
uint FUN_007eabf0_007F39D0(...);
uint FUN_007eaeb0_007F39D0(...);
uint FUN_007eb320_007F39D0(...);
uint FUN_007ebb20_007F39D0(...);
uint FUN_007ebf30_007F39D0(...);
uint FUN_007ebfa0_007F39D0(...);
uint FUN_007ec0b0_007F39D0(...);
uint FUN_007ec2d0_007F39D0(...);
uint FUN_007ec740_007F39D0(...);
uint FUN_007ed0f0_007F39D0(...);
uint FUN_007ed720_007F39D0(...);
uint FUN_007edeb0_007F39D0(...);
uint FUN_007ef610_007F39D0(...);
uint FUN_007ef820_007F39D0(...);
uint FUN_007efe60_007F39D0(...);
uint FUN_007efee0_007F39D0(...);
uint FUN_007eff10_007F39D0(...);
uint FUN_007f06b0_007F39D0(...);
uint FUN_007f09b0_007F39D0(...);
uint FUN_007f0a10_007F39D0(...);
uint FUN_007f1140_007F39D0(...);
uint FUN_007f1640_007F39D0(...);
uint FUN_007f3510_007F39D0(...);
uint FUN_007f6410_007F39D0(...);
uint FUN_007f6620_007F39D0(...);
uint FUN_007ff930_007F39D0(...);
uint FUN_00890198_007F39D0(...);
uint FUN_0089058f_007F39D0(...);
uint FUN_0090cf54_007F39D0(...);
uint FUN_0090cf63_007F39D0(...);
uint FUN_0090ddf1_007F39D0(...);
uint FUN_00914e14_007F39D0(...);
uint FUN_00915d6d_007F39D0(...);
uint FUN_00915eb5_007F39D0(...);
uint FUN_0099bde4_007F39D0(...);
uint FUN_0099ccf0_007F39D0(...);
uint FUN_009afcfe_007F39D0(...);
uint FUN_009afe69_007F39D0(...);
extern undefined DAT_00a85b40_007F39D0;
extern undefined DAT_00a85b41_007F39D0;
extern undefined DAT_00abc010_007F39D0;
extern undefined DAT_00abc014_007F39D0;
extern undefined DAT_00abc018_007F39D0;
extern undefined DAT_00abc01c_007F39D0;
extern undefined DAT_00abc020_007F39D0;
extern undefined DAT_00abc024_007F39D0;
extern undefined DAT_00abc028_007F39D0;
extern undefined DAT_00abc02c_007F39D0;
extern undefined DAT_00abc030_007F39D0;
extern undefined DAT_00abc034_007F39D0;
extern undefined DAT_00abc038_007F39D0;
extern undefined DAT_00abc03c_007F39D0;
extern undefined DAT_00abc040_007F39D0;
extern undefined DAT_00abc044_007F39D0;
extern undefined DAT_00abc048_007F39D0;
extern undefined DAT_00abc04c_007F39D0;
extern undefined DAT_00abc054_007F39D0;
extern undefined DAT_00abc058_007F39D0;
extern undefined DAT_00b43c94_007F39D0;
extern undefined DAT_00b43c9c_007F39D0;
extern undefined DAT_00b43cb0_007F39D0;
extern undefined DAT_00b43cb8_007F39D0;
extern undefined DAT_00b43cc4_007F39D0;
extern undefined DAT_00b43ccc_007F39D0;
extern undefined DAT_00b43cec_007F39D0;
extern undefined DAT_00b43d90_007F39D0;
extern undefined DAT_00b43db8_007F39D0;
extern undefined DAT_00b43ddc_007F39D0;
extern undefined DAT_00b4e658_007F39D0;
extern undefined PTR_FUN_00a80810_007F39D0;
extern undefined PTR_FUN_00a8806c_007F39D0;
extern undefined PTR_FUN_00a88084_007F39D0;
extern undefined _DAT_00001000_007F39D0;

/* mac: cSC4View3DWin::DoUtilitiesMenu (mac 0052e866, const) */

struct V0_007F39D0 { virtual int s0_007F39D0(); virtual int s1(); virtual int s2(); virtual int s3_007F39D0(); virtual int s4_007F39D0(); virtual int s5_007F39D0(); virtual int s6_007F39D0(); virtual int s7_007F39D0(); virtual int s8_007F39D0(); virtual int s9_007F39D0(); virtual int s10_007F39D0(); virtual int s11_007F39D0(); virtual int s12_007F39D0(); virtual int s13_007F39D0(); virtual int s14_007F39D0(); virtual int s15_007F39D0(); virtual int s16_007F39D0(); virtual int s17_007F39D0(); virtual int s18_007F39D0(); virtual int s19_007F39D0(); virtual int s20_007F39D0(); virtual int s21_007F39D0(); virtual int s22_007F39D0(); virtual int s23_007F39D0(); virtual int s24_007F39D0(); virtual int s25_007F39D0(); virtual int s26_007F39D0(); virtual int s27_007F39D0(); virtual int s28_007F39D0(); virtual int s29_007F39D0(); virtual int s30_007F39D0(); virtual int s31_007F39D0(); virtual int s32_007F39D0(); virtual int s33_007F39D0(); virtual int s34_007F39D0(); virtual int s35_007F39D0(); virtual int s36_007F39D0(); virtual int s37_007F39D0(); virtual int s38_007F39D0(); virtual int s39_007F39D0(); virtual int s40_007F39D0(); virtual int s41_007F39D0(); virtual int s42_007F39D0(); virtual int s43_007F39D0(); virtual int s44_007F39D0(); virtual int s45_007F39D0(); virtual int s46_007F39D0(); virtual int s47_007F39D0(); virtual int s48_007F39D0(); virtual int s49_007F39D0(); virtual int s50_007F39D0(); virtual int s51_007F39D0(); virtual int s52_007F39D0(); virtual int s53_007F39D0(); virtual int s54_007F39D0(); virtual int s55_007F39D0(); virtual int s56_007F39D0(); virtual int s57_007F39D0(); virtual int s58_007F39D0(); virtual int s59_007F39D0(); virtual int s60_007F39D0(); virtual int s61_007F39D0(); virtual int s62_007F39D0(); virtual int s63_007F39D0(); virtual int s64_007F39D0(); virtual int s65_007F39D0(); virtual int s66_007F39D0(); virtual int s67_007F39D0(); virtual int s68_007F39D0(); virtual int s69_007F39D0(); virtual int s70_007F39D0(); virtual int s71_007F39D0(); virtual int s72_007F39D0(); virtual int s73_007F39D0(); virtual int s74_007F39D0(); virtual int s75_007F39D0(); virtual int s76_007F39D0(); virtual int s77_007F39D0(); virtual int s78_007F39D0(); virtual int s79_007F39D0(); virtual int s80_007F39D0(); virtual int s81_007F39D0(); virtual int s82_007F39D0(); virtual int s83_007F39D0(); virtual int s84_007F39D0(); virtual int s85_007F39D0(); virtual int s86_007F39D0(); virtual int s87_007F39D0(); virtual int s88_007F39D0(); virtual int s89_007F39D0(); virtual int s90_007F39D0(); virtual int s91_007F39D0(); virtual int s92_007F39D0(); virtual int s93_007F39D0(); virtual int s94_007F39D0(); virtual int s95_007F39D0(); virtual int s96_007F39D0(); virtual int s97_007F39D0(); virtual int s98_007F39D0(); virtual int s99_007F39D0(); virtual int s100_007F39D0(); virtual int s101_007F39D0(); virtual int s102_007F39D0(); virtual int s103_007F39D0(); virtual int s104_007F39D0(); virtual int s105_007F39D0(); virtual int s106_007F39D0(); virtual int s107_007F39D0(); virtual int s108_007F39D0(); virtual int s109_007F39D0(); virtual int s110_007F39D0(); virtual int s111_007F39D0(); virtual int s112_007F39D0(); virtual int s113_007F39D0(); virtual int s114_007F39D0(); virtual int s115_007F39D0(); virtual int s116_007F39D0(); virtual int s117_007F39D0(); virtual int s118_007F39D0(); virtual int s119_007F39D0(); virtual int s120_007F39D0(); virtual int s121_007F39D0(); virtual int s122_007F39D0(); virtual int s123_007F39D0(); virtual int s124_007F39D0(); virtual int s125_007F39D0(); virtual int s126_007F39D0(); virtual int s127_007F39D0(); };
struct V1_007F39D0 { virtual int s0_007F39D0(int); virtual int s1(int); virtual int s2(int); virtual int s3_007F39D0(int); virtual int s4_007F39D0(int); virtual int s5_007F39D0(int); virtual int s6_007F39D0(int); virtual int s7_007F39D0(int); virtual int s8_007F39D0(int); virtual int s9_007F39D0(int); virtual int s10_007F39D0(int); virtual int s11_007F39D0(int); virtual int s12_007F39D0(int); virtual int s13_007F39D0(int); virtual int s14_007F39D0(int); virtual int s15_007F39D0(int); virtual int s16_007F39D0(int); virtual int s17_007F39D0(int); virtual int s18_007F39D0(int); virtual int s19_007F39D0(int); virtual int s20_007F39D0(int); virtual int s21_007F39D0(int); virtual int s22_007F39D0(int); virtual int s23_007F39D0(int); virtual int s24_007F39D0(int); virtual int s25_007F39D0(int); virtual int s26_007F39D0(int); virtual int s27_007F39D0(int); virtual int s28_007F39D0(int); virtual int s29_007F39D0(int); virtual int s30_007F39D0(int); virtual int s31_007F39D0(int); virtual int s32_007F39D0(int); virtual int s33_007F39D0(int); virtual int s34_007F39D0(int); virtual int s35_007F39D0(int); virtual int s36_007F39D0(int); virtual int s37_007F39D0(int); virtual int s38_007F39D0(int); virtual int s39_007F39D0(int); virtual int s40_007F39D0(int); virtual int s41_007F39D0(int); virtual int s42_007F39D0(int); virtual int s43_007F39D0(int); virtual int s44_007F39D0(int); virtual int s45_007F39D0(int); virtual int s46_007F39D0(int); virtual int s47_007F39D0(int); virtual int s48_007F39D0(int); virtual int s49_007F39D0(int); virtual int s50_007F39D0(int); virtual int s51_007F39D0(int); virtual int s52_007F39D0(int); virtual int s53_007F39D0(int); virtual int s54_007F39D0(int); virtual int s55_007F39D0(int); virtual int s56_007F39D0(int); virtual int s57_007F39D0(int); virtual int s58_007F39D0(int); virtual int s59_007F39D0(int); virtual int s60_007F39D0(int); virtual int s61_007F39D0(int); virtual int s62_007F39D0(int); virtual int s63_007F39D0(int); virtual int s64_007F39D0(int); virtual int s65_007F39D0(int); virtual int s66_007F39D0(int); virtual int s67_007F39D0(int); virtual int s68_007F39D0(int); virtual int s69_007F39D0(int); virtual int s70_007F39D0(int); virtual int s71_007F39D0(int); virtual int s72_007F39D0(int); virtual int s73_007F39D0(int); virtual int s74_007F39D0(int); virtual int s75_007F39D0(int); virtual int s76_007F39D0(int); virtual int s77_007F39D0(int); virtual int s78_007F39D0(int); virtual int s79_007F39D0(int); virtual int s80_007F39D0(int); virtual int s81_007F39D0(int); virtual int s82_007F39D0(int); virtual int s83_007F39D0(int); virtual int s84_007F39D0(int); virtual int s85_007F39D0(int); virtual int s86_007F39D0(int); virtual int s87_007F39D0(int); virtual int s88_007F39D0(int); virtual int s89_007F39D0(int); virtual int s90_007F39D0(int); virtual int s91_007F39D0(int); virtual int s92_007F39D0(int); virtual int s93_007F39D0(int); virtual int s94_007F39D0(int); virtual int s95_007F39D0(int); virtual int s96_007F39D0(int); virtual int s97_007F39D0(int); virtual int s98_007F39D0(int); virtual int s99_007F39D0(int); virtual int s100_007F39D0(int); virtual int s101_007F39D0(int); virtual int s102_007F39D0(int); virtual int s103_007F39D0(int); virtual int s104_007F39D0(int); virtual int s105_007F39D0(int); virtual int s106_007F39D0(int); virtual int s107_007F39D0(int); virtual int s108_007F39D0(int); virtual int s109_007F39D0(int); virtual int s110_007F39D0(int); virtual int s111_007F39D0(int); virtual int s112_007F39D0(int); virtual int s113_007F39D0(int); virtual int s114_007F39D0(int); virtual int s115_007F39D0(int); virtual int s116_007F39D0(int); virtual int s117_007F39D0(int); virtual int s118_007F39D0(int); virtual int s119_007F39D0(int); virtual int s120_007F39D0(int); virtual int s121_007F39D0(int); virtual int s122_007F39D0(int); virtual int s123_007F39D0(int); virtual int s124_007F39D0(int); virtual int s125_007F39D0(int); virtual int s126_007F39D0(int); virtual int s127_007F39D0(int); };
struct V2_007F39D0 { virtual int s0_007F39D0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_007F39D0(int,int); virtual int s4_007F39D0(int,int); virtual int s5_007F39D0(int,int); virtual int s6_007F39D0(int,int); virtual int s7_007F39D0(int,int); virtual int s8_007F39D0(int,int); virtual int s9_007F39D0(int,int); virtual int s10_007F39D0(int,int); virtual int s11_007F39D0(int,int); virtual int s12_007F39D0(int,int); virtual int s13_007F39D0(int,int); virtual int s14_007F39D0(int,int); virtual int s15_007F39D0(int,int); virtual int s16_007F39D0(int,int); virtual int s17_007F39D0(int,int); virtual int s18_007F39D0(int,int); virtual int s19_007F39D0(int,int); virtual int s20_007F39D0(int,int); virtual int s21_007F39D0(int,int); virtual int s22_007F39D0(int,int); virtual int s23_007F39D0(int,int); virtual int s24_007F39D0(int,int); virtual int s25_007F39D0(int,int); virtual int s26_007F39D0(int,int); virtual int s27_007F39D0(int,int); virtual int s28_007F39D0(int,int); virtual int s29_007F39D0(int,int); virtual int s30_007F39D0(int,int); virtual int s31_007F39D0(int,int); virtual int s32_007F39D0(int,int); virtual int s33_007F39D0(int,int); virtual int s34_007F39D0(int,int); virtual int s35_007F39D0(int,int); virtual int s36_007F39D0(int,int); virtual int s37_007F39D0(int,int); virtual int s38_007F39D0(int,int); virtual int s39_007F39D0(int,int); virtual int s40_007F39D0(int,int); virtual int s41_007F39D0(int,int); virtual int s42_007F39D0(int,int); virtual int s43_007F39D0(int,int); virtual int s44_007F39D0(int,int); virtual int s45_007F39D0(int,int); virtual int s46_007F39D0(int,int); virtual int s47_007F39D0(int,int); virtual int s48_007F39D0(int,int); virtual int s49_007F39D0(int,int); virtual int s50_007F39D0(int,int); virtual int s51_007F39D0(int,int); virtual int s52_007F39D0(int,int); virtual int s53_007F39D0(int,int); virtual int s54_007F39D0(int,int); virtual int s55_007F39D0(int,int); virtual int s56_007F39D0(int,int); virtual int s57_007F39D0(int,int); virtual int s58_007F39D0(int,int); virtual int s59_007F39D0(int,int); virtual int s60_007F39D0(int,int); virtual int s61_007F39D0(int,int); virtual int s62_007F39D0(int,int); virtual int s63_007F39D0(int,int); virtual int s64_007F39D0(int,int); virtual int s65_007F39D0(int,int); virtual int s66_007F39D0(int,int); virtual int s67_007F39D0(int,int); virtual int s68_007F39D0(int,int); virtual int s69_007F39D0(int,int); virtual int s70_007F39D0(int,int); virtual int s71_007F39D0(int,int); virtual int s72_007F39D0(int,int); virtual int s73_007F39D0(int,int); virtual int s74_007F39D0(int,int); virtual int s75_007F39D0(int,int); virtual int s76_007F39D0(int,int); virtual int s77_007F39D0(int,int); virtual int s78_007F39D0(int,int); virtual int s79_007F39D0(int,int); virtual int s80_007F39D0(int,int); virtual int s81_007F39D0(int,int); virtual int s82_007F39D0(int,int); virtual int s83_007F39D0(int,int); virtual int s84_007F39D0(int,int); virtual int s85_007F39D0(int,int); virtual int s86_007F39D0(int,int); virtual int s87_007F39D0(int,int); virtual int s88_007F39D0(int,int); virtual int s89_007F39D0(int,int); virtual int s90_007F39D0(int,int); virtual int s91_007F39D0(int,int); virtual int s92_007F39D0(int,int); virtual int s93_007F39D0(int,int); virtual int s94_007F39D0(int,int); virtual int s95_007F39D0(int,int); virtual int s96_007F39D0(int,int); virtual int s97_007F39D0(int,int); virtual int s98_007F39D0(int,int); virtual int s99_007F39D0(int,int); virtual int s100_007F39D0(int,int); virtual int s101_007F39D0(int,int); virtual int s102_007F39D0(int,int); virtual int s103_007F39D0(int,int); virtual int s104_007F39D0(int,int); virtual int s105_007F39D0(int,int); virtual int s106_007F39D0(int,int); virtual int s107_007F39D0(int,int); virtual int s108_007F39D0(int,int); virtual int s109_007F39D0(int,int); virtual int s110_007F39D0(int,int); virtual int s111_007F39D0(int,int); virtual int s112_007F39D0(int,int); virtual int s113_007F39D0(int,int); virtual int s114_007F39D0(int,int); virtual int s115_007F39D0(int,int); virtual int s116_007F39D0(int,int); virtual int s117_007F39D0(int,int); virtual int s118_007F39D0(int,int); virtual int s119_007F39D0(int,int); virtual int s120_007F39D0(int,int); virtual int s121_007F39D0(int,int); virtual int s122_007F39D0(int,int); virtual int s123_007F39D0(int,int); virtual int s124_007F39D0(int,int); virtual int s125_007F39D0(int,int); virtual int s126_007F39D0(int,int); virtual int s127_007F39D0(int,int); };
struct V3_007F39D0 { virtual int s0_007F39D0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_007F39D0(int,int,int); virtual int s4_007F39D0(int,int,int); virtual int s5_007F39D0(int,int,int); virtual int s6_007F39D0(int,int,int); virtual int s7_007F39D0(int,int,int); virtual int s8_007F39D0(int,int,int); virtual int s9_007F39D0(int,int,int); virtual int s10_007F39D0(int,int,int); virtual int s11_007F39D0(int,int,int); virtual int s12_007F39D0(int,int,int); virtual int s13_007F39D0(int,int,int); virtual int s14_007F39D0(int,int,int); virtual int s15_007F39D0(int,int,int); virtual int s16_007F39D0(int,int,int); virtual int s17_007F39D0(int,int,int); virtual int s18_007F39D0(int,int,int); virtual int s19_007F39D0(int,int,int); virtual int s20_007F39D0(int,int,int); virtual int s21_007F39D0(int,int,int); virtual int s22_007F39D0(int,int,int); virtual int s23_007F39D0(int,int,int); virtual int s24_007F39D0(int,int,int); virtual int s25_007F39D0(int,int,int); virtual int s26_007F39D0(int,int,int); virtual int s27_007F39D0(int,int,int); virtual int s28_007F39D0(int,int,int); virtual int s29_007F39D0(int,int,int); virtual int s30_007F39D0(int,int,int); virtual int s31_007F39D0(int,int,int); virtual int s32_007F39D0(int,int,int); virtual int s33_007F39D0(int,int,int); virtual int s34_007F39D0(int,int,int); virtual int s35_007F39D0(int,int,int); virtual int s36_007F39D0(int,int,int); virtual int s37_007F39D0(int,int,int); virtual int s38_007F39D0(int,int,int); virtual int s39_007F39D0(int,int,int); virtual int s40_007F39D0(int,int,int); virtual int s41_007F39D0(int,int,int); virtual int s42_007F39D0(int,int,int); virtual int s43_007F39D0(int,int,int); virtual int s44_007F39D0(int,int,int); virtual int s45_007F39D0(int,int,int); virtual int s46_007F39D0(int,int,int); virtual int s47_007F39D0(int,int,int); virtual int s48_007F39D0(int,int,int); virtual int s49_007F39D0(int,int,int); virtual int s50_007F39D0(int,int,int); virtual int s51_007F39D0(int,int,int); virtual int s52_007F39D0(int,int,int); virtual int s53_007F39D0(int,int,int); virtual int s54_007F39D0(int,int,int); virtual int s55_007F39D0(int,int,int); virtual int s56_007F39D0(int,int,int); virtual int s57_007F39D0(int,int,int); virtual int s58_007F39D0(int,int,int); virtual int s59_007F39D0(int,int,int); virtual int s60_007F39D0(int,int,int); virtual int s61_007F39D0(int,int,int); virtual int s62_007F39D0(int,int,int); virtual int s63_007F39D0(int,int,int); virtual int s64_007F39D0(int,int,int); virtual int s65_007F39D0(int,int,int); virtual int s66_007F39D0(int,int,int); virtual int s67_007F39D0(int,int,int); virtual int s68_007F39D0(int,int,int); virtual int s69_007F39D0(int,int,int); virtual int s70_007F39D0(int,int,int); virtual int s71_007F39D0(int,int,int); virtual int s72_007F39D0(int,int,int); virtual int s73_007F39D0(int,int,int); virtual int s74_007F39D0(int,int,int); virtual int s75_007F39D0(int,int,int); virtual int s76_007F39D0(int,int,int); virtual int s77_007F39D0(int,int,int); virtual int s78_007F39D0(int,int,int); virtual int s79_007F39D0(int,int,int); virtual int s80_007F39D0(int,int,int); virtual int s81_007F39D0(int,int,int); virtual int s82_007F39D0(int,int,int); virtual int s83_007F39D0(int,int,int); virtual int s84_007F39D0(int,int,int); virtual int s85_007F39D0(int,int,int); virtual int s86_007F39D0(int,int,int); virtual int s87_007F39D0(int,int,int); virtual int s88_007F39D0(int,int,int); virtual int s89_007F39D0(int,int,int); virtual int s90_007F39D0(int,int,int); virtual int s91_007F39D0(int,int,int); virtual int s92_007F39D0(int,int,int); virtual int s93_007F39D0(int,int,int); virtual int s94_007F39D0(int,int,int); virtual int s95_007F39D0(int,int,int); virtual int s96_007F39D0(int,int,int); virtual int s97_007F39D0(int,int,int); virtual int s98_007F39D0(int,int,int); virtual int s99_007F39D0(int,int,int); virtual int s100_007F39D0(int,int,int); virtual int s101_007F39D0(int,int,int); virtual int s102_007F39D0(int,int,int); virtual int s103_007F39D0(int,int,int); virtual int s104_007F39D0(int,int,int); virtual int s105_007F39D0(int,int,int); virtual int s106_007F39D0(int,int,int); virtual int s107_007F39D0(int,int,int); virtual int s108_007F39D0(int,int,int); virtual int s109_007F39D0(int,int,int); virtual int s110_007F39D0(int,int,int); virtual int s111_007F39D0(int,int,int); virtual int s112_007F39D0(int,int,int); virtual int s113_007F39D0(int,int,int); virtual int s114_007F39D0(int,int,int); virtual int s115_007F39D0(int,int,int); virtual int s116_007F39D0(int,int,int); virtual int s117_007F39D0(int,int,int); virtual int s118_007F39D0(int,int,int); virtual int s119_007F39D0(int,int,int); virtual int s120_007F39D0(int,int,int); virtual int s121_007F39D0(int,int,int); virtual int s122_007F39D0(int,int,int); virtual int s123_007F39D0(int,int,int); virtual int s124_007F39D0(int,int,int); virtual int s125_007F39D0(int,int,int); virtual int s126_007F39D0(int,int,int); virtual int s127_007F39D0(int,int,int); };
struct V4_007F39D0 { virtual int s0_007F39D0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_007F39D0(int,int,int,int); virtual int s4_007F39D0(int,int,int,int); virtual int s5_007F39D0(int,int,int,int); virtual int s6_007F39D0(int,int,int,int); virtual int s7_007F39D0(int,int,int,int); virtual int s8_007F39D0(int,int,int,int); virtual int s9_007F39D0(int,int,int,int); virtual int s10_007F39D0(int,int,int,int); virtual int s11_007F39D0(int,int,int,int); virtual int s12_007F39D0(int,int,int,int); virtual int s13_007F39D0(int,int,int,int); virtual int s14_007F39D0(int,int,int,int); virtual int s15_007F39D0(int,int,int,int); virtual int s16_007F39D0(int,int,int,int); virtual int s17_007F39D0(int,int,int,int); virtual int s18_007F39D0(int,int,int,int); virtual int s19_007F39D0(int,int,int,int); virtual int s20_007F39D0(int,int,int,int); virtual int s21_007F39D0(int,int,int,int); virtual int s22_007F39D0(int,int,int,int); virtual int s23_007F39D0(int,int,int,int); virtual int s24_007F39D0(int,int,int,int); virtual int s25_007F39D0(int,int,int,int); virtual int s26_007F39D0(int,int,int,int); virtual int s27_007F39D0(int,int,int,int); virtual int s28_007F39D0(int,int,int,int); virtual int s29_007F39D0(int,int,int,int); virtual int s30_007F39D0(int,int,int,int); virtual int s31_007F39D0(int,int,int,int); virtual int s32_007F39D0(int,int,int,int); virtual int s33_007F39D0(int,int,int,int); virtual int s34_007F39D0(int,int,int,int); virtual int s35_007F39D0(int,int,int,int); virtual int s36_007F39D0(int,int,int,int); virtual int s37_007F39D0(int,int,int,int); virtual int s38_007F39D0(int,int,int,int); virtual int s39_007F39D0(int,int,int,int); virtual int s40_007F39D0(int,int,int,int); virtual int s41_007F39D0(int,int,int,int); virtual int s42_007F39D0(int,int,int,int); virtual int s43_007F39D0(int,int,int,int); virtual int s44_007F39D0(int,int,int,int); virtual int s45_007F39D0(int,int,int,int); virtual int s46_007F39D0(int,int,int,int); virtual int s47_007F39D0(int,int,int,int); virtual int s48_007F39D0(int,int,int,int); virtual int s49_007F39D0(int,int,int,int); virtual int s50_007F39D0(int,int,int,int); virtual int s51_007F39D0(int,int,int,int); virtual int s52_007F39D0(int,int,int,int); virtual int s53_007F39D0(int,int,int,int); virtual int s54_007F39D0(int,int,int,int); virtual int s55_007F39D0(int,int,int,int); virtual int s56_007F39D0(int,int,int,int); virtual int s57_007F39D0(int,int,int,int); virtual int s58_007F39D0(int,int,int,int); virtual int s59_007F39D0(int,int,int,int); virtual int s60_007F39D0(int,int,int,int); virtual int s61_007F39D0(int,int,int,int); virtual int s62_007F39D0(int,int,int,int); virtual int s63_007F39D0(int,int,int,int); virtual int s64_007F39D0(int,int,int,int); virtual int s65_007F39D0(int,int,int,int); virtual int s66_007F39D0(int,int,int,int); virtual int s67_007F39D0(int,int,int,int); virtual int s68_007F39D0(int,int,int,int); virtual int s69_007F39D0(int,int,int,int); virtual int s70_007F39D0(int,int,int,int); virtual int s71_007F39D0(int,int,int,int); virtual int s72_007F39D0(int,int,int,int); virtual int s73_007F39D0(int,int,int,int); virtual int s74_007F39D0(int,int,int,int); virtual int s75_007F39D0(int,int,int,int); virtual int s76_007F39D0(int,int,int,int); virtual int s77_007F39D0(int,int,int,int); virtual int s78_007F39D0(int,int,int,int); virtual int s79_007F39D0(int,int,int,int); virtual int s80_007F39D0(int,int,int,int); virtual int s81_007F39D0(int,int,int,int); virtual int s82_007F39D0(int,int,int,int); virtual int s83_007F39D0(int,int,int,int); virtual int s84_007F39D0(int,int,int,int); virtual int s85_007F39D0(int,int,int,int); virtual int s86_007F39D0(int,int,int,int); virtual int s87_007F39D0(int,int,int,int); virtual int s88_007F39D0(int,int,int,int); virtual int s89_007F39D0(int,int,int,int); virtual int s90_007F39D0(int,int,int,int); virtual int s91_007F39D0(int,int,int,int); virtual int s92_007F39D0(int,int,int,int); virtual int s93_007F39D0(int,int,int,int); virtual int s94_007F39D0(int,int,int,int); virtual int s95_007F39D0(int,int,int,int); virtual int s96_007F39D0(int,int,int,int); virtual int s97_007F39D0(int,int,int,int); virtual int s98_007F39D0(int,int,int,int); virtual int s99_007F39D0(int,int,int,int); virtual int s100_007F39D0(int,int,int,int); virtual int s101_007F39D0(int,int,int,int); virtual int s102_007F39D0(int,int,int,int); virtual int s103_007F39D0(int,int,int,int); virtual int s104_007F39D0(int,int,int,int); virtual int s105_007F39D0(int,int,int,int); virtual int s106_007F39D0(int,int,int,int); virtual int s107_007F39D0(int,int,int,int); virtual int s108_007F39D0(int,int,int,int); virtual int s109_007F39D0(int,int,int,int); virtual int s110_007F39D0(int,int,int,int); virtual int s111_007F39D0(int,int,int,int); virtual int s112_007F39D0(int,int,int,int); virtual int s113_007F39D0(int,int,int,int); virtual int s114_007F39D0(int,int,int,int); virtual int s115_007F39D0(int,int,int,int); virtual int s116_007F39D0(int,int,int,int); virtual int s117_007F39D0(int,int,int,int); virtual int s118_007F39D0(int,int,int,int); virtual int s119_007F39D0(int,int,int,int); virtual int s120_007F39D0(int,int,int,int); virtual int s121_007F39D0(int,int,int,int); virtual int s122_007F39D0(int,int,int,int); virtual int s123_007F39D0(int,int,int,int); virtual int s124_007F39D0(int,int,int,int); virtual int s125_007F39D0(int,int,int,int); virtual int s126_007F39D0(int,int,int,int); virtual int s127_007F39D0(int,int,int,int); };
struct V5_007F39D0 { virtual int s0_007F39D0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_007F39D0(int,int,int,int,int); virtual int s4_007F39D0(int,int,int,int,int); virtual int s5_007F39D0(int,int,int,int,int); virtual int s6_007F39D0(int,int,int,int,int); virtual int s7_007F39D0(int,int,int,int,int); virtual int s8_007F39D0(int,int,int,int,int); virtual int s9_007F39D0(int,int,int,int,int); virtual int s10_007F39D0(int,int,int,int,int); virtual int s11_007F39D0(int,int,int,int,int); virtual int s12_007F39D0(int,int,int,int,int); virtual int s13_007F39D0(int,int,int,int,int); virtual int s14_007F39D0(int,int,int,int,int); virtual int s15_007F39D0(int,int,int,int,int); virtual int s16_007F39D0(int,int,int,int,int); virtual int s17_007F39D0(int,int,int,int,int); virtual int s18_007F39D0(int,int,int,int,int); virtual int s19_007F39D0(int,int,int,int,int); virtual int s20_007F39D0(int,int,int,int,int); virtual int s21_007F39D0(int,int,int,int,int); virtual int s22_007F39D0(int,int,int,int,int); virtual int s23_007F39D0(int,int,int,int,int); virtual int s24_007F39D0(int,int,int,int,int); virtual int s25_007F39D0(int,int,int,int,int); virtual int s26_007F39D0(int,int,int,int,int); virtual int s27_007F39D0(int,int,int,int,int); virtual int s28_007F39D0(int,int,int,int,int); virtual int s29_007F39D0(int,int,int,int,int); virtual int s30_007F39D0(int,int,int,int,int); virtual int s31_007F39D0(int,int,int,int,int); virtual int s32_007F39D0(int,int,int,int,int); virtual int s33_007F39D0(int,int,int,int,int); virtual int s34_007F39D0(int,int,int,int,int); virtual int s35_007F39D0(int,int,int,int,int); virtual int s36_007F39D0(int,int,int,int,int); virtual int s37_007F39D0(int,int,int,int,int); virtual int s38_007F39D0(int,int,int,int,int); virtual int s39_007F39D0(int,int,int,int,int); virtual int s40_007F39D0(int,int,int,int,int); virtual int s41_007F39D0(int,int,int,int,int); virtual int s42_007F39D0(int,int,int,int,int); virtual int s43_007F39D0(int,int,int,int,int); virtual int s44_007F39D0(int,int,int,int,int); virtual int s45_007F39D0(int,int,int,int,int); virtual int s46_007F39D0(int,int,int,int,int); virtual int s47_007F39D0(int,int,int,int,int); virtual int s48_007F39D0(int,int,int,int,int); virtual int s49_007F39D0(int,int,int,int,int); virtual int s50_007F39D0(int,int,int,int,int); virtual int s51_007F39D0(int,int,int,int,int); virtual int s52_007F39D0(int,int,int,int,int); virtual int s53_007F39D0(int,int,int,int,int); virtual int s54_007F39D0(int,int,int,int,int); virtual int s55_007F39D0(int,int,int,int,int); virtual int s56_007F39D0(int,int,int,int,int); virtual int s57_007F39D0(int,int,int,int,int); virtual int s58_007F39D0(int,int,int,int,int); virtual int s59_007F39D0(int,int,int,int,int); virtual int s60_007F39D0(int,int,int,int,int); virtual int s61_007F39D0(int,int,int,int,int); virtual int s62_007F39D0(int,int,int,int,int); virtual int s63_007F39D0(int,int,int,int,int); virtual int s64_007F39D0(int,int,int,int,int); virtual int s65_007F39D0(int,int,int,int,int); virtual int s66_007F39D0(int,int,int,int,int); virtual int s67_007F39D0(int,int,int,int,int); virtual int s68_007F39D0(int,int,int,int,int); virtual int s69_007F39D0(int,int,int,int,int); virtual int s70_007F39D0(int,int,int,int,int); virtual int s71_007F39D0(int,int,int,int,int); virtual int s72_007F39D0(int,int,int,int,int); virtual int s73_007F39D0(int,int,int,int,int); virtual int s74_007F39D0(int,int,int,int,int); virtual int s75_007F39D0(int,int,int,int,int); virtual int s76_007F39D0(int,int,int,int,int); virtual int s77_007F39D0(int,int,int,int,int); virtual int s78_007F39D0(int,int,int,int,int); virtual int s79_007F39D0(int,int,int,int,int); virtual int s80_007F39D0(int,int,int,int,int); virtual int s81_007F39D0(int,int,int,int,int); virtual int s82_007F39D0(int,int,int,int,int); virtual int s83_007F39D0(int,int,int,int,int); virtual int s84_007F39D0(int,int,int,int,int); virtual int s85_007F39D0(int,int,int,int,int); virtual int s86_007F39D0(int,int,int,int,int); virtual int s87_007F39D0(int,int,int,int,int); virtual int s88_007F39D0(int,int,int,int,int); virtual int s89_007F39D0(int,int,int,int,int); virtual int s90_007F39D0(int,int,int,int,int); virtual int s91_007F39D0(int,int,int,int,int); virtual int s92_007F39D0(int,int,int,int,int); virtual int s93_007F39D0(int,int,int,int,int); virtual int s94_007F39D0(int,int,int,int,int); virtual int s95_007F39D0(int,int,int,int,int); virtual int s96_007F39D0(int,int,int,int,int); virtual int s97_007F39D0(int,int,int,int,int); virtual int s98_007F39D0(int,int,int,int,int); virtual int s99_007F39D0(int,int,int,int,int); virtual int s100_007F39D0(int,int,int,int,int); virtual int s101_007F39D0(int,int,int,int,int); virtual int s102_007F39D0(int,int,int,int,int); virtual int s103_007F39D0(int,int,int,int,int); virtual int s104_007F39D0(int,int,int,int,int); virtual int s105_007F39D0(int,int,int,int,int); virtual int s106_007F39D0(int,int,int,int,int); virtual int s107_007F39D0(int,int,int,int,int); virtual int s108_007F39D0(int,int,int,int,int); virtual int s109_007F39D0(int,int,int,int,int); virtual int s110_007F39D0(int,int,int,int,int); virtual int s111_007F39D0(int,int,int,int,int); virtual int s112_007F39D0(int,int,int,int,int); virtual int s113_007F39D0(int,int,int,int,int); virtual int s114_007F39D0(int,int,int,int,int); virtual int s115_007F39D0(int,int,int,int,int); virtual int s116_007F39D0(int,int,int,int,int); virtual int s117_007F39D0(int,int,int,int,int); virtual int s118_007F39D0(int,int,int,int,int); virtual int s119_007F39D0(int,int,int,int,int); virtual int s120_007F39D0(int,int,int,int,int); virtual int s121_007F39D0(int,int,int,int,int); virtual int s122_007F39D0(int,int,int,int,int); virtual int s123_007F39D0(int,int,int,int,int); virtual int s124_007F39D0(int,int,int,int,int); virtual int s125_007F39D0(int,int,int,int,int); virtual int s126_007F39D0(int,int,int,int,int); virtual int s127_007F39D0(int,int,int,int,int); };
#define VC0(o,n) ((V0_007F39D0*)(o))->s##n()
#define VC1(o,n,a0) ((V1_007F39D0*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_007F39D0*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_007F39D0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_007F39D0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_007F39D0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

__int64 __cdecl ABI_005e55e0_007F39D0(int);
struct TC_006620a0_1_007F39D0 { int FUN_006620a0_007F39D0(int); };
struct TC_0049a050_2_007F39D0 { int FUN_0049a050_007F39D0(int,int); };
struct TC_0041bfd0_2_007F39D0 { int FUN_0041bfd0_007F39D0(int,int); };
struct TC_007f06b0_5_007F39D0 { int FUN_007f06b0_007F39D0(int,int,int,int,int); };
struct TC_007eaeb0_6_007F39D0 { void FUN_007eaeb0_007F39D0(int,int,int,int,int,int); };
struct TS_007F39D0_007F39D0 { void FUN_007f39d0_007F39D0(undefined4 param_2, int param_3); };
#define param_1 ((int *)this)
//@@block 007F39D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1_007F39D0 virtual void VP(vslot,__COUNTER__)();
#define V4_007F39D0 V1_007F39D0 V1_007F39D0 V1_007F39D0 V1_007F39D0
#define V16 V4_007F39D0 V4_007F39D0 V4_007F39D0 V4_007F39D0
#define GV_007F39D0(T,a) (*(T*)(a))
#define FLD_007F39D0(T,p,o) (*(T*)((char*)(p)+(o)))
void *__cdecl FUN_0090cf54_007F39D0(unsigned);
void *__cdecl FUN_005e55e0_007F39D0(unsigned);
struct RbN844_007F39D0 { char color; RbN844_007F39D0 *parent, *left, *right; };
struct Res844_007F39D0 { void *it; char ok; };
struct Set844_007F39D0 {
    RbN844_007F39D0 *hdr; int cnt; char cmp;
    void InsA_0041bfd0(Res844_007F39D0 *r, const unsigned *v);
    void InsB_0049a050(Res844_007F39D0 *r, const unsigned *v);
    void Dtor_0046f9d0();
    __forceinline void init() {
        hdr = 0;
        hdr = (RbN844_007F39D0*)FUN_0090cf54_007F39D0(0x14);
        cnt = 0;
        hdr->color = 0;
        hdr->parent = 0;
        hdr->left = hdr;
        hdr->right = hdr;
    }
};
struct G6r_007F39D0 { V1_007F39D0 virtual void f4(); virtual void f8(); };
struct G6a_007F39D0 { V4_007F39D0 V4_007F39D0 virtual char f20(unsigned); };
struct NTC844_007F39D0 { G6r_007F39D0 *Ctor_006620a0(int); };
struct View844_007F39D0 {
    V16 V4_007F39D0 V4_007F39D0 V1_007F39D0 virtual void f64_007F39D0(G6r_007F39D0 *, int);
    V16 V16 V1_007F39D0 V1_007F39D0 virtual void ff0_007F39D0();
    G6r_007F39D0 *CreateBuildingMenu_007f06b0_007F39D0(unsigned id, Set844_007F39D0 *a, Set844_007F39D0 *b, int c, int d);
    void InvokeTertiaryMenu_007eaeb0_007F39D0(int a, int b, int c, G6r_007F39D0 *m, unsigned id, void *e);
    void DoUtilitiesMenu(int a1, void *msg);
};
#pragma code_seg(".text$007F39D0")
void View844_007F39D0::DoUtilitiesMenu(int a1, void *msg)
{
    int val = FLD_007F39D0(int, msg, 8);
    switch (val)
    {
        case 0x35:
        case 0x39:
        case 0x40:
        {
            struct { Res844_007F39D0 r; Set844_007F39D0 s2; Set844_007F39D0 s1; } L;
            Set844_007F39D0& s1 = L.s1;
            Set844_007F39D0& s2 = L.s2;
            Res844_007F39D0& r = L.r;
            s1.init();
            s2.init();
            int kind = 0;
            void *dst = 0;
            int id = -1;
            switch (FLD_007F39D0(int, msg, 8))
            {
                case 0x40:
                s1.InsA_0041bfd0(&r, (unsigned*)0xabc020);
                s2.InsA_0041bfd0(&r, (unsigned*)0xabc01c);
                id = 0x2a49d7ca;
                dst = (char*)this + 0x26c;
                break;
                case 0x39:
                s1.InsB_0049a050(&r, (unsigned*)0xabc01c);
                kind = 0x4004;
                dst = (char*)this + 0x264;
                break;
                case 0x35:
                s1.InsB_0049a050(&r, (unsigned*)0xabc018);
                s2.InsB_0049a050(&r, (unsigned*)0xabc020);
                if (GV_007F39D0(G6a_007F39D0*, 0xb43d90)->f20(0xe0d0722e))
                {
                    unsigned v = 0x6a650ffe;
                    s2.InsB_0049a050(&r, &v);
                }
                kind = 0x4003;
                dst = (char*)this + 0x25c;
                break;
            }
            if (FLD_007F39D0(int, this, 0x204) == val)
            {
                ff0_007F39D0();
                s2.Dtor_0046f9d0();
                s1.Dtor_0046f9d0();
                break;
            }
            else
            {
                G6r_007F39D0 *m = CreateBuildingMenu_007f06b0_007F39D0(0xc8dbccba, &s1, &s2, kind, id);
                InvokeTertiaryMenu_007eaeb0_007F39D0(val, a1, val, m, 0x14215ed3, dst);
                m->f8();
                s2.Dtor_0046f9d0();
                s1.Dtor_0046f9d0();
                break;
            }
        }
        case 0x32:
        {
            ff0_007F39D0();
            void *p = FUN_005e55e0_007F39D0(0x58);
            G6r_007F39D0 *t;
            t = p ? ((NTC844_007F39D0*)p)->Ctor_006620a0(5) : 0;
            if (t)
            {
                t->f4();
            }
            f64_007F39D0(t, 2);
            if (t)
            {
                t->f8();
            }
            break;
        }
    }
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
