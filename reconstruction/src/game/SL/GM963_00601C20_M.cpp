//@@block 00601C20
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSCProperty_VT {        // vtable 00acecd0, 128 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetType();   // +0xc
    virtual int GetUserContext();   // +0x10
    virtual int Erase();   // +0x14
    virtual int CopyFrom(int);   // +0x18
    virtual int CreateCopy(int);   // +0x1c
    virtual int SetVolumeNoLock(int);   // +0x20
    virtual int GetValBool();   // +0x24
    virtual int GetValBool_10(int);   // +0x28
    virtual int SetValBool(int);   // +0x2c
    virtual int GetValUint8();   // +0x30
    virtual int GetValUint8_13(int);   // +0x34
    virtual int SetValUint8(int);   // +0x38
    virtual int GetValSint8();   // +0x3c
    virtual int GetValSint8_16(int);   // +0x40
    virtual int SetValSint8(int);   // +0x44
    virtual int GetValUint16();   // +0x48
    virtual int GetValUint16_19(int);   // +0x4c
    virtual int SetValUint16(int);   // +0x50
    virtual int GetValSint16();   // +0x54
    virtual int GetValSint16_22(int);   // +0x58
    virtual int SetValSint16(int);   // +0x5c
    virtual int GetValUint32();   // +0x60
    virtual int GetValUint32_25(int);   // +0x64
    virtual int SetValUint32(int);   // +0x68
    virtual int GetValSint32();   // +0x6c
    virtual int GetValSint32_28(int);   // +0x70
    virtual int SetValSint32(int);   // +0x74
    virtual int GetValUint64();   // +0x78
    virtual int GetValUint64_31(int);   // +0x7c
    virtual int SetValUint64(int, int);   // +0x80
    virtual int GetValSint64();   // +0x84
    virtual int GetValSint64_34(int);   // +0x88
    virtual int SetValSint64(int, int);   // +0x8c
    virtual int GetValFloat32();   // +0x90
    virtual int GetValFloat32_37(int);   // +0x94
    virtual int SetValFloat32(int);   // +0x98
    virtual int GetValFloat64();   // +0x9c
    virtual int GetValFloat64_40(int);   // +0xa0
    virtual int SetValFloat64(int, int);   // +0xa4
    virtual int GetValChar();   // +0xa8
    virtual int GetValChar_43(int);   // +0xac
    virtual int SetValChar(int);   // +0xb0
    virtual int GetValRZUnicodeChar();   // +0xb4
    virtual int GetValRZUnicodeChar_46(int);   // +0xb8
    virtual int SetValRZUnicodeChar(int);   // +0xbc
    virtual int GetValRZChar();   // +0xc0
    virtual int GetValRZChar_49(int);   // +0xc4
    virtual int SetValRZChar(int);   // +0xc8
    virtual int GetValVoidPtr();   // +0xcc
    virtual int GetValVoidPtr_52(int);   // +0xd0
    virtual int SetValVoidPtr(int);   // +0xd4
    virtual int CreateValString(int);   // +0xd8
    virtual int GetValString(int);   // +0xdc
    virtual int SetValString(int);   // +0xe0
    virtual int GetValVoid(int, int);   // +0xe4
    virtual int SetValVoid(int, int);   // +0xe8
    virtual int GetValUnknown();   // +0xec
    virtual int GetValUnknown_60(int, int);   // +0xf0
    virtual int RefIGZUnknown(int);   // +0xf4
    virtual int AsBool();   // +0xf8
    virtual int AsBool_63();   // +0xfc
    virtual int AsBool_64();   // +0x100
    virtual int AsBool_65();   // +0x104
    virtual int AsBool_66();   // +0x108
    virtual int AsBool_67();   // +0x10c
    virtual int AsRZUnicodeChar();   // +0x110
    virtual int AsBool_69();   // +0x114
    virtual int AsRZUnicodeChar_70();   // +0x118
    virtual int AsBool_71();   // +0x11c
    virtual int GetID();   // +0x120
    virtual int AsBool_73();   // +0x124
    virtual int GetID_74();   // +0x128
    virtual int AsBool_75();   // +0x12c
    virtual int AsSint64();   // +0x130
    virtual int AsBool_77();   // +0x134
    virtual int AsSint64_78();   // +0x138
    virtual int AsBool_79();   // +0x13c
    virtual int AsFloat32();   // +0x140
    virtual int AsBool_81();   // +0x144
    virtual int AsFloat64();   // +0x148
    virtual int AsBool_83();   // +0x14c
    virtual int AsBool_84();   // +0x150
    virtual int AsBool_85();   // +0x154
    virtual int AsRZUnicodeChar_86();   // +0x158
    virtual int AsBool_87();   // +0x15c
    virtual int AsBool_88();   // +0x160
    virtual int AsBool_89();   // +0x164
    virtual int GetID_90();   // +0x168
    virtual int GetID_91();   // +0x16c
    virtual int RefBool(int, int);   // +0x170
    virtual int GetID_93();   // +0x174
    virtual int RefUint8(int, int);   // +0x178
    virtual int GetID_95();   // +0x17c
    virtual int RefSint8(int, int);   // +0x180
    virtual int GetID_97();   // +0x184
    virtual int RefUint16(int, int);   // +0x188
    virtual int GetID_99();   // +0x18c
    virtual int RefSint16(int, int);   // +0x190
    virtual int GetID_101();   // +0x194
    virtual int RefUint32(int, int);   // +0x198
    virtual int GetID_103();   // +0x19c
    virtual int RefSint32(int, int);   // +0x1a0
    virtual int GetID_105();   // +0x1a4
    virtual int RefUint64(int, int);   // +0x1a8
    virtual int GetID_107();   // +0x1ac
    virtual int RefSint64(int, int);   // +0x1b0
    virtual int GetID_109();   // +0x1b4
    virtual int RefFloat32(int, int);   // +0x1b8
    virtual int GetID_111();   // +0x1bc
    virtual int RefFloat64(int, int);   // +0x1c0
    virtual int GetID_113();   // +0x1c4
    virtual int RefChar(int, int);   // +0x1c8
    virtual int GetID_115();   // +0x1cc
    virtual int RefRZUnicodeChar(int, int);   // +0x1d0
    virtual int GetID_117();   // +0x1d4
    virtual int RefRZChar(int, int);   // +0x1d8
    virtual int GetID_119();   // +0x1dc
    virtual int RefVoidPtr(int, int);   // +0x1e0
    virtual int GetID_121();   // +0x1e4
    virtual int RefVoid(int, int);   // +0x1e8
    virtual int GetID_123();   // +0x1ec
    virtual int RefIGZUnknown_124(int);   // +0x1f0
    virtual int GetValUnknown_125(int, int);   // +0x1f4
    virtual int GetID_126();   // +0x1f8
    virtual int slot127(int);   // +0x1fc
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte)(x))
#define SUB12(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte)(x))
#define SUB22(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte)(x))
#define SUB32(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte)(x))
#define SUB42(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte)(x))
#define SUB52(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte)(x))
#define SUB62(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte)(x))
#define SUB72(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte)(x))
#define SUB82(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
/* WARNING: Removing unreachable block (ram,0x005ffdab) */ /* WARNING: Removing unreachable block (ram,0x005ffe40) */ undefined4  FUN_005ffd80(int *arg1, int *arg2);
undefined4 __fastcall FUN_005ffe60(int *arg1, int _edx, int arg2, undefined4 *arg3);
void __fastcall FUN_005ffeb0(int *arg1);
undefined1 __fastcall FUN_005ffee0(int *arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_005fff50(int arg1, int _edx, int *arg2);
bool  FUN_006000f0(uint arg1, int arg2);
int __fastcall FUN_00600170(int *arg1, int _edx, uint arg2);
int __fastcall FUN_00600200(int *arg1, int _edx, uint arg2);
void __fastcall FUN_006003d0(undefined4 *arg1);
void  AddUnknownTokenReplacementMethod_00600410(undefined4 arg1, undefined4 arg2, char arg3);
void  FUN_00600450(int *arg1, uint arg2, uint arg3);
undefined4 * __fastcall FUN_006004b0(undefined4 *arg1, int _edx, int arg2, int arg3);
void  FUN_00600520(int arg1);
void  FUN_00600580(int arg1);
undefined4 * __fastcall FUN_006005d0(undefined4 *arg1, int _edx, int arg2);
void  FUN_00600640(undefined **arg1);
undefined1  FUN_00600810(int *arg1, int *arg2);
int __fastcall FUN_00600c20(int arg1, int _edx, int arg2, int arg3);
void __fastcall FUN_00600f30(undefined4 *arg1);
void __fastcall FUN_006010b0(size_t *arg1, int _edx, size_t *arg2, uint arg3);
void __fastcall FUN_00601250(size_t *arg1, int _edx, size_t *arg2, uint arg3);
undefined4 * __fastcall FUN_00601340(undefined4 *arg1);
int * __fastcall FUN_00601690(int *arg1, int _edx, int *arg2, int arg3, undefined4 arg4);
int __fastcall FUN_00601930(int *arg1, int _edx, int arg2);
int __fastcall FUN_006019f0(int *arg1, int _edx, int arg2);
void  FUN_00601aa0(int *arg1, int *arg2);
void  FUN_00601b80(int *arg1, undefined4 arg2, undefined4 arg3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ char  FUN_00601c20();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_00601ff0(...);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_00602130(...);
undefined4  FUN_00602160(...);
void __fastcall FUN_006021c0(int *arg1);
undefined4  FUN_0060220a(...);
void  FUN_00602210(undefined4 arg1);
void  FUN_00602230(undefined4 arg1);
void  FUN_00602250(undefined4 arg1);
void  FUN_00602270(undefined4 arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_00602290(...);
uint FUN_00407fa0(...);
uint FUN_004081d0(...);
uint FUN_00408420(...);
uint FUN_004089b0(...);
uint FUN_00408a70(...);
uint FUN_0040ebc0(...);
uint FUN_0040f1b0(...);
uint FUN_00430310(...);
uint FUN_004425c0(...);
uint FUN_004426c0(...);
uint FUN_004495c0(...);
uint FUN_0044a4b0(...);
uint FUN_00463300(...);
uint FUN_00463740(...);
uint FUN_004b62a0(...);
uint FUN_004d7b60(...);
uint FUN_004fb6c0(...);
uint FUN_00562dd0(...);
uint FUN_005d17c0(...);
uint FUN_006000b0(...);
uint FUN_00600370(...);
uint FUN_00600ff0(...);
uint FUN_006011a0(...);
uint FUN_006013f0(...);
uint FUN_006809e0(...);
uint FUN_008793ec(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090e8a6(...);
uint FUN_00913d7a(...);
uint FUN_009dd0a0(...);
uint FUN_00a6f010(...);
extern undefined DAT_00aa6dbc;
extern undefined DAT_00aa6dc2;
extern undefined DAT_00aa6dc4;
extern undefined DAT_00aa6dc9;
extern undefined DAT_00aa6dcc;
extern undefined DAT_00aa6dd0;
extern undefined DAT_00aa6dd4;
extern undefined DAT_00aa6dd8;
extern undefined DAT_00aa6ddc;
extern undefined DAT_00aa6dde;
extern int DAT_00b43c94;
extern int DAT_00b43c98;
extern int DAT_00b43c9c;
extern int DAT_00b43ca0;
extern int DAT_00b43ca4;
extern int DAT_00b43ca8;
extern int DAT_00b43cac;
extern int DAT_00b43cb0;
extern int DAT_00b43cb8;
extern int DAT_00b43cc4;
extern int DAT_00b43cc8;
extern int DAT_00b43ccc;
extern int DAT_00b43cd0;
extern int DAT_00b43cd4;
extern int DAT_00b43cd8;
extern int DAT_00b43cdc;
extern int DAT_00b43ce0;
extern int DAT_00b43ce4;
extern int DAT_00b43ce8;
extern int DAT_00b43cec;
extern int DAT_00b43cf0;
extern int DAT_00b43cf4;
extern int DAT_00b43cf8;
extern int DAT_00b43d00;
extern int DAT_00b43d04;
extern int DAT_00b43d08;
extern int DAT_00b43d0c;
extern int DAT_00b43d10;
extern int DAT_00b43d14;
extern int DAT_00b43d18;
extern int DAT_00b43d1c;
extern int DAT_00b43d20;
extern int DAT_00b43d24;
extern int DAT_00b43d28;
extern int DAT_00b43d2c;
extern int DAT_00b43d30;
extern int DAT_00b43d34;
extern int DAT_00b43d38;
extern int DAT_00b43d3c;
extern int DAT_00b43d44;
extern int DAT_00b43d48;
extern int DAT_00b43d4c;
extern int DAT_00b43d50;
extern int DAT_00b43d54;
extern int DAT_00b43d58;
extern int DAT_00b43d5c;
extern int DAT_00b43d60;
extern int DAT_00b43d64;
extern int DAT_00b43d68;
extern int DAT_00b43d6c;
extern int DAT_00b43d70;
extern int DAT_00b43d74;
extern int DAT_00b43d78;
extern int DAT_00b43d7c;
extern int DAT_00b43d80;
extern int DAT_00b43d88;
extern int DAT_00b43d8c;
extern int DAT_00b43d90;
extern int DAT_00b43d94;
extern int DAT_00b43d98;
extern int DAT_00b43d9c;
extern int DAT_00b43da0;
extern int DAT_00b43da4;
extern int DAT_00b43da8;
extern int DAT_00b43dac;
extern int DAT_00b43db0;
extern int DAT_00b43db4;
extern int DAT_00b43db8;
extern int DAT_00b43dbc;
extern int DAT_00b43dc0;
extern int DAT_00b43dc4;
extern int DAT_00b43dc8;
extern int DAT_00b43dd0;
extern int DAT_00b43dd8;
extern int DAT_00b43ddc;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa6dfc;
extern undefined _DAT_00b43cb4;
extern undefined _DAT_00b43cfc;
extern int _DAT_00b43d40;
extern int _DAT_00b43d84;
extern undefined _DAT_00b43dcc;

/* mac: cSCPropertyHelp::GetPropertyValue (mac 00032d00, calls) */

struct V0 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39(); virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49(); virtual int s50(); virtual int s51(); virtual int s52(); virtual int s53(); virtual int s54(); virtual int s55(); virtual int s56(); virtual int s57(); virtual int s58(); virtual int s59(); virtual int s60(); virtual int s61(); virtual int s62(); virtual int s63(); virtual int s64(); virtual int s65(); virtual int s66(); virtual int s67(); virtual int s68(); virtual int s69(); virtual int s70(); virtual int s71(); virtual int s72(); virtual int s73(); virtual int s74(); virtual int s75(); virtual int s76(); virtual int s77(); virtual int s78(); virtual int s79(); virtual int s80(); virtual int s81(); virtual int s82(); virtual int s83(); virtual int s84(); virtual int s85(); virtual int s86(); virtual int s87(); virtual int s88(); virtual int s89(); virtual int s90(); virtual int s91(); virtual int s92(); virtual int s93(); virtual int s94(); virtual int s95(); virtual int s96(); virtual int s97(); virtual int s98(); virtual int s99(); virtual int s100(); virtual int s101(); virtual int s102(); virtual int s103(); virtual int s104(); virtual int s105(); virtual int s106(); virtual int s107(); virtual int s108(); virtual int s109(); virtual int s110(); virtual int s111(); virtual int s112(); virtual int s113(); virtual int s114(); virtual int s115(); virtual int s116(); virtual int s117(); virtual int s118(); virtual int s119(); virtual int s120(); virtual int s121(); virtual int s122(); virtual int s123(); virtual int s124(); virtual int s125(); virtual int s126(); virtual int s127(); };
struct V1 { virtual int s0(int); virtual int s1(int); virtual int s2(int); virtual int s3(int); virtual int s4(int); virtual int s5(int); virtual int s6(int); virtual int s7(int); virtual int s8(int); virtual int s9(int); virtual int s10(int); virtual int s11(int); virtual int s12(int); virtual int s13(int); virtual int s14(int); virtual int s15(int); virtual int s16(int); virtual int s17(int); virtual int s18(int); virtual int s19(int); virtual int s20(int); virtual int s21(int); virtual int s22(int); virtual int s23(int); virtual int s24(int); virtual int s25(int); virtual int s26(int); virtual int s27(int); virtual int s28(int); virtual int s29(int); virtual int s30(int); virtual int s31(int); virtual int s32(int); virtual int s33(int); virtual int s34(int); virtual int s35(int); virtual int s36(int); virtual int s37(int); virtual int s38(int); virtual int s39(int); virtual int s40(int); virtual int s41(int); virtual int s42(int); virtual int s43(int); virtual int s44(int); virtual int s45(int); virtual int s46(int); virtual int s47(int); virtual int s48(int); virtual int s49(int); virtual int s50(int); virtual int s51(int); virtual int s52(int); virtual int s53(int); virtual int s54(int); virtual int s55(int); virtual int s56(int); virtual int s57(int); virtual int s58(int); virtual int s59(int); virtual int s60(int); virtual int s61(int); virtual int s62(int); virtual int s63(int); virtual int s64(int); virtual int s65(int); virtual int s66(int); virtual int s67(int); virtual int s68(int); virtual int s69(int); virtual int s70(int); virtual int s71(int); virtual int s72(int); virtual int s73(int); virtual int s74(int); virtual int s75(int); virtual int s76(int); virtual int s77(int); virtual int s78(int); virtual int s79(int); virtual int s80(int); virtual int s81(int); virtual int s82(int); virtual int s83(int); virtual int s84(int); virtual int s85(int); virtual int s86(int); virtual int s87(int); virtual int s88(int); virtual int s89(int); virtual int s90(int); virtual int s91(int); virtual int s92(int); virtual int s93(int); virtual int s94(int); virtual int s95(int); virtual int s96(int); virtual int s97(int); virtual int s98(int); virtual int s99(int); virtual int s100(int); virtual int s101(int); virtual int s102(int); virtual int s103(int); virtual int s104(int); virtual int s105(int); virtual int s106(int); virtual int s107(int); virtual int s108(int); virtual int s109(int); virtual int s110(int); virtual int s111(int); virtual int s112(int); virtual int s113(int); virtual int s114(int); virtual int s115(int); virtual int s116(int); virtual int s117(int); virtual int s118(int); virtual int s119(int); virtual int s120(int); virtual int s121(int); virtual int s122(int); virtual int s123(int); virtual int s124(int); virtual int s125(int); virtual int s126(int); virtual int s127(int); };
struct V2 { virtual int s0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3(int,int); virtual int s4(int,int); virtual int s5(int,int); virtual int s6(int,int); virtual int s7(int,int); virtual int s8(int,int); virtual int s9(int,int); virtual int s10(int,int); virtual int s11(int,int); virtual int s12(int,int); virtual int s13(int,int); virtual int s14(int,int); virtual int s15(int,int); virtual int s16(int,int); virtual int s17(int,int); virtual int s18(int,int); virtual int s19(int,int); virtual int s20(int,int); virtual int s21(int,int); virtual int s22(int,int); virtual int s23(int,int); virtual int s24(int,int); virtual int s25(int,int); virtual int s26(int,int); virtual int s27(int,int); virtual int s28(int,int); virtual int s29(int,int); virtual int s30(int,int); virtual int s31(int,int); virtual int s32(int,int); virtual int s33(int,int); virtual int s34(int,int); virtual int s35(int,int); virtual int s36(int,int); virtual int s37(int,int); virtual int s38(int,int); virtual int s39(int,int); virtual int s40(int,int); virtual int s41(int,int); virtual int s42(int,int); virtual int s43(int,int); virtual int s44(int,int); virtual int s45(int,int); virtual int s46(int,int); virtual int s47(int,int); virtual int s48(int,int); virtual int s49(int,int); virtual int s50(int,int); virtual int s51(int,int); virtual int s52(int,int); virtual int s53(int,int); virtual int s54(int,int); virtual int s55(int,int); virtual int s56(int,int); virtual int s57(int,int); virtual int s58(int,int); virtual int s59(int,int); virtual int s60(int,int); virtual int s61(int,int); virtual int s62(int,int); virtual int s63(int,int); virtual int s64(int,int); virtual int s65(int,int); virtual int s66(int,int); virtual int s67(int,int); virtual int s68(int,int); virtual int s69(int,int); virtual int s70(int,int); virtual int s71(int,int); virtual int s72(int,int); virtual int s73(int,int); virtual int s74(int,int); virtual int s75(int,int); virtual int s76(int,int); virtual int s77(int,int); virtual int s78(int,int); virtual int s79(int,int); virtual int s80(int,int); virtual int s81(int,int); virtual int s82(int,int); virtual int s83(int,int); virtual int s84(int,int); virtual int s85(int,int); virtual int s86(int,int); virtual int s87(int,int); virtual int s88(int,int); virtual int s89(int,int); virtual int s90(int,int); virtual int s91(int,int); virtual int s92(int,int); virtual int s93(int,int); virtual int s94(int,int); virtual int s95(int,int); virtual int s96(int,int); virtual int s97(int,int); virtual int s98(int,int); virtual int s99(int,int); virtual int s100(int,int); virtual int s101(int,int); virtual int s102(int,int); virtual int s103(int,int); virtual int s104(int,int); virtual int s105(int,int); virtual int s106(int,int); virtual int s107(int,int); virtual int s108(int,int); virtual int s109(int,int); virtual int s110(int,int); virtual int s111(int,int); virtual int s112(int,int); virtual int s113(int,int); virtual int s114(int,int); virtual int s115(int,int); virtual int s116(int,int); virtual int s117(int,int); virtual int s118(int,int); virtual int s119(int,int); virtual int s120(int,int); virtual int s121(int,int); virtual int s122(int,int); virtual int s123(int,int); virtual int s124(int,int); virtual int s125(int,int); virtual int s126(int,int); virtual int s127(int,int); };
struct V3 { virtual int s0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3(int,int,int); virtual int s4(int,int,int); virtual int s5(int,int,int); virtual int s6(int,int,int); virtual int s7(int,int,int); virtual int s8(int,int,int); virtual int s9(int,int,int); virtual int s10(int,int,int); virtual int s11(int,int,int); virtual int s12(int,int,int); virtual int s13(int,int,int); virtual int s14(int,int,int); virtual int s15(int,int,int); virtual int s16(int,int,int); virtual int s17(int,int,int); virtual int s18(int,int,int); virtual int s19(int,int,int); virtual int s20(int,int,int); virtual int s21(int,int,int); virtual int s22(int,int,int); virtual int s23(int,int,int); virtual int s24(int,int,int); virtual int s25(int,int,int); virtual int s26(int,int,int); virtual int s27(int,int,int); virtual int s28(int,int,int); virtual int s29(int,int,int); virtual int s30(int,int,int); virtual int s31(int,int,int); virtual int s32(int,int,int); virtual int s33(int,int,int); virtual int s34(int,int,int); virtual int s35(int,int,int); virtual int s36(int,int,int); virtual int s37(int,int,int); virtual int s38(int,int,int); virtual int s39(int,int,int); virtual int s40(int,int,int); virtual int s41(int,int,int); virtual int s42(int,int,int); virtual int s43(int,int,int); virtual int s44(int,int,int); virtual int s45(int,int,int); virtual int s46(int,int,int); virtual int s47(int,int,int); virtual int s48(int,int,int); virtual int s49(int,int,int); virtual int s50(int,int,int); virtual int s51(int,int,int); virtual int s52(int,int,int); virtual int s53(int,int,int); virtual int s54(int,int,int); virtual int s55(int,int,int); virtual int s56(int,int,int); virtual int s57(int,int,int); virtual int s58(int,int,int); virtual int s59(int,int,int); virtual int s60(int,int,int); virtual int s61(int,int,int); virtual int s62(int,int,int); virtual int s63(int,int,int); virtual int s64(int,int,int); virtual int s65(int,int,int); virtual int s66(int,int,int); virtual int s67(int,int,int); virtual int s68(int,int,int); virtual int s69(int,int,int); virtual int s70(int,int,int); virtual int s71(int,int,int); virtual int s72(int,int,int); virtual int s73(int,int,int); virtual int s74(int,int,int); virtual int s75(int,int,int); virtual int s76(int,int,int); virtual int s77(int,int,int); virtual int s78(int,int,int); virtual int s79(int,int,int); virtual int s80(int,int,int); virtual int s81(int,int,int); virtual int s82(int,int,int); virtual int s83(int,int,int); virtual int s84(int,int,int); virtual int s85(int,int,int); virtual int s86(int,int,int); virtual int s87(int,int,int); virtual int s88(int,int,int); virtual int s89(int,int,int); virtual int s90(int,int,int); virtual int s91(int,int,int); virtual int s92(int,int,int); virtual int s93(int,int,int); virtual int s94(int,int,int); virtual int s95(int,int,int); virtual int s96(int,int,int); virtual int s97(int,int,int); virtual int s98(int,int,int); virtual int s99(int,int,int); virtual int s100(int,int,int); virtual int s101(int,int,int); virtual int s102(int,int,int); virtual int s103(int,int,int); virtual int s104(int,int,int); virtual int s105(int,int,int); virtual int s106(int,int,int); virtual int s107(int,int,int); virtual int s108(int,int,int); virtual int s109(int,int,int); virtual int s110(int,int,int); virtual int s111(int,int,int); virtual int s112(int,int,int); virtual int s113(int,int,int); virtual int s114(int,int,int); virtual int s115(int,int,int); virtual int s116(int,int,int); virtual int s117(int,int,int); virtual int s118(int,int,int); virtual int s119(int,int,int); virtual int s120(int,int,int); virtual int s121(int,int,int); virtual int s122(int,int,int); virtual int s123(int,int,int); virtual int s124(int,int,int); virtual int s125(int,int,int); virtual int s126(int,int,int); virtual int s127(int,int,int); };
struct V4 { virtual int s0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3(int,int,int,int); virtual int s4(int,int,int,int); virtual int s5(int,int,int,int); virtual int s6(int,int,int,int); virtual int s7(int,int,int,int); virtual int s8(int,int,int,int); virtual int s9(int,int,int,int); virtual int s10(int,int,int,int); virtual int s11(int,int,int,int); virtual int s12(int,int,int,int); virtual int s13(int,int,int,int); virtual int s14(int,int,int,int); virtual int s15(int,int,int,int); virtual int s16(int,int,int,int); virtual int s17(int,int,int,int); virtual int s18(int,int,int,int); virtual int s19(int,int,int,int); virtual int s20(int,int,int,int); virtual int s21(int,int,int,int); virtual int s22(int,int,int,int); virtual int s23(int,int,int,int); virtual int s24(int,int,int,int); virtual int s25(int,int,int,int); virtual int s26(int,int,int,int); virtual int s27(int,int,int,int); virtual int s28(int,int,int,int); virtual int s29(int,int,int,int); virtual int s30(int,int,int,int); virtual int s31(int,int,int,int); virtual int s32(int,int,int,int); virtual int s33(int,int,int,int); virtual int s34(int,int,int,int); virtual int s35(int,int,int,int); virtual int s36(int,int,int,int); virtual int s37(int,int,int,int); virtual int s38(int,int,int,int); virtual int s39(int,int,int,int); virtual int s40(int,int,int,int); virtual int s41(int,int,int,int); virtual int s42(int,int,int,int); virtual int s43(int,int,int,int); virtual int s44(int,int,int,int); virtual int s45(int,int,int,int); virtual int s46(int,int,int,int); virtual int s47(int,int,int,int); virtual int s48(int,int,int,int); virtual int s49(int,int,int,int); virtual int s50(int,int,int,int); virtual int s51(int,int,int,int); virtual int s52(int,int,int,int); virtual int s53(int,int,int,int); virtual int s54(int,int,int,int); virtual int s55(int,int,int,int); virtual int s56(int,int,int,int); virtual int s57(int,int,int,int); virtual int s58(int,int,int,int); virtual int s59(int,int,int,int); virtual int s60(int,int,int,int); virtual int s61(int,int,int,int); virtual int s62(int,int,int,int); virtual int s63(int,int,int,int); virtual int s64(int,int,int,int); virtual int s65(int,int,int,int); virtual int s66(int,int,int,int); virtual int s67(int,int,int,int); virtual int s68(int,int,int,int); virtual int s69(int,int,int,int); virtual int s70(int,int,int,int); virtual int s71(int,int,int,int); virtual int s72(int,int,int,int); virtual int s73(int,int,int,int); virtual int s74(int,int,int,int); virtual int s75(int,int,int,int); virtual int s76(int,int,int,int); virtual int s77(int,int,int,int); virtual int s78(int,int,int,int); virtual int s79(int,int,int,int); virtual int s80(int,int,int,int); virtual int s81(int,int,int,int); virtual int s82(int,int,int,int); virtual int s83(int,int,int,int); virtual int s84(int,int,int,int); virtual int s85(int,int,int,int); virtual int s86(int,int,int,int); virtual int s87(int,int,int,int); virtual int s88(int,int,int,int); virtual int s89(int,int,int,int); virtual int s90(int,int,int,int); virtual int s91(int,int,int,int); virtual int s92(int,int,int,int); virtual int s93(int,int,int,int); virtual int s94(int,int,int,int); virtual int s95(int,int,int,int); virtual int s96(int,int,int,int); virtual int s97(int,int,int,int); virtual int s98(int,int,int,int); virtual int s99(int,int,int,int); virtual int s100(int,int,int,int); virtual int s101(int,int,int,int); virtual int s102(int,int,int,int); virtual int s103(int,int,int,int); virtual int s104(int,int,int,int); virtual int s105(int,int,int,int); virtual int s106(int,int,int,int); virtual int s107(int,int,int,int); virtual int s108(int,int,int,int); virtual int s109(int,int,int,int); virtual int s110(int,int,int,int); virtual int s111(int,int,int,int); virtual int s112(int,int,int,int); virtual int s113(int,int,int,int); virtual int s114(int,int,int,int); virtual int s115(int,int,int,int); virtual int s116(int,int,int,int); virtual int s117(int,int,int,int); virtual int s118(int,int,int,int); virtual int s119(int,int,int,int); virtual int s120(int,int,int,int); virtual int s121(int,int,int,int); virtual int s122(int,int,int,int); virtual int s123(int,int,int,int); virtual int s124(int,int,int,int); virtual int s125(int,int,int,int); virtual int s126(int,int,int,int); virtual int s127(int,int,int,int); };
struct V5 { virtual int s0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3(int,int,int,int,int); virtual int s4(int,int,int,int,int); virtual int s5(int,int,int,int,int); virtual int s6(int,int,int,int,int); virtual int s7(int,int,int,int,int); virtual int s8(int,int,int,int,int); virtual int s9(int,int,int,int,int); virtual int s10(int,int,int,int,int); virtual int s11(int,int,int,int,int); virtual int s12(int,int,int,int,int); virtual int s13(int,int,int,int,int); virtual int s14(int,int,int,int,int); virtual int s15(int,int,int,int,int); virtual int s16(int,int,int,int,int); virtual int s17(int,int,int,int,int); virtual int s18(int,int,int,int,int); virtual int s19(int,int,int,int,int); virtual int s20(int,int,int,int,int); virtual int s21(int,int,int,int,int); virtual int s22(int,int,int,int,int); virtual int s23(int,int,int,int,int); virtual int s24(int,int,int,int,int); virtual int s25(int,int,int,int,int); virtual int s26(int,int,int,int,int); virtual int s27(int,int,int,int,int); virtual int s28(int,int,int,int,int); virtual int s29(int,int,int,int,int); virtual int s30(int,int,int,int,int); virtual int s31(int,int,int,int,int); virtual int s32(int,int,int,int,int); virtual int s33(int,int,int,int,int); virtual int s34(int,int,int,int,int); virtual int s35(int,int,int,int,int); virtual int s36(int,int,int,int,int); virtual int s37(int,int,int,int,int); virtual int s38(int,int,int,int,int); virtual int s39(int,int,int,int,int); virtual int s40(int,int,int,int,int); virtual int s41(int,int,int,int,int); virtual int s42(int,int,int,int,int); virtual int s43(int,int,int,int,int); virtual int s44(int,int,int,int,int); virtual int s45(int,int,int,int,int); virtual int s46(int,int,int,int,int); virtual int s47(int,int,int,int,int); virtual int s48(int,int,int,int,int); virtual int s49(int,int,int,int,int); virtual int s50(int,int,int,int,int); virtual int s51(int,int,int,int,int); virtual int s52(int,int,int,int,int); virtual int s53(int,int,int,int,int); virtual int s54(int,int,int,int,int); virtual int s55(int,int,int,int,int); virtual int s56(int,int,int,int,int); virtual int s57(int,int,int,int,int); virtual int s58(int,int,int,int,int); virtual int s59(int,int,int,int,int); virtual int s60(int,int,int,int,int); virtual int s61(int,int,int,int,int); virtual int s62(int,int,int,int,int); virtual int s63(int,int,int,int,int); virtual int s64(int,int,int,int,int); virtual int s65(int,int,int,int,int); virtual int s66(int,int,int,int,int); virtual int s67(int,int,int,int,int); virtual int s68(int,int,int,int,int); virtual int s69(int,int,int,int,int); virtual int s70(int,int,int,int,int); virtual int s71(int,int,int,int,int); virtual int s72(int,int,int,int,int); virtual int s73(int,int,int,int,int); virtual int s74(int,int,int,int,int); virtual int s75(int,int,int,int,int); virtual int s76(int,int,int,int,int); virtual int s77(int,int,int,int,int); virtual int s78(int,int,int,int,int); virtual int s79(int,int,int,int,int); virtual int s80(int,int,int,int,int); virtual int s81(int,int,int,int,int); virtual int s82(int,int,int,int,int); virtual int s83(int,int,int,int,int); virtual int s84(int,int,int,int,int); virtual int s85(int,int,int,int,int); virtual int s86(int,int,int,int,int); virtual int s87(int,int,int,int,int); virtual int s88(int,int,int,int,int); virtual int s89(int,int,int,int,int); virtual int s90(int,int,int,int,int); virtual int s91(int,int,int,int,int); virtual int s92(int,int,int,int,int); virtual int s93(int,int,int,int,int); virtual int s94(int,int,int,int,int); virtual int s95(int,int,int,int,int); virtual int s96(int,int,int,int,int); virtual int s97(int,int,int,int,int); virtual int s98(int,int,int,int,int); virtual int s99(int,int,int,int,int); virtual int s100(int,int,int,int,int); virtual int s101(int,int,int,int,int); virtual int s102(int,int,int,int,int); virtual int s103(int,int,int,int,int); virtual int s104(int,int,int,int,int); virtual int s105(int,int,int,int,int); virtual int s106(int,int,int,int,int); virtual int s107(int,int,int,int,int); virtual int s108(int,int,int,int,int); virtual int s109(int,int,int,int,int); virtual int s110(int,int,int,int,int); virtual int s111(int,int,int,int,int); virtual int s112(int,int,int,int,int); virtual int s113(int,int,int,int,int); virtual int s114(int,int,int,int,int); virtual int s115(int,int,int,int,int); virtual int s116(int,int,int,int,int); virtual int s117(int,int,int,int,int); virtual int s118(int,int,int,int,int); virtual int s119(int,int,int,int,int); virtual int s120(int,int,int,int,int); virtual int s121(int,int,int,int,int); virtual int s122(int,int,int,int,int); virtual int s123(int,int,int,int,int); virtual int s124(int,int,int,int,int); virtual int s125(int,int,int,int,int); virtual int s126(int,int,int,int,int); virtual int s127(int,int,int,int,int); };
#define VC0(o,n) ((V0*)(o))->s##n()
#define VC1(o,n,a0) ((V1*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

#pragma code_seg(".text$00601C20")
  char  FUN_00601c20()
{

  DAT_00b43cf4 = VC0(*(uint**)&DAT_00b43cec,84);
  DAT_00b43cf8 = DAT_00b43cf4;
  DAT_00b43cf0 = VC0(*(uint**)&DAT_00b43cec,83);
  DAT_00b43d00 = VC0(*(uint**)&DAT_00b43cec,31);
  DAT_00b43d04 = VC0(*(uint**)&DAT_00b43cec,39);
  DAT_00b43d08 = VC0(*(uint**)&DAT_00b43cec,33);
  DAT_00b43d0c = VC0(*(uint**)&DAT_00b43cec,34);
  DAT_00b43d10 = VC0(*(uint**)&DAT_00b43cec,35);
  DAT_00b43d14 = VC0(*(uint**)&DAT_00b43cec,36);
  DAT_00b43d18 = VC0(*(uint**)&DAT_00b43cec,37);
  DAT_00b43d1c = VC0(*(uint**)&DAT_00b43cec,85);
  DAT_00b43d20 = VC0(*(uint**)&DAT_00b43cec,79);
  DAT_00b43d24 = VC0(*(uint**)&DAT_00b43cec,80);
  DAT_00b43d28 = VC0(*(uint**)&DAT_00b43cec,78);
  DAT_00b43d2c = VC0(*(uint**)&DAT_00b43cec,77);
  DAT_00b43d30 = VC0(*(uint**)&DAT_00b43cec,76);
  DAT_00b43d34 = VC0(*(uint**)&DAT_00b43cec,81);
  DAT_00b43d38 = VC0(*(uint**)&DAT_00b43cec,82);
  DAT_00b43d3c = VC0(*(uint**)&DAT_00b43cec,72);
  _DAT_00b43d40 = VC0(*(uint**)&DAT_00b43cec,74);
  DAT_00b43d44 = VC0(*(uint**)&DAT_00b43cec,43);
  DAT_00b43d48 = VC0(*(uint**)&DAT_00b43cec,44);
  DAT_00b43d4c = VC0(*(uint**)&DAT_00b43cec,45);
  DAT_00b43d50 = VC0(*(uint**)&DAT_00b43cec,46);
  DAT_00b43d54 = VC0(*(uint**)&DAT_00b43cec,40);
  DAT_00b43d58 = VC0(*(uint**)&DAT_00b43cec,42);
  DAT_00b43d5c = VC0(*(uint**)&DAT_00b43cec,50);
  DAT_00b43d60 = VC0(*(uint**)&DAT_00b43cec,51);
  DAT_00b43d64 = VC0(*(uint**)&DAT_00b43cec,52);
  DAT_00b43d68 = VC0(*(uint**)&DAT_00b43cec,53);
  DAT_00b43d6c = VC0(*(uint**)&DAT_00b43cec,54);
  DAT_00b43d70 = VC0(*(uint**)&DAT_00b43cec,55);
  DAT_00b43d74 = VC0(*(uint**)&DAT_00b43cec,56);
  DAT_00b43d78 = VC0(*(uint**)&DAT_00b43cec,57);
  DAT_00b43d7c = VC0(*(uint**)&DAT_00b43cec,58);
  DAT_00b43d80 = VC0(*(uint**)&DAT_00b43cec,59);
  _DAT_00b43d84 = VC0(*(uint**)&DAT_00b43cec,60);
  DAT_00b43d88 = VC0(*(uint**)&DAT_00b43cec,61);
  DAT_00b43d8c = VC0(*(uint**)&DAT_00b43cec,62);
  DAT_00b43d90 = VC0(*(uint**)&DAT_00b43cec,63);
  DAT_00b43d94 = VC0(*(uint**)&DAT_00b43cec,64);
  DAT_00b43d98 = VC0(*(uint**)&DAT_00b43cec,65);
  DAT_00b43d9c = VC0(*(uint**)&DAT_00b43cec,66);
  DAT_00b43da0 = VC0(*(uint**)&DAT_00b43cec,67);
  DAT_00b43da4 = VC0(*(uint**)&DAT_00b43cec,68);
  DAT_00b43da8 = VC0(*(uint**)&DAT_00b43cec,69);
  DAT_00b43dac = VC0(*(uint**)&DAT_00b43cec,70);
  DAT_00b43db0 = VC0(*(uint**)&DAT_00b43cec,75);
  DAT_00b43db4 = VC0(*(uint**)&DAT_00b43cec,73);
  DAT_00b43db8 = VC0(*(uint**)&DAT_00b43cec,41);
  DAT_00b43dbc = VC0(*(uint**)&DAT_00b43cec,86);
  DAT_00b43dc0 = VC0(*(uint**)&DAT_00b43cec,32);
  return 1;
}
#pragma code_seg()






