typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3();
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
void __fastcall FUN_005fd690(undefined4 *param_1);
undefined4 __fastcall GetPropertyList_005FD9F0(int param_1, int _edx, undefined4 *param_2);
char  FUN_005fdac0(float *param_1, undefined4 param_2);
undefined4 * __fastcall FUN_005fdcf0(undefined4 *param_1, int _edx, undefined4 *param_2);
undefined4 *  FUN_005fdd40(int param_1, undefined4 *param_2, undefined4 *param_3);
void  FUN_005fddc0(undefined4 *param_1, char *param_2, int param_3, uint *param_4, int param_5);
undefined4 * __fastcall FUN_005fde50(undefined4 *param_1, int _edx, undefined4 param_2);
undefined4 * __fastcall FUN_005fde80(undefined4 *param_1);
/* WARNING: Removing unreachable block (ram,0x005fe1a6) */ undefined4 __fastcall FUN_005fe070(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_005fe910(undefined4 *param_1);
undefined4 * __fastcall FUN_005fe980(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_005fe9e0(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall HasProperty_005FEB20(int param_1, int _edx, int param_2);
int __fastcall FUN_005feb70(int param_1, int _edx, int param_2);
undefined4 __fastcall RemoveProperty_005FEBC0(int param_1, int _edx, int param_2);
undefined4 __fastcall HasProperty_005FEC20(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_005feca0(int param_1, int _edx, undefined4 *param_2);
int __fastcall FUN_005feda0(int param_1, int _edx, int param_2);
void __fastcall EnumProperties_005FEE10(int param_1, int _edx, code *param_2, undefined4 param_3);
undefined4  FUN_005ff000(int *param_1, int *param_2);
undefined4 * __fastcall FUN_005ff120(undefined4 *param_1, int _edx, int param_2);
void __fastcall FUN_005ff150(undefined4 *param_1);
void __fastcall CompactProperties_005FF160(int param_1);
void __fastcall FUN_005ff1c0(undefined4 *param_1);
void __fastcall FUN_005ff220(undefined4 *param_1);
undefined4 * __fastcall FUN_005ff250(undefined4 *param_1, int _edx, byte param_2);
uint __fastcall FUN_005ff280(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_005ff3e0(undefined4 *param_1, int _edx, byte param_2);
uint __fastcall FUN_005ff420(int param_1, int _edx, int *param_2);
undefined4  FUN_005ff510(int *param_1, int *param_2);
int __fastcall FUN_005ff5d0(int *param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
void __fastcall AddProperty_005FF6D0(int param_1, int _edx, int *param_2);
void __fastcall FUN_005ff770(int param_1, int _edx, int param_2, undefined4 param_3);
void __fastcall FUN_005ff860(int param_1, int _edx, int param_2, undefined4 param_3);
void __fastcall FUN_005ff950(int param_1, int _edx, int param_2, undefined4 param_3);
void __fastcall FUN_005ffa40(int param_1, int _edx, int param_2, undefined4 param_3, undefined4 param_4);
undefined4  FUN_005ffb40(int *param_1, int *param_2);
undefined4  FUN_005ffc00(int *param_1, int *param_2);
undefined4  FUN_005ffcc0(int *param_1, int *param_2);
uint FUN_00459e80();
uint FUN_0045bac0();
uint FUN_004610a0();
uint FUN_00462960();
uint FUN_00462f00();
uint FUN_00464130();
uint FUN_00464760();
uint FUN_00478140();
uint FUN_004f20a0();
uint FUN_005447b0();
uint FUN_005db110();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005fd6b0();
uint Write_005FD990();
uint FUN_005fdf80();
uint FUN_005fe940();
uint FUN_005fea70();
uint FUN_005fead0();
uint FUN_005ff0c0();
uint FUN_0067e360();
uint FUN_006bdf10();
uint FUN_0077c420();
uint FUN_0077d7e0();
uint FUN_0090cf63();
uint FUN_0090cf9a();
uint FUN_0090cff9();
uint FUN_0090d031();
uint FUN_0090d056();
uint FUN_0090dc0f();
uint FUN_00915eb5();
uint FUN_009166d4();
uint FUN_0097538e();
uint FUN_00975633();
extern undefined DAT_00b0a9ec;
extern undefined DAT_00b43ca8;
extern undefined PTR_FUN_00aa6788;
extern undefined PTR_FUN_00aa6988;
extern undefined PTR_FUN_00aa69b0;
extern undefined PTR_FUN_00aa69e8;
extern undefined PTR_FUN_00aa6be8;
extern undefined PTR_FUN_00aa6c10;
extern undefined PTR_FUN_00aa6c44;
extern undefined PTR_FUN_00aa6cd8;
extern undefined PTR_FUN_00aa6d3c;
extern undefined PTR_FUN_00aa6d50;
extern undefined PTR_PTR_00aa6c54;
extern undefined PTR_PTR_00aa6c7c;
extern undefined PTR_PTR_00aa6ca0;




/* mac: cSCPropertyHolder::GetPropertyList (mac 00031ed4, fp) */



/* mac: cSCPropertyHelp::GetPropertyValue (mac 00031d0c, fp) */





















#pragma code_seg(".text$005FE910")
undefined4 * __fastcall FUN_005fe910(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_00aa6c44;
  iVar1 = FUN_005fd6b0();
  param_1[1] = iVar1;
  param_1[2] = 0;
  *(int *)(iVar1 + 4) = iVar1;
  *(undefined4 *)param_1[1] = ((undefined4 *)param_1[1])[1];
  return param_1;
}









/* mac: cSCPropertyHolder::HasProperty (mac 000327bc, vtable) */






/* mac: cSCPropertyHolder::RemoveProperty (mac 0003288c, vtable) */



/* mac: cSCExemplarPropertyHolder::HasProperty (mac 0003283e, fp) */



/* mac: cSCExemplarPropertyHolder::GetPropertyList (mac 000325ae, vtable) */



/* mac: cSCPropertyHolder::GetProperty (mac 00031968, vtable) */



/* mac: cSCExemplarPropertyHolder::EnumProperties (mac 00032936, vtable) */



/* mac: cSCPropertyHelp::GetPropertyValue (mac 000331b6, fp) */






/* mac: cSCPropertyHolder::~cSCPropertyHolder (mac 00032b9c, calls) */



/* mac: cSCPropertyHolder::CompactProperties (mac 00032c76, vtable) */












/* mac: cSCPropertyHolder::Read (mac 00033438, calls) */









/* mac: cSCPropertyHelp::GetPropertyValue (mac 00032f44, calls) */






/* mac: cSCPropertyHolder::AddProperty (mac 00033a76, vtable) */



/* mac: cSCPropertyHolder::AddProperty (mac 00033826, vtable) */



/* mac: cSCPropertyHolder::AddProperty (mac 00033704, vtable) */



/* mac: cSCPropertyHolder::AddProperty (mac 0003367a, vtable) */



/* mac: cSCPropertyHolder::AddProperty (mac 00032a78, vtable) */



/* mac: cSCPropertyHelp::GetPropertyValue (mac 00032e8e, calls) */






/* mac: cSCPropertyHelp::GetPropertyValue (mac 00033004, calls) */


