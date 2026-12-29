//@@block 0041A0D0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_0041A0D0_0041A0D0; typedef unsigned int undefined4; typedef unsigned long long undefined5_0041A0D0_0041A0D0;
typedef unsigned long long undefined6_0041A0D0_0041A0D0; typedef unsigned long long undefined7_0041A0D0_0041A0D0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_0041A0D0_0041A0D0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_0041A0D0_0041A0D0; typedef unsigned int uint3_0041A0D0_0041A0D0;
typedef int code(...); typedef long double float10_0041A0D0_0041A0D0; typedef unsigned short wchar16_0041A0D0_0041A0D0; typedef int bool32_0041A0D0_0041A0D0;
typedef unsigned int dword_0041A0D0_0041A0D0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_0041A0D0_0041A0D0;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_0041A0D0_0041A0D0)(x))
#define SUB12(x,o) ((ushort)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_0041A0D0_0041A0D0)(x))
#define SUB22(x,o) ((ushort)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_0041A0D0_0041A0D0)(x))
#define SUB32(x,o) ((ushort)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_0041A0D0_0041A0D0)(x))
#define SUB42(x,o) ((ushort)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_0041A0D0_0041A0D0)(x))
#define SUB52(x,o) ((ushort)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_0041A0D0_0041A0D0)((a)+(b))<(ulonglong_0041A0D0_0041A0D0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_0041A0D0_0041A0D0)(x))
#define SUB62(x,o) ((ushort)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_0041A0D0_0041A0D0)((a)+(b))<(ulonglong_0041A0D0_0041A0D0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_0041A0D0_0041A0D0)(x))
#define SUB72(x,o) ((ushort)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_0041A0D0_0041A0D0)((a)+(b))<(ulonglong_0041A0D0_0041A0D0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_0041A0D0_0041A0D0)(x))
#define SUB82(x,o) ((ushort)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_0041A0D0_0041A0D0)((ulonglong_0041A0D0_0041A0D0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_0041A0D0_0041A0D0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_0041A0D0_0041A0D0)((a)+(b))<(ulonglong_0041A0D0_0041A0D0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void  FUN_004179a0_0041A0D0_0041A0D0(undefined4 arg1, undefined4 arg2);
undefined4 * __fastcall FUN_00417a30_0041A0D0_0041A0D0(undefined4 *arg1, int _edx, char *arg2);
undefined4 __fastcall FUN_00417ad0_0041A0D0_0041A0D0(undefined4 arg1, int _edx, undefined4 arg2);
undefined4  FUN_004184b0_0041A0D0_0041A0D0(int arg1, int arg2);
undefined4 __fastcall QueryInterface_00418640_0041A0D0_0041A0D0(int *arg1, int _edx, uint arg2, int *arg3);
void __fastcall FUN_00418710_0041A0D0_0041A0D0(undefined4 *arg1);
void  FUN_00418730_0041A0D0_0041A0D0(...);
void __fastcall FUN_004187b0_0041A0D0_0041A0D0(int arg1);
undefined1 __fastcall FUN_00418810_0041A0D0_0041A0D0(int arg1);
void __fastcall FUN_00418840_0041A0D0_0041A0D0(int arg1);
undefined4 __fastcall FUN_00418870_0041A0D0_0041A0D0(int *arg1);
undefined4 __fastcall SetGlobalValue_004188E0_0041A0D0_0041A0D0(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_00418940_0041A0D0_0041A0D0(int arg1, int _edx, char arg2);
undefined4 * __fastcall FUN_00418a10_0041A0D0_0041A0D0(undefined4 *arg1, int _edx, byte arg2);
void __fastcall FUN_00418a80_0041A0D0_0041A0D0(undefined4 *arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4  FUN_00418b50_0041A0D0_0041A0D0(int arg1);
void __fastcall FUN_00418c80_0041A0D0_0041A0D0(int arg1, int _edx, undefined4 arg2);
bool __fastcall FUN_00418d10_0041A0D0_0041A0D0(int arg1, int _edx, int *arg2);
void  FUN_00418eb0_0041A0D0_0041A0D0(int *arg1, int *arg2);
undefined4 __fastcall GetAdvisor_00419070_0041A0D0_0041A0D0(int arg1);
undefined4 __fastcall PushEvent_004190B0_0041A0D0_0041A0D0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
int * __fastcall FUN_00419440_0041A0D0_0041A0D0(int *arg1);
void __fastcall FUN_00419490_0041A0D0_0041A0D0(undefined4 *arg1);
undefined4 __fastcall FUN_00419520_0041A0D0_0041A0D0(int *arg1, int _edx, undefined4 arg2);
void  FUN_00419740_0041A0D0_0041A0D0(int arg1);
undefined4  AddAdvisor_004197E0_0041A0D0_0041A0D0(int *arg1);
/* WARNING: Removing unreachable block (ram,0x00419951) */ /* WARNING: Removing unreachable block (ram,0x0041996b) */ char  FUN_004198b0_0041A0D0_0041A0D0(int *arg1);
undefined4 __fastcall FUN_00419b10_0041A0D0_0041A0D0(int arg1);
undefined4 __fastcall FUN_00419bc0_0041A0D0_0041A0D0(int arg1);
undefined4 __fastcall FUN_00419d60_0041A0D0_0041A0D0(int *arg1);
undefined4 __fastcall UnsubscribeFromEvent_00419EB0_0041A0D0_0041A0D0(int arg1, int _edx, int arg2);
void __fastcall FUN_00419f40_0041A0D0_0041A0D0(int *arg1, int _edx, int *arg2, int arg3, int arg4, int *arg5, int arg6);
void __fastcall FUN_0041a010_0041A0D0_0041A0D0(int *arg1, int _edx, int *arg2, int *arg3);
void __fastcall FUN_0041a0d0_0041A0D0_0041A0D0(undefined4 *arg1);
void __fastcall kill_advisors_0041A2C0_0041A0D0_0041A0D0(int *arg1);
undefined4 __fastcall Shutdown_0041A3B0_0041A0D0_0041A0D0(int *arg1);
undefined4 __fastcall FUN_0041a4f0_0041A0D0_0041A0D0(int arg1);
undefined4 * __fastcall FUN_0041a990_0041A0D0_0041A0D0(undefined4 *arg1);
undefined4 __fastcall FUN_0041aac0_0041A0D0_0041A0D0(int arg1, int _edx, int *arg2);
uint FUN_00407fa0_0041A0D0_0041A0D0(...);
uint FUN_004081d0_0041A0D0_0041A0D0(...);
uint FUN_00408480_0041A0D0_0041A0D0(...);
uint FUN_004084e0_0041A0D0_0041A0D0(...);
uint FUN_00408a70_0041A0D0_0041A0D0(...);
uint FUN_0040d5e0_0041A0D0_0041A0D0(...);
uint FUN_0040daf0_0041A0D0_0041A0D0(...);
uint FUN_0040f1b0_0041A0D0_0041A0D0(...);
uint FUN_00414250_0041A0D0_0041A0D0(...);
uint FUN_004177f0_0041A0D0_0041A0D0(...);
uint FUN_004178f0_0041A0D0_0041A0D0(...);
uint FUN_00417a70_0041A0D0_0041A0D0(...);
uint FUN_00417af0_0041A0D0_0041A0D0(...);
uint FUN_00418a40_0041A0D0_0041A0D0(...);
uint FUN_00418b10_0041A0D0_0041A0D0(...);
uint FUN_00418c40_0041A0D0_0041A0D0(...);
uint FUN_00418db0_0041A0D0_0041A0D0(...);
uint FUN_00419180_0041A0D0_0041A0D0(...);
uint FUN_00419640_0041A0D0_0041A0D0(...);
uint FUN_004196c0_0041A0D0_0041A0D0(...);
uint FUN_004199b0_0041A0D0_0041A0D0(...);
uint FUN_0041d480_0041A0D0_0041A0D0(...);
uint FUN_0041d830_0041A0D0_0041A0D0(...);
uint FUN_0041db50_0041A0D0_0041A0D0(...);
uint FUN_0041e320_0041A0D0_0041A0D0(...);
uint FUN_00497520_0041A0D0_0041A0D0(...);
uint FUN_004b7d70_0041A0D0_0041A0D0(...);
uint FUN_004f20c0_0041A0D0_0041A0D0(...);
uint FUN_0051c9b0_0041A0D0_0041A0D0(...);
uint FUN_00578390_0041A0D0_0041A0D0(...);
uint FUN_005d9730_0041A0D0_0041A0D0(...);
uint FUN_005d99a0_0041A0D0_0041A0D0(...);
uint FUN_005e55e0_0041A0D0_0041A0D0(...);
uint FUN_005e5620_0041A0D0_0041A0D0(...);
uint FUN_005fba20_0041A0D0_0041A0D0(...);
uint FUN_005fc510_0041A0D0_0041A0D0(...);
uint FUN_00603000_0041A0D0_0041A0D0(...);
uint FUN_006809e0_0041A0D0_0041A0D0(...);
uint FUN_006c0030_0041A0D0_0041A0D0(...);
uint FUN_006c6e90_0041A0D0_0041A0D0(...);
uint FUN_007c61a0_0041A0D0_0041A0D0(...);
uint FUN_008793ec_0041A0D0_0041A0D0(...);
uint FUN_0088fedf_0041A0D0_0041A0D0(...);
uint FUN_00890198_0041A0D0_0041A0D0(...);
uint FUN_0089058f_0041A0D0_0041A0D0(...);
uint FUN_008905c4_0041A0D0_0041A0D0(...);
uint FUN_0090cf54_0041A0D0_0041A0D0(...);
uint FUN_0090cf63_0041A0D0_0041A0D0(...);
uint FUN_0090d990_0041A0D0_0041A0D0(...);
uint FUN_0090da1e_0041A0D0_0041A0D0(...);
uint FUN_0090f574_0041A0D0_0041A0D0(...);
uint FUN_0090fcef_0041A0D0_0041A0D0(...);
uint FUN_009126f3_0041A0D0_0041A0D0(...);
uint FUN_0091286f_0041A0D0_0041A0D0(...);
uint FUN_009128a3_0041A0D0_0041A0D0(...);
uint FUN_009128bf_0041A0D0_0041A0D0(...);
uint FUN_00912964_0041A0D0_0041A0D0(...);
uint FUN_00912beb_0041A0D0_0041A0D0(...);
uint FUN_00913177_0041A0D0_0041A0D0(...);
uint FUN_009133da_0041A0D0_0041A0D0(...);
uint FUN_009134d6_0041A0D0_0041A0D0(...);
uint FUN_00913a5c_0041A0D0_0041A0D0(...);
uint FUN_00913ec2_0041A0D0_0041A0D0(...);
uint FUN_009143cb_0041A0D0_0041A0D0(...);
uint FUN_00914e14_0041A0D0_0041A0D0(...);
uint FUN_009457c6_0041A0D0_0041A0D0(...);
uint FUN_009d7e63_0041A0D0_0041A0D0(...);
uint FUN_00a6d837_0041A0D0_0041A0D0(...);
extern undefined DAT_00a81394_0041A0D0_0041A0D0;
extern undefined DAT_00a8299c_0041A0D0_0041A0D0;
extern undefined DAT_00a829a4_0041A0D0_0041A0D0;
extern undefined DAT_00a82b94_0041A0D0_0041A0D0;
extern undefined DAT_00a82b98_0041A0D0_0041A0D0;
extern undefined DAT_00b207c0_0041A0D0_0041A0D0;
extern undefined DAT_00b207cc_0041A0D0_0041A0D0;
extern undefined DAT_00b207d0_0041A0D0_0041A0D0;
extern undefined DAT_00b20d50_0041A0D0_0041A0D0;
extern undefined DAT_00b43c94_0041A0D0_0041A0D0;
extern undefined DAT_00b43cac_0041A0D0_0041A0D0;
extern undefined DAT_00b43ccc_0041A0D0_0041A0D0;
extern undefined DAT_00b43cec_0041A0D0_0041A0D0;
extern undefined DAT_00b43d5c_0041A0D0_0041A0D0;
extern undefined PTR_FUN_00a80810_0041A0D0_0041A0D0;
extern undefined PTR_FUN_00a812f8_0041A0D0_0041A0D0;
extern undefined PTR_FUN_00a829ac_0041A0D0_0041A0D0;
extern undefined PTR_FUN_00a82a20_0041A0D0_0041A0D0;
extern undefined PTR_FUN_00a82a70_0041A0D0_0041A0D0;
extern undefined PTR_FUN_00a82a88_0041A0D0_0041A0D0;
extern undefined PTR_FUN_00a82aa0_0041A0D0_0041A0D0;
extern undefined PTR_FUN_00a82aa4_0041A0D0_0041A0D0;
extern undefined PTR_FUN_00a82ab4_0041A0D0_0041A0D0;
extern undefined PTR_FUN_00a82ac8_0041A0D0_0041A0D0;
extern undefined PTR_PTR_00a80784_0041A0D0_0041A0D0;
extern undefined PTR_PTR_00a81174_0041A0D0_0041A0D0;
extern undefined PTR_PTR_00a82930_0041A0D0_0041A0D0;
extern undefined PTR_PTR_00a8298c_0041A0D0_0041A0D0;
extern undefined PTR_s_advisors_00b07d08_0041A0D0_0041A0D0;

/* mac: gAdviceMessageBox_0041A0D0_0041A0D0 (mac 00303b7c, calls) */

struct V0_0041A0D0_0041A0D0 { virtual int s0_0041A0D0_0041A0D0(); virtual int s1(); virtual int s2(); virtual int s3_0041A0D0_0041A0D0(); virtual int s4_0041A0D0_0041A0D0(); virtual int s5_0041A0D0_0041A0D0(); virtual int s6_0041A0D0_0041A0D0(); virtual int s7_0041A0D0_0041A0D0(); virtual int s8_0041A0D0_0041A0D0(); virtual int s9_0041A0D0_0041A0D0(); virtual int s10_0041A0D0_0041A0D0(); virtual int s11_0041A0D0_0041A0D0(); virtual int s12_0041A0D0_0041A0D0(); virtual int s13_0041A0D0_0041A0D0(); virtual int s14_0041A0D0_0041A0D0(); virtual int s15_0041A0D0_0041A0D0(); virtual int s16_0041A0D0_0041A0D0(); virtual int s17_0041A0D0_0041A0D0(); virtual int s18_0041A0D0_0041A0D0(); virtual int s19_0041A0D0_0041A0D0(); virtual int s20_0041A0D0_0041A0D0(); virtual int s21_0041A0D0_0041A0D0(); virtual int s22_0041A0D0_0041A0D0(); virtual int s23_0041A0D0_0041A0D0(); virtual int s24_0041A0D0_0041A0D0(); virtual int s25_0041A0D0_0041A0D0(); virtual int s26_0041A0D0_0041A0D0(); virtual int s27_0041A0D0_0041A0D0(); virtual int s28_0041A0D0_0041A0D0(); virtual int s29_0041A0D0_0041A0D0(); virtual int s30_0041A0D0_0041A0D0(); virtual int s31_0041A0D0_0041A0D0(); virtual int s32_0041A0D0_0041A0D0(); virtual int s33_0041A0D0_0041A0D0(); virtual int s34_0041A0D0_0041A0D0(); virtual int s35_0041A0D0_0041A0D0(); virtual int s36_0041A0D0_0041A0D0(); virtual int s37_0041A0D0_0041A0D0(); virtual int s38_0041A0D0_0041A0D0(); virtual int s39_0041A0D0_0041A0D0(); virtual int s40_0041A0D0_0041A0D0(); virtual int s41_0041A0D0_0041A0D0(); virtual int s42_0041A0D0_0041A0D0(); virtual int s43_0041A0D0_0041A0D0(); virtual int s44_0041A0D0_0041A0D0(); virtual int s45_0041A0D0_0041A0D0(); virtual int s46_0041A0D0_0041A0D0(); virtual int s47_0041A0D0_0041A0D0(); virtual int s48_0041A0D0_0041A0D0(); virtual int s49_0041A0D0_0041A0D0(); virtual int s50_0041A0D0_0041A0D0(); virtual int s51_0041A0D0_0041A0D0(); virtual int s52_0041A0D0_0041A0D0(); virtual int s53_0041A0D0_0041A0D0(); virtual int s54_0041A0D0_0041A0D0(); virtual int s55_0041A0D0_0041A0D0(); virtual int s56_0041A0D0_0041A0D0(); virtual int s57_0041A0D0_0041A0D0(); virtual int s58_0041A0D0_0041A0D0(); virtual int s59_0041A0D0_0041A0D0(); virtual int s60_0041A0D0_0041A0D0(); virtual int s61_0041A0D0_0041A0D0(); virtual int s62_0041A0D0_0041A0D0(); virtual int s63_0041A0D0_0041A0D0(); virtual int s64_0041A0D0_0041A0D0(); virtual int s65_0041A0D0_0041A0D0(); virtual int s66_0041A0D0_0041A0D0(); virtual int s67_0041A0D0_0041A0D0(); virtual int s68_0041A0D0_0041A0D0(); virtual int s69_0041A0D0_0041A0D0(); virtual int s70_0041A0D0_0041A0D0(); virtual int s71_0041A0D0_0041A0D0(); virtual int s72_0041A0D0_0041A0D0(); virtual int s73_0041A0D0_0041A0D0(); virtual int s74_0041A0D0_0041A0D0(); virtual int s75_0041A0D0_0041A0D0(); virtual int s76_0041A0D0_0041A0D0(); virtual int s77_0041A0D0_0041A0D0(); virtual int s78_0041A0D0_0041A0D0(); virtual int s79_0041A0D0_0041A0D0(); virtual int s80_0041A0D0_0041A0D0(); virtual int s81_0041A0D0_0041A0D0(); virtual int s82_0041A0D0_0041A0D0(); virtual int s83_0041A0D0_0041A0D0(); virtual int s84_0041A0D0_0041A0D0(); virtual int s85_0041A0D0_0041A0D0(); virtual int s86_0041A0D0_0041A0D0(); virtual int s87_0041A0D0_0041A0D0(); virtual int s88_0041A0D0_0041A0D0(); virtual int s89_0041A0D0_0041A0D0(); virtual int s90_0041A0D0_0041A0D0(); virtual int s91_0041A0D0_0041A0D0(); virtual int s92_0041A0D0_0041A0D0(); virtual int s93_0041A0D0_0041A0D0(); virtual int s94_0041A0D0_0041A0D0(); virtual int s95_0041A0D0_0041A0D0(); virtual int s96_0041A0D0_0041A0D0(); virtual int s97_0041A0D0_0041A0D0(); virtual int s98_0041A0D0_0041A0D0(); virtual int s99_0041A0D0_0041A0D0(); virtual int s100_0041A0D0_0041A0D0(); virtual int s101_0041A0D0_0041A0D0(); virtual int s102_0041A0D0_0041A0D0(); virtual int s103_0041A0D0_0041A0D0(); virtual int s104_0041A0D0_0041A0D0(); virtual int s105_0041A0D0_0041A0D0(); virtual int s106_0041A0D0_0041A0D0(); virtual int s107_0041A0D0_0041A0D0(); virtual int s108_0041A0D0_0041A0D0(); virtual int s109_0041A0D0_0041A0D0(); virtual int s110_0041A0D0_0041A0D0(); virtual int s111_0041A0D0_0041A0D0(); virtual int s112_0041A0D0_0041A0D0(); virtual int s113_0041A0D0_0041A0D0(); virtual int s114_0041A0D0_0041A0D0(); virtual int s115_0041A0D0_0041A0D0(); virtual int s116_0041A0D0_0041A0D0(); virtual int s117_0041A0D0_0041A0D0(); virtual int s118_0041A0D0_0041A0D0(); virtual int s119_0041A0D0_0041A0D0(); virtual int s120_0041A0D0_0041A0D0(); virtual int s121_0041A0D0_0041A0D0(); virtual int s122_0041A0D0_0041A0D0(); virtual int s123_0041A0D0_0041A0D0(); virtual int s124_0041A0D0_0041A0D0(); virtual int s125_0041A0D0_0041A0D0(); virtual int s126_0041A0D0_0041A0D0(); virtual int s127_0041A0D0_0041A0D0(); };
struct V1_0041A0D0_0041A0D0 { virtual int s0_0041A0D0_0041A0D0(int); virtual int s1(int); virtual int s2(int); virtual int s3_0041A0D0_0041A0D0(int); virtual int s4_0041A0D0_0041A0D0(int); virtual int s5_0041A0D0_0041A0D0(int); virtual int s6_0041A0D0_0041A0D0(int); virtual int s7_0041A0D0_0041A0D0(int); virtual int s8_0041A0D0_0041A0D0(int); virtual int s9_0041A0D0_0041A0D0(int); virtual int s10_0041A0D0_0041A0D0(int); virtual int s11_0041A0D0_0041A0D0(int); virtual int s12_0041A0D0_0041A0D0(int); virtual int s13_0041A0D0_0041A0D0(int); virtual int s14_0041A0D0_0041A0D0(int); virtual int s15_0041A0D0_0041A0D0(int); virtual int s16_0041A0D0_0041A0D0(int); virtual int s17_0041A0D0_0041A0D0(int); virtual int s18_0041A0D0_0041A0D0(int); virtual int s19_0041A0D0_0041A0D0(int); virtual int s20_0041A0D0_0041A0D0(int); virtual int s21_0041A0D0_0041A0D0(int); virtual int s22_0041A0D0_0041A0D0(int); virtual int s23_0041A0D0_0041A0D0(int); virtual int s24_0041A0D0_0041A0D0(int); virtual int s25_0041A0D0_0041A0D0(int); virtual int s26_0041A0D0_0041A0D0(int); virtual int s27_0041A0D0_0041A0D0(int); virtual int s28_0041A0D0_0041A0D0(int); virtual int s29_0041A0D0_0041A0D0(int); virtual int s30_0041A0D0_0041A0D0(int); virtual int s31_0041A0D0_0041A0D0(int); virtual int s32_0041A0D0_0041A0D0(int); virtual int s33_0041A0D0_0041A0D0(int); virtual int s34_0041A0D0_0041A0D0(int); virtual int s35_0041A0D0_0041A0D0(int); virtual int s36_0041A0D0_0041A0D0(int); virtual int s37_0041A0D0_0041A0D0(int); virtual int s38_0041A0D0_0041A0D0(int); virtual int s39_0041A0D0_0041A0D0(int); virtual int s40_0041A0D0_0041A0D0(int); virtual int s41_0041A0D0_0041A0D0(int); virtual int s42_0041A0D0_0041A0D0(int); virtual int s43_0041A0D0_0041A0D0(int); virtual int s44_0041A0D0_0041A0D0(int); virtual int s45_0041A0D0_0041A0D0(int); virtual int s46_0041A0D0_0041A0D0(int); virtual int s47_0041A0D0_0041A0D0(int); virtual int s48_0041A0D0_0041A0D0(int); virtual int s49_0041A0D0_0041A0D0(int); virtual int s50_0041A0D0_0041A0D0(int); virtual int s51_0041A0D0_0041A0D0(int); virtual int s52_0041A0D0_0041A0D0(int); virtual int s53_0041A0D0_0041A0D0(int); virtual int s54_0041A0D0_0041A0D0(int); virtual int s55_0041A0D0_0041A0D0(int); virtual int s56_0041A0D0_0041A0D0(int); virtual int s57_0041A0D0_0041A0D0(int); virtual int s58_0041A0D0_0041A0D0(int); virtual int s59_0041A0D0_0041A0D0(int); virtual int s60_0041A0D0_0041A0D0(int); virtual int s61_0041A0D0_0041A0D0(int); virtual int s62_0041A0D0_0041A0D0(int); virtual int s63_0041A0D0_0041A0D0(int); virtual int s64_0041A0D0_0041A0D0(int); virtual int s65_0041A0D0_0041A0D0(int); virtual int s66_0041A0D0_0041A0D0(int); virtual int s67_0041A0D0_0041A0D0(int); virtual int s68_0041A0D0_0041A0D0(int); virtual int s69_0041A0D0_0041A0D0(int); virtual int s70_0041A0D0_0041A0D0(int); virtual int s71_0041A0D0_0041A0D0(int); virtual int s72_0041A0D0_0041A0D0(int); virtual int s73_0041A0D0_0041A0D0(int); virtual int s74_0041A0D0_0041A0D0(int); virtual int s75_0041A0D0_0041A0D0(int); virtual int s76_0041A0D0_0041A0D0(int); virtual int s77_0041A0D0_0041A0D0(int); virtual int s78_0041A0D0_0041A0D0(int); virtual int s79_0041A0D0_0041A0D0(int); virtual int s80_0041A0D0_0041A0D0(int); virtual int s81_0041A0D0_0041A0D0(int); virtual int s82_0041A0D0_0041A0D0(int); virtual int s83_0041A0D0_0041A0D0(int); virtual int s84_0041A0D0_0041A0D0(int); virtual int s85_0041A0D0_0041A0D0(int); virtual int s86_0041A0D0_0041A0D0(int); virtual int s87_0041A0D0_0041A0D0(int); virtual int s88_0041A0D0_0041A0D0(int); virtual int s89_0041A0D0_0041A0D0(int); virtual int s90_0041A0D0_0041A0D0(int); virtual int s91_0041A0D0_0041A0D0(int); virtual int s92_0041A0D0_0041A0D0(int); virtual int s93_0041A0D0_0041A0D0(int); virtual int s94_0041A0D0_0041A0D0(int); virtual int s95_0041A0D0_0041A0D0(int); virtual int s96_0041A0D0_0041A0D0(int); virtual int s97_0041A0D0_0041A0D0(int); virtual int s98_0041A0D0_0041A0D0(int); virtual int s99_0041A0D0_0041A0D0(int); virtual int s100_0041A0D0_0041A0D0(int); virtual int s101_0041A0D0_0041A0D0(int); virtual int s102_0041A0D0_0041A0D0(int); virtual int s103_0041A0D0_0041A0D0(int); virtual int s104_0041A0D0_0041A0D0(int); virtual int s105_0041A0D0_0041A0D0(int); virtual int s106_0041A0D0_0041A0D0(int); virtual int s107_0041A0D0_0041A0D0(int); virtual int s108_0041A0D0_0041A0D0(int); virtual int s109_0041A0D0_0041A0D0(int); virtual int s110_0041A0D0_0041A0D0(int); virtual int s111_0041A0D0_0041A0D0(int); virtual int s112_0041A0D0_0041A0D0(int); virtual int s113_0041A0D0_0041A0D0(int); virtual int s114_0041A0D0_0041A0D0(int); virtual int s115_0041A0D0_0041A0D0(int); virtual int s116_0041A0D0_0041A0D0(int); virtual int s117_0041A0D0_0041A0D0(int); virtual int s118_0041A0D0_0041A0D0(int); virtual int s119_0041A0D0_0041A0D0(int); virtual int s120_0041A0D0_0041A0D0(int); virtual int s121_0041A0D0_0041A0D0(int); virtual int s122_0041A0D0_0041A0D0(int); virtual int s123_0041A0D0_0041A0D0(int); virtual int s124_0041A0D0_0041A0D0(int); virtual int s125_0041A0D0_0041A0D0(int); virtual int s126_0041A0D0_0041A0D0(int); virtual int s127_0041A0D0_0041A0D0(int); };
struct V2_0041A0D0_0041A0D0 { virtual int s0_0041A0D0_0041A0D0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_0041A0D0_0041A0D0(int,int); virtual int s4_0041A0D0_0041A0D0(int,int); virtual int s5_0041A0D0_0041A0D0(int,int); virtual int s6_0041A0D0_0041A0D0(int,int); virtual int s7_0041A0D0_0041A0D0(int,int); virtual int s8_0041A0D0_0041A0D0(int,int); virtual int s9_0041A0D0_0041A0D0(int,int); virtual int s10_0041A0D0_0041A0D0(int,int); virtual int s11_0041A0D0_0041A0D0(int,int); virtual int s12_0041A0D0_0041A0D0(int,int); virtual int s13_0041A0D0_0041A0D0(int,int); virtual int s14_0041A0D0_0041A0D0(int,int); virtual int s15_0041A0D0_0041A0D0(int,int); virtual int s16_0041A0D0_0041A0D0(int,int); virtual int s17_0041A0D0_0041A0D0(int,int); virtual int s18_0041A0D0_0041A0D0(int,int); virtual int s19_0041A0D0_0041A0D0(int,int); virtual int s20_0041A0D0_0041A0D0(int,int); virtual int s21_0041A0D0_0041A0D0(int,int); virtual int s22_0041A0D0_0041A0D0(int,int); virtual int s23_0041A0D0_0041A0D0(int,int); virtual int s24_0041A0D0_0041A0D0(int,int); virtual int s25_0041A0D0_0041A0D0(int,int); virtual int s26_0041A0D0_0041A0D0(int,int); virtual int s27_0041A0D0_0041A0D0(int,int); virtual int s28_0041A0D0_0041A0D0(int,int); virtual int s29_0041A0D0_0041A0D0(int,int); virtual int s30_0041A0D0_0041A0D0(int,int); virtual int s31_0041A0D0_0041A0D0(int,int); virtual int s32_0041A0D0_0041A0D0(int,int); virtual int s33_0041A0D0_0041A0D0(int,int); virtual int s34_0041A0D0_0041A0D0(int,int); virtual int s35_0041A0D0_0041A0D0(int,int); virtual int s36_0041A0D0_0041A0D0(int,int); virtual int s37_0041A0D0_0041A0D0(int,int); virtual int s38_0041A0D0_0041A0D0(int,int); virtual int s39_0041A0D0_0041A0D0(int,int); virtual int s40_0041A0D0_0041A0D0(int,int); virtual int s41_0041A0D0_0041A0D0(int,int); virtual int s42_0041A0D0_0041A0D0(int,int); virtual int s43_0041A0D0_0041A0D0(int,int); virtual int s44_0041A0D0_0041A0D0(int,int); virtual int s45_0041A0D0_0041A0D0(int,int); virtual int s46_0041A0D0_0041A0D0(int,int); virtual int s47_0041A0D0_0041A0D0(int,int); virtual int s48_0041A0D0_0041A0D0(int,int); virtual int s49_0041A0D0_0041A0D0(int,int); virtual int s50_0041A0D0_0041A0D0(int,int); virtual int s51_0041A0D0_0041A0D0(int,int); virtual int s52_0041A0D0_0041A0D0(int,int); virtual int s53_0041A0D0_0041A0D0(int,int); virtual int s54_0041A0D0_0041A0D0(int,int); virtual int s55_0041A0D0_0041A0D0(int,int); virtual int s56_0041A0D0_0041A0D0(int,int); virtual int s57_0041A0D0_0041A0D0(int,int); virtual int s58_0041A0D0_0041A0D0(int,int); virtual int s59_0041A0D0_0041A0D0(int,int); virtual int s60_0041A0D0_0041A0D0(int,int); virtual int s61_0041A0D0_0041A0D0(int,int); virtual int s62_0041A0D0_0041A0D0(int,int); virtual int s63_0041A0D0_0041A0D0(int,int); virtual int s64_0041A0D0_0041A0D0(int,int); virtual int s65_0041A0D0_0041A0D0(int,int); virtual int s66_0041A0D0_0041A0D0(int,int); virtual int s67_0041A0D0_0041A0D0(int,int); virtual int s68_0041A0D0_0041A0D0(int,int); virtual int s69_0041A0D0_0041A0D0(int,int); virtual int s70_0041A0D0_0041A0D0(int,int); virtual int s71_0041A0D0_0041A0D0(int,int); virtual int s72_0041A0D0_0041A0D0(int,int); virtual int s73_0041A0D0_0041A0D0(int,int); virtual int s74_0041A0D0_0041A0D0(int,int); virtual int s75_0041A0D0_0041A0D0(int,int); virtual int s76_0041A0D0_0041A0D0(int,int); virtual int s77_0041A0D0_0041A0D0(int,int); virtual int s78_0041A0D0_0041A0D0(int,int); virtual int s79_0041A0D0_0041A0D0(int,int); virtual int s80_0041A0D0_0041A0D0(int,int); virtual int s81_0041A0D0_0041A0D0(int,int); virtual int s82_0041A0D0_0041A0D0(int,int); virtual int s83_0041A0D0_0041A0D0(int,int); virtual int s84_0041A0D0_0041A0D0(int,int); virtual int s85_0041A0D0_0041A0D0(int,int); virtual int s86_0041A0D0_0041A0D0(int,int); virtual int s87_0041A0D0_0041A0D0(int,int); virtual int s88_0041A0D0_0041A0D0(int,int); virtual int s89_0041A0D0_0041A0D0(int,int); virtual int s90_0041A0D0_0041A0D0(int,int); virtual int s91_0041A0D0_0041A0D0(int,int); virtual int s92_0041A0D0_0041A0D0(int,int); virtual int s93_0041A0D0_0041A0D0(int,int); virtual int s94_0041A0D0_0041A0D0(int,int); virtual int s95_0041A0D0_0041A0D0(int,int); virtual int s96_0041A0D0_0041A0D0(int,int); virtual int s97_0041A0D0_0041A0D0(int,int); virtual int s98_0041A0D0_0041A0D0(int,int); virtual int s99_0041A0D0_0041A0D0(int,int); virtual int s100_0041A0D0_0041A0D0(int,int); virtual int s101_0041A0D0_0041A0D0(int,int); virtual int s102_0041A0D0_0041A0D0(int,int); virtual int s103_0041A0D0_0041A0D0(int,int); virtual int s104_0041A0D0_0041A0D0(int,int); virtual int s105_0041A0D0_0041A0D0(int,int); virtual int s106_0041A0D0_0041A0D0(int,int); virtual int s107_0041A0D0_0041A0D0(int,int); virtual int s108_0041A0D0_0041A0D0(int,int); virtual int s109_0041A0D0_0041A0D0(int,int); virtual int s110_0041A0D0_0041A0D0(int,int); virtual int s111_0041A0D0_0041A0D0(int,int); virtual int s112_0041A0D0_0041A0D0(int,int); virtual int s113_0041A0D0_0041A0D0(int,int); virtual int s114_0041A0D0_0041A0D0(int,int); virtual int s115_0041A0D0_0041A0D0(int,int); virtual int s116_0041A0D0_0041A0D0(int,int); virtual int s117_0041A0D0_0041A0D0(int,int); virtual int s118_0041A0D0_0041A0D0(int,int); virtual int s119_0041A0D0_0041A0D0(int,int); virtual int s120_0041A0D0_0041A0D0(int,int); virtual int s121_0041A0D0_0041A0D0(int,int); virtual int s122_0041A0D0_0041A0D0(int,int); virtual int s123_0041A0D0_0041A0D0(int,int); virtual int s124_0041A0D0_0041A0D0(int,int); virtual int s125_0041A0D0_0041A0D0(int,int); virtual int s126_0041A0D0_0041A0D0(int,int); virtual int s127_0041A0D0_0041A0D0(int,int); };
struct V3_0041A0D0_0041A0D0 { virtual int s0_0041A0D0_0041A0D0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_0041A0D0_0041A0D0(int,int,int); virtual int s4_0041A0D0_0041A0D0(int,int,int); virtual int s5_0041A0D0_0041A0D0(int,int,int); virtual int s6_0041A0D0_0041A0D0(int,int,int); virtual int s7_0041A0D0_0041A0D0(int,int,int); virtual int s8_0041A0D0_0041A0D0(int,int,int); virtual int s9_0041A0D0_0041A0D0(int,int,int); virtual int s10_0041A0D0_0041A0D0(int,int,int); virtual int s11_0041A0D0_0041A0D0(int,int,int); virtual int s12_0041A0D0_0041A0D0(int,int,int); virtual int s13_0041A0D0_0041A0D0(int,int,int); virtual int s14_0041A0D0_0041A0D0(int,int,int); virtual int s15_0041A0D0_0041A0D0(int,int,int); virtual int s16_0041A0D0_0041A0D0(int,int,int); virtual int s17_0041A0D0_0041A0D0(int,int,int); virtual int s18_0041A0D0_0041A0D0(int,int,int); virtual int s19_0041A0D0_0041A0D0(int,int,int); virtual int s20_0041A0D0_0041A0D0(int,int,int); virtual int s21_0041A0D0_0041A0D0(int,int,int); virtual int s22_0041A0D0_0041A0D0(int,int,int); virtual int s23_0041A0D0_0041A0D0(int,int,int); virtual int s24_0041A0D0_0041A0D0(int,int,int); virtual int s25_0041A0D0_0041A0D0(int,int,int); virtual int s26_0041A0D0_0041A0D0(int,int,int); virtual int s27_0041A0D0_0041A0D0(int,int,int); virtual int s28_0041A0D0_0041A0D0(int,int,int); virtual int s29_0041A0D0_0041A0D0(int,int,int); virtual int s30_0041A0D0_0041A0D0(int,int,int); virtual int s31_0041A0D0_0041A0D0(int,int,int); virtual int s32_0041A0D0_0041A0D0(int,int,int); virtual int s33_0041A0D0_0041A0D0(int,int,int); virtual int s34_0041A0D0_0041A0D0(int,int,int); virtual int s35_0041A0D0_0041A0D0(int,int,int); virtual int s36_0041A0D0_0041A0D0(int,int,int); virtual int s37_0041A0D0_0041A0D0(int,int,int); virtual int s38_0041A0D0_0041A0D0(int,int,int); virtual int s39_0041A0D0_0041A0D0(int,int,int); virtual int s40_0041A0D0_0041A0D0(int,int,int); virtual int s41_0041A0D0_0041A0D0(int,int,int); virtual int s42_0041A0D0_0041A0D0(int,int,int); virtual int s43_0041A0D0_0041A0D0(int,int,int); virtual int s44_0041A0D0_0041A0D0(int,int,int); virtual int s45_0041A0D0_0041A0D0(int,int,int); virtual int s46_0041A0D0_0041A0D0(int,int,int); virtual int s47_0041A0D0_0041A0D0(int,int,int); virtual int s48_0041A0D0_0041A0D0(int,int,int); virtual int s49_0041A0D0_0041A0D0(int,int,int); virtual int s50_0041A0D0_0041A0D0(int,int,int); virtual int s51_0041A0D0_0041A0D0(int,int,int); virtual int s52_0041A0D0_0041A0D0(int,int,int); virtual int s53_0041A0D0_0041A0D0(int,int,int); virtual int s54_0041A0D0_0041A0D0(int,int,int); virtual int s55_0041A0D0_0041A0D0(int,int,int); virtual int s56_0041A0D0_0041A0D0(int,int,int); virtual int s57_0041A0D0_0041A0D0(int,int,int); virtual int s58_0041A0D0_0041A0D0(int,int,int); virtual int s59_0041A0D0_0041A0D0(int,int,int); virtual int s60_0041A0D0_0041A0D0(int,int,int); virtual int s61_0041A0D0_0041A0D0(int,int,int); virtual int s62_0041A0D0_0041A0D0(int,int,int); virtual int s63_0041A0D0_0041A0D0(int,int,int); virtual int s64_0041A0D0_0041A0D0(int,int,int); virtual int s65_0041A0D0_0041A0D0(int,int,int); virtual int s66_0041A0D0_0041A0D0(int,int,int); virtual int s67_0041A0D0_0041A0D0(int,int,int); virtual int s68_0041A0D0_0041A0D0(int,int,int); virtual int s69_0041A0D0_0041A0D0(int,int,int); virtual int s70_0041A0D0_0041A0D0(int,int,int); virtual int s71_0041A0D0_0041A0D0(int,int,int); virtual int s72_0041A0D0_0041A0D0(int,int,int); virtual int s73_0041A0D0_0041A0D0(int,int,int); virtual int s74_0041A0D0_0041A0D0(int,int,int); virtual int s75_0041A0D0_0041A0D0(int,int,int); virtual int s76_0041A0D0_0041A0D0(int,int,int); virtual int s77_0041A0D0_0041A0D0(int,int,int); virtual int s78_0041A0D0_0041A0D0(int,int,int); virtual int s79_0041A0D0_0041A0D0(int,int,int); virtual int s80_0041A0D0_0041A0D0(int,int,int); virtual int s81_0041A0D0_0041A0D0(int,int,int); virtual int s82_0041A0D0_0041A0D0(int,int,int); virtual int s83_0041A0D0_0041A0D0(int,int,int); virtual int s84_0041A0D0_0041A0D0(int,int,int); virtual int s85_0041A0D0_0041A0D0(int,int,int); virtual int s86_0041A0D0_0041A0D0(int,int,int); virtual int s87_0041A0D0_0041A0D0(int,int,int); virtual int s88_0041A0D0_0041A0D0(int,int,int); virtual int s89_0041A0D0_0041A0D0(int,int,int); virtual int s90_0041A0D0_0041A0D0(int,int,int); virtual int s91_0041A0D0_0041A0D0(int,int,int); virtual int s92_0041A0D0_0041A0D0(int,int,int); virtual int s93_0041A0D0_0041A0D0(int,int,int); virtual int s94_0041A0D0_0041A0D0(int,int,int); virtual int s95_0041A0D0_0041A0D0(int,int,int); virtual int s96_0041A0D0_0041A0D0(int,int,int); virtual int s97_0041A0D0_0041A0D0(int,int,int); virtual int s98_0041A0D0_0041A0D0(int,int,int); virtual int s99_0041A0D0_0041A0D0(int,int,int); virtual int s100_0041A0D0_0041A0D0(int,int,int); virtual int s101_0041A0D0_0041A0D0(int,int,int); virtual int s102_0041A0D0_0041A0D0(int,int,int); virtual int s103_0041A0D0_0041A0D0(int,int,int); virtual int s104_0041A0D0_0041A0D0(int,int,int); virtual int s105_0041A0D0_0041A0D0(int,int,int); virtual int s106_0041A0D0_0041A0D0(int,int,int); virtual int s107_0041A0D0_0041A0D0(int,int,int); virtual int s108_0041A0D0_0041A0D0(int,int,int); virtual int s109_0041A0D0_0041A0D0(int,int,int); virtual int s110_0041A0D0_0041A0D0(int,int,int); virtual int s111_0041A0D0_0041A0D0(int,int,int); virtual int s112_0041A0D0_0041A0D0(int,int,int); virtual int s113_0041A0D0_0041A0D0(int,int,int); virtual int s114_0041A0D0_0041A0D0(int,int,int); virtual int s115_0041A0D0_0041A0D0(int,int,int); virtual int s116_0041A0D0_0041A0D0(int,int,int); virtual int s117_0041A0D0_0041A0D0(int,int,int); virtual int s118_0041A0D0_0041A0D0(int,int,int); virtual int s119_0041A0D0_0041A0D0(int,int,int); virtual int s120_0041A0D0_0041A0D0(int,int,int); virtual int s121_0041A0D0_0041A0D0(int,int,int); virtual int s122_0041A0D0_0041A0D0(int,int,int); virtual int s123_0041A0D0_0041A0D0(int,int,int); virtual int s124_0041A0D0_0041A0D0(int,int,int); virtual int s125_0041A0D0_0041A0D0(int,int,int); virtual int s126_0041A0D0_0041A0D0(int,int,int); virtual int s127_0041A0D0_0041A0D0(int,int,int); };
struct V4_0041A0D0_0041A0D0 { virtual int s0_0041A0D0_0041A0D0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_0041A0D0_0041A0D0(int,int,int,int); virtual int s4_0041A0D0_0041A0D0(int,int,int,int); virtual int s5_0041A0D0_0041A0D0(int,int,int,int); virtual int s6_0041A0D0_0041A0D0(int,int,int,int); virtual int s7_0041A0D0_0041A0D0(int,int,int,int); virtual int s8_0041A0D0_0041A0D0(int,int,int,int); virtual int s9_0041A0D0_0041A0D0(int,int,int,int); virtual int s10_0041A0D0_0041A0D0(int,int,int,int); virtual int s11_0041A0D0_0041A0D0(int,int,int,int); virtual int s12_0041A0D0_0041A0D0(int,int,int,int); virtual int s13_0041A0D0_0041A0D0(int,int,int,int); virtual int s14_0041A0D0_0041A0D0(int,int,int,int); virtual int s15_0041A0D0_0041A0D0(int,int,int,int); virtual int s16_0041A0D0_0041A0D0(int,int,int,int); virtual int s17_0041A0D0_0041A0D0(int,int,int,int); virtual int s18_0041A0D0_0041A0D0(int,int,int,int); virtual int s19_0041A0D0_0041A0D0(int,int,int,int); virtual int s20_0041A0D0_0041A0D0(int,int,int,int); virtual int s21_0041A0D0_0041A0D0(int,int,int,int); virtual int s22_0041A0D0_0041A0D0(int,int,int,int); virtual int s23_0041A0D0_0041A0D0(int,int,int,int); virtual int s24_0041A0D0_0041A0D0(int,int,int,int); virtual int s25_0041A0D0_0041A0D0(int,int,int,int); virtual int s26_0041A0D0_0041A0D0(int,int,int,int); virtual int s27_0041A0D0_0041A0D0(int,int,int,int); virtual int s28_0041A0D0_0041A0D0(int,int,int,int); virtual int s29_0041A0D0_0041A0D0(int,int,int,int); virtual int s30_0041A0D0_0041A0D0(int,int,int,int); virtual int s31_0041A0D0_0041A0D0(int,int,int,int); virtual int s32_0041A0D0_0041A0D0(int,int,int,int); virtual int s33_0041A0D0_0041A0D0(int,int,int,int); virtual int s34_0041A0D0_0041A0D0(int,int,int,int); virtual int s35_0041A0D0_0041A0D0(int,int,int,int); virtual int s36_0041A0D0_0041A0D0(int,int,int,int); virtual int s37_0041A0D0_0041A0D0(int,int,int,int); virtual int s38_0041A0D0_0041A0D0(int,int,int,int); virtual int s39_0041A0D0_0041A0D0(int,int,int,int); virtual int s40_0041A0D0_0041A0D0(int,int,int,int); virtual int s41_0041A0D0_0041A0D0(int,int,int,int); virtual int s42_0041A0D0_0041A0D0(int,int,int,int); virtual int s43_0041A0D0_0041A0D0(int,int,int,int); virtual int s44_0041A0D0_0041A0D0(int,int,int,int); virtual int s45_0041A0D0_0041A0D0(int,int,int,int); virtual int s46_0041A0D0_0041A0D0(int,int,int,int); virtual int s47_0041A0D0_0041A0D0(int,int,int,int); virtual int s48_0041A0D0_0041A0D0(int,int,int,int); virtual int s49_0041A0D0_0041A0D0(int,int,int,int); virtual int s50_0041A0D0_0041A0D0(int,int,int,int); virtual int s51_0041A0D0_0041A0D0(int,int,int,int); virtual int s52_0041A0D0_0041A0D0(int,int,int,int); virtual int s53_0041A0D0_0041A0D0(int,int,int,int); virtual int s54_0041A0D0_0041A0D0(int,int,int,int); virtual int s55_0041A0D0_0041A0D0(int,int,int,int); virtual int s56_0041A0D0_0041A0D0(int,int,int,int); virtual int s57_0041A0D0_0041A0D0(int,int,int,int); virtual int s58_0041A0D0_0041A0D0(int,int,int,int); virtual int s59_0041A0D0_0041A0D0(int,int,int,int); virtual int s60_0041A0D0_0041A0D0(int,int,int,int); virtual int s61_0041A0D0_0041A0D0(int,int,int,int); virtual int s62_0041A0D0_0041A0D0(int,int,int,int); virtual int s63_0041A0D0_0041A0D0(int,int,int,int); virtual int s64_0041A0D0_0041A0D0(int,int,int,int); virtual int s65_0041A0D0_0041A0D0(int,int,int,int); virtual int s66_0041A0D0_0041A0D0(int,int,int,int); virtual int s67_0041A0D0_0041A0D0(int,int,int,int); virtual int s68_0041A0D0_0041A0D0(int,int,int,int); virtual int s69_0041A0D0_0041A0D0(int,int,int,int); virtual int s70_0041A0D0_0041A0D0(int,int,int,int); virtual int s71_0041A0D0_0041A0D0(int,int,int,int); virtual int s72_0041A0D0_0041A0D0(int,int,int,int); virtual int s73_0041A0D0_0041A0D0(int,int,int,int); virtual int s74_0041A0D0_0041A0D0(int,int,int,int); virtual int s75_0041A0D0_0041A0D0(int,int,int,int); virtual int s76_0041A0D0_0041A0D0(int,int,int,int); virtual int s77_0041A0D0_0041A0D0(int,int,int,int); virtual int s78_0041A0D0_0041A0D0(int,int,int,int); virtual int s79_0041A0D0_0041A0D0(int,int,int,int); virtual int s80_0041A0D0_0041A0D0(int,int,int,int); virtual int s81_0041A0D0_0041A0D0(int,int,int,int); virtual int s82_0041A0D0_0041A0D0(int,int,int,int); virtual int s83_0041A0D0_0041A0D0(int,int,int,int); virtual int s84_0041A0D0_0041A0D0(int,int,int,int); virtual int s85_0041A0D0_0041A0D0(int,int,int,int); virtual int s86_0041A0D0_0041A0D0(int,int,int,int); virtual int s87_0041A0D0_0041A0D0(int,int,int,int); virtual int s88_0041A0D0_0041A0D0(int,int,int,int); virtual int s89_0041A0D0_0041A0D0(int,int,int,int); virtual int s90_0041A0D0_0041A0D0(int,int,int,int); virtual int s91_0041A0D0_0041A0D0(int,int,int,int); virtual int s92_0041A0D0_0041A0D0(int,int,int,int); virtual int s93_0041A0D0_0041A0D0(int,int,int,int); virtual int s94_0041A0D0_0041A0D0(int,int,int,int); virtual int s95_0041A0D0_0041A0D0(int,int,int,int); virtual int s96_0041A0D0_0041A0D0(int,int,int,int); virtual int s97_0041A0D0_0041A0D0(int,int,int,int); virtual int s98_0041A0D0_0041A0D0(int,int,int,int); virtual int s99_0041A0D0_0041A0D0(int,int,int,int); virtual int s100_0041A0D0_0041A0D0(int,int,int,int); virtual int s101_0041A0D0_0041A0D0(int,int,int,int); virtual int s102_0041A0D0_0041A0D0(int,int,int,int); virtual int s103_0041A0D0_0041A0D0(int,int,int,int); virtual int s104_0041A0D0_0041A0D0(int,int,int,int); virtual int s105_0041A0D0_0041A0D0(int,int,int,int); virtual int s106_0041A0D0_0041A0D0(int,int,int,int); virtual int s107_0041A0D0_0041A0D0(int,int,int,int); virtual int s108_0041A0D0_0041A0D0(int,int,int,int); virtual int s109_0041A0D0_0041A0D0(int,int,int,int); virtual int s110_0041A0D0_0041A0D0(int,int,int,int); virtual int s111_0041A0D0_0041A0D0(int,int,int,int); virtual int s112_0041A0D0_0041A0D0(int,int,int,int); virtual int s113_0041A0D0_0041A0D0(int,int,int,int); virtual int s114_0041A0D0_0041A0D0(int,int,int,int); virtual int s115_0041A0D0_0041A0D0(int,int,int,int); virtual int s116_0041A0D0_0041A0D0(int,int,int,int); virtual int s117_0041A0D0_0041A0D0(int,int,int,int); virtual int s118_0041A0D0_0041A0D0(int,int,int,int); virtual int s119_0041A0D0_0041A0D0(int,int,int,int); virtual int s120_0041A0D0_0041A0D0(int,int,int,int); virtual int s121_0041A0D0_0041A0D0(int,int,int,int); virtual int s122_0041A0D0_0041A0D0(int,int,int,int); virtual int s123_0041A0D0_0041A0D0(int,int,int,int); virtual int s124_0041A0D0_0041A0D0(int,int,int,int); virtual int s125_0041A0D0_0041A0D0(int,int,int,int); virtual int s126_0041A0D0_0041A0D0(int,int,int,int); virtual int s127_0041A0D0_0041A0D0(int,int,int,int); };
struct V5_0041A0D0_0041A0D0 { virtual int s0_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s4_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s5_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s6_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s7_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s8_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s9_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s10_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s11_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s12_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s13_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s14_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s15_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s16_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s17_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s18_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s19_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s20_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s21_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s22_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s23_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s24_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s25_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s26_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s27_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s28_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s29_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s30_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s31_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s32_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s33_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s34_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s35_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s36_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s37_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s38_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s39_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s40_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s41_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s42_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s43_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s44_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s45_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s46_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s47_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s48_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s49_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s50_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s51_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s52_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s53_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s54_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s55_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s56_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s57_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s58_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s59_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s60_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s61_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s62_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s63_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s64_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s65_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s66_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s67_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s68_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s69_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s70_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s71_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s72_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s73_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s74_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s75_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s76_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s77_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s78_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s79_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s80_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s81_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s82_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s83_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s84_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s85_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s86_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s87_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s88_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s89_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s90_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s91_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s92_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s93_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s94_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s95_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s96_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s97_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s98_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s99_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s100_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s101_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s102_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s103_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s104_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s105_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s106_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s107_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s108_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s109_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s110_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s111_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s112_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s113_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s114_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s115_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s116_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s117_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s118_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s119_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s120_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s121_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s122_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s123_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s124_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s125_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s126_0041A0D0_0041A0D0(int,int,int,int,int); virtual int s127_0041A0D0_0041A0D0(int,int,int,int,int); };
#define VC0(o,n) ((V0_0041A0D0_0041A0D0*)(o))->s##n()
#define VC1(o,n,a0) ((V1_0041A0D0_0041A0D0*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_0041A0D0_0041A0D0*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_0041A0D0_0041A0D0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_0041A0D0_0041A0D0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_0041A0D0_0041A0D0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct G41T1_0041A0D0_0041A0D0 { int *head; int size; void Erase(int); };
struct G41T2_0041A0D0_0041A0D0 { int *head; int size; void Erase(int); };
struct G41X90_0041A0D0_0041A0D0 { void F_0041A0D0_0041A0D0(); };
struct G41X74_0041A0D0_0041A0D0 { void F_0041A0D0_0041A0D0(); };
struct G41X14_0041A0D0_0041A0D0 { void F_0041A0D0_0041A0D0(); };
void __cdecl Free_0041A0D0_0041A0D0_0041A0D0(void *p);
extern int DAT_00b207c0_0041A0D0_0041A0D0_0041A0D0;
struct Nd_0041A0D0_0041A0D0_0041A0D0 { int color; Nd_0041A0D0_0041A0D0_0041A0D0 *parent, *left, *right; };
struct TA_0041A0D0_0041A0D0_0041A0D0 {
  Nd_0041A0D0_0041A0D0_0041A0D0 *head; unsigned count;
  void Erase(Nd_0041A0D0_0041A0D0_0041A0D0 *n);
  __forceinline ~TA_0041A0D0_0041A0D0_0041A0D0() {
    if (count != 0) {
      Erase(head->parent);
      head->left = head;
      head->parent = 0;
      head->right = head;
      count = 0;
    }
    if (head) Free_0041A0D0_0041A0D0_0041A0D0(head);
  }
};
struct TB_0041A0D0_0041A0D0_0041A0D0 {
  Nd_0041A0D0_0041A0D0_0041A0D0 *head; unsigned count;
  void Erase(Nd_0041A0D0_0041A0D0_0041A0D0 *n);
  __forceinline ~TB_0041A0D0_0041A0D0_0041A0D0() {
    if (count != 0) {
      Erase(head->parent);
      head->left = head;
      head->parent = 0;
      head->right = head;
      count = 0;
    }
    if (head) Free_0041A0D0_0041A0D0_0041A0D0(head);
  }
};
struct R_0041A0D0_0041A0D0_0041A0D0 { virtual void v0_0041A0D0_0041A0D0(); virtual void v1_0041A0D0_0041A0D0(); virtual void Release(); };
struct RP_0041A0D0_0041A0D0_0041A0D0 { R_0041A0D0_0041A0D0_0041A0D0 *p; __forceinline ~RP_0041A0D0_0041A0D0_0041A0D0() { if (p) p->Release(); } };
struct FP_0041A0D0_0041A0D0_0041A0D0 { void *p; __forceinline ~FP_0041A0D0_0041A0D0_0041A0D0() { if (p) Free_0041A0D0_0041A0D0_0041A0D0(p); } };
struct M74_0041A0D0_0041A0D0_0041A0D0 { char b[0xc]; ~M74_0041A0D0_0041A0D0_0041A0D0(); };
struct M90_0041A0D0_0041A0D0_0041A0D0 { char b[4]; ~M90_0041A0D0_0041A0D0_0041A0D0(); };
struct I0_0041A0D0_0041A0D0_0041A0D0 { virtual void i0_0041A0D0_0041A0D0(); };
struct I4_0041A0D0_0041A0D0_0041A0D0 { virtual void i4_0041A0D0_0041A0D0(); };
struct I8_0041A0D0_0041A0D0_0041A0D0 { virtual void i8_0041A0D0_0041A0D0(); };
struct B0c_0041A0D0_0041A0D0_0041A0D0 { virtual void bc_0041A0D0_0041A0D0(); __forceinline ~B0c_0041A0D0_0041A0D0_0041A0D0() { DAT_00b207c0_0041A0D0_0041A0D0_0041A0D0 = 0; } };
struct I10_0041A0D0_0041A0D0_0041A0D0 { virtual void i10_0041A0D0_0041A0D0(); };
struct B14_0041A0D0_0041A0D0_0041A0D0 { virtual void b14_0041A0D0_0041A0D0(); char pad_0x18[0x4c - 0x18]; ~B14_0041A0D0_0041A0D0_0041A0D0(); };
struct C_0041A0D0_0041A0D0_0041A0D0 : I0_0041A0D0_0041A0D0_0041A0D0, I4_0041A0D0_0041A0D0_0041A0D0, I8_0041A0D0_0041A0D0_0041A0D0, B0c_0041A0D0_0041A0D0_0041A0D0, I10_0041A0D0_0041A0D0_0041A0D0, B14_0041A0D0_0041A0D0_0041A0D0 {
  TB_0041A0D0_0041A0D0_0041A0D0 t4c;
  char pad_0xad54[4];
  RP_0041A0D0_0041A0D0_0041A0D0 r58;
  RP_0041A0D0_0041A0D0_0041A0D0 r5c;
  char pad_0xad60[4];
  RP_0041A0D0_0041A0D0_0041A0D0 r64;
  TA_0041A0D0_0041A0D0_0041A0D0 t68;
  char pad_0xad70[4];
  M74_0041A0D0_0041A0D0_0041A0D0 m74;
  FP_0041A0D0_0041A0D0_0041A0D0 p80;
  char pad_0x84[0x90 - 0x84];
  M90_0041A0D0_0041A0D0_0041A0D0 m90;
  virtual void i0_0041A0D0_0041A0D0(); virtual void i4_0041A0D0_0041A0D0(); virtual void i8_0041A0D0_0041A0D0(); virtual void bc_0041A0D0_0041A0D0(); virtual void i10_0041A0D0_0041A0D0(); virtual void b14_0041A0D0_0041A0D0();
  ~C_0041A0D0_0041A0D0_0041A0D0();
};
#pragma code_seg(".text$0041A0D0")
C_0041A0D0_0041A0D0_0041A0D0::~C_0041A0D0_0041A0D0_0041A0D0()
{
}
#pragma code_seg()










