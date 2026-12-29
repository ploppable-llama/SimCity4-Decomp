//@@block 006CFBC0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_006CFBC0; typedef unsigned int undefined4; typedef unsigned long long undefined5_006CFBC0;
typedef unsigned long long undefined6_006CFBC0; typedef unsigned long long undefined7_006CFBC0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_006CFBC0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_006CFBC0; typedef unsigned int uint3_006CFBC0;
typedef int code(...); typedef long double float10_006CFBC0; typedef unsigned short wchar16_006CFBC0; typedef int bool32_006CFBC0;
typedef unsigned int dword_006CFBC0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_006CFBC0;
typedef struct _iobuf_006CFBC0 FILE; typedef int BOOL; typedef struct _tiddata_006CFBC0 *_ptiddata_006CFBC0; void int3_006CFBC0(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_006CFBC0)(x))
#define SUB12(x,o) ((ushort)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_006CFBC0)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_006CFBC0)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_006CFBC0)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_006CFBC0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_006CFBC0)(x))
#define SUB22(x,o) ((ushort)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_006CFBC0)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_006CFBC0)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_006CFBC0)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_006CFBC0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_006CFBC0)(x))
#define SUB32(x,o) ((ushort)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_006CFBC0)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_006CFBC0)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_006CFBC0)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_006CFBC0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_006CFBC0)(x))
#define SUB42(x,o) ((ushort)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_006CFBC0)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_006CFBC0)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_006CFBC0)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_006CFBC0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_006CFBC0)(x))
#define SUB52(x,o) ((ushort)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_006CFBC0)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_006CFBC0)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_006CFBC0)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_006CFBC0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_006CFBC0)((a)+(b))<(ulonglong_006CFBC0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_006CFBC0)(x))
#define SUB62(x,o) ((ushort)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_006CFBC0)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_006CFBC0)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_006CFBC0)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_006CFBC0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_006CFBC0)((a)+(b))<(ulonglong_006CFBC0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_006CFBC0)(x))
#define SUB72(x,o) ((ushort)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_006CFBC0)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_006CFBC0)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_006CFBC0)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_006CFBC0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_006CFBC0)((a)+(b))<(ulonglong_006CFBC0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_006CFBC0)(x))
#define SUB82(x,o) ((ushort)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_006CFBC0)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_006CFBC0)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_006CFBC0)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_006CFBC0)((ulonglong_006CFBC0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_006CFBC0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_006CFBC0)((a)+(b))<(ulonglong_006CFBC0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 * __fastcall FUN_006cf2f0_006CFBC0(undefined4 *arg1, int _edx, byte arg2);
undefined4 __fastcall Clone_006CF3E0_006CFBC0(int arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_006cf5c0_006CFBC0(undefined4 *arg1, int _edx, undefined4 arg2);
void  FUN_006cf660_006CFBC0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3, int arg4);
undefined4 __fastcall ProposeDeal_006CF780_006CFBC0(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4  FUN_006cf940_006CFBC0(...);
void __fastcall FUN_006cf960_006CFBC0(int *arg1);
void  FUN_006cfac0_006CFBC0(undefined4 *arg1, int *arg2, int *arg3, undefined4 *arg4, int arg5);
undefined4 __fastcall FUN_006cfbc0_006CFBC0(int arg1);
void  FUN_006cfca0_006CFBC0(undefined4 *arg1, int *arg2, int *arg3);
uint  FUN_006cfdc0_006CFBC0(int *arg1);
void __fastcall FUN_006cff30_006CFBC0(int arg1, int _edx, int arg2, int *arg3);
void __fastcall GetConnectionsOfTypeToCity_006D0010_006CFBC0(int arg1, int _edx, int arg2, int arg3, int *arg4);
void __fastcall FUN_006d0100_006CFBC0(int arg1, int _edx, int arg2, int *arg3);
void  FUN_006d01e0_006CFBC0(...);
void __fastcall FUN_006d0760_006CFBC0(int arg1, int _edx, int arg2, int *arg3);
void __fastcall FUN_006d0840_006CFBC0(int arg1, int _edx, int arg2, int arg3, int *arg4);
undefined4 * __fastcall FUN_006d0930_006CFBC0(undefined4 *arg1);
undefined4 * __fastcall FUN_006d09d0_006CFBC0(undefined4 *arg1, int _edx, byte arg2);
/* WARNING: Removing unreachable block (ram,0x006d0b8e) */ /* WARNING: Removing unreachable block (ram,0x006d0af0) */ /* WARNING: Removing unreachable block (ram,0x006d0bb5) */ void __fastcall FUN_006d0a40_006CFBC0(int *arg1, int _edx, char arg2, char arg3);
undefined4 __fastcall FUN_006d15e0_006CFBC0(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined **arg4);
/* WARNING: Removing unreachable block (ram,0x006d1969) */ void  FUN_006d17b0_006CFBC0(int *arg1);
void __fastcall FUN_006d19f0_006CFBC0(int arg1, int _edx, int *arg2);
void  FUN_006d1ab0_006CFBC0(int *arg1, int *arg2);
void __fastcall GetConnectedCities_006D1E00_006CFBC0(int *arg1, int _edx, int *arg2);
int * __fastcall FUN_006d1fc0_006CFBC0(int *arg1, int _edx, undefined4 arg2);
undefined4 __fastcall AddDeal_006D2870_006CFBC0(int *arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_006d42b0_006CFBC0(int arg1, int _edx, int *arg2);
undefined4 * __fastcall FUN_006d4680_006CFBC0(undefined4 *arg1);
void __fastcall FUN_006d4860_006CFBC0(int *arg1, int _edx, int arg2, undefined4 arg3, int *arg4);
undefined4  FUN_006d4b90_006CFBC0(...);
undefined4 * __fastcall FUN_006d4bb0_006CFBC0(undefined4 *arg1, int _edx, byte arg2);
uint FUN_00411870_006CFBC0(...);
uint FUN_00411b00_006CFBC0(...);
uint FUN_00411b60_006CFBC0(...);
uint FUN_00411d70_006CFBC0(...);
uint FUN_00411df0_006CFBC0(...);
uint FUN_00411f80_006CFBC0(...);
uint FUN_00411fe0_006CFBC0(...);
uint FUN_00413e60_006CFBC0(...);
uint FUN_0041c000_006CFBC0(...);
uint FUN_00420fd0_006CFBC0(...);
uint FUN_00421660_006CFBC0(...);
uint FUN_00421760_006CFBC0(...);
uint FUN_0049a050_006CFBC0(...);
uint FUN_004a4660_006CFBC0(...);
uint FUN_004a4a50_006CFBC0(...);
uint FUN_004f20a0_006CFBC0(...);
uint FUN_005650a0_006CFBC0(...);
uint FUN_005d9730_006CFBC0(...);
uint FUN_005e55e0_006CFBC0(...);
uint FUN_005e5620_006CFBC0(...);
uint FUN_005fd390_006CFBC0(...);
uint FUN_005ff100_006CFBC0(...);
uint FUN_005ff150_006CFBC0(...);
uint FUN_00603580_006CFBC0(...);
uint FUN_006c0ff0_006CFBC0(...);
uint FUN_006ce820_006CFBC0(...);
uint FUN_006cf270_006CFBC0(...);
uint FUN_006d0be0_006CFBC0(...);
uint FUN_006d0e50_006CFBC0(...);
uint GenericConfirmationDialog_0078DFF0_006CFBC0(...);
uint FUN_007d0410_006CFBC0(...);
uint FUN_008793ec_006CFBC0(...);
uint FUN_0090cf54_006CFBC0(...);
uint FUN_0090cf63_006CFBC0(...);
uint FUN_0090f574_006CFBC0(...);
uint FUN_009133da_006CFBC0(...);
uint FUN_009134d6_006CFBC0(...);
uint FUN_009d7e63_006CFBC0(...);
extern undefined DAT_00b207dc_006CFBC0;
extern undefined DAT_00b207e0_006CFBC0;
extern undefined DAT_00b207e4_006CFBC0;
extern undefined DAT_00b20d58_006CFBC0;
extern undefined DAT_00b43c94_006CFBC0;
extern undefined DAT_00b43ccc_006CFBC0;
extern undefined DAT_00b43cec_006CFBC0;
extern undefined DAT_00b43cf4_006CFBC0;
extern undefined DAT_00b43d0c_006CFBC0;
extern undefined DAT_00b43d10_006CFBC0;
extern undefined PTR_FUN_00a80810_006CFBC0;
extern undefined PTR_FUN_00ab1d58_006CFBC0;
extern undefined PTR_FUN_00ab1dbc_006CFBC0;
extern undefined PTR_FUN_00ab1dd8_006CFBC0;
extern undefined PTR_FUN_00ab1eb8_006CFBC0;
extern undefined PTR_FUN_00ab1ed0_006CFBC0;
extern undefined PTR_FUN_00ab1ee0_006CFBC0;
extern undefined PTR_FUN_00ab1fa0_006CFBC0;
extern undefined PTR_FUN_00ab1fb8_006CFBC0;
extern undefined PTR_FUN_00ab201c_006CFBC0;
extern undefined PTR_FUN_00ab2034_006CFBC0;
extern undefined PTR_PTR_00a80784_006CFBC0;
extern undefined PTR_PTR_00a81174_006CFBC0;
extern undefined PTR_PTR_00ab1800_006CFBC0;
extern undefined PTR_PTR_00ab1e7c_006CFBC0;
extern uint iRam00000000_006CFBC0;
extern uint unique0x100002c9;
extern uint unique0x10000935;
extern uint unique0x10000624;
extern uint _iStack_138;
extern uint unique0x10000f24;
extern uint unique0x0000aa00;


struct V0_006CFBC0 { virtual int s0_006CFBC0(); virtual int s1(); virtual int s2(); virtual int s3_006CFBC0(); virtual int s4_006CFBC0(); virtual int s5_006CFBC0(); virtual int s6_006CFBC0(); virtual int s7_006CFBC0(); virtual int s8_006CFBC0(); virtual int s9_006CFBC0(); virtual int s10_006CFBC0(); virtual int s11_006CFBC0(); virtual int s12_006CFBC0(); virtual int s13_006CFBC0(); virtual int s14_006CFBC0(); virtual int s15_006CFBC0(); virtual int s16_006CFBC0(); virtual int s17_006CFBC0(); virtual int s18_006CFBC0(); virtual int s19_006CFBC0(); virtual int s20_006CFBC0(); virtual int s21_006CFBC0(); virtual int s22_006CFBC0(); virtual int s23_006CFBC0(); virtual int s24_006CFBC0(); virtual int s25_006CFBC0(); virtual int s26_006CFBC0(); virtual int s27_006CFBC0(); virtual int s28_006CFBC0(); virtual int s29_006CFBC0(); virtual int s30_006CFBC0(); virtual int s31_006CFBC0(); virtual int s32_006CFBC0(); virtual int s33_006CFBC0(); virtual int s34_006CFBC0(); virtual int s35_006CFBC0(); virtual int s36_006CFBC0(); virtual int s37_006CFBC0(); virtual int s38_006CFBC0(); virtual int s39_006CFBC0(); virtual int s40_006CFBC0(); virtual int s41_006CFBC0(); virtual int s42_006CFBC0(); virtual int s43_006CFBC0(); virtual int s44_006CFBC0(); virtual int s45_006CFBC0(); virtual int s46_006CFBC0(); virtual int s47_006CFBC0(); virtual int s48_006CFBC0(); virtual int s49_006CFBC0(); virtual int s50_006CFBC0(); virtual int s51_006CFBC0(); virtual int s52_006CFBC0(); virtual int s53_006CFBC0(); virtual int s54_006CFBC0(); virtual int s55_006CFBC0(); virtual int s56_006CFBC0(); virtual int s57_006CFBC0(); virtual int s58_006CFBC0(); virtual int s59_006CFBC0(); virtual int s60_006CFBC0(); virtual int s61_006CFBC0(); virtual int s62_006CFBC0(); virtual int s63_006CFBC0(); virtual int s64_006CFBC0(); virtual int s65_006CFBC0(); virtual int s66_006CFBC0(); virtual int s67_006CFBC0(); virtual int s68_006CFBC0(); virtual int s69_006CFBC0(); virtual int s70_006CFBC0(); virtual int s71_006CFBC0(); virtual int s72_006CFBC0(); virtual int s73_006CFBC0(); virtual int s74_006CFBC0(); virtual int s75_006CFBC0(); virtual int s76_006CFBC0(); virtual int s77_006CFBC0(); virtual int s78_006CFBC0(); virtual int s79_006CFBC0(); virtual int s80_006CFBC0(); virtual int s81_006CFBC0(); virtual int s82_006CFBC0(); virtual int s83_006CFBC0(); virtual int s84_006CFBC0(); virtual int s85_006CFBC0(); virtual int s86_006CFBC0(); virtual int s87_006CFBC0(); virtual int s88_006CFBC0(); virtual int s89_006CFBC0(); virtual int s90_006CFBC0(); virtual int s91_006CFBC0(); virtual int s92_006CFBC0(); virtual int s93_006CFBC0(); virtual int s94_006CFBC0(); virtual int s95_006CFBC0(); virtual int s96_006CFBC0(); virtual int s97_006CFBC0(); virtual int s98_006CFBC0(); virtual int s99_006CFBC0(); virtual int s100_006CFBC0(); virtual int s101_006CFBC0(); virtual int s102_006CFBC0(); virtual int s103_006CFBC0(); virtual int s104_006CFBC0(); virtual int s105_006CFBC0(); virtual int s106_006CFBC0(); virtual int s107_006CFBC0(); virtual int s108_006CFBC0(); virtual int s109_006CFBC0(); virtual int s110_006CFBC0(); virtual int s111_006CFBC0(); virtual int s112_006CFBC0(); virtual int s113_006CFBC0(); virtual int s114_006CFBC0(); virtual int s115_006CFBC0(); virtual int s116_006CFBC0(); virtual int s117_006CFBC0(); virtual int s118_006CFBC0(); virtual int s119_006CFBC0(); virtual int s120_006CFBC0(); virtual int s121_006CFBC0(); virtual int s122_006CFBC0(); virtual int s123_006CFBC0(); virtual int s124_006CFBC0(); virtual int s125_006CFBC0(); virtual int s126_006CFBC0(); virtual int s127_006CFBC0(); };
struct V1_006CFBC0 { virtual int s0_006CFBC0(int); virtual int s1(int); virtual int s2(int); virtual int s3_006CFBC0(int); virtual int s4_006CFBC0(int); virtual int s5_006CFBC0(int); virtual int s6_006CFBC0(int); virtual int s7_006CFBC0(int); virtual int s8_006CFBC0(int); virtual int s9_006CFBC0(int); virtual int s10_006CFBC0(int); virtual int s11_006CFBC0(int); virtual int s12_006CFBC0(int); virtual int s13_006CFBC0(int); virtual int s14_006CFBC0(int); virtual int s15_006CFBC0(int); virtual int s16_006CFBC0(int); virtual int s17_006CFBC0(int); virtual int s18_006CFBC0(int); virtual int s19_006CFBC0(int); virtual int s20_006CFBC0(int); virtual int s21_006CFBC0(int); virtual int s22_006CFBC0(int); virtual int s23_006CFBC0(int); virtual int s24_006CFBC0(int); virtual int s25_006CFBC0(int); virtual int s26_006CFBC0(int); virtual int s27_006CFBC0(int); virtual int s28_006CFBC0(int); virtual int s29_006CFBC0(int); virtual int s30_006CFBC0(int); virtual int s31_006CFBC0(int); virtual int s32_006CFBC0(int); virtual int s33_006CFBC0(int); virtual int s34_006CFBC0(int); virtual int s35_006CFBC0(int); virtual int s36_006CFBC0(int); virtual int s37_006CFBC0(int); virtual int s38_006CFBC0(int); virtual int s39_006CFBC0(int); virtual int s40_006CFBC0(int); virtual int s41_006CFBC0(int); virtual int s42_006CFBC0(int); virtual int s43_006CFBC0(int); virtual int s44_006CFBC0(int); virtual int s45_006CFBC0(int); virtual int s46_006CFBC0(int); virtual int s47_006CFBC0(int); virtual int s48_006CFBC0(int); virtual int s49_006CFBC0(int); virtual int s50_006CFBC0(int); virtual int s51_006CFBC0(int); virtual int s52_006CFBC0(int); virtual int s53_006CFBC0(int); virtual int s54_006CFBC0(int); virtual int s55_006CFBC0(int); virtual int s56_006CFBC0(int); virtual int s57_006CFBC0(int); virtual int s58_006CFBC0(int); virtual int s59_006CFBC0(int); virtual int s60_006CFBC0(int); virtual int s61_006CFBC0(int); virtual int s62_006CFBC0(int); virtual int s63_006CFBC0(int); virtual int s64_006CFBC0(int); virtual int s65_006CFBC0(int); virtual int s66_006CFBC0(int); virtual int s67_006CFBC0(int); virtual int s68_006CFBC0(int); virtual int s69_006CFBC0(int); virtual int s70_006CFBC0(int); virtual int s71_006CFBC0(int); virtual int s72_006CFBC0(int); virtual int s73_006CFBC0(int); virtual int s74_006CFBC0(int); virtual int s75_006CFBC0(int); virtual int s76_006CFBC0(int); virtual int s77_006CFBC0(int); virtual int s78_006CFBC0(int); virtual int s79_006CFBC0(int); virtual int s80_006CFBC0(int); virtual int s81_006CFBC0(int); virtual int s82_006CFBC0(int); virtual int s83_006CFBC0(int); virtual int s84_006CFBC0(int); virtual int s85_006CFBC0(int); virtual int s86_006CFBC0(int); virtual int s87_006CFBC0(int); virtual int s88_006CFBC0(int); virtual int s89_006CFBC0(int); virtual int s90_006CFBC0(int); virtual int s91_006CFBC0(int); virtual int s92_006CFBC0(int); virtual int s93_006CFBC0(int); virtual int s94_006CFBC0(int); virtual int s95_006CFBC0(int); virtual int s96_006CFBC0(int); virtual int s97_006CFBC0(int); virtual int s98_006CFBC0(int); virtual int s99_006CFBC0(int); virtual int s100_006CFBC0(int); virtual int s101_006CFBC0(int); virtual int s102_006CFBC0(int); virtual int s103_006CFBC0(int); virtual int s104_006CFBC0(int); virtual int s105_006CFBC0(int); virtual int s106_006CFBC0(int); virtual int s107_006CFBC0(int); virtual int s108_006CFBC0(int); virtual int s109_006CFBC0(int); virtual int s110_006CFBC0(int); virtual int s111_006CFBC0(int); virtual int s112_006CFBC0(int); virtual int s113_006CFBC0(int); virtual int s114_006CFBC0(int); virtual int s115_006CFBC0(int); virtual int s116_006CFBC0(int); virtual int s117_006CFBC0(int); virtual int s118_006CFBC0(int); virtual int s119_006CFBC0(int); virtual int s120_006CFBC0(int); virtual int s121_006CFBC0(int); virtual int s122_006CFBC0(int); virtual int s123_006CFBC0(int); virtual int s124_006CFBC0(int); virtual int s125_006CFBC0(int); virtual int s126_006CFBC0(int); virtual int s127_006CFBC0(int); };
struct V2_006CFBC0 { virtual int s0_006CFBC0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_006CFBC0(int,int); virtual int s4_006CFBC0(int,int); virtual int s5_006CFBC0(int,int); virtual int s6_006CFBC0(int,int); virtual int s7_006CFBC0(int,int); virtual int s8_006CFBC0(int,int); virtual int s9_006CFBC0(int,int); virtual int s10_006CFBC0(int,int); virtual int s11_006CFBC0(int,int); virtual int s12_006CFBC0(int,int); virtual int s13_006CFBC0(int,int); virtual int s14_006CFBC0(int,int); virtual int s15_006CFBC0(int,int); virtual int s16_006CFBC0(int,int); virtual int s17_006CFBC0(int,int); virtual int s18_006CFBC0(int,int); virtual int s19_006CFBC0(int,int); virtual int s20_006CFBC0(int,int); virtual int s21_006CFBC0(int,int); virtual int s22_006CFBC0(int,int); virtual int s23_006CFBC0(int,int); virtual int s24_006CFBC0(int,int); virtual int s25_006CFBC0(int,int); virtual int s26_006CFBC0(int,int); virtual int s27_006CFBC0(int,int); virtual int s28_006CFBC0(int,int); virtual int s29_006CFBC0(int,int); virtual int s30_006CFBC0(int,int); virtual int s31_006CFBC0(int,int); virtual int s32_006CFBC0(int,int); virtual int s33_006CFBC0(int,int); virtual int s34_006CFBC0(int,int); virtual int s35_006CFBC0(int,int); virtual int s36_006CFBC0(int,int); virtual int s37_006CFBC0(int,int); virtual int s38_006CFBC0(int,int); virtual int s39_006CFBC0(int,int); virtual int s40_006CFBC0(int,int); virtual int s41_006CFBC0(int,int); virtual int s42_006CFBC0(int,int); virtual int s43_006CFBC0(int,int); virtual int s44_006CFBC0(int,int); virtual int s45_006CFBC0(int,int); virtual int s46_006CFBC0(int,int); virtual int s47_006CFBC0(int,int); virtual int s48_006CFBC0(int,int); virtual int s49_006CFBC0(int,int); virtual int s50_006CFBC0(int,int); virtual int s51_006CFBC0(int,int); virtual int s52_006CFBC0(int,int); virtual int s53_006CFBC0(int,int); virtual int s54_006CFBC0(int,int); virtual int s55_006CFBC0(int,int); virtual int s56_006CFBC0(int,int); virtual int s57_006CFBC0(int,int); virtual int s58_006CFBC0(int,int); virtual int s59_006CFBC0(int,int); virtual int s60_006CFBC0(int,int); virtual int s61_006CFBC0(int,int); virtual int s62_006CFBC0(int,int); virtual int s63_006CFBC0(int,int); virtual int s64_006CFBC0(int,int); virtual int s65_006CFBC0(int,int); virtual int s66_006CFBC0(int,int); virtual int s67_006CFBC0(int,int); virtual int s68_006CFBC0(int,int); virtual int s69_006CFBC0(int,int); virtual int s70_006CFBC0(int,int); virtual int s71_006CFBC0(int,int); virtual int s72_006CFBC0(int,int); virtual int s73_006CFBC0(int,int); virtual int s74_006CFBC0(int,int); virtual int s75_006CFBC0(int,int); virtual int s76_006CFBC0(int,int); virtual int s77_006CFBC0(int,int); virtual int s78_006CFBC0(int,int); virtual int s79_006CFBC0(int,int); virtual int s80_006CFBC0(int,int); virtual int s81_006CFBC0(int,int); virtual int s82_006CFBC0(int,int); virtual int s83_006CFBC0(int,int); virtual int s84_006CFBC0(int,int); virtual int s85_006CFBC0(int,int); virtual int s86_006CFBC0(int,int); virtual int s87_006CFBC0(int,int); virtual int s88_006CFBC0(int,int); virtual int s89_006CFBC0(int,int); virtual int s90_006CFBC0(int,int); virtual int s91_006CFBC0(int,int); virtual int s92_006CFBC0(int,int); virtual int s93_006CFBC0(int,int); virtual int s94_006CFBC0(int,int); virtual int s95_006CFBC0(int,int); virtual int s96_006CFBC0(int,int); virtual int s97_006CFBC0(int,int); virtual int s98_006CFBC0(int,int); virtual int s99_006CFBC0(int,int); virtual int s100_006CFBC0(int,int); virtual int s101_006CFBC0(int,int); virtual int s102_006CFBC0(int,int); virtual int s103_006CFBC0(int,int); virtual int s104_006CFBC0(int,int); virtual int s105_006CFBC0(int,int); virtual int s106_006CFBC0(int,int); virtual int s107_006CFBC0(int,int); virtual int s108_006CFBC0(int,int); virtual int s109_006CFBC0(int,int); virtual int s110_006CFBC0(int,int); virtual int s111_006CFBC0(int,int); virtual int s112_006CFBC0(int,int); virtual int s113_006CFBC0(int,int); virtual int s114_006CFBC0(int,int); virtual int s115_006CFBC0(int,int); virtual int s116_006CFBC0(int,int); virtual int s117_006CFBC0(int,int); virtual int s118_006CFBC0(int,int); virtual int s119_006CFBC0(int,int); virtual int s120_006CFBC0(int,int); virtual int s121_006CFBC0(int,int); virtual int s122_006CFBC0(int,int); virtual int s123_006CFBC0(int,int); virtual int s124_006CFBC0(int,int); virtual int s125_006CFBC0(int,int); virtual int s126_006CFBC0(int,int); virtual int s127_006CFBC0(int,int); };
struct V3_006CFBC0 { virtual int s0_006CFBC0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_006CFBC0(int,int,int); virtual int s4_006CFBC0(int,int,int); virtual int s5_006CFBC0(int,int,int); virtual int s6_006CFBC0(int,int,int); virtual int s7_006CFBC0(int,int,int); virtual int s8_006CFBC0(int,int,int); virtual int s9_006CFBC0(int,int,int); virtual int s10_006CFBC0(int,int,int); virtual int s11_006CFBC0(int,int,int); virtual int s12_006CFBC0(int,int,int); virtual int s13_006CFBC0(int,int,int); virtual int s14_006CFBC0(int,int,int); virtual int s15_006CFBC0(int,int,int); virtual int s16_006CFBC0(int,int,int); virtual int s17_006CFBC0(int,int,int); virtual int s18_006CFBC0(int,int,int); virtual int s19_006CFBC0(int,int,int); virtual int s20_006CFBC0(int,int,int); virtual int s21_006CFBC0(int,int,int); virtual int s22_006CFBC0(int,int,int); virtual int s23_006CFBC0(int,int,int); virtual int s24_006CFBC0(int,int,int); virtual int s25_006CFBC0(int,int,int); virtual int s26_006CFBC0(int,int,int); virtual int s27_006CFBC0(int,int,int); virtual int s28_006CFBC0(int,int,int); virtual int s29_006CFBC0(int,int,int); virtual int s30_006CFBC0(int,int,int); virtual int s31_006CFBC0(int,int,int); virtual int s32_006CFBC0(int,int,int); virtual int s33_006CFBC0(int,int,int); virtual int s34_006CFBC0(int,int,int); virtual int s35_006CFBC0(int,int,int); virtual int s36_006CFBC0(int,int,int); virtual int s37_006CFBC0(int,int,int); virtual int s38_006CFBC0(int,int,int); virtual int s39_006CFBC0(int,int,int); virtual int s40_006CFBC0(int,int,int); virtual int s41_006CFBC0(int,int,int); virtual int s42_006CFBC0(int,int,int); virtual int s43_006CFBC0(int,int,int); virtual int s44_006CFBC0(int,int,int); virtual int s45_006CFBC0(int,int,int); virtual int s46_006CFBC0(int,int,int); virtual int s47_006CFBC0(int,int,int); virtual int s48_006CFBC0(int,int,int); virtual int s49_006CFBC0(int,int,int); virtual int s50_006CFBC0(int,int,int); virtual int s51_006CFBC0(int,int,int); virtual int s52_006CFBC0(int,int,int); virtual int s53_006CFBC0(int,int,int); virtual int s54_006CFBC0(int,int,int); virtual int s55_006CFBC0(int,int,int); virtual int s56_006CFBC0(int,int,int); virtual int s57_006CFBC0(int,int,int); virtual int s58_006CFBC0(int,int,int); virtual int s59_006CFBC0(int,int,int); virtual int s60_006CFBC0(int,int,int); virtual int s61_006CFBC0(int,int,int); virtual int s62_006CFBC0(int,int,int); virtual int s63_006CFBC0(int,int,int); virtual int s64_006CFBC0(int,int,int); virtual int s65_006CFBC0(int,int,int); virtual int s66_006CFBC0(int,int,int); virtual int s67_006CFBC0(int,int,int); virtual int s68_006CFBC0(int,int,int); virtual int s69_006CFBC0(int,int,int); virtual int s70_006CFBC0(int,int,int); virtual int s71_006CFBC0(int,int,int); virtual int s72_006CFBC0(int,int,int); virtual int s73_006CFBC0(int,int,int); virtual int s74_006CFBC0(int,int,int); virtual int s75_006CFBC0(int,int,int); virtual int s76_006CFBC0(int,int,int); virtual int s77_006CFBC0(int,int,int); virtual int s78_006CFBC0(int,int,int); virtual int s79_006CFBC0(int,int,int); virtual int s80_006CFBC0(int,int,int); virtual int s81_006CFBC0(int,int,int); virtual int s82_006CFBC0(int,int,int); virtual int s83_006CFBC0(int,int,int); virtual int s84_006CFBC0(int,int,int); virtual int s85_006CFBC0(int,int,int); virtual int s86_006CFBC0(int,int,int); virtual int s87_006CFBC0(int,int,int); virtual int s88_006CFBC0(int,int,int); virtual int s89_006CFBC0(int,int,int); virtual int s90_006CFBC0(int,int,int); virtual int s91_006CFBC0(int,int,int); virtual int s92_006CFBC0(int,int,int); virtual int s93_006CFBC0(int,int,int); virtual int s94_006CFBC0(int,int,int); virtual int s95_006CFBC0(int,int,int); virtual int s96_006CFBC0(int,int,int); virtual int s97_006CFBC0(int,int,int); virtual int s98_006CFBC0(int,int,int); virtual int s99_006CFBC0(int,int,int); virtual int s100_006CFBC0(int,int,int); virtual int s101_006CFBC0(int,int,int); virtual int s102_006CFBC0(int,int,int); virtual int s103_006CFBC0(int,int,int); virtual int s104_006CFBC0(int,int,int); virtual int s105_006CFBC0(int,int,int); virtual int s106_006CFBC0(int,int,int); virtual int s107_006CFBC0(int,int,int); virtual int s108_006CFBC0(int,int,int); virtual int s109_006CFBC0(int,int,int); virtual int s110_006CFBC0(int,int,int); virtual int s111_006CFBC0(int,int,int); virtual int s112_006CFBC0(int,int,int); virtual int s113_006CFBC0(int,int,int); virtual int s114_006CFBC0(int,int,int); virtual int s115_006CFBC0(int,int,int); virtual int s116_006CFBC0(int,int,int); virtual int s117_006CFBC0(int,int,int); virtual int s118_006CFBC0(int,int,int); virtual int s119_006CFBC0(int,int,int); virtual int s120_006CFBC0(int,int,int); virtual int s121_006CFBC0(int,int,int); virtual int s122_006CFBC0(int,int,int); virtual int s123_006CFBC0(int,int,int); virtual int s124_006CFBC0(int,int,int); virtual int s125_006CFBC0(int,int,int); virtual int s126_006CFBC0(int,int,int); virtual int s127_006CFBC0(int,int,int); };
struct V4_006CFBC0 { virtual int s0_006CFBC0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_006CFBC0(int,int,int,int); virtual int s4_006CFBC0(int,int,int,int); virtual int s5_006CFBC0(int,int,int,int); virtual int s6_006CFBC0(int,int,int,int); virtual int s7_006CFBC0(int,int,int,int); virtual int s8_006CFBC0(int,int,int,int); virtual int s9_006CFBC0(int,int,int,int); virtual int s10_006CFBC0(int,int,int,int); virtual int s11_006CFBC0(int,int,int,int); virtual int s12_006CFBC0(int,int,int,int); virtual int s13_006CFBC0(int,int,int,int); virtual int s14_006CFBC0(int,int,int,int); virtual int s15_006CFBC0(int,int,int,int); virtual int s16_006CFBC0(int,int,int,int); virtual int s17_006CFBC0(int,int,int,int); virtual int s18_006CFBC0(int,int,int,int); virtual int s19_006CFBC0(int,int,int,int); virtual int s20_006CFBC0(int,int,int,int); virtual int s21_006CFBC0(int,int,int,int); virtual int s22_006CFBC0(int,int,int,int); virtual int s23_006CFBC0(int,int,int,int); virtual int s24_006CFBC0(int,int,int,int); virtual int s25_006CFBC0(int,int,int,int); virtual int s26_006CFBC0(int,int,int,int); virtual int s27_006CFBC0(int,int,int,int); virtual int s28_006CFBC0(int,int,int,int); virtual int s29_006CFBC0(int,int,int,int); virtual int s30_006CFBC0(int,int,int,int); virtual int s31_006CFBC0(int,int,int,int); virtual int s32_006CFBC0(int,int,int,int); virtual int s33_006CFBC0(int,int,int,int); virtual int s34_006CFBC0(int,int,int,int); virtual int s35_006CFBC0(int,int,int,int); virtual int s36_006CFBC0(int,int,int,int); virtual int s37_006CFBC0(int,int,int,int); virtual int s38_006CFBC0(int,int,int,int); virtual int s39_006CFBC0(int,int,int,int); virtual int s40_006CFBC0(int,int,int,int); virtual int s41_006CFBC0(int,int,int,int); virtual int s42_006CFBC0(int,int,int,int); virtual int s43_006CFBC0(int,int,int,int); virtual int s44_006CFBC0(int,int,int,int); virtual int s45_006CFBC0(int,int,int,int); virtual int s46_006CFBC0(int,int,int,int); virtual int s47_006CFBC0(int,int,int,int); virtual int s48_006CFBC0(int,int,int,int); virtual int s49_006CFBC0(int,int,int,int); virtual int s50_006CFBC0(int,int,int,int); virtual int s51_006CFBC0(int,int,int,int); virtual int s52_006CFBC0(int,int,int,int); virtual int s53_006CFBC0(int,int,int,int); virtual int s54_006CFBC0(int,int,int,int); virtual int s55_006CFBC0(int,int,int,int); virtual int s56_006CFBC0(int,int,int,int); virtual int s57_006CFBC0(int,int,int,int); virtual int s58_006CFBC0(int,int,int,int); virtual int s59_006CFBC0(int,int,int,int); virtual int s60_006CFBC0(int,int,int,int); virtual int s61_006CFBC0(int,int,int,int); virtual int s62_006CFBC0(int,int,int,int); virtual int s63_006CFBC0(int,int,int,int); virtual int s64_006CFBC0(int,int,int,int); virtual int s65_006CFBC0(int,int,int,int); virtual int s66_006CFBC0(int,int,int,int); virtual int s67_006CFBC0(int,int,int,int); virtual int s68_006CFBC0(int,int,int,int); virtual int s69_006CFBC0(int,int,int,int); virtual int s70_006CFBC0(int,int,int,int); virtual int s71_006CFBC0(int,int,int,int); virtual int s72_006CFBC0(int,int,int,int); virtual int s73_006CFBC0(int,int,int,int); virtual int s74_006CFBC0(int,int,int,int); virtual int s75_006CFBC0(int,int,int,int); virtual int s76_006CFBC0(int,int,int,int); virtual int s77_006CFBC0(int,int,int,int); virtual int s78_006CFBC0(int,int,int,int); virtual int s79_006CFBC0(int,int,int,int); virtual int s80_006CFBC0(int,int,int,int); virtual int s81_006CFBC0(int,int,int,int); virtual int s82_006CFBC0(int,int,int,int); virtual int s83_006CFBC0(int,int,int,int); virtual int s84_006CFBC0(int,int,int,int); virtual int s85_006CFBC0(int,int,int,int); virtual int s86_006CFBC0(int,int,int,int); virtual int s87_006CFBC0(int,int,int,int); virtual int s88_006CFBC0(int,int,int,int); virtual int s89_006CFBC0(int,int,int,int); virtual int s90_006CFBC0(int,int,int,int); virtual int s91_006CFBC0(int,int,int,int); virtual int s92_006CFBC0(int,int,int,int); virtual int s93_006CFBC0(int,int,int,int); virtual int s94_006CFBC0(int,int,int,int); virtual int s95_006CFBC0(int,int,int,int); virtual int s96_006CFBC0(int,int,int,int); virtual int s97_006CFBC0(int,int,int,int); virtual int s98_006CFBC0(int,int,int,int); virtual int s99_006CFBC0(int,int,int,int); virtual int s100_006CFBC0(int,int,int,int); virtual int s101_006CFBC0(int,int,int,int); virtual int s102_006CFBC0(int,int,int,int); virtual int s103_006CFBC0(int,int,int,int); virtual int s104_006CFBC0(int,int,int,int); virtual int s105_006CFBC0(int,int,int,int); virtual int s106_006CFBC0(int,int,int,int); virtual int s107_006CFBC0(int,int,int,int); virtual int s108_006CFBC0(int,int,int,int); virtual int s109_006CFBC0(int,int,int,int); virtual int s110_006CFBC0(int,int,int,int); virtual int s111_006CFBC0(int,int,int,int); virtual int s112_006CFBC0(int,int,int,int); virtual int s113_006CFBC0(int,int,int,int); virtual int s114_006CFBC0(int,int,int,int); virtual int s115_006CFBC0(int,int,int,int); virtual int s116_006CFBC0(int,int,int,int); virtual int s117_006CFBC0(int,int,int,int); virtual int s118_006CFBC0(int,int,int,int); virtual int s119_006CFBC0(int,int,int,int); virtual int s120_006CFBC0(int,int,int,int); virtual int s121_006CFBC0(int,int,int,int); virtual int s122_006CFBC0(int,int,int,int); virtual int s123_006CFBC0(int,int,int,int); virtual int s124_006CFBC0(int,int,int,int); virtual int s125_006CFBC0(int,int,int,int); virtual int s126_006CFBC0(int,int,int,int); virtual int s127_006CFBC0(int,int,int,int); };
struct V5_006CFBC0 { virtual int s0_006CFBC0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_006CFBC0(int,int,int,int,int); virtual int s4_006CFBC0(int,int,int,int,int); virtual int s5_006CFBC0(int,int,int,int,int); virtual int s6_006CFBC0(int,int,int,int,int); virtual int s7_006CFBC0(int,int,int,int,int); virtual int s8_006CFBC0(int,int,int,int,int); virtual int s9_006CFBC0(int,int,int,int,int); virtual int s10_006CFBC0(int,int,int,int,int); virtual int s11_006CFBC0(int,int,int,int,int); virtual int s12_006CFBC0(int,int,int,int,int); virtual int s13_006CFBC0(int,int,int,int,int); virtual int s14_006CFBC0(int,int,int,int,int); virtual int s15_006CFBC0(int,int,int,int,int); virtual int s16_006CFBC0(int,int,int,int,int); virtual int s17_006CFBC0(int,int,int,int,int); virtual int s18_006CFBC0(int,int,int,int,int); virtual int s19_006CFBC0(int,int,int,int,int); virtual int s20_006CFBC0(int,int,int,int,int); virtual int s21_006CFBC0(int,int,int,int,int); virtual int s22_006CFBC0(int,int,int,int,int); virtual int s23_006CFBC0(int,int,int,int,int); virtual int s24_006CFBC0(int,int,int,int,int); virtual int s25_006CFBC0(int,int,int,int,int); virtual int s26_006CFBC0(int,int,int,int,int); virtual int s27_006CFBC0(int,int,int,int,int); virtual int s28_006CFBC0(int,int,int,int,int); virtual int s29_006CFBC0(int,int,int,int,int); virtual int s30_006CFBC0(int,int,int,int,int); virtual int s31_006CFBC0(int,int,int,int,int); virtual int s32_006CFBC0(int,int,int,int,int); virtual int s33_006CFBC0(int,int,int,int,int); virtual int s34_006CFBC0(int,int,int,int,int); virtual int s35_006CFBC0(int,int,int,int,int); virtual int s36_006CFBC0(int,int,int,int,int); virtual int s37_006CFBC0(int,int,int,int,int); virtual int s38_006CFBC0(int,int,int,int,int); virtual int s39_006CFBC0(int,int,int,int,int); virtual int s40_006CFBC0(int,int,int,int,int); virtual int s41_006CFBC0(int,int,int,int,int); virtual int s42_006CFBC0(int,int,int,int,int); virtual int s43_006CFBC0(int,int,int,int,int); virtual int s44_006CFBC0(int,int,int,int,int); virtual int s45_006CFBC0(int,int,int,int,int); virtual int s46_006CFBC0(int,int,int,int,int); virtual int s47_006CFBC0(int,int,int,int,int); virtual int s48_006CFBC0(int,int,int,int,int); virtual int s49_006CFBC0(int,int,int,int,int); virtual int s50_006CFBC0(int,int,int,int,int); virtual int s51_006CFBC0(int,int,int,int,int); virtual int s52_006CFBC0(int,int,int,int,int); virtual int s53_006CFBC0(int,int,int,int,int); virtual int s54_006CFBC0(int,int,int,int,int); virtual int s55_006CFBC0(int,int,int,int,int); virtual int s56_006CFBC0(int,int,int,int,int); virtual int s57_006CFBC0(int,int,int,int,int); virtual int s58_006CFBC0(int,int,int,int,int); virtual int s59_006CFBC0(int,int,int,int,int); virtual int s60_006CFBC0(int,int,int,int,int); virtual int s61_006CFBC0(int,int,int,int,int); virtual int s62_006CFBC0(int,int,int,int,int); virtual int s63_006CFBC0(int,int,int,int,int); virtual int s64_006CFBC0(int,int,int,int,int); virtual int s65_006CFBC0(int,int,int,int,int); virtual int s66_006CFBC0(int,int,int,int,int); virtual int s67_006CFBC0(int,int,int,int,int); virtual int s68_006CFBC0(int,int,int,int,int); virtual int s69_006CFBC0(int,int,int,int,int); virtual int s70_006CFBC0(int,int,int,int,int); virtual int s71_006CFBC0(int,int,int,int,int); virtual int s72_006CFBC0(int,int,int,int,int); virtual int s73_006CFBC0(int,int,int,int,int); virtual int s74_006CFBC0(int,int,int,int,int); virtual int s75_006CFBC0(int,int,int,int,int); virtual int s76_006CFBC0(int,int,int,int,int); virtual int s77_006CFBC0(int,int,int,int,int); virtual int s78_006CFBC0(int,int,int,int,int); virtual int s79_006CFBC0(int,int,int,int,int); virtual int s80_006CFBC0(int,int,int,int,int); virtual int s81_006CFBC0(int,int,int,int,int); virtual int s82_006CFBC0(int,int,int,int,int); virtual int s83_006CFBC0(int,int,int,int,int); virtual int s84_006CFBC0(int,int,int,int,int); virtual int s85_006CFBC0(int,int,int,int,int); virtual int s86_006CFBC0(int,int,int,int,int); virtual int s87_006CFBC0(int,int,int,int,int); virtual int s88_006CFBC0(int,int,int,int,int); virtual int s89_006CFBC0(int,int,int,int,int); virtual int s90_006CFBC0(int,int,int,int,int); virtual int s91_006CFBC0(int,int,int,int,int); virtual int s92_006CFBC0(int,int,int,int,int); virtual int s93_006CFBC0(int,int,int,int,int); virtual int s94_006CFBC0(int,int,int,int,int); virtual int s95_006CFBC0(int,int,int,int,int); virtual int s96_006CFBC0(int,int,int,int,int); virtual int s97_006CFBC0(int,int,int,int,int); virtual int s98_006CFBC0(int,int,int,int,int); virtual int s99_006CFBC0(int,int,int,int,int); virtual int s100_006CFBC0(int,int,int,int,int); virtual int s101_006CFBC0(int,int,int,int,int); virtual int s102_006CFBC0(int,int,int,int,int); virtual int s103_006CFBC0(int,int,int,int,int); virtual int s104_006CFBC0(int,int,int,int,int); virtual int s105_006CFBC0(int,int,int,int,int); virtual int s106_006CFBC0(int,int,int,int,int); virtual int s107_006CFBC0(int,int,int,int,int); virtual int s108_006CFBC0(int,int,int,int,int); virtual int s109_006CFBC0(int,int,int,int,int); virtual int s110_006CFBC0(int,int,int,int,int); virtual int s111_006CFBC0(int,int,int,int,int); virtual int s112_006CFBC0(int,int,int,int,int); virtual int s113_006CFBC0(int,int,int,int,int); virtual int s114_006CFBC0(int,int,int,int,int); virtual int s115_006CFBC0(int,int,int,int,int); virtual int s116_006CFBC0(int,int,int,int,int); virtual int s117_006CFBC0(int,int,int,int,int); virtual int s118_006CFBC0(int,int,int,int,int); virtual int s119_006CFBC0(int,int,int,int,int); virtual int s120_006CFBC0(int,int,int,int,int); virtual int s121_006CFBC0(int,int,int,int,int); virtual int s122_006CFBC0(int,int,int,int,int); virtual int s123_006CFBC0(int,int,int,int,int); virtual int s124_006CFBC0(int,int,int,int,int); virtual int s125_006CFBC0(int,int,int,int,int); virtual int s126_006CFBC0(int,int,int,int,int); virtual int s127_006CFBC0(int,int,int,int,int); };
#define VC0(o,n) ((V0_006CFBC0*)(o))->s##n()
#define VC1(o,n,a0) ((V1_006CFBC0*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_006CFBC0*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_006CFBC0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_006CFBC0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_006CFBC0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

#define G41_(a,b) a##b
#define G41C(a,b) G41_(a,b)
#define Q1 virtual void G41C(qslot,__COUNTER__)();
#define Q4 Q1 Q1 Q1 Q1
#define Q16 Q4 Q4 Q4 Q4
struct U_6CF_006CFBC0 { virtual void d0_006CFBC0(); virtual void d1_006CFBC0(); virtual void Release(); };
struct D_6CF_006CFBC0 { virtual void d0_006CFBC0(); virtual void d1_006CFBC0(); virtual void Release(); virtual void d3_006CFBC0(); virtual void d4_006CFBC0(); virtual void d5_006CFBC0(); virtual void M18(void *a, unsigned b); };
struct O_6CF_006CFBC0 { Q16 Q4 virtual void Set3(void *); };
struct C_6CF_006CFBC0 { Q16 Q16 Q16 Q1 Q1 virtual O_6CF_006CFBC0 *G50(); };
struct L1_6CF_006CFBC0 { void *n; void clear(); };
struct L2_6CF_006CFBC0 { void *n; void clear(); };
struct S_6CF_006CFBC0 { char pad_0x0[0xd]; char f_0xd; char pad_0xe[0x6]; U_6CF_006CFBC0 * f_0x14; D_6CF_006CFBC0 * f_0x18; char pad_0x1c[0xc]; U_6CF_006CFBC0 * f_0x28;  bool Shutdown(); };
#pragma code_seg(".text$006CFBC0")
bool S_6CF_006CFBC0::Shutdown()
{
    if (f_0xd)
    {
        f_0xd = 0;
        if (f_0x14)
        {
            f_0x14->Release();
            f_0x14 = 0;
        }
        if (f_0x18)
        {
            f_0x18->M18((char *)this + 4, 0xaa7a014d);
            f_0x18->M18((char *)this + 4, 0x278e6003);
            f_0x18->M18((char *)this + 4, 0xea418d8f);
            f_0x18->M18((char *)this + 4, 0x6ac284f3);
            f_0x18->M18((char *)this + 4, 0x99ef1143);
            f_0x18->M18((char *)this + 4, 0x26d31ec5);
            f_0x18->M18((char *)this + 4, 0x26d31ec4);
            f_0x18->Release();
            f_0x18 = 0;
        }
        O_6CF_006CFBC0 *o = (*(C_6CF_006CFBC0 **)&DAT_00b43cec_006CFBC0)->G50();
        if (o)
            o->Set3((char *)this + 4);
        ((L1_6CF_006CFBC0 *)((char *)this + 0x1c))->clear();
        ((L2_6CF_006CFBC0 *)((char *)this + 0x20))->clear();
        if (f_0x28)
        {
            U_6CF_006CFBC0 *p = f_0x28;
            f_0x28 = 0;
            p->Release();
        }
    }
    return true;
}
#pragma code_seg()




