typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
#define true 1
#define false 0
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
undefined4 __fastcall FUN_00509c40(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, int *param_5);
void __fastcall FUN_0050a7b0(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall SetCameraFollow_0050A930(int *param_1, int _edx, int *param_2);
int * __fastcall FUN_0050aaf0(int param_1, int _edx, int *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall SetOrientation_0050AF10(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0050b290(int *param_1, int _edx, int *param_2);
uint __fastcall FUN_0050b400(int *param_1, int _edx, int param_2);
void __fastcall FUN_0050b540(int param_1);
void __fastcall FUN_0050b5e0(int *param_1);
undefined4 *  FUN_0050b7f0(undefined4 param_1);
undefined4 * __fastcall FUN_0050bcb0(undefined4 *param_1, int _edx, int *param_2);
undefined4  FUN_0050be30(int param_1);
int __fastcall FUN_0050be90(int param_1, int _edx, int param_2, int param_3, int param_4, uint param_5);
bool __fastcall CanCreateGroup_0050C300(int param_1);
void __fastcall FUN_0050c3b0(int *param_1, int _edx, undefined4 *param_2, undefined4 *param_3, undefined4 param_4, undefined4 *param_5, char param_6);
undefined4 __fastcall FUN_0050c990(int *param_1, int _edx, int *param_2, char param_3);
int __fastcall FUN_0050cb40(int param_1);
int *  FUN_0050cca0(undefined4 param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_0050cf90(int *param_1, int _edx, float param_2);
void __fastcall FUN_0050d490(int param_1, int _edx, int *param_2);
void __fastcall FUN_0050d580(int *param_1);
void __fastcall FUN_0050d6a0(int *param_1);
/* WARNING: Type propagation algorithm not settling */ undefined4  sPlayAnim_0050D910(int param_1, undefined4 param_2, undefined4 param_3, int *param_4);
void __fastcall FUN_0050da30(int param_1, int _edx, undefined4 *param_2);
/* WARNING: Removing unreachable block (ram,0x0050da8c) */ void __fastcall FUN_0050da70(int param_1, int _edx, int param_2);
int * __fastcall FUN_0050db90(int *param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x0050e284) */ /* WARNING: Removing unreachable block (ram,0x0050e1df) */ /* WARNING: Removing unreachable block (ram,0x0050e1e5) */ /* WARNING: Removing unreachable block (ram,0x0050e227) */ /* WARNING: Removing unreachable block (ram,0x0050e209) */ /* WARNING: Removing unreachable block (ram,0x0050e20d) */ /* WARNING: Removing unreachable block (ram,0x0050e221) */ /* WARNING: Removing unreachable block (ram,0x0050e23d) */ /* WARNING: Removing unreachable block (ram,0x0050e158) */ /* WARNING: Removing unreachable block (ram,0x0050e160) */ /* WARNING: Removing unreachable block (ram,0x0050e1a0) */ /* WARNING: Removing unreachable block (ram,0x0050e194) */ /* WARNING: Removing unreachable block (ram,0x0050e198) */ /* WARNING: Removing unreachable block (ram,0x0050e19a) */ /* WARNING: Removing unreachable block (ram,0x0050e1b6) */ /* WARNING: Removing unreachable block (ram,0x0050e1c7) */ /* WARNING: Removing unreachable block (ram,0x0050e13d) */ /* WARNING: Removing unreachable block (ram,0x0050e0bb) */ /* WARNING: Removing unreachable block (ram,0x0050e095) */ /* WARNING: Removing unreachable block (ram,0x0050e117) */ /* WARNING: Removing unreachable block (ram,0x0050e282) */ /* WARNING: Removing unreachable block (ram,0x0050e286) */ /* WARNING: Removing unreachable block (ram,0x0050e2b4) */ /* WARNING: Removing unreachable block (ram,0x0050e2c2) */ /* WARNING: Removing unreachable block (ram,0x0050e2c7) */ /* WARNING: Removing unreachable block (ram,0x0050e2dd) */ /* WARNING: Removing unreachable block (ram,0x0050e2e2) */ /* WARNING: Removing unreachable block (ram,0x0050e367) */ char __fastcall FUN_0050dfd0(int param_1, int _edx, int *param_2);
void __fastcall FUN_0050e390(int *param_1, int _edx, undefined4 param_2);
uint __fastcall HandleExitState_0050E3F0(int *param_1, int _edx, undefined4 *param_2);
undefined4 * __fastcall FUN_0050e4d0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_0050e620(int *param_1, int _edx, int param_2, int *param_3);
uint __fastcall LoadModels_0050E8B0(int *param_1);
void __fastcall RegisterInGameDataRegistry_0050EC10(int *param_1);
undefined4 __fastcall FUN_0050ef50(int *param_1, int _edx, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall FUN_0050f0a0(int *param_1);
uint FUN_00408480();
uint FUN_00424e70();
uint FUN_0045d460();
uint FUN_0045d4f0();
uint FUN_00462d10();
uint FUN_00497520();
uint FUN_004b0390();
uint FUN_004fa960();
uint FUN_004fba20();
uint FUN_00505210();
uint FUN_00505290();
uint FUN_005052d0();
uint FUN_00505bf0();
uint FUN_00505c40();
uint FUN_00505c70();
uint FUN_00505ca0();
uint FUN_00506200();
uint FUN_00506330();
uint FUN_00506370();
uint FUN_00506420();
uint FUN_00507bf0();
uint FUN_005094a0();
uint FUN_00509a20();
uint FUN_00509a50();
uint FUN_00509ab0();
uint sAttachAnim_00509B10();
uint FUN_00509bd0();
uint FUN_0050a2d0();
uint FUN_0050bbe0();
uint FUN_0050bc20();
uint FUN_0050d870();
uint FUN_0051ca60();
uint FUN_0051d120();
uint FUN_00524970();
uint FUN_0053dcf0();
uint FUN_00562d90();
uint FUN_00578390();
uint FUN_0058de80();
uint FUN_005d9730();
uint FUN_005da070();
uint FUN_005da550();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005e8d60();
uint FUN_005ff510();
uint FUN_00645ca0();
uint FUN_0068c180();
uint FUN_006f1530();
uint FUN_007cd810();
uint FUN_007cdc50();
uint FUN_007ebd30();
uint FUN_007f66a0();
uint FUN_007fede0();
uint FUN_008038d0();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090f574();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913a06();
uint FUN_00913a46();
uint FUN_00a7b400();
extern undefined DAT_00a80bf0;
extern undefined DAT_00a86d50;
extern undefined DAT_00a956d8;
extern undefined DAT_00a956dc;
extern undefined DAT_00b09988;
extern undefined DAT_00b21b8c;
extern undefined DAT_00b21b90;
extern undefined DAT_00b21b94;
extern undefined DAT_00b21b98;
extern undefined DAT_00b21b9c;
extern undefined DAT_00b21ba4;
extern undefined DAT_00b21c84;
extern undefined DAT_00b22748;
extern undefined DAT_00b2274c;
extern undefined DAT_00b2275c;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d28;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a95384;
extern undefined _DAT_00b09978;
extern undefined _DAT_00b21ba8;
extern undefined _DAT_00b21bac;
extern undefined _DAT_00b21bb0;
extern undefined _DAT_00b21bb4;
extern undefined _DAT_00b21bb8;
extern undefined _DAT_00b21bbc;
extern undefined _DAT_00b22748;
extern undefined _DAT_00b22750;
extern undefined _DAT_00b22754;
extern undefined _DAT_00b22758;

#pragma code_seg(".text$0050BCB0")
undefined4 * __fastcall FUN_0050bcb0(undefined4 *param_1, int _edx, int *param_2)
{
    undefined4 *puVar1;
    unsigned iVar2;
    undefined4 *puVar3;
    undefined4 *puVar4;
    iVar2 = (param_2[1] - *param_2) / 0xc;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (iVar2 != 0)
    {
        puVar3 = (undefined4 *)FUN_0090cf54(iVar2 * 0xc);
    }
    else
    {
        puVar3 = (undefined4 *)0x0;
    }
    *param_1 = puVar3;
    param_1[1] = puVar3;
    param_1[2] = puVar3 + iVar2 * 3;
    puVar1 = (undefined4 *)param_2[1];
    for (puVar4 = (undefined4 *)*param_2; puVar4 != puVar1; puVar4 = puVar4 + 3)
    {
        if (puVar3 != (undefined4 *)0x0)
        {
            *puVar3 = *puVar4;
            puVar3[1] = puVar4[1];
            puVar3[2] = puVar4[2];
        }
        puVar3 = puVar3 + 3;
    }
    param_1[1] = puVar3;
    return param_1;
}
#pragma code_seg()
