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
void  FUN_005c3f60();
void __fastcall FUN_005c3f90(undefined4 *param_1);
undefined4 __fastcall FUN_005c3fe0(int param_1);
undefined4 __fastcall FUN_005c4240(int *param_1);
/* WARNING: Removing unreachable block (ram,0x005c4409) */ void __fastcall FUN_005c4390(int param_1, int _edx, char param_2, char param_3, char param_4);
undefined4 __fastcall FUN_005c45a0(int *param_1);
undefined4 __fastcall FUN_005c4680(int param_1);
void  FUN_005c4740();
undefined4 __fastcall Init_005C48E0(int param_1);
undefined4 * __fastcall FUN_005c4db0(undefined4 *param_1);
undefined4 __fastcall FUN_005c4ea0(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_005c4f20(int param_1, int _edx, int param_2, int param_3, float param_4, char param_5, int *param_6);
undefined4 * __fastcall FUN_005c5090(undefined4 *param_1);
undefined4 * __fastcall FUN_005c5110(undefined4 *param_1, int _edx, byte param_2);
bool __fastcall FUN_005c6030(undefined4 *param_1, int _edx, undefined1 *param_2);
undefined4 * __fastcall FUN_005c61a0(undefined4 *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_005c62b0(int param_1, int _edx, undefined4 param_2, int *param_3, int param_4, int param_5, uint param_6);
int __fastcall FUN_005c6610(int *param_1, int _edx, char *param_2, uint param_3);
void  FUN_005c6670(int param_1);
int  FUN_005c66b0(int param_1);
void __fastcall FUN_005c7130(int *param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_005c7180(int param_1, int _edx, int *param_2);
undefined1 *  FUN_005c7d30(undefined1 *param_1);
void __fastcall FUN_005c7ec0(undefined4 *param_1);
undefined4 __fastcall FUN_005c7f40(int param_1);
undefined1 *  FUN_005c81b0(int param_1, undefined1 *param_2);
void __fastcall FUN_005c82c0(undefined4 param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
undefined4 * __fastcall FUN_005c82e0(undefined4 *param_1);
undefined4 __fastcall FUN_005c84f0(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_005c85c0(int param_1, int _edx, int param_2, uint param_3, int param_4);
void  FUN_005c87a0(undefined4 param_1);
undefined4 * __fastcall FUN_005c8800(undefined4 *param_1, int _edx, undefined4 *param_2, int param_3);
void  FUN_005c8830(int *param_1, uint param_2);
int  FUN_005c8960(undefined4 *param_1);
void __fastcall FUN_005c89a0(int *param_1, int _edx, int *param_2, int param_3, int param_4, uint *param_5, int param_6);
void __fastcall FUN_005c8a70(int *param_1, int _edx, int *param_2, uint *param_3);
uint FUN_00408420();
uint FUN_004089b0();
uint FUN_0040d5e0();
uint FUN_0040daf0();
uint FUN_00414250();
uint FUN_004177f0();
uint FUN_004425c0();
uint FUN_004426c0();
uint FUN_00442850();
uint FUN_00449590();
uint FUN_004495c0();
uint FUN_0044a4b0();
uint FUN_0044d6e0();
uint FUN_0044d760();
uint FUN_0044eda0();
uint FUN_004863f0();
uint FUN_004d7e50();
uint FUN_004f20a0();
uint FUN_004f20c0();
uint FUN_00562dd0();
uint FUN_00578390();
uint FUN_005a61b0();
uint FUN_005c3ee0();
uint FUN_005c3f30();
uint FUN_005c4480();
uint FUN_005c4ec0();
uint FUN_005c6060();
uint FUN_005c6230();
uint FUN_005c7d90();
uint FUN_005c7e50();
uint FUN_005c8510();
uint FUN_005c8730();
uint FUN_005e5620();
uint FUN_005f9140();
uint FUN_005f9390();
uint FUN_006809e0();
uint FUN_007cd810();
uint FUN_007f78e0();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_0088fefb();
uint FUN_00890198();
uint FUN_0089058f();
uint FUN_008905c4();
uint FUN_008905f0();
uint FUN_0089064d();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090e8a6();
uint FUN_0090eac5();
uint FUN_0090f0db();
uint FUN_0090fcef();
uint FUN_00911358();
uint FUN_00913556();
uint FUN_0091359f();
uint FUN_00913603();
uint FUN_0091360f();
uint FUN_00913a5c();
uint FUN_00915d94();
uint FUN_00915eb5();
uint FUN_00989b60();
uint FUN_00989c10();
uint FUN_009eef04();
uint FUN_00a6d837();
extern undefined DAT_00a81388;
extern undefined DAT_00a85ad8;
extern undefined DAT_00a85c24;
extern undefined DAT_00a86e7c;
extern undefined DAT_00a870d0;
extern undefined DAT_00a870d4;
extern undefined DAT_00a99f14;
extern undefined DAT_00a9f34c;
extern undefined DAT_00aa0424;
extern undefined DAT_00aa0a5c;
extern undefined DAT_00aa1268;
extern undefined DAT_00aa1af8;
extern undefined DAT_00aa1b6c;
extern undefined DAT_00aa1b70;
extern undefined DAT_00aa1b74;
extern undefined DAT_00aa1b78;
extern undefined DAT_00aa1b7c;
extern undefined DAT_00aa1b80;
extern undefined DAT_00aa1b84;
extern undefined DAT_00aa1b88;
extern undefined DAT_00aa1b8c;
extern undefined DAT_00aa1b90;
extern undefined DAT_00aa1b94;
extern undefined DAT_00aa1b98;
extern undefined DAT_00aa1b9c;
extern undefined DAT_00aa1ba0;
extern undefined DAT_00aa1bc4;
extern undefined DAT_00aa1bd4;
extern undefined DAT_00aa1bd8;
extern undefined DAT_00aa1be0;
extern undefined DAT_00aa1c04;
extern undefined DAT_00aa1c28;
extern undefined DAT_00aa1c2c;
extern undefined DAT_00aa1c54;
extern undefined DAT_00aa1c60;
extern undefined DAT_00aa1c62;
extern undefined DAT_00aa1c7c;
extern undefined DAT_00aa1c80;
extern undefined DAT_00aa1c84;
extern undefined DAT_00aa1c88;
extern undefined DAT_00aa1cb0;
extern undefined DAT_00b17ac8;
extern undefined DAT_00b17ad8;
extern undefined DAT_00b22f54;
extern undefined DAT_00b43cb0;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b43dd8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa1648;
extern undefined PTR_FUN_00aa1660;
extern undefined PTR_FUN_00aa1afc;
extern undefined PTR_FUN_00aa1ce4;
extern uint iRam2bb48d41;
extern uint iRam4ba12cee;
extern uint iRam4ba6c540;
extern uint iRam4bb151b8;
extern uint iRam8ba12cf2;
extern uint iRamabb151c8;
extern uint iRamabb17c0e;
extern uint iRamcba12cfa;
extern uint iRamebb151d7;
extern uint iRamebb48d31;
uint LONG;
uint NAN;







/* mac: cGZWinCommandSystemSupport::Init (mac 004bdb90, string) */



/* mac: cGZWinCommandSystemSupport::Shutdown (mac 004bd026, fp) */



/* mac: SC4GameDelay (mac 00023ce4, calls) */



/* mac: cGZToolCommandSystemSupport::Init (mac 004bde6e, string) */



/* mac: cGZToolCommandSystemSupport::Shutdown (mac 004bdfce, vtable) */



/* mac: cGZToolCommandSystemSupport::ImplementGUIDragOperation (mac 004beb48, string) */



/* mac: cGZMiscCommandSystemSupport::Init (mac 004be0be, string) */



/* mac: cGZWinCommandSystemSupport::cGZWinCommandSystemSupport (mac 004c3c6c, fp) */



#pragma code_seg(".text$005C4EA0")
undefined4 __fastcall FUN_005c4ea0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_005c3f90)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cGZWinCommandSystemSupport::MoveCursorToPosition (mac 004bee36, fp) */



/* mac: cGZToolCommandSystemSupport::cGZToolCommandSystemSupport (mac 004c0578, fp) */



/* mac: cGZToolCommandSystemSupport::~cGZToolCommandSystemSupport (mac 004bd000, vtable) */









/* mac: cGZWinCommandSystemSupport::GenerateInputEvent (mac 004c0620, fp) */



/* mac: std::string::find_first_not_of (mac 00c73a12, calls) */



/* mac: std::_Rb_tree<unsigned_long,std::pair<unsigned_long_const,cGZMiscCommandSystemSupport::MessageWaitInfo>,std::_Select1st<std::pair<unsigned_long_const,cGZMiscCommandSystemSupport::MessageWaitInfo>>,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,cGZMiscCommandSystemSupport::MessageWaitInfo>>>::clear (mac 00805472, calls) */



/* mac: cGZWinCommandSystemSupport::ConvertKeyStringToValue (mac 004bd280, fp) */






/* mac: cGZWinCommandSystemSupport::DoMessage (mac 004c0a7a, const) */









/* mac: cGZMiscCommandSystemSupport::Shutdown (mac 004bf158, vtable) */









/* mac: cGZMiscCommandSystemSupport::cGZMiscCommandSystemSupport (mac 004c3fca, fp) */



/* mac: cGZMiscCommandSystemSupport::~cGZMiscCommandSystemSupport (mac 004bf464, vtable) */
#pragma code_seg(".text$005C84F0")
undefined4 __fastcall FUN_005c84f0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_005c7ec0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: std::vector<cRZString,std::allocator<cRZString>>::_M_fill_insert (mac 0061e816, fp) */



/* mac: std::vector<cRZString,std::allocator<cRZString>>::resize (mac 0061eb44, calls) */

















