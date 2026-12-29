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
/* WARNING: Removing unreachable block (ram,0x0074b4cb) */ void  FUN_0074b460();
void __fastcall FUN_0074b570(int param_1, int _edx, int param_2, int param_3, undefined4 param_4);
void __fastcall FUN_0074b5e0(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0074bad0(int param_1);
void  FUN_0074be80(undefined4 param_1, undefined4 param_2, int *param_3);
void __fastcall FUN_0074bfb0(int param_1, int _edx, undefined4 *param_2, uint *param_3);
void __fastcall FUN_0074c050(int param_1);
undefined4 * __fastcall FUN_0074c380(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10  GetDefaultTerrainRaiseLowerAmount_0074C660();
void __fastcall FUN_0074c740(undefined4 *param_1);
void  FUN_0074c800(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0074d010(int *param_1, int param_2);
undefined4 * __fastcall FUN_0074d4f0(undefined4 *param_1, int _edx, undefined4 *param_2);
undefined4  FUN_0074d580();
void  FUN_0074d5a0(int *param_1, int param_2, int param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0074d730(int *param_1, int _edx, int param_2, float *param_3);
undefined4 __fastcall FUN_0074db90(undefined4 param_1, int _edx, byte param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0074dc30();
void __fastcall ReconcileEdgesWithNeighboringCities_0074ED40(int param_1, int _edx, char param_2, char param_3, undefined4 param_4);
undefined4 __fastcall ApplyBrush_0074F0E0(int *param_1, int _edx, undefined4 param_2, int param_3);
/* WARNING: Removing unreachable block (ram,0x0074f3bc) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0074f180(int param_1);
void  FUN_0074f410();
/* WARNING: Type propagation algorithm not settling */ uint  FUN_0074f4a0(undefined4 param_1, int param_2);
void __fastcall FUN_0074faa0(int *param_1, int _edx, int *param_2, uint *param_3);
undefined4  FUN_0074fc20();
void  FUN_0074fc70(int param_1);
void  FUN_0074fdc0();
undefined4  FUN_0074fe40();
/* WARNING: Removing unreachable block (ram,0x00750027) */ undefined4 __fastcall Init_0074FEA0(int *param_1);
undefined4  FUN_007507a0(float *param_1, float *param_2);
undefined4 __fastcall FUN_00750cf0(int param_1, int _edx, undefined4 *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00750fc0(int param_1);
undefined4 * __fastcall FUN_007515e0(int param_1, int _edx, uint *param_2);
void __fastcall FUN_00751650(int param_1, int _edx, int param_2, int param_3, undefined4 *param_4);
undefined4 __fastcall FUN_007516d0(int param_1, int _edx, undefined4 *param_2, undefined4 param_3, int param_4);
undefined4 __fastcall FUN_00751910(int param_1, int _edx, int *param_2, undefined4 param_3, int param_4);
uint FUN_00407fa0();
uint FUN_00408420();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_00408ae0();
uint FUN_0041e270();
uint FUN_0045d460();
uint FUN_00461120();
uint FUN_004618e0();
uint FUN_004638b0();
uint FUN_00464130();
uint FUN_00464760();
uint FUN_00465760();
uint FUN_0048c290();
uint FUN_00497520();
uint FUN_0049a050();
uint FUN_004a4660();
uint FUN_004b0390();
uint FUN_004f0940();
uint FUN_004fbd30();
uint FUN_00506280();
uint FUN_0051ca60();
uint FUN_00562dd0();
uint FUN_005650a0();
uint FUN_005dbc10();
uint FUN_005dbfe0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f4480();
uint FUN_005f9090();
uint FUN_005f9670();
uint FUN_005fd390();
uint FUN_005fd3c0();
uint FUN_005fd480();
uint FUN_005fd4f0();
uint FUN_005ffcc0();
uint FUN_00602600();
uint FUN_006266e0();
uint FUN_006809e0();
uint FUN_00682020();
uint FUN_006bdf10();
uint FUN_006db440();
uint FUN_00734e10();
uint FUN_00734fb0();
uint DoDialog_00734FE0();
uint FUN_007350f0();
uint DoDialog_00735120();
uint FUN_00735250();
uint FUN_0073d4d0();
uint FUN_0073eab0();
uint FUN_00741970();
uint FUN_007420f0();
uint FUN_00742180();
uint FUN_00742440();
uint FUN_007428e0();
uint FUN_00743380();
uint Shutdown_007435C0();
uint FUN_007438c0();
uint FUN_00743990();
uint FUN_007439d0();
uint FUN_00745980();
uint FUN_00747830();
uint FUN_007479b0();
uint FUN_00747ce0();
uint FUN_00747da0();
uint ReadBrushUIProperties_00747DE0();
uint FUN_00747ec0();
uint FUN_00748040();
uint FUN_00748130();
uint FUN_007488f0();
uint FUN_00748920();
uint FUN_00748c90();
uint FUN_00748e90();
uint FUN_00749040();
uint FUN_00749c40();
uint FUN_0074ab60();
uint FUN_0074ad20();
uint FUN_0074af00();
uint FUN_0074b000();
uint FUN_0074b0d0();
uint FUN_0074b2d0();
uint FUN_0074b3e0();
uint ReadTuningParameters_0074B6A0();
uint FUN_0074bde0();
uint FUN_0074dbb0();
uint FUN_0074dbf0();
uint FUN_0074efc0();
uint FUN_0074f970();
uint FUN_0074fa40();
uint FUN_0074fb60();
uint FUN_007504f0();
uint FUN_00750600();
uint FUN_00750820();
uint FUN_00750960();
uint FUN_00750c30();
uint FUN_00751540();
uint FUN_0075c9d0();
uint FUN_0075c9e0();
uint FUN_007623d0();
uint FUN_007c61a0();
uint FUN_007d0410();
uint FUN_007d2970();
uint FUN_007d29f0();
uint FUN_007d2a20();
uint FUN_007d2a30();
uint FUN_007d2d20();
uint FUN_007d3030();
uint FUN_007d30b0();
uint FUN_007d31b0();
uint FUN_007d3290();
uint FUN_007d4070();
uint FUN_007d41e0();
uint FUN_007d4280();
uint FUN_007d4530();
uint FUN_008090e0();
uint FUN_00829bc0();
uint FUN_008793ec();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090e98c();
uint FUN_0090fe93();
uint FUN_0090ffb1();
uint FUN_00910991();
uint FUN_009136b1();
uint FUN_009136ca();
uint FUN_0091cbb3();
uint FUN_0091cde3();
uint FUN_0091cf46();
uint FUN_0091d91c();
uint FUN_009d7e63();
uint FUN_009dd1d0();
uint FUN_009eef04();
uint FUN_009f0a20();
extern undefined DAT_00a99f14;
extern undefined DAT_00ab3ed0;
extern undefined DAT_00ab3ee0;
extern undefined DAT_00ab4160;
extern undefined DAT_00ab4161;
extern undefined DAT_00ab4162;
extern undefined DAT_00ab4163;
extern undefined DAT_00ab4164;
extern undefined DAT_00ab4165;
extern undefined DAT_00ab42b4;
extern undefined DAT_00ab42c0;
extern undefined DAT_00ab42cc;
extern undefined DAT_00ab42d8;
extern undefined DAT_00ab42e4;
extern undefined DAT_00b0d568;
extern undefined DAT_00b0d594;
extern undefined DAT_00b0d5a0;
extern undefined DAT_00b0d5a4;
extern undefined DAT_00b0d5d0;
extern undefined DAT_00b0d5d1;
extern undefined DAT_00b0d5d2;
extern undefined DAT_00b0d698;
extern undefined DAT_00b0d69c;
extern undefined DAT_00b0d6a0;
extern undefined DAT_00b0d6a4;
extern undefined DAT_00b0d6a8;
extern undefined DAT_00b0d6b4;
extern undefined DAT_00b0d6b8;
extern undefined DAT_00b0d6bc;
extern undefined DAT_00b0d6c0;
extern undefined DAT_00b0d6c4;
extern undefined DAT_00b0d6c8;
extern undefined DAT_00b0d6cc;
extern undefined DAT_00b0d6d0;
extern undefined DAT_00b0d6d4;
extern undefined DAT_00b0d6d8;
extern undefined DAT_00b0d6dc;
extern undefined DAT_00b0d6e0;
extern undefined DAT_00b0d6f0;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf0;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b4b404;
extern undefined DAT_00b4b410;
extern undefined DAT_00b4b414;
extern undefined DAT_00b4b418;
extern undefined DAT_00b4b420;
extern undefined DAT_00b4bc20;
extern undefined DAT_00b4bc3c;
extern undefined DAT_00b4bc40;
extern undefined DAT_00b4bc44;
extern undefined DAT_00b4bc48;
extern undefined DAT_00b4bc60;
extern undefined DAT_00b4bc68;
extern undefined DAT_00b4bc90;
extern undefined DAT_00b4bca0;
extern undefined DAT_00b4bcd8;
extern undefined DAT_00b4bce0;
extern undefined DAT_00b4bce4;
extern undefined DAT_00b4bcec;
extern undefined DAT_00b4bcf8;
extern undefined DAT_00b4bd58;
extern undefined DAT_00b4bd8d;
extern undefined DAT_00b4bd94;
extern undefined DAT_00b4bd98;
extern undefined DAT_00b4bd9c;
extern undefined DAT_00b4bda0;
extern undefined DAT_00b4bda8;
extern undefined DAT_00b4bdb0;
extern undefined DAT_00b4bdb8;
extern undefined DAT_00b4bdc0;
extern undefined DAT_00b4bdc4;
extern undefined DAT_00b4bdc8;
extern undefined DAT_00b4bdfc;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab3cf0;
extern undefined PTR_FUN_00ab3d08;
extern undefined PTR_FUN_00ab3d18;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined _DAT_00b0d56c;
extern undefined _DAT_00b0d570;
extern undefined _DAT_00b0d574;
extern undefined _DAT_00b0d578;
extern undefined _DAT_00b0d588;
extern undefined _DAT_00b0d598;
extern undefined _DAT_00b0d59c;
extern undefined _DAT_00b0d5a8;
extern undefined _DAT_00b0d5ac;
extern undefined _DAT_00b0d5b0;
extern undefined _DAT_00b0d5b4;
extern undefined _DAT_00b0d5b8;
extern undefined _DAT_00b0d5bc;
extern undefined _DAT_00b0d5c0;
extern undefined _DAT_00b0d5c4;
extern undefined _DAT_00b0d5c8;
extern undefined _DAT_00b0d5cc;
extern undefined _DAT_00b0d5e8;
extern undefined _DAT_00b0d680;
extern undefined _DAT_00b0d688;
extern undefined _DAT_00b0d694;
extern undefined _DAT_00b0d800;
extern undefined _DAT_00b0d89c;
extern undefined _DAT_00b4b408;
extern undefined _DAT_00b4b40c;
extern undefined _DAT_00b4bcf0;
extern undefined _DAT_00b4bcf4;
extern undefined _DAT_00b4bdc0;
extern undefined _DAT_00b4bdc4;
extern undefined _DAT_00b4bdc8;
extern undefined _DAT_00b4bdcc;
extern undefined _DAT_00b4bdd0;
extern undefined _DAT_00b4bdd4;
extern undefined _DAT_00b4bdd8;
extern undefined _DAT_00b4bddc;
extern undefined _DAT_00b4bde0;
extern undefined _DAT_00b4bde4;
extern undefined _DAT_00b4bde8;
extern undefined _DAT_00b4bdec;
extern undefined _DAT_00b4bdf0;
extern undefined _DAT_00b4bdf4;
extern undefined _DAT_00b4bdf8;
extern uint iRam00000000;

/* mac: cSTETerrain::DetermineTextureFamilyMembersForGridCells (mac 004e57ae, fp) */



/* mac: cSTETerrain::GetShoreStartingAtVert (mac 004e5740, fp) */



/* mac: cSTETerrain::InitFloraBrushInfo (mac 004e6fe0, fp) */



/* mac: cSTETerrain::UpdateWaveProducers (mac 004e6472, fp) */



/* mac: cSTETerrain::ComputeMaxHeightsForEdgeVertices (mac 004e761e, fp) */


















/* mac: cSTETerrain::ReadMiscTexturesForTerrainTypes (mac 004e2dfc, string) */















/* mac: cSTETerrain::ApplyBrushComponents (mac 004e9dfc, fp) */



#pragma code_seg(".text$0074DB90")
undefined4 __fastcall FUN_0074db90(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_0074c740)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSTETerrain::ReadTerrainIniFile (mac 004e312e, string) */



/* mac: cSTETerrain::ReconcileEdgesWithNeighboringCities (mac 004e7b8a, fp) */



/* mac: cSTETerrain::ApplyBrush (mac 004ea326, fp) */



/* mac: cSTETerrain::ReadTextureInfo (mac 004e80d4, const) */



/* mac: cSTETerrain::ReadTextureInfos (mac 004de008, const) */



/* mac: cSTETerrain::ReadBrushComponentProperties (mac 004e70ee, calls) */






/* mac: cSTETerrain::StaticShutdown (mac 004e26b6, fp) */



/* mac: cSTETerrain::ReadBrushDescription (mac 004e7452, fp) */



/* mac: cSTETerrain::ReadBrushDescriptions (mac 004e2716, calls) */



/* mac: cSTETerrain::StaticInit (mac 004e5e36, fp) */



/* mac: cSTETerrain::Init (mac 004e96de, string) */



/* mac: cS3DVector4::operator!= (mac 00817c08, fp) */



/* mac: cSTESelectedTerrainArea::DrawTexturedSelections (mac 004ed2e2, fp) */



/* mac: cSTESelectedTerrainArea::DrawUntexturedSelections (mac 004ecfe2, calls) */









/* mac: cSTESelectedTerrainArea::MarkSelected (mac 004ed8b4, fp) */





