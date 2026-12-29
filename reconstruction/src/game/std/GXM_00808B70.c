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
void  FUN_008089a0();
void  FUN_008089b0();
void  FUN_008089c0();
void  FUN_008089f0();
undefined4 * __fastcall FUN_00808a00(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_00808a30(undefined4 param_1);
undefined4 * __fastcall FUN_00808ad0(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_00808b70(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_00808ba0(undefined4 *param_1);
undefined4  CreateInstance_00808BD0(int param_1, undefined4 param_2, undefined4 *param_3);
undefined4 __fastcall FUN_00808f00(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00808fd0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00809580(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00809890(undefined4 *param_1);
void  FUN_008099b0();
int __fastcall FUN_00809cd0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00809eb0(int param_1, int _edx, undefined4 *param_2);
undefined4 * __fastcall FUN_00809f30(int param_1, int _edx, uint *param_2);
int  FUN_00809fa0(undefined4 *param_1);
undefined4 __fastcall FUN_00809ff0(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_0080a010(int param_1);
void __fastcall FUN_0080a0a0(int param_1);
undefined4 * __fastcall FUN_0080a110(int param_1, int _edx, uint *param_2);
undefined4 __fastcall FUN_0080a320(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3);
bool __fastcall FUN_0080a380(int *param_1, int _edx, int *param_2, int *param_3);
void __fastcall FUN_0080a4d0(int param_1, int _edx, uint param_2);
void __fastcall SetFreePoolMax_0080A580(int param_1, int _edx, undefined4 param_2);
void __fastcall FlushFreePool_0080A590(int param_1);
undefined4 * __fastcall FUN_0080a5b0(undefined4 *param_1);
undefined4  FUN_0080a680();
undefined1  FUN_0080a7c0(int *param_1, int param_2, int *param_3);
undefined1  FUN_0080a910(int *param_1);
uint  FUN_0080ab90(char *param_1, undefined4 param_2, int *param_3);
void __fastcall FUN_0080ae60(undefined4 *param_1);
void __fastcall FUN_0080ae70(undefined4 *param_1);
undefined4 * __fastcall FUN_0080b000(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_0080b3b0(int param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_0080b420(int param_1, int _edx, undefined4 param_2);
uint FUN_004495c0();
uint FUN_004664a0();
uint FUN_005650a0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_007fc440();
uint FUN_007fdcb0();
uint FUN_008085c0();
uint FUN_00808630();
uint FUN_00808ce0();
uint FUN_008090c0();
uint FUN_008091d0();
uint FUN_00809330();
uint FUN_008094f0();
uint FUN_008095c0();
uint FUN_00809600();
uint FUN_00809710();
uint FUN_008097b0();
uint FUN_00809820();
uint FUN_0080a720();
uint FUN_0080aef0();
uint FUN_0080b020();
uint FUN_0080b090();
uint FUN_00829bc0();
uint FUN_008793ec();
uint FUN_008d2790();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_00913c1a();
uint FUN_00913c72();
uint FUN_0091dd53();
uint FUN_0091de0f();
uint FUN_0097538e();
uint FUN_00975428();
uint FUN_00975633();
extern undefined DAT_00abd774;
extern undefined DAT_00b43cd4;
extern undefined PTR_FUN_00abd680;
extern undefined PTR_FUN_00abd6b4;
extern undefined PTR_FUN_00abd6c8;
extern undefined PTR_FUN_00abd6fc;
extern undefined PTR_FUN_00abd714;
extern undefined PTR_FUN_00abd85c;
extern undefined PTR_FUN_00abd86c;
extern undefined PTR_FUN_00abd884;
extern undefined PTR_FUN_00abd8b8;
extern undefined PTR_FUN_00abd8c8;
extern undefined PTR_FUN_00abd92c;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00abd744;
extern undefined PTR_PTR_00abd758;
extern undefined PTR_PTR_00abd800;
extern undefined PTR_PTR_00abd84c;






















#pragma code_seg(".text$00808B70")
undefined4 * __fastcall FUN_00808b70(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00abd714;
  FUN_00975428();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}















/* mac: std::list<cPortLot*,std::allocator<cPortLot*>>::remove (mac 006267b6, calls) */
#pragma code_seg(".text$00809580")
void __fastcall FUN_00809580(int *param_1, int _edx, int *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)*puVar1;
  while (puVar4 = puVar2, puVar4 != puVar1) {
    puVar2 = (undefined4 *)*puVar4;
    if (*param_2 == puVar4[2]) {
      puVar3 = (undefined4 *)puVar4[1];
      *puVar3 = puVar2;
      puVar2[1] = puVar3;
      FUN_0090cf63(puVar4);
    }
  }
  return;
}





















#pragma code_seg(".text$00809FF0")
undefined4 __fastcall FUN_00809ff0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00809890)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}





















#pragma code_seg(".text$0080A580")
void __fastcall SetFreePoolMax_0080A580(int param_1, int _edx, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 100) = param_2;
  ((uint (__fastcall*)())FUN_0080a0a0)();
  return;
}



#pragma code_seg(".text$0080A590")
void __fastcall FlushFreePool_0080A590(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(param_1 + 100) = 0;
  ((uint (__fastcall*)())FUN_0080a0a0)();
  *(undefined4 *)(param_1 + 100) = uVar1;
  return;
}



/* mac: cS3DTextureBindingFactory::cS3DTextureBindingFactory (mac 0024152c, calls) */






/* mac: nS3D::CreateTextureFromBuffer (mac 0025ca98, fp) */



/* mac: nS3D::CreateCompressedTextureFromTextBuffer (mac 0025c7e2, fp) */



/* mac: nS3D::CreateTextureFromText (mac 0025cc28, fp) */






#pragma code_seg(".text$0080AE70")
void __fastcall FUN_0080ae70(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00abd92c;
  return;
}



#pragma code_seg(".text$0080B000")
undefined4 * __fastcall FUN_0080b000(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00abd92c;
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}








