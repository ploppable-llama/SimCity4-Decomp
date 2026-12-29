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
undefined4 * __fastcall FUN_004b3eb0(undefined4 *param_1);
undefined4 __fastcall Shutdown_004B4000(int param_1);
undefined4 __fastcall FUN_004b4120(int param_1, int _edx, int *param_2);
undefined4  FUN_004b42e0();
void __fastcall FUN_004b4300(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_004b4710(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_004b48b0(int *param_1);
undefined * __fastcall FUN_004b4bf0(int *param_1, int _edx, int param_2, undefined4 param_3, undefined1 param_4, undefined1 param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall FUN_004b4cf0(int *param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_004b5d10(int *param_1, int _edx, int param_2);
undefined4  FUN_004b5d80(int param_1, char param_2);
void  FUN_004b5e10(int param_1, int param_2);
int *  FUN_004b5e50();
undefined4 * __fastcall FUN_004b6030(undefined4 *param_1, int _edx, undefined4 *param_2);
undefined4 *  FUN_004b6090(undefined4 *param_1);
undefined4 * __fastcall FUN_004b6100(undefined4 *param_1, int _edx, undefined4 *param_2);
int __fastcall FUN_004b6140(int *param_1, int _edx, int *param_2);
void  FUN_004b6250(int param_1);
undefined4 *  FUN_004b62a0(undefined4 *param_1, undefined4 param_2);
void  FUN_004b6350(undefined4 *param_1, int *param_2, int *param_3);
int  FUN_004b63a0(undefined4 *param_1);
void  FUN_004b6450(int *param_1, int param_2, undefined4 param_3);
void __fastcall FUN_004b6490(int *param_1, int _edx, int *param_2, int param_3, int param_4, int *param_5, int param_6);
void __fastcall FUN_004b6530(int *param_1, int _edx, int *param_2, int *param_3);
int * __fastcall FUN_004b67c0(int *param_1, int _edx, int *param_2, int param_3, int *param_4);
int * __fastcall FUN_004b69d0(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_004b6aa0(undefined4 *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_004b6b10(int *param_1, int _edx, int *param_2, int *param_3);
int * __fastcall FUN_004b6d90(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_004b6e70(undefined4 *param_1, int _edx, int param_2, undefined4 *param_3);
void  FUN_004b6ef0(int param_1);
undefined4 * __fastcall FUN_004b6f60(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_004b70f0(int *param_1, int _edx, int *param_2, int param_3);
int * __fastcall FUN_004b7330(int *param_1, int _edx, int *param_2, int param_3, int param_4);
int __fastcall FUN_004b7650(int *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_004b7720(int *param_1);
uint __fastcall FUN_004b7d70(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_004b7dc0(undefined4 *param_1);
uint FUN_00407fa0();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_0040d5e0();
uint FUN_00411870();
uint FUN_00411fe0();
uint FUN_00418710();
uint FUN_004495c0();
uint FUN_00498110();
uint FUN_004ae460();
uint FUN_004afb10();
uint FUN_004afc20();
uint FUN_004b0390();
uint FUN_004b2400();
uint FUN_004b2450();
uint FUN_004b2640();
uint FUN_004b34a0();
uint FUN_004b3580();
uint FUN_004b3620();
uint FUN_004b36e0();
uint FUN_004b3810();
uint FUN_004b3b40();
uint FUN_004b3c80();
uint FUN_004b3ce0();
uint FUN_004b44f0();
uint FUN_004b46a0();
uint FUN_004b5ca0();
uint FUN_004b65f0();
uint FUN_004b7030();
uint FUN_004b72c0();
uint FUN_004f0940();
uint FUN_005650a0();
uint FUN_00584660();
uint FUN_005d17c0();
uint FUN_005e55e0();
uint FUN_005fb320();
uint FUN_005fbf50();
uint FUN_00602600();
uint FUN_00662840();
uint FUN_006809e0();
uint FUN_006c0030();
uint FUN_0081d050();
uint FUN_00829bc0();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090cf9a();
uint FUN_0090cff9();
uint FUN_0090d031();
uint FUN_0090eac5();
uint FUN_0090f16c();
uint FUN_0090f574();
uint FUN_00913b74();
uint FUN_009dd1d0();
uint FUN_009eef04();
extern undefined DAT_00a8db8c;
extern undefined DAT_00a8fdc4;
extern undefined DAT_00b0958c;
extern undefined DAT_00b207e0;
extern undefined DAT_00b217e8;
extern undefined DAT_00b217ec;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ccc;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a8fea0;
extern undefined PTR_FUN_00a8feb8;
extern undefined PTR_FUN_00a8fec8;
extern undefined PTR_FUN_00a8fed8;
extern undefined PTR_FUN_00a90040;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a8298c;
extern undefined _DAT_00b217ec;

/* mac: cSC4TrafficNetworkMap::cSC4TrafficNetworkMap (mac 001eb7a4, fp) */



























/* mac: cSC4TutorialRegistry::GetItem (mac 0045214c, fp) */



/* mac: cSC4TutorialRegistry::SetActive (mac 004521a2, fp) */






/* mac: cSC4TutorialRegistry::GetRegionalCity (mac 004522ba, fp) */












/* mac: cSC4TutorialRegistry::GetNextActive (mac 004523f0, fp) */





















/* mac: std::_Rb_tree<long,std::pair<long_const,cRZString>,std::_Select1st<std::pair<long_const,cRZString>>,std::less<long>,std::allocator<std::pair<long_const,cRZString>>>::insert_unique (mac 006b895e, calls) */






/* mac: std::string::reserve (mac 00c73b0c, calls) */






/* mac: cRZDirectory::ReadDirectoryFileEntriesIntoStringListRecursive (mac 000201b6, fp) */



/* mac: std::map<long,cRZString,std::less<long>,std::allocator<std::pair<long_const,cRZString>>>::operator[] (mac 006b9254, calls) */









/* mac: cSC4TutorialRegistry::GetTutorialRegionDefaultDirName (mac 0045222e, fp) */












/* mac: cSC4TutorialRegistry::Init (mac 004526f8, string) */



/* mac: cSC4TutorialRegistry::SetLua (mac 00452f2e, fp) */



/* mac: cSC4ViewInputControlCityScroll::cSC4ViewInputControlCityScroll (mac 002063d6, fp) */
#pragma code_seg(".text$004B7DC0")
undefined4 * __fastcall FUN_004b7dc0(undefined4 *param_1)
{
  FUN_005fb320();
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  param_1[0xf] = 0;
  *param_1 = &PTR_FUN_00a90040;
  param_1[0x10] = 0xc;
  param_1[0x11] = 0x50;
  return param_1;
}


