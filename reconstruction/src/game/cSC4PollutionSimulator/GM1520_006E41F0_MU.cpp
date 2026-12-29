//@@block 006E41F0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_006E41F0; typedef unsigned int undefined4; typedef unsigned long long undefined5_006E41F0;
typedef unsigned long long undefined6_006E41F0; typedef unsigned long long undefined7_006E41F0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_006E41F0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_006E41F0; typedef unsigned int uint3_006E41F0;
typedef int code(...); typedef long double float10_006E41F0; typedef unsigned short wchar16_006E41F0; typedef int bool32_006E41F0;
typedef unsigned int dword_006E41F0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_006E41F0;
typedef struct _iobuf_006E41F0 FILE; typedef int BOOL; typedef struct _tiddata_006E41F0 *_ptiddata_006E41F0; void int3_006E41F0(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_006E41F0)(x))
#define SUB12(x,o) ((ushort)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_006E41F0)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_006E41F0)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_006E41F0)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_006E41F0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_006E41F0)(x))
#define SUB22(x,o) ((ushort)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_006E41F0)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_006E41F0)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_006E41F0)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_006E41F0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_006E41F0)(x))
#define SUB32(x,o) ((ushort)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_006E41F0)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_006E41F0)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_006E41F0)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_006E41F0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_006E41F0)(x))
#define SUB42(x,o) ((ushort)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_006E41F0)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_006E41F0)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_006E41F0)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_006E41F0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_006E41F0)(x))
#define SUB52(x,o) ((ushort)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_006E41F0)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_006E41F0)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_006E41F0)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_006E41F0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_006E41F0)((a)+(b))<(ulonglong_006E41F0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_006E41F0)(x))
#define SUB62(x,o) ((ushort)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_006E41F0)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_006E41F0)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_006E41F0)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_006E41F0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_006E41F0)((a)+(b))<(ulonglong_006E41F0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_006E41F0)(x))
#define SUB72(x,o) ((ushort)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_006E41F0)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_006E41F0)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_006E41F0)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_006E41F0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_006E41F0)((a)+(b))<(ulonglong_006E41F0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_006E41F0)(x))
#define SUB82(x,o) ((ushort)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_006E41F0)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_006E41F0)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_006E41F0)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_006E41F0)((ulonglong_006E41F0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_006E41F0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_006E41F0)((a)+(b))<(ulonglong_006E41F0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void  FUN_006e41f0_006E41F0(undefined4 *arg1, int *arg2, int *arg3);
void  FUN_006e4270_006E41F0(int arg1, int *arg2, int *arg3);
undefined4 __fastcall GetCurrentCapacity_006E4300_006E41F0(int arg1, int _edx, undefined4 arg2, int *arg3, int *arg4);
undefined4  GetCurrentOccupantCondition_006E4410_006E41F0(int *arg1, float *arg2);
undefined4  CalcOccupantMaintenanceCost_006E4530_006E41F0(int *arg1, undefined8 *arg2);
undefined4  FUN_006e45f0_006E41F0(int *arg1, int *arg2, char arg3);
void __fastcall FUN_006e4680_006E41F0(int arg1, int _edx, int *arg2);
void __fastcall GetGarbageBuildings_006E4C70_006E41F0(int arg1, int _edx, int *arg2);
void __fastcall FUN_006e4e20_006E41F0(undefined4 *arg1);
undefined4  FUN_006e5150_006E41F0(...);
undefined4 __fastcall FUN_006e5270_006E41F0(int arg1, int _edx, int *arg2);
int * __fastcall FUN_006e5660_006E41F0(int *arg1, int _edx, int *arg2);
undefined4 * __fastcall FUN_006e56e0_006E41F0(undefined4 *arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_006e5b10_006E41F0(int arg1);
void __fastcall FUN_006e614a_006E41F0(undefined4 arg1, int arg2);
void __fastcall AddRadiationToCity_006E7040_006E41F0(int arg1, int _edx, undefined4 *arg2, float arg3, float arg4);
void  FUN_006e7100_006E41F0(...);
void  FUN_006e7110_006E41F0(...);
void  FUN_006e7120_006E41F0(...);
/* WARNING: Removing unreachable block (ram,0x006e760f) */ /* WARNING: Removing unreachable block (ram,0x006e755f) */ /* WARNING: Removing unreachable block (ram,0x006e75b7) */ /* WARNING: Removing unreachable block (ram,0x006e7667) */ undefined4 __fastcall FUN_006e7130_006E41F0(int arg1);
void __fastcall FUN_006e7930_006E41F0(int arg1);
void __fastcall FUN_006e9070_006E41F0(int arg1);
void __fastcall FUN_006e90e0_006E41F0(undefined4 *arg1);
undefined4 * __fastcall FUN_006e9180_006E41F0(undefined4 *arg1, int _edx, byte arg2);
undefined4 __fastcall FUN_006e91c0_006E41F0(int arg1);
undefined1  FUN_006e92a0_006E41F0(int arg1, undefined4 arg2);
int __fastcall FUN_006e9400_006E41F0(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_006e9590_006E41F0(int arg1, int _edx, int arg2, int *arg3);
void __fastcall FUN_006e9980_006E41F0(int *arg1);
undefined4 * __fastcall FUN_006e9c60_006E41F0(undefined4 *arg1);
void  FUN_006e9cf0_006E41F0(...);
void  FUN_006e9d00_006E41F0(...);
void  FUN_006e9d10_006E41F0(...);
uint FUN_00411870_006E41F0(...);
uint FUN_00413dd0_006E41F0(...);
uint FUN_00413f70_006E41F0(...);
uint FUN_00413fe0_006E41F0(...);
uint FUN_0049cb10_006E41F0(...);
uint FUN_0049d1c0_006E41F0(...);
uint FUN_004fba20_006E41F0(...);
uint FUN_005d9730_006E41F0(...);
uint FUN_005db280_006E41F0(...);
uint FUN_005db3c0_006E41F0(...);
uint FUN_005e4500_006E41F0(...);
uint FUN_005e55e0_006E41F0(...);
uint FUN_005e5620_006E41F0(...);
uint FUN_005f4250_006E41F0(...);
uint FUN_005f4480_006E41F0(...);
uint FUN_005f4620_006E41F0(...);
uint FUN_005f4700_006E41F0(...);
uint FUN_005f98c0_006E41F0(...);
uint FUN_005fd390_006E41F0(...);
uint FUN_005fd480_006E41F0(...);
uint FUN_005fd4b0_006E41F0(...);
uint FUN_005fd4f0_006E41F0(...);
uint FUN_005fe330_006E41F0(...);
uint FUN_005fe3c0_006E41F0(...);
uint FUN_005fe450_006E41F0(...);
uint FUN_006e59d0_006E41F0(...);
uint FUN_006e5f20_006E41F0(...);
uint FUN_006e63c0_006E41F0(...);
uint FUN_006e6da0_006E41F0(...);
uint Release_006E8F90_006E41F0(...);
uint QueryInterface_006E8FD0_006E41F0(...);
uint FUN_006e9210_006E41F0(...);
uint FUN_006e9620_006E41F0(...);
uint FUN_006e96e0_006E41F0(...);
uint FUN_006e9770_006E41F0(...);
uint FUN_007c61a0_006E41F0(...);
uint FUN_007d0410_006E41F0(...);
uint FUN_008793ec_006E41F0(...);
uint FUN_0090cf54_006E41F0(...);
uint FUN_0090cf63_006E41F0(...);
uint FUN_009133da_006E41F0(...);
uint FUN_009134d6_006E41F0(...);
uint FUN_009eef04_006E41F0(...);
extern undefined DAT_00b0d408_006E41F0;
extern undefined DAT_00b0d414_006E41F0;
extern undefined DAT_00b0d418_006E41F0;
extern undefined DAT_00b207e4_006E41F0;
extern undefined DAT_00b43ca8_006E41F0;
extern undefined DAT_00b43ccc_006E41F0;
extern undefined DAT_00b43cec_006E41F0;
extern undefined DAT_00b43d08_006E41F0;
extern undefined DAT_00b43d18_006E41F0;
extern undefined DAT_00b43d1c_006E41F0;
extern undefined DAT_00b43d28_006E41F0;
extern undefined DAT_00b43d5c_006E41F0;
extern undefined DAT_00b43d64_006E41F0;
extern undefined DAT_00b43d68_006E41F0;
extern undefined DAT_00b43db8_006E41F0;
extern undefined DAT_00b43dc0_006E41F0;
extern undefined DAT_00b49b68_006E41F0;
extern undefined DAT_00b49b6c_006E41F0;
extern undefined DAT_00b49b70_006E41F0;
extern undefined DAT_00b49b74_006E41F0;
extern undefined DAT_00b49b78_006E41F0;
extern undefined DAT_00b49b7c_006E41F0;
extern undefined DAT_00b49b80_006E41F0;
extern undefined DAT_00b49b84_006E41F0;
extern undefined DAT_00b49b88_006E41F0;
extern undefined DAT_00b49b8c_006E41F0;
extern undefined DAT_00b49b90_006E41F0;
extern undefined DAT_00b49b94_006E41F0;
extern undefined DAT_00b49b98_006E41F0;
extern undefined DAT_00b49b9c_006E41F0;
extern undefined DAT_00b49ba0_006E41F0;
extern undefined DAT_00b49ba4_006E41F0;
extern undefined DAT_00b49ba8_006E41F0;
extern undefined DAT_00b49bac_006E41F0;
extern undefined DAT_00b49bb0_006E41F0;
extern undefined DAT_00b49bb4_006E41F0;
extern undefined DAT_00b49bb8_006E41F0;
extern undefined DAT_00b49bbc_006E41F0;
extern undefined DAT_00b49bc0_006E41F0;
extern undefined DAT_00b49bc4_006E41F0;
extern undefined DAT_00b4a598_006E41F0;
extern undefined PTR_FUN_00a80810_006E41F0;
extern undefined PTR_FUN_00a879c4_006E41F0;
extern undefined PTR_FUN_00a879e0_006E41F0;
extern undefined PTR_FUN_00ab25e8_006E41F0;
extern undefined PTR_FUN_00ab2600_006E41F0;
extern undefined PTR_FUN_00ab261c_006E41F0;
extern undefined PTR_FUN_00ab2630_006E41F0;
extern undefined PTR_FUN_00ab2760_006E41F0;
extern undefined PTR_FUN_00ab2768_006E41F0;
extern undefined PTR_FUN_00ab2780_006E41F0;
extern undefined PTR_FUN_00ab2790_006E41F0;
extern undefined PTR_PTR_00a80784_006E41F0;
extern undefined PTR_PTR_00a81174_006E41F0;
extern undefined PTR_PTR_00ab0d68_006E41F0;
extern undefined _DAT_00b49b6c_006E41F0;
extern undefined _DAT_00b49b74_006E41F0;
extern undefined _DAT_00b49b8c_006E41F0;


struct V0_006E41F0 { virtual int s0_006E41F0(); virtual int s1(); virtual int s2(); virtual int s3_006E41F0(); virtual int s4_006E41F0(); virtual int s5_006E41F0(); virtual int s6_006E41F0(); virtual int s7_006E41F0(); virtual int s8_006E41F0(); virtual int s9_006E41F0(); virtual int s10_006E41F0(); virtual int s11_006E41F0(); virtual int s12_006E41F0(); virtual int s13_006E41F0(); virtual int s14_006E41F0(); virtual int s15_006E41F0(); virtual int s16_006E41F0(); virtual int s17_006E41F0(); virtual int s18_006E41F0(); virtual int s19_006E41F0(); virtual int s20_006E41F0(); virtual int s21_006E41F0(); virtual int s22_006E41F0(); virtual int s23_006E41F0(); virtual int s24_006E41F0(); virtual int s25_006E41F0(); virtual int s26_006E41F0(); virtual int s27_006E41F0(); virtual int s28_006E41F0(); virtual int s29_006E41F0(); virtual int s30_006E41F0(); virtual int s31_006E41F0(); virtual int s32_006E41F0(); virtual int s33_006E41F0(); virtual int s34_006E41F0(); virtual int s35_006E41F0(); virtual int s36_006E41F0(); virtual int s37_006E41F0(); virtual int s38_006E41F0(); virtual int s39_006E41F0(); virtual int s40_006E41F0(); virtual int s41_006E41F0(); virtual int s42_006E41F0(); virtual int s43_006E41F0(); virtual int s44_006E41F0(); virtual int s45_006E41F0(); virtual int s46_006E41F0(); virtual int s47_006E41F0(); virtual int s48_006E41F0(); virtual int s49_006E41F0(); virtual int s50_006E41F0(); virtual int s51_006E41F0(); virtual int s52_006E41F0(); virtual int s53_006E41F0(); virtual int s54_006E41F0(); virtual int s55_006E41F0(); virtual int s56_006E41F0(); virtual int s57_006E41F0(); virtual int s58_006E41F0(); virtual int s59_006E41F0(); virtual int s60_006E41F0(); virtual int s61_006E41F0(); virtual int s62_006E41F0(); virtual int s63_006E41F0(); virtual int s64_006E41F0(); virtual int s65_006E41F0(); virtual int s66_006E41F0(); virtual int s67_006E41F0(); virtual int s68_006E41F0(); virtual int s69_006E41F0(); virtual int s70_006E41F0(); virtual int s71_006E41F0(); virtual int s72_006E41F0(); virtual int s73_006E41F0(); virtual int s74_006E41F0(); virtual int s75_006E41F0(); virtual int s76_006E41F0(); virtual int s77_006E41F0(); virtual int s78_006E41F0(); virtual int s79_006E41F0(); virtual int s80_006E41F0(); virtual int s81_006E41F0(); virtual int s82_006E41F0(); virtual int s83_006E41F0(); virtual int s84_006E41F0(); virtual int s85_006E41F0(); virtual int s86_006E41F0(); virtual int s87_006E41F0(); virtual int s88_006E41F0(); virtual int s89_006E41F0(); virtual int s90_006E41F0(); virtual int s91_006E41F0(); virtual int s92_006E41F0(); virtual int s93_006E41F0(); virtual int s94_006E41F0(); virtual int s95_006E41F0(); virtual int s96_006E41F0(); virtual int s97_006E41F0(); virtual int s98_006E41F0(); virtual int s99_006E41F0(); virtual int s100_006E41F0(); virtual int s101_006E41F0(); virtual int s102_006E41F0(); virtual int s103_006E41F0(); virtual int s104_006E41F0(); virtual int s105_006E41F0(); virtual int s106_006E41F0(); virtual int s107_006E41F0(); virtual int s108_006E41F0(); virtual int s109_006E41F0(); virtual int s110_006E41F0(); virtual int s111_006E41F0(); virtual int s112_006E41F0(); virtual int s113_006E41F0(); virtual int s114_006E41F0(); virtual int s115_006E41F0(); virtual int s116_006E41F0(); virtual int s117_006E41F0(); virtual int s118_006E41F0(); virtual int s119_006E41F0(); virtual int s120_006E41F0(); virtual int s121_006E41F0(); virtual int s122_006E41F0(); virtual int s123_006E41F0(); virtual int s124_006E41F0(); virtual int s125_006E41F0(); virtual int s126_006E41F0(); virtual int s127_006E41F0(); };
struct V1_006E41F0 { virtual int s0_006E41F0(int); virtual int s1(int); virtual int s2(int); virtual int s3_006E41F0(int); virtual int s4_006E41F0(int); virtual int s5_006E41F0(int); virtual int s6_006E41F0(int); virtual int s7_006E41F0(int); virtual int s8_006E41F0(int); virtual int s9_006E41F0(int); virtual int s10_006E41F0(int); virtual int s11_006E41F0(int); virtual int s12_006E41F0(int); virtual int s13_006E41F0(int); virtual int s14_006E41F0(int); virtual int s15_006E41F0(int); virtual int s16_006E41F0(int); virtual int s17_006E41F0(int); virtual int s18_006E41F0(int); virtual int s19_006E41F0(int); virtual int s20_006E41F0(int); virtual int s21_006E41F0(int); virtual int s22_006E41F0(int); virtual int s23_006E41F0(int); virtual int s24_006E41F0(int); virtual int s25_006E41F0(int); virtual int s26_006E41F0(int); virtual int s27_006E41F0(int); virtual int s28_006E41F0(int); virtual int s29_006E41F0(int); virtual int s30_006E41F0(int); virtual int s31_006E41F0(int); virtual int s32_006E41F0(int); virtual int s33_006E41F0(int); virtual int s34_006E41F0(int); virtual int s35_006E41F0(int); virtual int s36_006E41F0(int); virtual int s37_006E41F0(int); virtual int s38_006E41F0(int); virtual int s39_006E41F0(int); virtual int s40_006E41F0(int); virtual int s41_006E41F0(int); virtual int s42_006E41F0(int); virtual int s43_006E41F0(int); virtual int s44_006E41F0(int); virtual int s45_006E41F0(int); virtual int s46_006E41F0(int); virtual int s47_006E41F0(int); virtual int s48_006E41F0(int); virtual int s49_006E41F0(int); virtual int s50_006E41F0(int); virtual int s51_006E41F0(int); virtual int s52_006E41F0(int); virtual int s53_006E41F0(int); virtual int s54_006E41F0(int); virtual int s55_006E41F0(int); virtual int s56_006E41F0(int); virtual int s57_006E41F0(int); virtual int s58_006E41F0(int); virtual int s59_006E41F0(int); virtual int s60_006E41F0(int); virtual int s61_006E41F0(int); virtual int s62_006E41F0(int); virtual int s63_006E41F0(int); virtual int s64_006E41F0(int); virtual int s65_006E41F0(int); virtual int s66_006E41F0(int); virtual int s67_006E41F0(int); virtual int s68_006E41F0(int); virtual int s69_006E41F0(int); virtual int s70_006E41F0(int); virtual int s71_006E41F0(int); virtual int s72_006E41F0(int); virtual int s73_006E41F0(int); virtual int s74_006E41F0(int); virtual int s75_006E41F0(int); virtual int s76_006E41F0(int); virtual int s77_006E41F0(int); virtual int s78_006E41F0(int); virtual int s79_006E41F0(int); virtual int s80_006E41F0(int); virtual int s81_006E41F0(int); virtual int s82_006E41F0(int); virtual int s83_006E41F0(int); virtual int s84_006E41F0(int); virtual int s85_006E41F0(int); virtual int s86_006E41F0(int); virtual int s87_006E41F0(int); virtual int s88_006E41F0(int); virtual int s89_006E41F0(int); virtual int s90_006E41F0(int); virtual int s91_006E41F0(int); virtual int s92_006E41F0(int); virtual int s93_006E41F0(int); virtual int s94_006E41F0(int); virtual int s95_006E41F0(int); virtual int s96_006E41F0(int); virtual int s97_006E41F0(int); virtual int s98_006E41F0(int); virtual int s99_006E41F0(int); virtual int s100_006E41F0(int); virtual int s101_006E41F0(int); virtual int s102_006E41F0(int); virtual int s103_006E41F0(int); virtual int s104_006E41F0(int); virtual int s105_006E41F0(int); virtual int s106_006E41F0(int); virtual int s107_006E41F0(int); virtual int s108_006E41F0(int); virtual int s109_006E41F0(int); virtual int s110_006E41F0(int); virtual int s111_006E41F0(int); virtual int s112_006E41F0(int); virtual int s113_006E41F0(int); virtual int s114_006E41F0(int); virtual int s115_006E41F0(int); virtual int s116_006E41F0(int); virtual int s117_006E41F0(int); virtual int s118_006E41F0(int); virtual int s119_006E41F0(int); virtual int s120_006E41F0(int); virtual int s121_006E41F0(int); virtual int s122_006E41F0(int); virtual int s123_006E41F0(int); virtual int s124_006E41F0(int); virtual int s125_006E41F0(int); virtual int s126_006E41F0(int); virtual int s127_006E41F0(int); };
struct V2_006E41F0 { virtual int s0_006E41F0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_006E41F0(int,int); virtual int s4_006E41F0(int,int); virtual int s5_006E41F0(int,int); virtual int s6_006E41F0(int,int); virtual int s7_006E41F0(int,int); virtual int s8_006E41F0(int,int); virtual int s9_006E41F0(int,int); virtual int s10_006E41F0(int,int); virtual int s11_006E41F0(int,int); virtual int s12_006E41F0(int,int); virtual int s13_006E41F0(int,int); virtual int s14_006E41F0(int,int); virtual int s15_006E41F0(int,int); virtual int s16_006E41F0(int,int); virtual int s17_006E41F0(int,int); virtual int s18_006E41F0(int,int); virtual int s19_006E41F0(int,int); virtual int s20_006E41F0(int,int); virtual int s21_006E41F0(int,int); virtual int s22_006E41F0(int,int); virtual int s23_006E41F0(int,int); virtual int s24_006E41F0(int,int); virtual int s25_006E41F0(int,int); virtual int s26_006E41F0(int,int); virtual int s27_006E41F0(int,int); virtual int s28_006E41F0(int,int); virtual int s29_006E41F0(int,int); virtual int s30_006E41F0(int,int); virtual int s31_006E41F0(int,int); virtual int s32_006E41F0(int,int); virtual int s33_006E41F0(int,int); virtual int s34_006E41F0(int,int); virtual int s35_006E41F0(int,int); virtual int s36_006E41F0(int,int); virtual int s37_006E41F0(int,int); virtual int s38_006E41F0(int,int); virtual int s39_006E41F0(int,int); virtual int s40_006E41F0(int,int); virtual int s41_006E41F0(int,int); virtual int s42_006E41F0(int,int); virtual int s43_006E41F0(int,int); virtual int s44_006E41F0(int,int); virtual int s45_006E41F0(int,int); virtual int s46_006E41F0(int,int); virtual int s47_006E41F0(int,int); virtual int s48_006E41F0(int,int); virtual int s49_006E41F0(int,int); virtual int s50_006E41F0(int,int); virtual int s51_006E41F0(int,int); virtual int s52_006E41F0(int,int); virtual int s53_006E41F0(int,int); virtual int s54_006E41F0(int,int); virtual int s55_006E41F0(int,int); virtual int s56_006E41F0(int,int); virtual int s57_006E41F0(int,int); virtual int s58_006E41F0(int,int); virtual int s59_006E41F0(int,int); virtual int s60_006E41F0(int,int); virtual int s61_006E41F0(int,int); virtual int s62_006E41F0(int,int); virtual int s63_006E41F0(int,int); virtual int s64_006E41F0(int,int); virtual int s65_006E41F0(int,int); virtual int s66_006E41F0(int,int); virtual int s67_006E41F0(int,int); virtual int s68_006E41F0(int,int); virtual int s69_006E41F0(int,int); virtual int s70_006E41F0(int,int); virtual int s71_006E41F0(int,int); virtual int s72_006E41F0(int,int); virtual int s73_006E41F0(int,int); virtual int s74_006E41F0(int,int); virtual int s75_006E41F0(int,int); virtual int s76_006E41F0(int,int); virtual int s77_006E41F0(int,int); virtual int s78_006E41F0(int,int); virtual int s79_006E41F0(int,int); virtual int s80_006E41F0(int,int); virtual int s81_006E41F0(int,int); virtual int s82_006E41F0(int,int); virtual int s83_006E41F0(int,int); virtual int s84_006E41F0(int,int); virtual int s85_006E41F0(int,int); virtual int s86_006E41F0(int,int); virtual int s87_006E41F0(int,int); virtual int s88_006E41F0(int,int); virtual int s89_006E41F0(int,int); virtual int s90_006E41F0(int,int); virtual int s91_006E41F0(int,int); virtual int s92_006E41F0(int,int); virtual int s93_006E41F0(int,int); virtual int s94_006E41F0(int,int); virtual int s95_006E41F0(int,int); virtual int s96_006E41F0(int,int); virtual int s97_006E41F0(int,int); virtual int s98_006E41F0(int,int); virtual int s99_006E41F0(int,int); virtual int s100_006E41F0(int,int); virtual int s101_006E41F0(int,int); virtual int s102_006E41F0(int,int); virtual int s103_006E41F0(int,int); virtual int s104_006E41F0(int,int); virtual int s105_006E41F0(int,int); virtual int s106_006E41F0(int,int); virtual int s107_006E41F0(int,int); virtual int s108_006E41F0(int,int); virtual int s109_006E41F0(int,int); virtual int s110_006E41F0(int,int); virtual int s111_006E41F0(int,int); virtual int s112_006E41F0(int,int); virtual int s113_006E41F0(int,int); virtual int s114_006E41F0(int,int); virtual int s115_006E41F0(int,int); virtual int s116_006E41F0(int,int); virtual int s117_006E41F0(int,int); virtual int s118_006E41F0(int,int); virtual int s119_006E41F0(int,int); virtual int s120_006E41F0(int,int); virtual int s121_006E41F0(int,int); virtual int s122_006E41F0(int,int); virtual int s123_006E41F0(int,int); virtual int s124_006E41F0(int,int); virtual int s125_006E41F0(int,int); virtual int s126_006E41F0(int,int); virtual int s127_006E41F0(int,int); };
struct V3_006E41F0 { virtual int s0_006E41F0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_006E41F0(int,int,int); virtual int s4_006E41F0(int,int,int); virtual int s5_006E41F0(int,int,int); virtual int s6_006E41F0(int,int,int); virtual int s7_006E41F0(int,int,int); virtual int s8_006E41F0(int,int,int); virtual int s9_006E41F0(int,int,int); virtual int s10_006E41F0(int,int,int); virtual int s11_006E41F0(int,int,int); virtual int s12_006E41F0(int,int,int); virtual int s13_006E41F0(int,int,int); virtual int s14_006E41F0(int,int,int); virtual int s15_006E41F0(int,int,int); virtual int s16_006E41F0(int,int,int); virtual int s17_006E41F0(int,int,int); virtual int s18_006E41F0(int,int,int); virtual int s19_006E41F0(int,int,int); virtual int s20_006E41F0(int,int,int); virtual int s21_006E41F0(int,int,int); virtual int s22_006E41F0(int,int,int); virtual int s23_006E41F0(int,int,int); virtual int s24_006E41F0(int,int,int); virtual int s25_006E41F0(int,int,int); virtual int s26_006E41F0(int,int,int); virtual int s27_006E41F0(int,int,int); virtual int s28_006E41F0(int,int,int); virtual int s29_006E41F0(int,int,int); virtual int s30_006E41F0(int,int,int); virtual int s31_006E41F0(int,int,int); virtual int s32_006E41F0(int,int,int); virtual int s33_006E41F0(int,int,int); virtual int s34_006E41F0(int,int,int); virtual int s35_006E41F0(int,int,int); virtual int s36_006E41F0(int,int,int); virtual int s37_006E41F0(int,int,int); virtual int s38_006E41F0(int,int,int); virtual int s39_006E41F0(int,int,int); virtual int s40_006E41F0(int,int,int); virtual int s41_006E41F0(int,int,int); virtual int s42_006E41F0(int,int,int); virtual int s43_006E41F0(int,int,int); virtual int s44_006E41F0(int,int,int); virtual int s45_006E41F0(int,int,int); virtual int s46_006E41F0(int,int,int); virtual int s47_006E41F0(int,int,int); virtual int s48_006E41F0(int,int,int); virtual int s49_006E41F0(int,int,int); virtual int s50_006E41F0(int,int,int); virtual int s51_006E41F0(int,int,int); virtual int s52_006E41F0(int,int,int); virtual int s53_006E41F0(int,int,int); virtual int s54_006E41F0(int,int,int); virtual int s55_006E41F0(int,int,int); virtual int s56_006E41F0(int,int,int); virtual int s57_006E41F0(int,int,int); virtual int s58_006E41F0(int,int,int); virtual int s59_006E41F0(int,int,int); virtual int s60_006E41F0(int,int,int); virtual int s61_006E41F0(int,int,int); virtual int s62_006E41F0(int,int,int); virtual int s63_006E41F0(int,int,int); virtual int s64_006E41F0(int,int,int); virtual int s65_006E41F0(int,int,int); virtual int s66_006E41F0(int,int,int); virtual int s67_006E41F0(int,int,int); virtual int s68_006E41F0(int,int,int); virtual int s69_006E41F0(int,int,int); virtual int s70_006E41F0(int,int,int); virtual int s71_006E41F0(int,int,int); virtual int s72_006E41F0(int,int,int); virtual int s73_006E41F0(int,int,int); virtual int s74_006E41F0(int,int,int); virtual int s75_006E41F0(int,int,int); virtual int s76_006E41F0(int,int,int); virtual int s77_006E41F0(int,int,int); virtual int s78_006E41F0(int,int,int); virtual int s79_006E41F0(int,int,int); virtual int s80_006E41F0(int,int,int); virtual int s81_006E41F0(int,int,int); virtual int s82_006E41F0(int,int,int); virtual int s83_006E41F0(int,int,int); virtual int s84_006E41F0(int,int,int); virtual int s85_006E41F0(int,int,int); virtual int s86_006E41F0(int,int,int); virtual int s87_006E41F0(int,int,int); virtual int s88_006E41F0(int,int,int); virtual int s89_006E41F0(int,int,int); virtual int s90_006E41F0(int,int,int); virtual int s91_006E41F0(int,int,int); virtual int s92_006E41F0(int,int,int); virtual int s93_006E41F0(int,int,int); virtual int s94_006E41F0(int,int,int); virtual int s95_006E41F0(int,int,int); virtual int s96_006E41F0(int,int,int); virtual int s97_006E41F0(int,int,int); virtual int s98_006E41F0(int,int,int); virtual int s99_006E41F0(int,int,int); virtual int s100_006E41F0(int,int,int); virtual int s101_006E41F0(int,int,int); virtual int s102_006E41F0(int,int,int); virtual int s103_006E41F0(int,int,int); virtual int s104_006E41F0(int,int,int); virtual int s105_006E41F0(int,int,int); virtual int s106_006E41F0(int,int,int); virtual int s107_006E41F0(int,int,int); virtual int s108_006E41F0(int,int,int); virtual int s109_006E41F0(int,int,int); virtual int s110_006E41F0(int,int,int); virtual int s111_006E41F0(int,int,int); virtual int s112_006E41F0(int,int,int); virtual int s113_006E41F0(int,int,int); virtual int s114_006E41F0(int,int,int); virtual int s115_006E41F0(int,int,int); virtual int s116_006E41F0(int,int,int); virtual int s117_006E41F0(int,int,int); virtual int s118_006E41F0(int,int,int); virtual int s119_006E41F0(int,int,int); virtual int s120_006E41F0(int,int,int); virtual int s121_006E41F0(int,int,int); virtual int s122_006E41F0(int,int,int); virtual int s123_006E41F0(int,int,int); virtual int s124_006E41F0(int,int,int); virtual int s125_006E41F0(int,int,int); virtual int s126_006E41F0(int,int,int); virtual int s127_006E41F0(int,int,int); };
struct V4_006E41F0 { virtual int s0_006E41F0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_006E41F0(int,int,int,int); virtual int s4_006E41F0(int,int,int,int); virtual int s5_006E41F0(int,int,int,int); virtual int s6_006E41F0(int,int,int,int); virtual int s7_006E41F0(int,int,int,int); virtual int s8_006E41F0(int,int,int,int); virtual int s9_006E41F0(int,int,int,int); virtual int s10_006E41F0(int,int,int,int); virtual int s11_006E41F0(int,int,int,int); virtual int s12_006E41F0(int,int,int,int); virtual int s13_006E41F0(int,int,int,int); virtual int s14_006E41F0(int,int,int,int); virtual int s15_006E41F0(int,int,int,int); virtual int s16_006E41F0(int,int,int,int); virtual int s17_006E41F0(int,int,int,int); virtual int s18_006E41F0(int,int,int,int); virtual int s19_006E41F0(int,int,int,int); virtual int s20_006E41F0(int,int,int,int); virtual int s21_006E41F0(int,int,int,int); virtual int s22_006E41F0(int,int,int,int); virtual int s23_006E41F0(int,int,int,int); virtual int s24_006E41F0(int,int,int,int); virtual int s25_006E41F0(int,int,int,int); virtual int s26_006E41F0(int,int,int,int); virtual int s27_006E41F0(int,int,int,int); virtual int s28_006E41F0(int,int,int,int); virtual int s29_006E41F0(int,int,int,int); virtual int s30_006E41F0(int,int,int,int); virtual int s31_006E41F0(int,int,int,int); virtual int s32_006E41F0(int,int,int,int); virtual int s33_006E41F0(int,int,int,int); virtual int s34_006E41F0(int,int,int,int); virtual int s35_006E41F0(int,int,int,int); virtual int s36_006E41F0(int,int,int,int); virtual int s37_006E41F0(int,int,int,int); virtual int s38_006E41F0(int,int,int,int); virtual int s39_006E41F0(int,int,int,int); virtual int s40_006E41F0(int,int,int,int); virtual int s41_006E41F0(int,int,int,int); virtual int s42_006E41F0(int,int,int,int); virtual int s43_006E41F0(int,int,int,int); virtual int s44_006E41F0(int,int,int,int); virtual int s45_006E41F0(int,int,int,int); virtual int s46_006E41F0(int,int,int,int); virtual int s47_006E41F0(int,int,int,int); virtual int s48_006E41F0(int,int,int,int); virtual int s49_006E41F0(int,int,int,int); virtual int s50_006E41F0(int,int,int,int); virtual int s51_006E41F0(int,int,int,int); virtual int s52_006E41F0(int,int,int,int); virtual int s53_006E41F0(int,int,int,int); virtual int s54_006E41F0(int,int,int,int); virtual int s55_006E41F0(int,int,int,int); virtual int s56_006E41F0(int,int,int,int); virtual int s57_006E41F0(int,int,int,int); virtual int s58_006E41F0(int,int,int,int); virtual int s59_006E41F0(int,int,int,int); virtual int s60_006E41F0(int,int,int,int); virtual int s61_006E41F0(int,int,int,int); virtual int s62_006E41F0(int,int,int,int); virtual int s63_006E41F0(int,int,int,int); virtual int s64_006E41F0(int,int,int,int); virtual int s65_006E41F0(int,int,int,int); virtual int s66_006E41F0(int,int,int,int); virtual int s67_006E41F0(int,int,int,int); virtual int s68_006E41F0(int,int,int,int); virtual int s69_006E41F0(int,int,int,int); virtual int s70_006E41F0(int,int,int,int); virtual int s71_006E41F0(int,int,int,int); virtual int s72_006E41F0(int,int,int,int); virtual int s73_006E41F0(int,int,int,int); virtual int s74_006E41F0(int,int,int,int); virtual int s75_006E41F0(int,int,int,int); virtual int s76_006E41F0(int,int,int,int); virtual int s77_006E41F0(int,int,int,int); virtual int s78_006E41F0(int,int,int,int); virtual int s79_006E41F0(int,int,int,int); virtual int s80_006E41F0(int,int,int,int); virtual int s81_006E41F0(int,int,int,int); virtual int s82_006E41F0(int,int,int,int); virtual int s83_006E41F0(int,int,int,int); virtual int s84_006E41F0(int,int,int,int); virtual int s85_006E41F0(int,int,int,int); virtual int s86_006E41F0(int,int,int,int); virtual int s87_006E41F0(int,int,int,int); virtual int s88_006E41F0(int,int,int,int); virtual int s89_006E41F0(int,int,int,int); virtual int s90_006E41F0(int,int,int,int); virtual int s91_006E41F0(int,int,int,int); virtual int s92_006E41F0(int,int,int,int); virtual int s93_006E41F0(int,int,int,int); virtual int s94_006E41F0(int,int,int,int); virtual int s95_006E41F0(int,int,int,int); virtual int s96_006E41F0(int,int,int,int); virtual int s97_006E41F0(int,int,int,int); virtual int s98_006E41F0(int,int,int,int); virtual int s99_006E41F0(int,int,int,int); virtual int s100_006E41F0(int,int,int,int); virtual int s101_006E41F0(int,int,int,int); virtual int s102_006E41F0(int,int,int,int); virtual int s103_006E41F0(int,int,int,int); virtual int s104_006E41F0(int,int,int,int); virtual int s105_006E41F0(int,int,int,int); virtual int s106_006E41F0(int,int,int,int); virtual int s107_006E41F0(int,int,int,int); virtual int s108_006E41F0(int,int,int,int); virtual int s109_006E41F0(int,int,int,int); virtual int s110_006E41F0(int,int,int,int); virtual int s111_006E41F0(int,int,int,int); virtual int s112_006E41F0(int,int,int,int); virtual int s113_006E41F0(int,int,int,int); virtual int s114_006E41F0(int,int,int,int); virtual int s115_006E41F0(int,int,int,int); virtual int s116_006E41F0(int,int,int,int); virtual int s117_006E41F0(int,int,int,int); virtual int s118_006E41F0(int,int,int,int); virtual int s119_006E41F0(int,int,int,int); virtual int s120_006E41F0(int,int,int,int); virtual int s121_006E41F0(int,int,int,int); virtual int s122_006E41F0(int,int,int,int); virtual int s123_006E41F0(int,int,int,int); virtual int s124_006E41F0(int,int,int,int); virtual int s125_006E41F0(int,int,int,int); virtual int s126_006E41F0(int,int,int,int); virtual int s127_006E41F0(int,int,int,int); };
struct V5_006E41F0 { virtual int s0_006E41F0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_006E41F0(int,int,int,int,int); virtual int s4_006E41F0(int,int,int,int,int); virtual int s5_006E41F0(int,int,int,int,int); virtual int s6_006E41F0(int,int,int,int,int); virtual int s7_006E41F0(int,int,int,int,int); virtual int s8_006E41F0(int,int,int,int,int); virtual int s9_006E41F0(int,int,int,int,int); virtual int s10_006E41F0(int,int,int,int,int); virtual int s11_006E41F0(int,int,int,int,int); virtual int s12_006E41F0(int,int,int,int,int); virtual int s13_006E41F0(int,int,int,int,int); virtual int s14_006E41F0(int,int,int,int,int); virtual int s15_006E41F0(int,int,int,int,int); virtual int s16_006E41F0(int,int,int,int,int); virtual int s17_006E41F0(int,int,int,int,int); virtual int s18_006E41F0(int,int,int,int,int); virtual int s19_006E41F0(int,int,int,int,int); virtual int s20_006E41F0(int,int,int,int,int); virtual int s21_006E41F0(int,int,int,int,int); virtual int s22_006E41F0(int,int,int,int,int); virtual int s23_006E41F0(int,int,int,int,int); virtual int s24_006E41F0(int,int,int,int,int); virtual int s25_006E41F0(int,int,int,int,int); virtual int s26_006E41F0(int,int,int,int,int); virtual int s27_006E41F0(int,int,int,int,int); virtual int s28_006E41F0(int,int,int,int,int); virtual int s29_006E41F0(int,int,int,int,int); virtual int s30_006E41F0(int,int,int,int,int); virtual int s31_006E41F0(int,int,int,int,int); virtual int s32_006E41F0(int,int,int,int,int); virtual int s33_006E41F0(int,int,int,int,int); virtual int s34_006E41F0(int,int,int,int,int); virtual int s35_006E41F0(int,int,int,int,int); virtual int s36_006E41F0(int,int,int,int,int); virtual int s37_006E41F0(int,int,int,int,int); virtual int s38_006E41F0(int,int,int,int,int); virtual int s39_006E41F0(int,int,int,int,int); virtual int s40_006E41F0(int,int,int,int,int); virtual int s41_006E41F0(int,int,int,int,int); virtual int s42_006E41F0(int,int,int,int,int); virtual int s43_006E41F0(int,int,int,int,int); virtual int s44_006E41F0(int,int,int,int,int); virtual int s45_006E41F0(int,int,int,int,int); virtual int s46_006E41F0(int,int,int,int,int); virtual int s47_006E41F0(int,int,int,int,int); virtual int s48_006E41F0(int,int,int,int,int); virtual int s49_006E41F0(int,int,int,int,int); virtual int s50_006E41F0(int,int,int,int,int); virtual int s51_006E41F0(int,int,int,int,int); virtual int s52_006E41F0(int,int,int,int,int); virtual int s53_006E41F0(int,int,int,int,int); virtual int s54_006E41F0(int,int,int,int,int); virtual int s55_006E41F0(int,int,int,int,int); virtual int s56_006E41F0(int,int,int,int,int); virtual int s57_006E41F0(int,int,int,int,int); virtual int s58_006E41F0(int,int,int,int,int); virtual int s59_006E41F0(int,int,int,int,int); virtual int s60_006E41F0(int,int,int,int,int); virtual int s61_006E41F0(int,int,int,int,int); virtual int s62_006E41F0(int,int,int,int,int); virtual int s63_006E41F0(int,int,int,int,int); virtual int s64_006E41F0(int,int,int,int,int); virtual int s65_006E41F0(int,int,int,int,int); virtual int s66_006E41F0(int,int,int,int,int); virtual int s67_006E41F0(int,int,int,int,int); virtual int s68_006E41F0(int,int,int,int,int); virtual int s69_006E41F0(int,int,int,int,int); virtual int s70_006E41F0(int,int,int,int,int); virtual int s71_006E41F0(int,int,int,int,int); virtual int s72_006E41F0(int,int,int,int,int); virtual int s73_006E41F0(int,int,int,int,int); virtual int s74_006E41F0(int,int,int,int,int); virtual int s75_006E41F0(int,int,int,int,int); virtual int s76_006E41F0(int,int,int,int,int); virtual int s77_006E41F0(int,int,int,int,int); virtual int s78_006E41F0(int,int,int,int,int); virtual int s79_006E41F0(int,int,int,int,int); virtual int s80_006E41F0(int,int,int,int,int); virtual int s81_006E41F0(int,int,int,int,int); virtual int s82_006E41F0(int,int,int,int,int); virtual int s83_006E41F0(int,int,int,int,int); virtual int s84_006E41F0(int,int,int,int,int); virtual int s85_006E41F0(int,int,int,int,int); virtual int s86_006E41F0(int,int,int,int,int); virtual int s87_006E41F0(int,int,int,int,int); virtual int s88_006E41F0(int,int,int,int,int); virtual int s89_006E41F0(int,int,int,int,int); virtual int s90_006E41F0(int,int,int,int,int); virtual int s91_006E41F0(int,int,int,int,int); virtual int s92_006E41F0(int,int,int,int,int); virtual int s93_006E41F0(int,int,int,int,int); virtual int s94_006E41F0(int,int,int,int,int); virtual int s95_006E41F0(int,int,int,int,int); virtual int s96_006E41F0(int,int,int,int,int); virtual int s97_006E41F0(int,int,int,int,int); virtual int s98_006E41F0(int,int,int,int,int); virtual int s99_006E41F0(int,int,int,int,int); virtual int s100_006E41F0(int,int,int,int,int); virtual int s101_006E41F0(int,int,int,int,int); virtual int s102_006E41F0(int,int,int,int,int); virtual int s103_006E41F0(int,int,int,int,int); virtual int s104_006E41F0(int,int,int,int,int); virtual int s105_006E41F0(int,int,int,int,int); virtual int s106_006E41F0(int,int,int,int,int); virtual int s107_006E41F0(int,int,int,int,int); virtual int s108_006E41F0(int,int,int,int,int); virtual int s109_006E41F0(int,int,int,int,int); virtual int s110_006E41F0(int,int,int,int,int); virtual int s111_006E41F0(int,int,int,int,int); virtual int s112_006E41F0(int,int,int,int,int); virtual int s113_006E41F0(int,int,int,int,int); virtual int s114_006E41F0(int,int,int,int,int); virtual int s115_006E41F0(int,int,int,int,int); virtual int s116_006E41F0(int,int,int,int,int); virtual int s117_006E41F0(int,int,int,int,int); virtual int s118_006E41F0(int,int,int,int,int); virtual int s119_006E41F0(int,int,int,int,int); virtual int s120_006E41F0(int,int,int,int,int); virtual int s121_006E41F0(int,int,int,int,int); virtual int s122_006E41F0(int,int,int,int,int); virtual int s123_006E41F0(int,int,int,int,int); virtual int s124_006E41F0(int,int,int,int,int); virtual int s125_006E41F0(int,int,int,int,int); virtual int s126_006E41F0(int,int,int,int,int); virtual int s127_006E41F0(int,int,int,int,int); };
#define VC0(o,n) ((V0_006E41F0*)(o))->s##n()
#define VC1(o,n,a0_006E41F0) ((V1_006E41F0*)(o))->s##n((int)(a0_006E41F0))
#define VC2(o,n,a0_006E41F0,a1_006E41F0) ((V2_006E41F0*)(o))->s##n((int)(a0_006E41F0),(int)(a1_006E41F0))
#define VC3(o,n,a0_006E41F0,a1_006E41F0,a2) ((V3_006E41F0*)(o))->s##n((int)(a0_006E41F0),(int)(a1_006E41F0),(int)(a2))
#define VC4(o,n,a0_006E41F0,a1_006E41F0,a2,a3_006E41F0) ((V4_006E41F0*)(o))->s##n((int)(a0_006E41F0),(int)(a1_006E41F0),(int)(a2),(int)(a3_006E41F0))
#define VC5(o,n,a0_006E41F0,a1_006E41F0,a2,a3_006E41F0,a4) ((V5_006E41F0*)(o))->s##n((int)(a0_006E41F0),(int)(a1_006E41F0),(int)(a2),(int)(a3_006E41F0),(int)(a4))

struct IAlloc_41F0_006E41F0 { virtual void a0_006E41F0(); virtual void a1_006E41F0(); virtual void a2(); virtual void a3_006E41F0(); virtual void Free(void *); };
struct IFw_41F0_006E41F0 { virtual void f0_006E41F0(); virtual void f1(); virtual void f2(); virtual void f3_006E41F0(); virtual void f4_006E41F0(); virtual bool GetService(unsigned, unsigned, void *); };
IFw_41F0_006E41F0 *__cdecl RZGetFramework_008793ec_006E41F0();
struct SP_41F0_006E41F0 { IAlloc_41F0_006E41F0 *p; SP_41F0_006E41F0() : p(0) {} ~SP_41F0_006E41F0(); };
extern IAlloc_41F0_006E41F0 *g_alloc_41F0_006E41F0;
inline IAlloc_41F0_006E41F0 *Alloc_41F0_006E41F0()
{
    if (!g_alloc_41F0_006E41F0)
    {
        SP_41F0_006E41F0 sp;
        IFw_41F0_006E41F0 *fw = RZGetFramework_008793ec_006E41F0();
        if (fw)
            fw->GetService(0x3ae4bea3, 0x3ae4beab, &sp.p);
        g_alloc_41F0_006E41F0 = sp.p;
    }
    return g_alloc_41F0_006E41F0;
}
struct Node_41F0_006E41F0 { Node_41F0_006E41F0 *next, *prev; };
struct It_41F0_006E41F0 {
    Node_41F0_006E41F0 *node;
    It_41F0_006E41F0() {}
    It_41F0_006E41F0(Node_41F0_006E41F0 *n) : node(n) {}
    bool operator!=(const It_41F0_006E41F0 &o) const { return node != o.node; }
    It_41F0_006E41F0 operator++(int) { It_41F0_006E41F0 t = *this; node = node->next; return t; }
};
struct List_41F0_006E41F0
{
    It_41F0_006E41F0 erase(It_41F0_006E41F0 pos)
    {
        Node_41F0_006E41F0 *next = pos.node->next;
        Node_41F0_006E41F0 *prev = pos.node->prev;
        prev->next = next;
        next->prev = prev;
        Alloc_41F0_006E41F0()->Free(pos.node);
        return It_41F0_006E41F0(next);
    }
    It_41F0_006E41F0 erase(It_41F0_006E41F0 first, It_41F0_006E41F0 last);
};
#pragma code_seg(".text$006E41F0")
It_41F0_006E41F0 List_41F0_006E41F0::erase(It_41F0_006E41F0 first, It_41F0_006E41F0 last)
{
    while (first != last)
        erase(first++);
    return last;
}
#pragma code_seg()




