//@@block 00689940
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSCSint64TextEntryView_VT_00689940 {        // vtable 00aaba58, 151 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_00689940();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_00689940();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_00689940(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_00689940(int);   // +0x68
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
    virtual int GetArea_48_00689940();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_00689940();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_00689940(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_00689940(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_00689940(int, int);   // +0x148
    virtual int ProcessCursorMessage_00689940(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_00689940();   // +0x15c
    virtual int Shutdown_88_00689940();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_00689940();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_00689940();   // +0x174
    virtual int GetBufferToDrawTo_00689940();   // +0x178
    virtual int SetBufferToDrawTo_00689940();   // +0x17c
    virtual int SetBufferToDrawToRecursive_00689940();   // +0x180
    virtual int SetAreaToDrawTo_00689940();   // +0x184
    virtual int SetAreaToDrawToRecursive_00689940();   // +0x188
    virtual int GetAreaToDrawTo_00689940();   // +0x18c
    virtual int PrivateBuffer_00689940(int);   // +0x190
    virtual int GetPrivateBuffer_00689940();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_00689940(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_00689940(int);   // +0x1a4
    virtual int SetFillColor_106_00689940(int);   // +0x1a8
    virtual int SetFillColor_107_00689940(int, int, int);   // +0x1ac
    virtual int MakeFillColor_00689940(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_00689940(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_00689940(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_00689940(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_00689940(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_00689940(int);   // +0x200
    virtual int DebugInstanceTag_00689940(int);   // +0x204
    virtual int KeyToFileName_00689940(int, int);   // +0x208
    virtual int KeyToFileName_131_00689940(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133_00689940(int);   // +0x214
    virtual int DoWriteRecord_00689940(int, int, int);   // +0x218
    virtual int DoWriteRecord_135_00689940(int, int, int);   // +0x21c
    virtual int DoWriteRecord_136_00689940(int, int, int);   // +0x220
    virtual int DoWriteRecord_137_00689940(int, int, int);   // +0x224
    virtual int DoWriteRecord_138_00689940(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_140_00689940(int, int);   // +0x230
    virtual int DebugInstanceTag_141_00689940(int);   // +0x234
    virtual int DebugInstanceTag_142_00689940(int);   // +0x238
    virtual int KeyToFileName_143_00689940(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_00689940(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_00689940(int, int);   // +0x24c
    virtual int slot148_00689940(int);   // +0x250
    virtual int is_point_transparent_00689940(int, int);   // +0x254
    virtual int create_private_buffer_00689940(int, int);   // +0x258
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00689940; typedef unsigned int undefined4; typedef unsigned long long undefined5_00689940;
typedef unsigned long long undefined6_00689940; typedef unsigned long long undefined7_00689940; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00689940; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00689940; typedef unsigned int uint3_00689940;
typedef int code(...); typedef long double float10_00689940; typedef unsigned short wchar16_00689940; typedef int bool32_00689940;
typedef unsigned int dword_00689940; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned unsigned size_t; extern uint ExceptionList_00689940;
typedef struct _iobuf_00689940 FILE; typedef int BOOL; typedef struct _tiddata_00689940 *_ptiddata_00689940; void int3_00689940(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_00689940)(x))
#define SUB12(x,o) ((ushort)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_00689940)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_00689940)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_00689940)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_00689940)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_00689940)(x))
#define SUB22(x,o) ((ushort)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_00689940)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_00689940)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_00689940)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_00689940)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_00689940)(x))
#define SUB32(x,o) ((ushort)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_00689940)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_00689940)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_00689940)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_00689940)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_00689940)(x))
#define SUB42(x,o) ((ushort)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_00689940)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_00689940)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_00689940)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_00689940)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_00689940)(x))
#define SUB52(x,o) ((ushort)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_00689940)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_00689940)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_00689940)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_00689940)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_00689940)((a)+(b))<(ulonglong_00689940)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_00689940)(x))
#define SUB62(x,o) ((ushort)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_00689940)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_00689940)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_00689940)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_00689940)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_00689940)((a)+(b))<(ulonglong_00689940)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_00689940)(x))
#define SUB72(x,o) ((ushort)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_00689940)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_00689940)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_00689940)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_00689940)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_00689940)((a)+(b))<(ulonglong_00689940)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_00689940)(x))
#define SUB82(x,o) ((ushort)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_00689940)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_00689940)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_00689940)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_00689940)((ulonglong_00689940)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_00689940)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_00689940)((a)+(b))<(ulonglong_00689940)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall GetValue_00688370_00689940(int arg1);
undefined1 __fastcall FUN_00688510_00689940(int *arg1);
void __fastcall GetValue_006886A0_00689940(int arg1);
undefined1 __fastcall FUN_00688830_00689940(int *arg1);
void __fastcall GetValue_006889C0_00689940(int arg1);
undefined1 __fastcall Init_00688B50_00689940(int *arg1);
void __fastcall GetValue_00688CE0_00689940(int arg1);
undefined1 __fastcall Init_00688E90_00689940(int *arg1);
void __fastcall GetValue_00689020_00689940(int arg1);
undefined1 __fastcall Init_006891D0_00689940(int *arg1);
void __fastcall GetValue_00689360_00689940(int arg1);
undefined1 __fastcall FUN_00689510_00689940(int *arg1);
void __fastcall GetValue_006896A0_00689940(int arg1);
undefined1 __fastcall FUN_00689830_00689940(int *arg1);
void __stdcall GetValue_00689940(int arg1);
void __fastcall FUN_00689a80_00689940(int *arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_00689c70_00689940(int *arg1, int _edx, undefined4 *arg2);
/* WARNING (jumptable): Unable to track spacebase fully for stack */ undefined1 __fastcall FUN_00689e50_00689940(int *arg1);
void __fastcall FUN_0068a640_00689940(int arg1);
/* WARNING: Removing unreachable block (ram,0x0068ad32) */ /* WARNING: Removing unreachable block (ram,0x0068adc3) */ undefined4 __fastcall FUN_0068acb0_00689940(int *arg1);
/* WARNING: Removing unreachable block (ram,0x0068aeb4) */ /* WARNING: Removing unreachable block (ram,0x0068af53) */ undefined4 __fastcall FUN_0068ae30_00689940(int *arg1);
/* WARNING: Removing unreachable block (ram,0x0068af53) */ /* WARNING: Removing unreachable block (ram,0x0068aeb4) */ void  FUN_0068ae46_00689940(...);
undefined4 __fastcall FUN_0068b1a0_00689940(int *arg1, int _edx, int arg2, undefined4 *arg3);
void __fastcall FUN_0068b270_00689940(int arg1);
undefined4 * __fastcall FUN_0068b3a0_00689940(undefined4 *arg1, int _edx, byte arg2);
undefined4 * __fastcall FUN_0068b4c0_00689940(undefined4 *arg1);
undefined4  FUN_0068b520_00689940(...);
void __stdcall FUN_0068b630_00689940(int arg1);
void __fastcall FUN_0068ba40_00689940(int arg1);
void __fastcall AddTransientEffect_0068BB30_00689940(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4  FUN_0068bca0_00689940(undefined4 arg1, undefined4 arg2, undefined4 arg3, int *arg4);
undefined4  FUN_0068bd50_00689940(undefined4 arg1, undefined4 arg2, undefined4 arg3, int *arg4);
void __fastcall FUN_0068bf50_00689940(longlong *arg1);
undefined4 __fastcall FUN_0068bf80_00689940(uint *arg1);
void __fastcall FUN_0068c000_00689940(int arg1);
void  FUN_0068c0d0_00689940(int arg1);
/* WARNING: Removing unreachable block (ram,0x0068c1ca) */ /* WARNING: Removing unreachable block (ram,0x0068c1d2) */ /* WARNING: Removing unreachable block (ram,0x0068c1df) */ undefined4  FUN_0068c180_00689940(undefined4 *arg1, int *arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, int *arg6);
void  FUN_0068c550_00689940(int *arg1, int *arg2, code *arg3, undefined4 arg4);
void  FUN_0068c750_00689940(int *arg1, int *arg2, code *arg3, undefined4 arg4);
int __fastcall FUN_0068cc20_00689940(int arg1, int _edx, undefined4 arg2, undefined4 *arg3);
uint FUN_0041d490_00689940(...);
uint FUN_004495c0_00689940(...);
uint FUN_0048c290_00689940(...);
uint FUN_005e4130_00689940(...);
uint FUN_005e55e0_00689940(...);
uint FUN_005e5620_00689940(...);
uint FUN_005f4250_00689940(...);
uint FUN_0066dd00_00689940(...);
uint FUN_0066df60_00689940(...);
uint FUN_00674140_00689940(...);
uint FUN_00687960_00689940(...);
uint FUN_00687a70_00689940(...);
uint FUN_0068aa70_00689940(...);
uint FUN_0068ab90_00689940(...);
uint FUN_0068b570_00689940(...);
uint FUN_0068b610_00689940(...);
uint QueryInterface_006E8FD0_00689940(...);
uint FUN_006e91c0_00689940(...);
uint FUN_006e9c60_00689940(...);
uint FUN_006e9d30_00689940(...);
uint FUN_008793ec_00689940(...);
uint FUN_0090cf54_00689940(...);
uint FUN_0090cf63_00689940(...);
uint FUN_0090ddf1_00689940(...);
uint FUN_0090f574_00689940(...);
uint FUN_0090fc6f_00689940(...);
uint FUN_0090fe93_00689940(...);
uint FUN_00910991_00689940(...);
uint FUN_009133da_00689940(...);
uint FUN_009134d6_00689940(...);
uint FUN_00915eb5_00689940(...);
uint FUN_0091669a_00689940(...);
uint FUN_009166d4_00689940(...);
uint FUN_0099bc31_00689940(...);
uint FUN_0099c2c3_00689940(...);
uint FUN_009eef04_00689940(...);
extern undefined DAT_00000004_00689940;
extern undefined DAT_00000008_00689940;
extern undefined DAT_00a8281c_00689940;
extern undefined DAT_00aa657c_00689940;
extern undefined DAT_00ab0684_00689940;
extern undefined DAT_00b0d150_00689940;
extern undefined DAT_00b0d15c_00689940;
extern undefined DAT_00b0d160_00689940;
extern undefined DAT_00b43d08_00689940;
extern undefined DAT_00b43d64_00689940;
extern undefined DAT_00b43d78_00689940;
extern undefined DAT_00b43d98_00689940;
extern undefined DAT_00b43da4_00689940;
extern undefined PTR_FUN_00a80810_00689940;
extern undefined PTR_FUN_00ab069c_00689940;
extern undefined PTR_FUN_00ab06b4_00689940;
extern undefined PTR_FUN_00ab06c8_00689940;
extern undefined PTR_FUN_00ab0714_00689940;
extern undefined PTR_PTR_00ab0750_00689940;
extern uint iRam00000000_00689940;

/* mac: cSCSint64TextEntryView::GetValue (mac 003a9252, fp) */

struct V0_00689940 { virtual int s0_00689940(); virtual int s1(); virtual int s2(); virtual int s3_00689940(); virtual int s4_00689940(); virtual int s5_00689940(); virtual int s6_00689940(); virtual int s7_00689940(); virtual int s8_00689940(); virtual int s9_00689940(); virtual int s10_00689940(); virtual int s11_00689940(); virtual int s12_00689940(); virtual int s13_00689940(); virtual int s14_00689940(); virtual int s15_00689940(); virtual int s16_00689940(); virtual int s17_00689940(); virtual int s18_00689940(); virtual int s19_00689940(); virtual int s20_00689940(); virtual int s21_00689940(); virtual int s22_00689940(); virtual int s23_00689940(); virtual int s24_00689940(); virtual int s25_00689940(); virtual int s26_00689940(); virtual int s27_00689940(); virtual int s28_00689940(); virtual int s29_00689940(); virtual int s30_00689940(); virtual int s31_00689940(); virtual int s32_00689940(); virtual int s33_00689940(); virtual int s34(); virtual int s35_00689940(); virtual int s36_00689940(); virtual int s37_00689940(); virtual int s38_00689940(); virtual int s39_00689940(); virtual int s40_00689940(); virtual int s41_00689940(); virtual int s42_00689940(); virtual int s43_00689940(); virtual int s44_00689940(); virtual int s45_00689940(); virtual int s46_00689940(); virtual int s47_00689940(); virtual int s48_00689940(); virtual int s49_00689940(); virtual int s50_00689940(); virtual int s51_00689940(); virtual int s52_00689940(); virtual int s53_00689940(); virtual int s54_00689940(); virtual int s55_00689940(); virtual int s56_00689940(); virtual int s57_00689940(); virtual int s58_00689940(); virtual int s59_00689940(); virtual int s60_00689940(); virtual int s61_00689940(); virtual int s62_00689940(); virtual int s63_00689940(); virtual int s64_00689940(); virtual int s65_00689940(); virtual int s66_00689940(); virtual int s67_00689940(); virtual int s68_00689940(); virtual int s69_00689940(); virtual int s70_00689940(); virtual int s71_00689940(); virtual int s72_00689940(); virtual int s73_00689940(); virtual int s74_00689940(); virtual int s75_00689940(); virtual int s76_00689940(); virtual int s77_00689940(); virtual int s78_00689940(); virtual int s79_00689940(); virtual int s80_00689940(); virtual int s81_00689940(); virtual int s82_00689940(); virtual int s83_00689940(); virtual int s84_00689940(); virtual int s85_00689940(); virtual int s86_00689940(); virtual int s87_00689940(); virtual int s88_00689940(); virtual int s89_00689940(); virtual int s90_00689940(); virtual int s91_00689940(); virtual int s92_00689940(); virtual int s93_00689940(); virtual int s94_00689940(); virtual int s95_00689940(); virtual int s96_00689940(); virtual int s97_00689940(); virtual int s98_00689940(); virtual int s99_00689940(); virtual int s100_00689940(); virtual int s101_00689940(); virtual int s102_00689940(); virtual int s103_00689940(); virtual int s104_00689940(); virtual int s105_00689940(); virtual int s106_00689940(); virtual int s107_00689940(); virtual int s108_00689940(); virtual int s109_00689940(); virtual int s110_00689940(); virtual int s111_00689940(); virtual int s112_00689940(); virtual int s113_00689940(); virtual int s114_00689940(); virtual int s115_00689940(); virtual int s116_00689940(); virtual int s117_00689940(); virtual int s118_00689940(); virtual int s119_00689940(); virtual int s120_00689940(); virtual int s121_00689940(); virtual int s122_00689940(); virtual int s123_00689940(); virtual int s124_00689940(); virtual int s125_00689940(); virtual int s126_00689940(); virtual int s127_00689940(); };
struct V1_00689940 { virtual int s0_00689940(int); virtual int s1(int); virtual int s2(int); virtual int s3_00689940(int); virtual int s4_00689940(int); virtual int s5_00689940(int); virtual int s6_00689940(int); virtual int s7_00689940(int); virtual int s8_00689940(int); virtual int s9_00689940(int); virtual int s10_00689940(int); virtual int s11_00689940(int); virtual int s12_00689940(int); virtual int s13_00689940(int); virtual int s14_00689940(int); virtual int s15_00689940(int); virtual int s16_00689940(int); virtual int s17_00689940(int); virtual int s18_00689940(int); virtual int s19_00689940(int); virtual int s20_00689940(int); virtual int s21_00689940(int); virtual int s22_00689940(int); virtual int s23_00689940(int); virtual int s24_00689940(int); virtual int s25_00689940(int); virtual int s26_00689940(int); virtual int s27_00689940(int); virtual int s28_00689940(int); virtual int s29_00689940(int); virtual int s30_00689940(int); virtual int s31_00689940(int); virtual int s32_00689940(int); virtual int s33_00689940(int); virtual int s34(int); virtual int s35_00689940(int); virtual int s36_00689940(int); virtual int s37_00689940(int); virtual int s38_00689940(int); virtual int s39_00689940(int); virtual int s40_00689940(int); virtual int s41_00689940(int); virtual int s42_00689940(int); virtual int s43_00689940(int); virtual int s44_00689940(int); virtual int s45_00689940(int); virtual int s46_00689940(int); virtual int s47_00689940(int); virtual int s48_00689940(int); virtual int s49_00689940(int); virtual int s50_00689940(int); virtual int s51_00689940(int); virtual int s52_00689940(int); virtual int s53_00689940(int); virtual int s54_00689940(int); virtual int s55_00689940(int); virtual int s56_00689940(int); virtual int s57_00689940(int); virtual int s58_00689940(int); virtual int s59_00689940(int); virtual int s60_00689940(int); virtual int s61_00689940(int); virtual int s62_00689940(int); virtual int s63_00689940(int); virtual int s64_00689940(int); virtual int s65_00689940(int); virtual int s66_00689940(int); virtual int s67_00689940(int); virtual int s68_00689940(int); virtual int s69_00689940(int); virtual int s70_00689940(int); virtual int s71_00689940(int); virtual int s72_00689940(int); virtual int s73_00689940(int); virtual int s74_00689940(int); virtual int s75_00689940(int); virtual int s76_00689940(int); virtual int s77_00689940(int); virtual int s78_00689940(int); virtual int s79_00689940(int); virtual int s80_00689940(int); virtual int s81_00689940(int); virtual int s82_00689940(int); virtual int s83_00689940(int); virtual int s84_00689940(int); virtual int s85_00689940(int); virtual int s86_00689940(int); virtual int s87_00689940(int); virtual int s88_00689940(int); virtual int s89_00689940(int); virtual int s90_00689940(int); virtual int s91_00689940(int); virtual int s92_00689940(int); virtual int s93_00689940(int); virtual int s94_00689940(int); virtual int s95_00689940(int); virtual int s96_00689940(int); virtual int s97_00689940(int); virtual int s98_00689940(int); virtual int s99_00689940(int); virtual int s100_00689940(int); virtual int s101_00689940(int); virtual int s102_00689940(int); virtual int s103_00689940(int); virtual int s104_00689940(int); virtual int s105_00689940(int); virtual int s106_00689940(int); virtual int s107_00689940(int); virtual int s108_00689940(int); virtual int s109_00689940(int); virtual int s110_00689940(int); virtual int s111_00689940(int); virtual int s112_00689940(int); virtual int s113_00689940(int); virtual int s114_00689940(int); virtual int s115_00689940(int); virtual int s116_00689940(int); virtual int s117_00689940(int); virtual int s118_00689940(int); virtual int s119_00689940(int); virtual int s120_00689940(int); virtual int s121_00689940(int); virtual int s122_00689940(int); virtual int s123_00689940(int); virtual int s124_00689940(int); virtual int s125_00689940(int); virtual int s126_00689940(int); virtual int s127_00689940(int); };
struct V2_00689940 { virtual int s0_00689940(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00689940(int,int); virtual int s4_00689940(int,int); virtual int s5_00689940(int,int); virtual int s6_00689940(int,int); virtual int s7_00689940(int,int); virtual int s8_00689940(int,int); virtual int s9_00689940(int,int); virtual int s10_00689940(int,int); virtual int s11_00689940(int,int); virtual int s12_00689940(int,int); virtual int s13_00689940(int,int); virtual int s14_00689940(int,int); virtual int s15_00689940(int,int); virtual int s16_00689940(int,int); virtual int s17_00689940(int,int); virtual int s18_00689940(int,int); virtual int s19_00689940(int,int); virtual int s20_00689940(int,int); virtual int s21_00689940(int,int); virtual int s22_00689940(int,int); virtual int s23_00689940(int,int); virtual int s24_00689940(int,int); virtual int s25_00689940(int,int); virtual int s26_00689940(int,int); virtual int s27_00689940(int,int); virtual int s28_00689940(int,int); virtual int s29_00689940(int,int); virtual int s30_00689940(int,int); virtual int s31_00689940(int,int); virtual int s32_00689940(int,int); virtual int s33_00689940(int,int); virtual int s34(int,int); virtual int s35_00689940(int,int); virtual int s36_00689940(int,int); virtual int s37_00689940(int,int); virtual int s38_00689940(int,int); virtual int s39_00689940(int,int); virtual int s40_00689940(int,int); virtual int s41_00689940(int,int); virtual int s42_00689940(int,int); virtual int s43_00689940(int,int); virtual int s44_00689940(int,int); virtual int s45_00689940(int,int); virtual int s46_00689940(int,int); virtual int s47_00689940(int,int); virtual int s48_00689940(int,int); virtual int s49_00689940(int,int); virtual int s50_00689940(int,int); virtual int s51_00689940(int,int); virtual int s52_00689940(int,int); virtual int s53_00689940(int,int); virtual int s54_00689940(int,int); virtual int s55_00689940(int,int); virtual int s56_00689940(int,int); virtual int s57_00689940(int,int); virtual int s58_00689940(int,int); virtual int s59_00689940(int,int); virtual int s60_00689940(int,int); virtual int s61_00689940(int,int); virtual int s62_00689940(int,int); virtual int s63_00689940(int,int); virtual int s64_00689940(int,int); virtual int s65_00689940(int,int); virtual int s66_00689940(int,int); virtual int s67_00689940(int,int); virtual int s68_00689940(int,int); virtual int s69_00689940(int,int); virtual int s70_00689940(int,int); virtual int s71_00689940(int,int); virtual int s72_00689940(int,int); virtual int s73_00689940(int,int); virtual int s74_00689940(int,int); virtual int s75_00689940(int,int); virtual int s76_00689940(int,int); virtual int s77_00689940(int,int); virtual int s78_00689940(int,int); virtual int s79_00689940(int,int); virtual int s80_00689940(int,int); virtual int s81_00689940(int,int); virtual int s82_00689940(int,int); virtual int s83_00689940(int,int); virtual int s84_00689940(int,int); virtual int s85_00689940(int,int); virtual int s86_00689940(int,int); virtual int s87_00689940(int,int); virtual int s88_00689940(int,int); virtual int s89_00689940(int,int); virtual int s90_00689940(int,int); virtual int s91_00689940(int,int); virtual int s92_00689940(int,int); virtual int s93_00689940(int,int); virtual int s94_00689940(int,int); virtual int s95_00689940(int,int); virtual int s96_00689940(int,int); virtual int s97_00689940(int,int); virtual int s98_00689940(int,int); virtual int s99_00689940(int,int); virtual int s100_00689940(int,int); virtual int s101_00689940(int,int); virtual int s102_00689940(int,int); virtual int s103_00689940(int,int); virtual int s104_00689940(int,int); virtual int s105_00689940(int,int); virtual int s106_00689940(int,int); virtual int s107_00689940(int,int); virtual int s108_00689940(int,int); virtual int s109_00689940(int,int); virtual int s110_00689940(int,int); virtual int s111_00689940(int,int); virtual int s112_00689940(int,int); virtual int s113_00689940(int,int); virtual int s114_00689940(int,int); virtual int s115_00689940(int,int); virtual int s116_00689940(int,int); virtual int s117_00689940(int,int); virtual int s118_00689940(int,int); virtual int s119_00689940(int,int); virtual int s120_00689940(int,int); virtual int s121_00689940(int,int); virtual int s122_00689940(int,int); virtual int s123_00689940(int,int); virtual int s124_00689940(int,int); virtual int s125_00689940(int,int); virtual int s126_00689940(int,int); virtual int s127_00689940(int,int); };
struct V3_00689940 { virtual int s0_00689940(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00689940(int,int,int); virtual int s4_00689940(int,int,int); virtual int s5_00689940(int,int,int); virtual int s6_00689940(int,int,int); virtual int s7_00689940(int,int,int); virtual int s8_00689940(int,int,int); virtual int s9_00689940(int,int,int); virtual int s10_00689940(int,int,int); virtual int s11_00689940(int,int,int); virtual int s12_00689940(int,int,int); virtual int s13_00689940(int,int,int); virtual int s14_00689940(int,int,int); virtual int s15_00689940(int,int,int); virtual int s16_00689940(int,int,int); virtual int s17_00689940(int,int,int); virtual int s18_00689940(int,int,int); virtual int s19_00689940(int,int,int); virtual int s20_00689940(int,int,int); virtual int s21_00689940(int,int,int); virtual int s22_00689940(int,int,int); virtual int s23_00689940(int,int,int); virtual int s24_00689940(int,int,int); virtual int s25_00689940(int,int,int); virtual int s26_00689940(int,int,int); virtual int s27_00689940(int,int,int); virtual int s28_00689940(int,int,int); virtual int s29_00689940(int,int,int); virtual int s30_00689940(int,int,int); virtual int s31_00689940(int,int,int); virtual int s32_00689940(int,int,int); virtual int s33_00689940(int,int,int); virtual int s34(int,int,int); virtual int s35_00689940(int,int,int); virtual int s36_00689940(int,int,int); virtual int s37_00689940(int,int,int); virtual int s38_00689940(int,int,int); virtual int s39_00689940(int,int,int); virtual int s40_00689940(int,int,int); virtual int s41_00689940(int,int,int); virtual int s42_00689940(int,int,int); virtual int s43_00689940(int,int,int); virtual int s44_00689940(int,int,int); virtual int s45_00689940(int,int,int); virtual int s46_00689940(int,int,int); virtual int s47_00689940(int,int,int); virtual int s48_00689940(int,int,int); virtual int s49_00689940(int,int,int); virtual int s50_00689940(int,int,int); virtual int s51_00689940(int,int,int); virtual int s52_00689940(int,int,int); virtual int s53_00689940(int,int,int); virtual int s54_00689940(int,int,int); virtual int s55_00689940(int,int,int); virtual int s56_00689940(int,int,int); virtual int s57_00689940(int,int,int); virtual int s58_00689940(int,int,int); virtual int s59_00689940(int,int,int); virtual int s60_00689940(int,int,int); virtual int s61_00689940(int,int,int); virtual int s62_00689940(int,int,int); virtual int s63_00689940(int,int,int); virtual int s64_00689940(int,int,int); virtual int s65_00689940(int,int,int); virtual int s66_00689940(int,int,int); virtual int s67_00689940(int,int,int); virtual int s68_00689940(int,int,int); virtual int s69_00689940(int,int,int); virtual int s70_00689940(int,int,int); virtual int s71_00689940(int,int,int); virtual int s72_00689940(int,int,int); virtual int s73_00689940(int,int,int); virtual int s74_00689940(int,int,int); virtual int s75_00689940(int,int,int); virtual int s76_00689940(int,int,int); virtual int s77_00689940(int,int,int); virtual int s78_00689940(int,int,int); virtual int s79_00689940(int,int,int); virtual int s80_00689940(int,int,int); virtual int s81_00689940(int,int,int); virtual int s82_00689940(int,int,int); virtual int s83_00689940(int,int,int); virtual int s84_00689940(int,int,int); virtual int s85_00689940(int,int,int); virtual int s86_00689940(int,int,int); virtual int s87_00689940(int,int,int); virtual int s88_00689940(int,int,int); virtual int s89_00689940(int,int,int); virtual int s90_00689940(int,int,int); virtual int s91_00689940(int,int,int); virtual int s92_00689940(int,int,int); virtual int s93_00689940(int,int,int); virtual int s94_00689940(int,int,int); virtual int s95_00689940(int,int,int); virtual int s96_00689940(int,int,int); virtual int s97_00689940(int,int,int); virtual int s98_00689940(int,int,int); virtual int s99_00689940(int,int,int); virtual int s100_00689940(int,int,int); virtual int s101_00689940(int,int,int); virtual int s102_00689940(int,int,int); virtual int s103_00689940(int,int,int); virtual int s104_00689940(int,int,int); virtual int s105_00689940(int,int,int); virtual int s106_00689940(int,int,int); virtual int s107_00689940(int,int,int); virtual int s108_00689940(int,int,int); virtual int s109_00689940(int,int,int); virtual int s110_00689940(int,int,int); virtual int s111_00689940(int,int,int); virtual int s112_00689940(int,int,int); virtual int s113_00689940(int,int,int); virtual int s114_00689940(int,int,int); virtual int s115_00689940(int,int,int); virtual int s116_00689940(int,int,int); virtual int s117_00689940(int,int,int); virtual int s118_00689940(int,int,int); virtual int s119_00689940(int,int,int); virtual int s120_00689940(int,int,int); virtual int s121_00689940(int,int,int); virtual int s122_00689940(int,int,int); virtual int s123_00689940(int,int,int); virtual int s124_00689940(int,int,int); virtual int s125_00689940(int,int,int); virtual int s126_00689940(int,int,int); virtual int s127_00689940(int,int,int); };
struct V4_00689940 { virtual int s0_00689940(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00689940(int,int,int,int); virtual int s4_00689940(int,int,int,int); virtual int s5_00689940(int,int,int,int); virtual int s6_00689940(int,int,int,int); virtual int s7_00689940(int,int,int,int); virtual int s8_00689940(int,int,int,int); virtual int s9_00689940(int,int,int,int); virtual int s10_00689940(int,int,int,int); virtual int s11_00689940(int,int,int,int); virtual int s12_00689940(int,int,int,int); virtual int s13_00689940(int,int,int,int); virtual int s14_00689940(int,int,int,int); virtual int s15_00689940(int,int,int,int); virtual int s16_00689940(int,int,int,int); virtual int s17_00689940(int,int,int,int); virtual int s18_00689940(int,int,int,int); virtual int s19_00689940(int,int,int,int); virtual int s20_00689940(int,int,int,int); virtual int s21_00689940(int,int,int,int); virtual int s22_00689940(int,int,int,int); virtual int s23_00689940(int,int,int,int); virtual int s24_00689940(int,int,int,int); virtual int s25_00689940(int,int,int,int); virtual int s26_00689940(int,int,int,int); virtual int s27_00689940(int,int,int,int); virtual int s28_00689940(int,int,int,int); virtual int s29_00689940(int,int,int,int); virtual int s30_00689940(int,int,int,int); virtual int s31_00689940(int,int,int,int); virtual int s32_00689940(int,int,int,int); virtual int s33_00689940(int,int,int,int); virtual int s34(int,int,int,int); virtual int s35_00689940(int,int,int,int); virtual int s36_00689940(int,int,int,int); virtual int s37_00689940(int,int,int,int); virtual int s38_00689940(int,int,int,int); virtual int s39_00689940(int,int,int,int); virtual int s40_00689940(int,int,int,int); virtual int s41_00689940(int,int,int,int); virtual int s42_00689940(int,int,int,int); virtual int s43_00689940(int,int,int,int); virtual int s44_00689940(int,int,int,int); virtual int s45_00689940(int,int,int,int); virtual int s46_00689940(int,int,int,int); virtual int s47_00689940(int,int,int,int); virtual int s48_00689940(int,int,int,int); virtual int s49_00689940(int,int,int,int); virtual int s50_00689940(int,int,int,int); virtual int s51_00689940(int,int,int,int); virtual int s52_00689940(int,int,int,int); virtual int s53_00689940(int,int,int,int); virtual int s54_00689940(int,int,int,int); virtual int s55_00689940(int,int,int,int); virtual int s56_00689940(int,int,int,int); virtual int s57_00689940(int,int,int,int); virtual int s58_00689940(int,int,int,int); virtual int s59_00689940(int,int,int,int); virtual int s60_00689940(int,int,int,int); virtual int s61_00689940(int,int,int,int); virtual int s62_00689940(int,int,int,int); virtual int s63_00689940(int,int,int,int); virtual int s64_00689940(int,int,int,int); virtual int s65_00689940(int,int,int,int); virtual int s66_00689940(int,int,int,int); virtual int s67_00689940(int,int,int,int); virtual int s68_00689940(int,int,int,int); virtual int s69_00689940(int,int,int,int); virtual int s70_00689940(int,int,int,int); virtual int s71_00689940(int,int,int,int); virtual int s72_00689940(int,int,int,int); virtual int s73_00689940(int,int,int,int); virtual int s74_00689940(int,int,int,int); virtual int s75_00689940(int,int,int,int); virtual int s76_00689940(int,int,int,int); virtual int s77_00689940(int,int,int,int); virtual int s78_00689940(int,int,int,int); virtual int s79_00689940(int,int,int,int); virtual int s80_00689940(int,int,int,int); virtual int s81_00689940(int,int,int,int); virtual int s82_00689940(int,int,int,int); virtual int s83_00689940(int,int,int,int); virtual int s84_00689940(int,int,int,int); virtual int s85_00689940(int,int,int,int); virtual int s86_00689940(int,int,int,int); virtual int s87_00689940(int,int,int,int); virtual int s88_00689940(int,int,int,int); virtual int s89_00689940(int,int,int,int); virtual int s90_00689940(int,int,int,int); virtual int s91_00689940(int,int,int,int); virtual int s92_00689940(int,int,int,int); virtual int s93_00689940(int,int,int,int); virtual int s94_00689940(int,int,int,int); virtual int s95_00689940(int,int,int,int); virtual int s96_00689940(int,int,int,int); virtual int s97_00689940(int,int,int,int); virtual int s98_00689940(int,int,int,int); virtual int s99_00689940(int,int,int,int); virtual int s100_00689940(int,int,int,int); virtual int s101_00689940(int,int,int,int); virtual int s102_00689940(int,int,int,int); virtual int s103_00689940(int,int,int,int); virtual int s104_00689940(int,int,int,int); virtual int s105_00689940(int,int,int,int); virtual int s106_00689940(int,int,int,int); virtual int s107_00689940(int,int,int,int); virtual int s108_00689940(int,int,int,int); virtual int s109_00689940(int,int,int,int); virtual int s110_00689940(int,int,int,int); virtual int s111_00689940(int,int,int,int); virtual int s112_00689940(int,int,int,int); virtual int s113_00689940(int,int,int,int); virtual int s114_00689940(int,int,int,int); virtual int s115_00689940(int,int,int,int); virtual int s116_00689940(int,int,int,int); virtual int s117_00689940(int,int,int,int); virtual int s118_00689940(int,int,int,int); virtual int s119_00689940(int,int,int,int); virtual int s120_00689940(int,int,int,int); virtual int s121_00689940(int,int,int,int); virtual int s122_00689940(int,int,int,int); virtual int s123_00689940(int,int,int,int); virtual int s124_00689940(int,int,int,int); virtual int s125_00689940(int,int,int,int); virtual int s126_00689940(int,int,int,int); virtual int s127_00689940(int,int,int,int); };
struct V5_00689940 { virtual int s0_00689940(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00689940(int,int,int,int,int); virtual int s4_00689940(int,int,int,int,int); virtual int s5_00689940(int,int,int,int,int); virtual int s6_00689940(int,int,int,int,int); virtual int s7_00689940(int,int,int,int,int); virtual int s8_00689940(int,int,int,int,int); virtual int s9_00689940(int,int,int,int,int); virtual int s10_00689940(int,int,int,int,int); virtual int s11_00689940(int,int,int,int,int); virtual int s12_00689940(int,int,int,int,int); virtual int s13_00689940(int,int,int,int,int); virtual int s14_00689940(int,int,int,int,int); virtual int s15_00689940(int,int,int,int,int); virtual int s16_00689940(int,int,int,int,int); virtual int s17_00689940(int,int,int,int,int); virtual int s18_00689940(int,int,int,int,int); virtual int s19_00689940(int,int,int,int,int); virtual int s20_00689940(int,int,int,int,int); virtual int s21_00689940(int,int,int,int,int); virtual int s22_00689940(int,int,int,int,int); virtual int s23_00689940(int,int,int,int,int); virtual int s24_00689940(int,int,int,int,int); virtual int s25_00689940(int,int,int,int,int); virtual int s26_00689940(int,int,int,int,int); virtual int s27_00689940(int,int,int,int,int); virtual int s28_00689940(int,int,int,int,int); virtual int s29_00689940(int,int,int,int,int); virtual int s30_00689940(int,int,int,int,int); virtual int s31_00689940(int,int,int,int,int); virtual int s32_00689940(int,int,int,int,int); virtual int s33_00689940(int,int,int,int,int); virtual int s34(int,int,int,int,int); virtual int s35_00689940(int,int,int,int,int); virtual int s36_00689940(int,int,int,int,int); virtual int s37_00689940(int,int,int,int,int); virtual int s38_00689940(int,int,int,int,int); virtual int s39_00689940(int,int,int,int,int); virtual int s40_00689940(int,int,int,int,int); virtual int s41_00689940(int,int,int,int,int); virtual int s42_00689940(int,int,int,int,int); virtual int s43_00689940(int,int,int,int,int); virtual int s44_00689940(int,int,int,int,int); virtual int s45_00689940(int,int,int,int,int); virtual int s46_00689940(int,int,int,int,int); virtual int s47_00689940(int,int,int,int,int); virtual int s48_00689940(int,int,int,int,int); virtual int s49_00689940(int,int,int,int,int); virtual int s50_00689940(int,int,int,int,int); virtual int s51_00689940(int,int,int,int,int); virtual int s52_00689940(int,int,int,int,int); virtual int s53_00689940(int,int,int,int,int); virtual int s54_00689940(int,int,int,int,int); virtual int s55_00689940(int,int,int,int,int); virtual int s56_00689940(int,int,int,int,int); virtual int s57_00689940(int,int,int,int,int); virtual int s58_00689940(int,int,int,int,int); virtual int s59_00689940(int,int,int,int,int); virtual int s60_00689940(int,int,int,int,int); virtual int s61_00689940(int,int,int,int,int); virtual int s62_00689940(int,int,int,int,int); virtual int s63_00689940(int,int,int,int,int); virtual int s64_00689940(int,int,int,int,int); virtual int s65_00689940(int,int,int,int,int); virtual int s66_00689940(int,int,int,int,int); virtual int s67_00689940(int,int,int,int,int); virtual int s68_00689940(int,int,int,int,int); virtual int s69_00689940(int,int,int,int,int); virtual int s70_00689940(int,int,int,int,int); virtual int s71_00689940(int,int,int,int,int); virtual int s72_00689940(int,int,int,int,int); virtual int s73_00689940(int,int,int,int,int); virtual int s74_00689940(int,int,int,int,int); virtual int s75_00689940(int,int,int,int,int); virtual int s76_00689940(int,int,int,int,int); virtual int s77_00689940(int,int,int,int,int); virtual int s78_00689940(int,int,int,int,int); virtual int s79_00689940(int,int,int,int,int); virtual int s80_00689940(int,int,int,int,int); virtual int s81_00689940(int,int,int,int,int); virtual int s82_00689940(int,int,int,int,int); virtual int s83_00689940(int,int,int,int,int); virtual int s84_00689940(int,int,int,int,int); virtual int s85_00689940(int,int,int,int,int); virtual int s86_00689940(int,int,int,int,int); virtual int s87_00689940(int,int,int,int,int); virtual int s88_00689940(int,int,int,int,int); virtual int s89_00689940(int,int,int,int,int); virtual int s90_00689940(int,int,int,int,int); virtual int s91_00689940(int,int,int,int,int); virtual int s92_00689940(int,int,int,int,int); virtual int s93_00689940(int,int,int,int,int); virtual int s94_00689940(int,int,int,int,int); virtual int s95_00689940(int,int,int,int,int); virtual int s96_00689940(int,int,int,int,int); virtual int s97_00689940(int,int,int,int,int); virtual int s98_00689940(int,int,int,int,int); virtual int s99_00689940(int,int,int,int,int); virtual int s100_00689940(int,int,int,int,int); virtual int s101_00689940(int,int,int,int,int); virtual int s102_00689940(int,int,int,int,int); virtual int s103_00689940(int,int,int,int,int); virtual int s104_00689940(int,int,int,int,int); virtual int s105_00689940(int,int,int,int,int); virtual int s106_00689940(int,int,int,int,int); virtual int s107_00689940(int,int,int,int,int); virtual int s108_00689940(int,int,int,int,int); virtual int s109_00689940(int,int,int,int,int); virtual int s110_00689940(int,int,int,int,int); virtual int s111_00689940(int,int,int,int,int); virtual int s112_00689940(int,int,int,int,int); virtual int s113_00689940(int,int,int,int,int); virtual int s114_00689940(int,int,int,int,int); virtual int s115_00689940(int,int,int,int,int); virtual int s116_00689940(int,int,int,int,int); virtual int s117_00689940(int,int,int,int,int); virtual int s118_00689940(int,int,int,int,int); virtual int s119_00689940(int,int,int,int,int); virtual int s120_00689940(int,int,int,int,int); virtual int s121_00689940(int,int,int,int,int); virtual int s122_00689940(int,int,int,int,int); virtual int s123_00689940(int,int,int,int,int); virtual int s124_00689940(int,int,int,int,int); virtual int s125_00689940(int,int,int,int,int); virtual int s126_00689940(int,int,int,int,int); virtual int s127_00689940(int,int,int,int,int); };
#define VC0(o,n) ((V0_00689940*)(o))->s##n()
#define VC1(o,n,a0_00689940) ((V1_00689940*)(o))->s##n((int)(a0_00689940))
#define VC2(o,n,a0_00689940,a1_00689940) ((V2_00689940*)(o))->s##n((int)(a0_00689940),(int)(a1_00689940))
#define VC3(o,n,a0_00689940,a1_00689940,a2) ((V3_00689940*)(o))->s##n((int)(a0_00689940),(int)(a1_00689940),(int)(a2))
#define VC4(o,n,a0_00689940,a1_00689940,a2,a3_00689940) ((V4_00689940*)(o))->s##n((int)(a0_00689940),(int)(a1_00689940),(int)(a2),(int)(a3_00689940))
#define VC5(o,n,a0_00689940,a1_00689940,a2,a3_00689940,a4_00689940) ((V5_00689940*)(o))->s##n((int)(a0_00689940),(int)(a1_00689940),(int)(a2),(int)(a3_00689940),(int)(a4_00689940))

void * __cdecl FUN_0090cf54_00689940(unsigned);
void __cdecl FUN_0090cf63_00689940(void *);
void * __cdecl FUN_005e55e0_00689940(unsigned);
void __cdecl FUN_005e5620_00689940(void *);
struct Str9_00689940 {
    void *vt;
    char *b, *e, *c; int rc;
    Str9_00689940() { b = 0; e = 0; c = 0; b = (char *)FUN_0090cf54_00689940(8); e = b; c = b + 8; *b = 0; }
    ~Str9_00689940() { if (b) FUN_0090cf63_00689940(b); } };
struct Sub9_00689940 { V0_00689940 v; };
struct ISub9_00689940 {
    virtual void a0_00689940(); virtual void a1_00689940(); virtual void a2(); virtual int Kind(); virtual unsigned Count();
    virtual void a5_00689940(); virtual void a6_00689940(); virtual void a7_00689940(); virtual void a8(); virtual void a9_00689940(); virtual void a10_00689940(); virtual void a11_00689940(); virtual void a12_00689940(); virtual void a13_00689940(); virtual void a14_00689940(); virtual void a15_00689940(); virtual void a16_00689940(); virtual void a17_00689940(); virtual void a18_00689940(); virtual void a19_00689940(); virtual void a20_00689940(); virtual void a21_00689940(); virtual void a22_00689940(); virtual void a23_00689940(); virtual void a24_00689940(); virtual void a25_00689940();
    virtual void Set(int);   // +0x68
    virtual void b27_00689940(); virtual void b28_00689940(); virtual void b29_00689940(); virtual void b30_00689940(); virtual void b31_00689940(); virtual void b32_00689940(); virtual void b33_00689940(); virtual void b34_00689940(); virtual void b35_00689940(); virtual void b36_00689940(); virtual void b37_00689940(); virtual void b38_00689940(); virtual void b39_00689940(); virtual void b40_00689940(); virtual void b41_00689940(); virtual void b42_00689940(); virtual void b43_00689940(); virtual void b44(); virtual void b45(); virtual void b46(); virtual void b47(); virtual void b48(); virtual void b49(); virtual void b50_00689940(); virtual void b51_00689940(); virtual void b52_00689940(); virtual void b53_00689940(); virtual void b54_00689940(); virtual void b55_00689940(); virtual void b56_00689940(); virtual void b57_00689940(); virtual void b58_00689940(); virtual void b59_00689940(); virtual void b60_00689940(); virtual void b61_00689940(); virtual void b62_00689940(); virtual void b63_00689940(); virtual void b64_00689940(); virtual void b65_00689940(); virtual void b66_00689940(); virtual void b67_00689940(); virtual void b68_00689940(); virtual void b69_00689940(); virtual void b70_00689940(); virtual void b71_00689940(); virtual void b72_00689940(); virtual void b73_00689940(); virtual void b74_00689940(); virtual void b75_00689940(); virtual void b76_00689940(); virtual void b77_00689940(); virtual void b78_00689940(); virtual void b79_00689940(); virtual void b80_00689940(); virtual void b81_00689940(); virtual void b82_00689940(); virtual void b83_00689940(); virtual void b84_00689940(); virtual void b85_00689940(); virtual void b86_00689940(); virtual void b87_00689940(); virtual void b88_00689940(); virtual void b89_00689940(); virtual void b90_00689940(); virtual void b91_00689940(); virtual void b92_00689940(); virtual void b93_00689940(); virtual void b94_00689940(); virtual void b95_00689940(); virtual void b96_00689940(); virtual void b97_00689940(); virtual void b98_00689940(); virtual void b99_00689940(); virtual void b100_00689940(); virtual void b101_00689940();
    virtual void SetArr(int *, unsigned);   // +0x198
};
struct Ctx9_00689940 { virtual void a0_00689940(); virtual void a1_00689940(); virtual void a2(); virtual void a3_00689940(); virtual void a4_00689940(); virtual void a5_00689940(); virtual void Done(ISub9_00689940 *); };
struct O9_00689940 { virtual void a0_00689940(); virtual void a1_00689940(); virtual void Release(); virtual void a3_00689940(); virtual void a4_00689940(); virtual void a5_00689940(); virtual void a6_00689940(); virtual void a7_00689940(); virtual int Value(); };
struct Base9_00689940 { virtual bool Query(unsigned, O9_00689940 **); };
struct Lookup9_00689940 { V0_00689940 v; Base9_00689940 *Find(unsigned id) { return (Base9_00689940 *)((V1_00689940 *)this)->s34((int)id); } };
struct T9_00689940 { void GetValue(Ctx9_00689940 *c); };
#pragma code_seg(".text$00689940")
void T9_00689940::GetValue(Ctx9_00689940 *c)
{
    Str9_00689940 str;
    {
        ISub9_00689940 *s = (ISub9_00689940 *)((char *)this + 4);
        O9_00689940 *o;
        if (s->Kind() == 6)
        {
            Base9_00689940 *b = ((Lookup9_00689940 *)((char *)this - 0xd8))->Find(0xba293da4);
            if (b && b->Query(0x612ce0c3, &o))
            {
                s->Set(o->Value());
                o->Release();
            }
        }
        else
        {
            int *arr = (int *)FUN_005e55e0_00689940(s->Count() << 2);
            unsigned i = 0;
            if (i < s->Count())
            {
                do
                {
                    Base9_00689940 *b = ((Lookup9_00689940 *)((char *)this - 0xd8))->Find(0xba293da4 + i);
                    if (b && b->Query(0x612ce0c3, &o))
                    {
                        arr[i] = o->Value();
                        o->Release();
                    }
                    i++;
                }
                while (i < s->Count());
            }
            s->SetArr(arr, s->Count());
            FUN_005e5620_00689940(arr);
        }
        c->Done(s);
    }
}
#pragma code_seg()


