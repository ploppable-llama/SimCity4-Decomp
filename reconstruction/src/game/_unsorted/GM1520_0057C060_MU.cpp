//@@block 0057C060
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterInstanceFire_00a9e580_VT_0057C060 {        // vtable 00a9e580, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_0057C060(int, int);   // +0x0
    virtual int slot1_0057C060();   // +0x4
    virtual int slot2_0057C060();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4DisasterInstanceFire_00a9e590_VT_0057C060 {        // vtable 00a9e590, 8 slots (OpenSC4 ABI tables)
    virtual int slot0_0057C060(int, int);   // +0x0
    virtual int slot1_0057C060();   // +0x4
    virtual int slot2_0057C060();   // +0x8
    virtual int slot3_0057C060();   // +0xc
    virtual int GetManager_0057C060();   // +0x10
    virtual int GetID();   // +0x14
    virtual int DoWinProcMessage_0057C060(int, int);   // +0x18
    virtual int GetPhase_0057C060();   // +0x1c
};
struct cSC4DisasterInstanceFire_00a9e5b0_VT_0057C060 {        // vtable 00a9e5b0, 17 slots (OpenSC4 ABI tables)
    virtual int slot0_0057C060(int, int);   // +0x0
    virtual int slot1_0057C060();   // +0x4
    virtual int slot2_0057C060();   // +0x8
    virtual int Init();   // +0xc
    virtual int Update_0057C060();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Ignite_0057C060(int, int, int, int);   // +0x18
    virtual int IgniteCell_0057C060(int, int, int, int, int);   // +0x1c
    virtual int ExtinguishCell_0057C060(int, int, int);   // +0x20
    virtual int QuickBurnCell_0057C060(int, int);   // +0x24
    virtual int IgniteCellRadius_0057C060(int, int, int, int);   // +0x28
    virtual int Extinguish_0057C060(int);   // +0x2c
    virtual int BurnDown_0057C060(int);   // +0x30
    virtual int SetCause_0057C060(int);   // +0x34
    virtual int GetCause_0057C060();   // +0x38
    virtual int GetFireCountInCellRect_0057C060(int);   // +0x3c
    virtual int GetFireCount_0057C060();   // +0x40
};
struct cIGZMessageTarget2_VT_0057C060 {        // interface of cSC4DisasterInstanceFire, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___0057C060(int);   // +0xc
    virtual int slot4_0057C060();   // +0x10
    virtual int slot5_0057C060();   // +0x14
    virtual int slot6_0057C060();   // +0x18
    virtual int slot7_0057C060(int, int, int, int, int);   // +0x1c
};
struct cISC4DisasterInstance_VT_0057C060 {        // interface of cSC4DisasterInstanceFire, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown__thunk_to_0x0057A540__0057C060();   // +0xc
    virtual int GetManager___0057C060();   // +0x10
    virtual int GetID_____0x621CDA33_0057C060();   // +0x14
    virtual int GetLocation_int32__x__int32__z___fire__returns_false__folded_body__0057C060(int, int);   // +0x18
    virtual int GetPhase_____0xC0__0057C060();   // +0x1c
};
struct cISC4DisasterInstanceFire__internal__VT_0057C060 {        // interface of cSC4DisasterInstanceFire, 17 slots (OpenSC4 ABI tables)
    virtual int slot0_0057C060();   // +0x0
    virtual int slot1_0057C060();   // +0x4
    virtual int slot2_0057C060();   // +0x8
    virtual int Init();   // +0xc
    virtual int Update_0057C060();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Ignite_occupant__bool_force__uint32_fireID__bool_focus__0057C060(int, int, int, int);   // +0x18
    virtual int IgniteCell_x__z__bool_useProbability__bool_teleport__uint32_fireID__0057C060(int, int, int, int, int);   // +0x1c
    virtual int ExtinguishCell_x__z__amount__0057C060(int, int, int);   // +0x20
    virtual int QuickBurnCell_x__z__0057C060(int, int);   // +0x24
    virtual int IgniteCellRadius_x__z__r0__r1__0057C060(int, int, int, int);   // +0x28
    virtual int Extinguish_occupant__0057C060(int);   // +0x2c
    virtual int BurnDown_occupant__0057C060(int);   // +0x30
    virtual int SetCause_uint32__0057C060(int);   // +0x34
    virtual int GetCause___0057C060();   // +0x38
    virtual int GetFireCountInCellRect_rect_const___0057C060(int);   // +0x3c
    virtual int GetFireCount___0057C060();   // +0x40
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_0057C060; typedef unsigned int undefined4; typedef unsigned long long undefined5_0057C060;
typedef unsigned long long undefined6_0057C060; typedef unsigned long long undefined7_0057C060; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_0057C060; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_0057C060; typedef unsigned int uint3_0057C060;
typedef int code(...); typedef long double float10_0057C060; typedef unsigned short wchar16_0057C060; typedef int bool32_0057C060;
typedef unsigned int dword_0057C060; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_0057C060;
typedef struct _iobuf_0057C060 FILE; typedef int BOOL; typedef struct _tiddata_0057C060 *_ptiddata_0057C060; void int3_0057C060(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_0057C060)(x))
#define SUB12(x,o) ((ushort)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_0057C060)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_0057C060)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_0057C060)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_0057C060)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_0057C060)(x))
#define SUB22(x,o) ((ushort)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_0057C060)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_0057C060)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_0057C060)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_0057C060)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_0057C060)(x))
#define SUB32(x,o) ((ushort)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_0057C060)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_0057C060)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_0057C060)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_0057C060)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_0057C060)(x))
#define SUB42(x,o) ((ushort)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_0057C060)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_0057C060)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_0057C060)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_0057C060)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_0057C060)(x))
#define SUB52(x,o) ((ushort)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_0057C060)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_0057C060)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_0057C060)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_0057C060)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_0057C060)((a)+(b))<(ulonglong_0057C060)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_0057C060)(x))
#define SUB62(x,o) ((ushort)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_0057C060)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_0057C060)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_0057C060)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_0057C060)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_0057C060)((a)+(b))<(ulonglong_0057C060)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_0057C060)(x))
#define SUB72(x,o) ((ushort)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_0057C060)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_0057C060)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_0057C060)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_0057C060)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_0057C060)((a)+(b))<(ulonglong_0057C060)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_0057C060)(x))
#define SUB82(x,o) ((ushort)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_0057C060)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_0057C060)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_0057C060)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_0057C060)((ulonglong_0057C060)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_0057C060)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_0057C060)((a)+(b))<(ulonglong_0057C060)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
/* WARNING: Removing unreachable block (ram,0x00579e5a) */ /* WARNING: Removing unreachable block (ram,0x00579d43) */ /* WARNING: Removing unreachable block (ram,0x00579f62) */ void __fastcall ReadTunableValues_00579C10_0057C060(int arg1);
uint __fastcall FUN_0057a200_0057C060(int arg1);
undefined4 __fastcall FUN_0057a310_0057C060(int *arg1);
undefined4 __fastcall FUN_0057a540_0057C060(int arg1);
void __fastcall FUN_0057a720_0057C060(int *arg1);
void __fastcall FUN_0057ab20_0057C060(int arg1, int _edx, int *arg2);
void __fastcall FUN_0057abf0_0057C060(undefined4 *arg1);
undefined4 * __fastcall FUN_0057ad90_0057C060(undefined4 *arg1);
undefined1 __fastcall FUN_0057b170_0057C060(int *arg1, int _edx, int *arg2, undefined4 arg3, int arg4);
undefined4 __fastcall FUN_0057b350_0057C060(undefined4 arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_0057b500_0057C060(int arg1, int _edx, undefined4 arg2);
uint __fastcall FUN_0057b640_0057C060(undefined4 *arg1, int _edx, int *arg2);
int * __fastcall FUN_0057b800_0057C060(int arg1);
undefined4 __fastcall SetCause_0057B850_0057C060(int *arg1, int _edx, undefined4 arg2);
undefined4 __fastcall GetCause_0057B8C0_0057C060(int *arg1);
undefined4 __fastcall FUN_0057b980_0057C060(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6);
undefined4 __fastcall FUN_0057ba00_0057C060(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 __fastcall FUN_0057ba70_0057C060(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5);
undefined4 __fastcall FUN_0057baf0_0057C060(int arg1);
int  FUN_0057bb60_0057C060(...);
void __fastcall FUN_0057bb90_0057C060(int *arg1, int _edx, int *arg2);
void __fastcall FUN_0057bf10_0057C060(int arg1);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined1 __fastcall FUN_0057c060_0057C060(int arg1, int _edx, int *arg2);
undefined4 *  FUN_0057c0e0_0057C060(...);
undefined4 * __fastcall FUN_0057c120_0057C060(undefined4 *arg1, int _edx, byte arg2);
void  ReadTuningParameters_0057C220_0057C060(...);
undefined4 * __fastcall FUN_0057c2e0_0057C060(undefined4 *arg1, int _edx, byte arg2);
void __fastcall FUN_0057c390_0057C060(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 *arg5);
undefined4 __fastcall FUN_0057c460_0057C060(uint arg1);
void __fastcall FUN_0057c640_0057C060(int arg1, int _edx, int *arg2);
void  FUN_0057c6e0_0057C060(int *arg1);
undefined4 __fastcall FUN_0057c7c0_0057C060(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_0057c880_0057C060(int arg1);
void __fastcall FUN_0057cb90_0057C060(int arg1, int _edx, undefined4 arg2, int *arg3);
void __fastcall FUN_0057cd70_0057C060(int arg1, int _edx, int arg2);
undefined4  FUN_0057ce20_0057C060(int *arg1);
undefined4 * __fastcall FUN_0057ced0_0057C060(undefined4 *arg1);
void __fastcall FUN_0057cf40_0057C060(undefined4 *arg1);
uint FUN_00411870_0057C060(...);
uint FUN_00413dd0_0057C060(...);
uint FUN_00413e60_0057C060(...);
uint FUN_00413fe0_0057C060(...);
uint FUN_0046f820_0057C060(...);
uint FUN_0046fab0_0057C060(...);
uint FUN_0046fe00_0057C060(...);
uint FUN_00473ec0_0057C060(...);
uint FUN_0048ed90_0057C060(...);
uint AddRef_004BDF00_0057C060(...);
uint FUN_0051ca60_0057C060(...);
uint FUN_005650a0_0057C060(...);
uint FUN_00577460_0057C060(...);
uint FUN_005774c0_0057C060(...);
uint FUN_00578160_0057C060(...);
uint FUN_005781e0_0057C060(...);
uint FUN_005792b0_0057C060(...);
uint FUN_00579500_0057C060(...);
uint FUN_005796b0_0057C060(...);
uint FUN_005796e0_0057C060(...);
uint UpdatePhase_0057A0D0_0057C060(...);
uint FUN_0057bea0_0057C060(...);
uint FUN_0057c050_0057C060(...);
uint FUN_0057c1a0_0057C060(...);
uint FUN_0057c5b0_0057C060(...);
uint FUN_0057c680_0057C060(...);
uint FUN_0057c750_0057C060(...);
uint FUN_0057caf0_0057C060(...);
uint FUN_0057cb30_0057C060(...);
uint FUN_005e55e0_0057C060(...);
uint FUN_005e5620_0057C060(...);
uint FUN_005e95c0_0057C060(...);
uint FUN_005ea080_0057C060(...);
uint FUN_005f4250_0057C060(...);
uint FUN_005f4700_0057C060(...);
uint FUN_005fd3c0_0057C060(...);
uint FUN_005fd4f0_0057C060(...);
uint FUN_005ff510_0057C060(...);
uint FUN_00602600_0057C060(...);
uint FUN_007c61a0_0057C060(...);
uint FUN_007ced60_0057C060(...);
uint FUN_007d0410_0057C060(...);
uint FUN_008793ec_0057C060(...);
uint FUN_0088fedf_0057C060(...);
uint FUN_00890181_0057C060(...);
uint FUN_00890198_0057C060(...);
uint FUN_0089058f_0057C060(...);
uint FUN_0090cf54_0057C060(...);
uint FUN_0090cf63_0057C060(...);
uint FUN_0090d990_0057C060(...);
uint FUN_0090da1e_0057C060(...);
uint FUN_009133da_0057C060(...);
uint FUN_009134d6_0057C060(...);
uint FUN_00913696_0057C060(...);
uint FUN_009136b1_0057C060(...);
uint FUN_00913761_0057C060(...);
uint FUN_00913a5c_0057C060(...);
uint FUN_009eef04_0057C060(...);
uint FUN_00a6d837_0057C060(...);
extern undefined DAT_00000008_0057C060;
extern undefined DAT_00a9e6f0_0057C060;
extern undefined DAT_00a9e700_0057C060;
extern undefined DAT_00b0a1d8_0057C060;
extern undefined DAT_00b207e4_0057C060;
extern undefined DAT_00b21638_0057C060;
extern undefined DAT_00b2163c_0057C060;
extern undefined DAT_00b22b58_0057C060;
extern undefined DAT_00b22b59_0057C060;
extern undefined DAT_00b22b5c_0057C060;
extern undefined DAT_00b43c94_0057C060;
extern undefined DAT_00b43ca8_0057C060;
extern undefined DAT_00b43ccc_0057C060;
extern undefined DAT_00b43cec_0057C060;
extern undefined DAT_00b43d00_0057C060;
extern undefined DAT_00b43d08_0057C060;
extern undefined DAT_00b43d0c_0057C060;
extern undefined DAT_00b43d78_0057C060;
extern undefined DAT_00b43d7c_0057C060;
extern undefined DAT_00b43dc4_0057C060;
extern undefined PTR_DAT_00b0a1dc_0057C060;
extern undefined PTR_FUN_00a8eda4_0057C060;
extern undefined PTR_FUN_00a8edbc_0057C060;
extern undefined PTR_FUN_00a949a0_0057C060;
extern undefined PTR_FUN_00a949b8_0057C060;
extern undefined PTR_FUN_00a9e580_0057C060;
extern undefined PTR_FUN_00a9e590_0057C060;
extern undefined PTR_FUN_00a9e5b0_0057C060;
extern undefined PTR_FUN_00a9e5f4_0057C060;
extern undefined PTR_FUN_00a9e628_0057C060;
extern undefined PTR_FUN_00a9e640_0057C060;
extern undefined PTR_FUN_00a9e65c_0057C060;
extern undefined PTR_FUN_00a9e66c_0057C060;
extern undefined PTR_FUN_00a9e69c_0057C060;
extern undefined PTR_FUN_00a9e720_0057C060;
extern undefined PTR_FUN_00a9e730_0057C060;
extern undefined PTR_FUN_00a9e750_0057C060;
extern undefined PTR_PTR_00a81174_0057C060;
extern undefined PTR_PTR_00a9e0e4_0057C060;
extern undefined PTR_PTR_00a9e460_0057C060;

/* mac: cSC4DisasterInstanceFire::ReadTunableValues (mac 0033db68, const) */

struct V0_0057C060 { virtual int s0_0057C060(); virtual int s1(); virtual int s2(); virtual int s3_0057C060(); virtual int s4_0057C060(); virtual int s5_0057C060(); virtual int s6_0057C060(); virtual int s7_0057C060(); virtual int s8_0057C060(); virtual int s9_0057C060(); virtual int s10_0057C060(); virtual int s11_0057C060(); virtual int s12_0057C060(); virtual int s13_0057C060(); virtual int s14_0057C060(); virtual int s15_0057C060(); virtual int s16_0057C060(); virtual int s17_0057C060(); virtual int s18_0057C060(); virtual int s19_0057C060(); virtual int s20_0057C060(); virtual int s21_0057C060(); virtual int s22_0057C060(); virtual int s23_0057C060(); virtual int s24_0057C060(); virtual int s25_0057C060(); virtual int s26_0057C060(); virtual int s27_0057C060(); virtual int s28_0057C060(); virtual int s29_0057C060(); virtual int s30_0057C060(); virtual int s31_0057C060(); virtual int s32_0057C060(); virtual int s33_0057C060(); virtual int s34_0057C060(); virtual int s35_0057C060(); virtual int s36_0057C060(); virtual int s37_0057C060(); virtual int s38_0057C060(); virtual int s39_0057C060(); virtual int s40_0057C060(); virtual int s41_0057C060(); virtual int s42_0057C060(); virtual int s43_0057C060(); virtual int s44_0057C060(); virtual int s45_0057C060(); virtual int s46_0057C060(); virtual int s47_0057C060(); virtual int s48_0057C060(); virtual int s49_0057C060(); virtual int s50_0057C060(); virtual int s51_0057C060(); virtual int s52_0057C060(); virtual int s53_0057C060(); virtual int s54_0057C060(); virtual int s55_0057C060(); virtual int s56_0057C060(); virtual int s57_0057C060(); virtual int s58_0057C060(); virtual int s59_0057C060(); virtual int s60_0057C060(); virtual int s61_0057C060(); virtual int s62_0057C060(); virtual int s63_0057C060(); virtual int s64_0057C060(); virtual int s65_0057C060(); virtual int s66_0057C060(); virtual int s67_0057C060(); virtual int s68_0057C060(); virtual int s69_0057C060(); virtual int s70_0057C060(); virtual int s71_0057C060(); virtual int s72_0057C060(); virtual int s73_0057C060(); virtual int s74_0057C060(); virtual int s75_0057C060(); virtual int s76_0057C060(); virtual int s77_0057C060(); virtual int s78_0057C060(); virtual int s79_0057C060(); virtual int s80_0057C060(); virtual int s81_0057C060(); virtual int s82_0057C060(); virtual int s83_0057C060(); virtual int s84_0057C060(); virtual int s85_0057C060(); virtual int s86_0057C060(); virtual int s87_0057C060(); virtual int s88_0057C060(); virtual int s89_0057C060(); virtual int s90_0057C060(); virtual int s91_0057C060(); virtual int s92_0057C060(); virtual int s93_0057C060(); virtual int s94_0057C060(); virtual int s95_0057C060(); virtual int s96_0057C060(); virtual int s97_0057C060(); virtual int s98_0057C060(); virtual int s99_0057C060(); virtual int s100_0057C060(); virtual int s101_0057C060(); virtual int s102_0057C060(); virtual int s103_0057C060(); virtual int s104_0057C060(); virtual int s105_0057C060(); virtual int s106_0057C060(); virtual int s107_0057C060(); virtual int s108_0057C060(); virtual int s109_0057C060(); virtual int s110_0057C060(); virtual int s111_0057C060(); virtual int s112_0057C060(); virtual int s113_0057C060(); virtual int s114_0057C060(); virtual int s115_0057C060(); virtual int s116_0057C060(); virtual int s117_0057C060(); virtual int s118_0057C060(); virtual int s119_0057C060(); virtual int s120_0057C060(); virtual int s121_0057C060(); virtual int s122_0057C060(); virtual int s123_0057C060(); virtual int s124_0057C060(); virtual int s125_0057C060(); virtual int s126_0057C060(); virtual int s127_0057C060(); };
struct V1_0057C060 { virtual int s0_0057C060(int); virtual int s1(int); virtual int s2(int); virtual int s3_0057C060(int); virtual int s4_0057C060(int); virtual int s5_0057C060(int); virtual int s6_0057C060(int); virtual int s7_0057C060(int); virtual int s8_0057C060(int); virtual int s9_0057C060(int); virtual int s10_0057C060(int); virtual int s11_0057C060(int); virtual int s12_0057C060(int); virtual int s13_0057C060(int); virtual int s14_0057C060(int); virtual int s15_0057C060(int); virtual int s16_0057C060(int); virtual int s17_0057C060(int); virtual int s18_0057C060(int); virtual int s19_0057C060(int); virtual int s20_0057C060(int); virtual int s21_0057C060(int); virtual int s22_0057C060(int); virtual int s23_0057C060(int); virtual int s24_0057C060(int); virtual int s25_0057C060(int); virtual int s26_0057C060(int); virtual int s27_0057C060(int); virtual int s28_0057C060(int); virtual int s29_0057C060(int); virtual int s30_0057C060(int); virtual int s31_0057C060(int); virtual int s32_0057C060(int); virtual int s33_0057C060(int); virtual int s34_0057C060(int); virtual int s35_0057C060(int); virtual int s36_0057C060(int); virtual int s37_0057C060(int); virtual int s38_0057C060(int); virtual int s39_0057C060(int); virtual int s40_0057C060(int); virtual int s41_0057C060(int); virtual int s42_0057C060(int); virtual int s43_0057C060(int); virtual int s44_0057C060(int); virtual int s45_0057C060(int); virtual int s46_0057C060(int); virtual int s47_0057C060(int); virtual int s48_0057C060(int); virtual int s49_0057C060(int); virtual int s50_0057C060(int); virtual int s51_0057C060(int); virtual int s52_0057C060(int); virtual int s53_0057C060(int); virtual int s54_0057C060(int); virtual int s55_0057C060(int); virtual int s56_0057C060(int); virtual int s57_0057C060(int); virtual int s58_0057C060(int); virtual int s59_0057C060(int); virtual int s60_0057C060(int); virtual int s61_0057C060(int); virtual int s62_0057C060(int); virtual int s63_0057C060(int); virtual int s64_0057C060(int); virtual int s65_0057C060(int); virtual int s66_0057C060(int); virtual int s67_0057C060(int); virtual int s68_0057C060(int); virtual int s69_0057C060(int); virtual int s70_0057C060(int); virtual int s71_0057C060(int); virtual int s72_0057C060(int); virtual int s73_0057C060(int); virtual int s74_0057C060(int); virtual int s75_0057C060(int); virtual int s76_0057C060(int); virtual int s77_0057C060(int); virtual int s78_0057C060(int); virtual int s79_0057C060(int); virtual int s80_0057C060(int); virtual int s81_0057C060(int); virtual int s82_0057C060(int); virtual int s83_0057C060(int); virtual int s84_0057C060(int); virtual int s85_0057C060(int); virtual int s86_0057C060(int); virtual int s87_0057C060(int); virtual int s88_0057C060(int); virtual int s89_0057C060(int); virtual int s90_0057C060(int); virtual int s91_0057C060(int); virtual int s92_0057C060(int); virtual int s93_0057C060(int); virtual int s94_0057C060(int); virtual int s95_0057C060(int); virtual int s96_0057C060(int); virtual int s97_0057C060(int); virtual int s98_0057C060(int); virtual int s99_0057C060(int); virtual int s100_0057C060(int); virtual int s101_0057C060(int); virtual int s102_0057C060(int); virtual int s103_0057C060(int); virtual int s104_0057C060(int); virtual int s105_0057C060(int); virtual int s106_0057C060(int); virtual int s107_0057C060(int); virtual int s108_0057C060(int); virtual int s109_0057C060(int); virtual int s110_0057C060(int); virtual int s111_0057C060(int); virtual int s112_0057C060(int); virtual int s113_0057C060(int); virtual int s114_0057C060(int); virtual int s115_0057C060(int); virtual int s116_0057C060(int); virtual int s117_0057C060(int); virtual int s118_0057C060(int); virtual int s119_0057C060(int); virtual int s120_0057C060(int); virtual int s121_0057C060(int); virtual int s122_0057C060(int); virtual int s123_0057C060(int); virtual int s124_0057C060(int); virtual int s125_0057C060(int); virtual int s126_0057C060(int); virtual int s127_0057C060(int); };
struct V2_0057C060 { virtual int s0_0057C060(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_0057C060(int,int); virtual int s4_0057C060(int,int); virtual int s5_0057C060(int,int); virtual int s6_0057C060(int,int); virtual int s7_0057C060(int,int); virtual int s8_0057C060(int,int); virtual int s9_0057C060(int,int); virtual int s10_0057C060(int,int); virtual int s11_0057C060(int,int); virtual int s12_0057C060(int,int); virtual int s13_0057C060(int,int); virtual int s14_0057C060(int,int); virtual int s15_0057C060(int,int); virtual int s16_0057C060(int,int); virtual int s17_0057C060(int,int); virtual int s18_0057C060(int,int); virtual int s19_0057C060(int,int); virtual int s20_0057C060(int,int); virtual int s21_0057C060(int,int); virtual int s22_0057C060(int,int); virtual int s23_0057C060(int,int); virtual int s24_0057C060(int,int); virtual int s25_0057C060(int,int); virtual int s26_0057C060(int,int); virtual int s27_0057C060(int,int); virtual int s28_0057C060(int,int); virtual int s29_0057C060(int,int); virtual int s30_0057C060(int,int); virtual int s31_0057C060(int,int); virtual int s32_0057C060(int,int); virtual int s33_0057C060(int,int); virtual int s34_0057C060(int,int); virtual int s35_0057C060(int,int); virtual int s36_0057C060(int,int); virtual int s37_0057C060(int,int); virtual int s38_0057C060(int,int); virtual int s39_0057C060(int,int); virtual int s40_0057C060(int,int); virtual int s41_0057C060(int,int); virtual int s42_0057C060(int,int); virtual int s43_0057C060(int,int); virtual int s44_0057C060(int,int); virtual int s45_0057C060(int,int); virtual int s46_0057C060(int,int); virtual int s47_0057C060(int,int); virtual int s48_0057C060(int,int); virtual int s49_0057C060(int,int); virtual int s50_0057C060(int,int); virtual int s51_0057C060(int,int); virtual int s52_0057C060(int,int); virtual int s53_0057C060(int,int); virtual int s54_0057C060(int,int); virtual int s55_0057C060(int,int); virtual int s56_0057C060(int,int); virtual int s57_0057C060(int,int); virtual int s58_0057C060(int,int); virtual int s59_0057C060(int,int); virtual int s60_0057C060(int,int); virtual int s61_0057C060(int,int); virtual int s62_0057C060(int,int); virtual int s63_0057C060(int,int); virtual int s64_0057C060(int,int); virtual int s65_0057C060(int,int); virtual int s66_0057C060(int,int); virtual int s67_0057C060(int,int); virtual int s68_0057C060(int,int); virtual int s69_0057C060(int,int); virtual int s70_0057C060(int,int); virtual int s71_0057C060(int,int); virtual int s72_0057C060(int,int); virtual int s73_0057C060(int,int); virtual int s74_0057C060(int,int); virtual int s75_0057C060(int,int); virtual int s76_0057C060(int,int); virtual int s77_0057C060(int,int); virtual int s78_0057C060(int,int); virtual int s79_0057C060(int,int); virtual int s80_0057C060(int,int); virtual int s81_0057C060(int,int); virtual int s82_0057C060(int,int); virtual int s83_0057C060(int,int); virtual int s84_0057C060(int,int); virtual int s85_0057C060(int,int); virtual int s86_0057C060(int,int); virtual int s87_0057C060(int,int); virtual int s88_0057C060(int,int); virtual int s89_0057C060(int,int); virtual int s90_0057C060(int,int); virtual int s91_0057C060(int,int); virtual int s92_0057C060(int,int); virtual int s93_0057C060(int,int); virtual int s94_0057C060(int,int); virtual int s95_0057C060(int,int); virtual int s96_0057C060(int,int); virtual int s97_0057C060(int,int); virtual int s98_0057C060(int,int); virtual int s99_0057C060(int,int); virtual int s100_0057C060(int,int); virtual int s101_0057C060(int,int); virtual int s102_0057C060(int,int); virtual int s103_0057C060(int,int); virtual int s104_0057C060(int,int); virtual int s105_0057C060(int,int); virtual int s106_0057C060(int,int); virtual int s107_0057C060(int,int); virtual int s108_0057C060(int,int); virtual int s109_0057C060(int,int); virtual int s110_0057C060(int,int); virtual int s111_0057C060(int,int); virtual int s112_0057C060(int,int); virtual int s113_0057C060(int,int); virtual int s114_0057C060(int,int); virtual int s115_0057C060(int,int); virtual int s116_0057C060(int,int); virtual int s117_0057C060(int,int); virtual int s118_0057C060(int,int); virtual int s119_0057C060(int,int); virtual int s120_0057C060(int,int); virtual int s121_0057C060(int,int); virtual int s122_0057C060(int,int); virtual int s123_0057C060(int,int); virtual int s124_0057C060(int,int); virtual int s125_0057C060(int,int); virtual int s126_0057C060(int,int); virtual int s127_0057C060(int,int); };
struct V3_0057C060 { virtual int s0_0057C060(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_0057C060(int,int,int); virtual int s4_0057C060(int,int,int); virtual int s5_0057C060(int,int,int); virtual int s6_0057C060(int,int,int); virtual int s7_0057C060(int,int,int); virtual int s8_0057C060(int,int,int); virtual int s9_0057C060(int,int,int); virtual int s10_0057C060(int,int,int); virtual int s11_0057C060(int,int,int); virtual int s12_0057C060(int,int,int); virtual int s13_0057C060(int,int,int); virtual int s14_0057C060(int,int,int); virtual int s15_0057C060(int,int,int); virtual int s16_0057C060(int,int,int); virtual int s17_0057C060(int,int,int); virtual int s18_0057C060(int,int,int); virtual int s19_0057C060(int,int,int); virtual int s20_0057C060(int,int,int); virtual int s21_0057C060(int,int,int); virtual int s22_0057C060(int,int,int); virtual int s23_0057C060(int,int,int); virtual int s24_0057C060(int,int,int); virtual int s25_0057C060(int,int,int); virtual int s26_0057C060(int,int,int); virtual int s27_0057C060(int,int,int); virtual int s28_0057C060(int,int,int); virtual int s29_0057C060(int,int,int); virtual int s30_0057C060(int,int,int); virtual int s31_0057C060(int,int,int); virtual int s32_0057C060(int,int,int); virtual int s33_0057C060(int,int,int); virtual int s34_0057C060(int,int,int); virtual int s35_0057C060(int,int,int); virtual int s36_0057C060(int,int,int); virtual int s37_0057C060(int,int,int); virtual int s38_0057C060(int,int,int); virtual int s39_0057C060(int,int,int); virtual int s40_0057C060(int,int,int); virtual int s41_0057C060(int,int,int); virtual int s42_0057C060(int,int,int); virtual int s43_0057C060(int,int,int); virtual int s44_0057C060(int,int,int); virtual int s45_0057C060(int,int,int); virtual int s46_0057C060(int,int,int); virtual int s47_0057C060(int,int,int); virtual int s48_0057C060(int,int,int); virtual int s49_0057C060(int,int,int); virtual int s50_0057C060(int,int,int); virtual int s51_0057C060(int,int,int); virtual int s52_0057C060(int,int,int); virtual int s53_0057C060(int,int,int); virtual int s54_0057C060(int,int,int); virtual int s55_0057C060(int,int,int); virtual int s56_0057C060(int,int,int); virtual int s57_0057C060(int,int,int); virtual int s58_0057C060(int,int,int); virtual int s59_0057C060(int,int,int); virtual int s60_0057C060(int,int,int); virtual int s61_0057C060(int,int,int); virtual int s62_0057C060(int,int,int); virtual int s63_0057C060(int,int,int); virtual int s64_0057C060(int,int,int); virtual int s65_0057C060(int,int,int); virtual int s66_0057C060(int,int,int); virtual int s67_0057C060(int,int,int); virtual int s68_0057C060(int,int,int); virtual int s69_0057C060(int,int,int); virtual int s70_0057C060(int,int,int); virtual int s71_0057C060(int,int,int); virtual int s72_0057C060(int,int,int); virtual int s73_0057C060(int,int,int); virtual int s74_0057C060(int,int,int); virtual int s75_0057C060(int,int,int); virtual int s76_0057C060(int,int,int); virtual int s77_0057C060(int,int,int); virtual int s78_0057C060(int,int,int); virtual int s79_0057C060(int,int,int); virtual int s80_0057C060(int,int,int); virtual int s81_0057C060(int,int,int); virtual int s82_0057C060(int,int,int); virtual int s83_0057C060(int,int,int); virtual int s84_0057C060(int,int,int); virtual int s85_0057C060(int,int,int); virtual int s86_0057C060(int,int,int); virtual int s87_0057C060(int,int,int); virtual int s88_0057C060(int,int,int); virtual int s89_0057C060(int,int,int); virtual int s90_0057C060(int,int,int); virtual int s91_0057C060(int,int,int); virtual int s92_0057C060(int,int,int); virtual int s93_0057C060(int,int,int); virtual int s94_0057C060(int,int,int); virtual int s95_0057C060(int,int,int); virtual int s96_0057C060(int,int,int); virtual int s97_0057C060(int,int,int); virtual int s98_0057C060(int,int,int); virtual int s99_0057C060(int,int,int); virtual int s100_0057C060(int,int,int); virtual int s101_0057C060(int,int,int); virtual int s102_0057C060(int,int,int); virtual int s103_0057C060(int,int,int); virtual int s104_0057C060(int,int,int); virtual int s105_0057C060(int,int,int); virtual int s106_0057C060(int,int,int); virtual int s107_0057C060(int,int,int); virtual int s108_0057C060(int,int,int); virtual int s109_0057C060(int,int,int); virtual int s110_0057C060(int,int,int); virtual int s111_0057C060(int,int,int); virtual int s112_0057C060(int,int,int); virtual int s113_0057C060(int,int,int); virtual int s114_0057C060(int,int,int); virtual int s115_0057C060(int,int,int); virtual int s116_0057C060(int,int,int); virtual int s117_0057C060(int,int,int); virtual int s118_0057C060(int,int,int); virtual int s119_0057C060(int,int,int); virtual int s120_0057C060(int,int,int); virtual int s121_0057C060(int,int,int); virtual int s122_0057C060(int,int,int); virtual int s123_0057C060(int,int,int); virtual int s124_0057C060(int,int,int); virtual int s125_0057C060(int,int,int); virtual int s126_0057C060(int,int,int); virtual int s127_0057C060(int,int,int); };
struct V4_0057C060 { virtual int s0_0057C060(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_0057C060(int,int,int,int); virtual int s4_0057C060(int,int,int,int); virtual int s5_0057C060(int,int,int,int); virtual int s6_0057C060(int,int,int,int); virtual int s7_0057C060(int,int,int,int); virtual int s8_0057C060(int,int,int,int); virtual int s9_0057C060(int,int,int,int); virtual int s10_0057C060(int,int,int,int); virtual int s11_0057C060(int,int,int,int); virtual int s12_0057C060(int,int,int,int); virtual int s13_0057C060(int,int,int,int); virtual int s14_0057C060(int,int,int,int); virtual int s15_0057C060(int,int,int,int); virtual int s16_0057C060(int,int,int,int); virtual int s17_0057C060(int,int,int,int); virtual int s18_0057C060(int,int,int,int); virtual int s19_0057C060(int,int,int,int); virtual int s20_0057C060(int,int,int,int); virtual int s21_0057C060(int,int,int,int); virtual int s22_0057C060(int,int,int,int); virtual int s23_0057C060(int,int,int,int); virtual int s24_0057C060(int,int,int,int); virtual int s25_0057C060(int,int,int,int); virtual int s26_0057C060(int,int,int,int); virtual int s27_0057C060(int,int,int,int); virtual int s28_0057C060(int,int,int,int); virtual int s29_0057C060(int,int,int,int); virtual int s30_0057C060(int,int,int,int); virtual int s31_0057C060(int,int,int,int); virtual int s32_0057C060(int,int,int,int); virtual int s33_0057C060(int,int,int,int); virtual int s34_0057C060(int,int,int,int); virtual int s35_0057C060(int,int,int,int); virtual int s36_0057C060(int,int,int,int); virtual int s37_0057C060(int,int,int,int); virtual int s38_0057C060(int,int,int,int); virtual int s39_0057C060(int,int,int,int); virtual int s40_0057C060(int,int,int,int); virtual int s41_0057C060(int,int,int,int); virtual int s42_0057C060(int,int,int,int); virtual int s43_0057C060(int,int,int,int); virtual int s44_0057C060(int,int,int,int); virtual int s45_0057C060(int,int,int,int); virtual int s46_0057C060(int,int,int,int); virtual int s47_0057C060(int,int,int,int); virtual int s48_0057C060(int,int,int,int); virtual int s49_0057C060(int,int,int,int); virtual int s50_0057C060(int,int,int,int); virtual int s51_0057C060(int,int,int,int); virtual int s52_0057C060(int,int,int,int); virtual int s53_0057C060(int,int,int,int); virtual int s54_0057C060(int,int,int,int); virtual int s55_0057C060(int,int,int,int); virtual int s56_0057C060(int,int,int,int); virtual int s57_0057C060(int,int,int,int); virtual int s58_0057C060(int,int,int,int); virtual int s59_0057C060(int,int,int,int); virtual int s60_0057C060(int,int,int,int); virtual int s61_0057C060(int,int,int,int); virtual int s62_0057C060(int,int,int,int); virtual int s63_0057C060(int,int,int,int); virtual int s64_0057C060(int,int,int,int); virtual int s65_0057C060(int,int,int,int); virtual int s66_0057C060(int,int,int,int); virtual int s67_0057C060(int,int,int,int); virtual int s68_0057C060(int,int,int,int); virtual int s69_0057C060(int,int,int,int); virtual int s70_0057C060(int,int,int,int); virtual int s71_0057C060(int,int,int,int); virtual int s72_0057C060(int,int,int,int); virtual int s73_0057C060(int,int,int,int); virtual int s74_0057C060(int,int,int,int); virtual int s75_0057C060(int,int,int,int); virtual int s76_0057C060(int,int,int,int); virtual int s77_0057C060(int,int,int,int); virtual int s78_0057C060(int,int,int,int); virtual int s79_0057C060(int,int,int,int); virtual int s80_0057C060(int,int,int,int); virtual int s81_0057C060(int,int,int,int); virtual int s82_0057C060(int,int,int,int); virtual int s83_0057C060(int,int,int,int); virtual int s84_0057C060(int,int,int,int); virtual int s85_0057C060(int,int,int,int); virtual int s86_0057C060(int,int,int,int); virtual int s87_0057C060(int,int,int,int); virtual int s88_0057C060(int,int,int,int); virtual int s89_0057C060(int,int,int,int); virtual int s90_0057C060(int,int,int,int); virtual int s91_0057C060(int,int,int,int); virtual int s92_0057C060(int,int,int,int); virtual int s93_0057C060(int,int,int,int); virtual int s94_0057C060(int,int,int,int); virtual int s95_0057C060(int,int,int,int); virtual int s96_0057C060(int,int,int,int); virtual int s97_0057C060(int,int,int,int); virtual int s98_0057C060(int,int,int,int); virtual int s99_0057C060(int,int,int,int); virtual int s100_0057C060(int,int,int,int); virtual int s101_0057C060(int,int,int,int); virtual int s102_0057C060(int,int,int,int); virtual int s103_0057C060(int,int,int,int); virtual int s104_0057C060(int,int,int,int); virtual int s105_0057C060(int,int,int,int); virtual int s106_0057C060(int,int,int,int); virtual int s107_0057C060(int,int,int,int); virtual int s108_0057C060(int,int,int,int); virtual int s109_0057C060(int,int,int,int); virtual int s110_0057C060(int,int,int,int); virtual int s111_0057C060(int,int,int,int); virtual int s112_0057C060(int,int,int,int); virtual int s113_0057C060(int,int,int,int); virtual int s114_0057C060(int,int,int,int); virtual int s115_0057C060(int,int,int,int); virtual int s116_0057C060(int,int,int,int); virtual int s117_0057C060(int,int,int,int); virtual int s118_0057C060(int,int,int,int); virtual int s119_0057C060(int,int,int,int); virtual int s120_0057C060(int,int,int,int); virtual int s121_0057C060(int,int,int,int); virtual int s122_0057C060(int,int,int,int); virtual int s123_0057C060(int,int,int,int); virtual int s124_0057C060(int,int,int,int); virtual int s125_0057C060(int,int,int,int); virtual int s126_0057C060(int,int,int,int); virtual int s127_0057C060(int,int,int,int); };
struct V5_0057C060 { virtual int s0_0057C060(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_0057C060(int,int,int,int,int); virtual int s4_0057C060(int,int,int,int,int); virtual int s5_0057C060(int,int,int,int,int); virtual int s6_0057C060(int,int,int,int,int); virtual int s7_0057C060(int,int,int,int,int); virtual int s8_0057C060(int,int,int,int,int); virtual int s9_0057C060(int,int,int,int,int); virtual int s10_0057C060(int,int,int,int,int); virtual int s11_0057C060(int,int,int,int,int); virtual int s12_0057C060(int,int,int,int,int); virtual int s13_0057C060(int,int,int,int,int); virtual int s14_0057C060(int,int,int,int,int); virtual int s15_0057C060(int,int,int,int,int); virtual int s16_0057C060(int,int,int,int,int); virtual int s17_0057C060(int,int,int,int,int); virtual int s18_0057C060(int,int,int,int,int); virtual int s19_0057C060(int,int,int,int,int); virtual int s20_0057C060(int,int,int,int,int); virtual int s21_0057C060(int,int,int,int,int); virtual int s22_0057C060(int,int,int,int,int); virtual int s23_0057C060(int,int,int,int,int); virtual int s24_0057C060(int,int,int,int,int); virtual int s25_0057C060(int,int,int,int,int); virtual int s26_0057C060(int,int,int,int,int); virtual int s27_0057C060(int,int,int,int,int); virtual int s28_0057C060(int,int,int,int,int); virtual int s29_0057C060(int,int,int,int,int); virtual int s30_0057C060(int,int,int,int,int); virtual int s31_0057C060(int,int,int,int,int); virtual int s32_0057C060(int,int,int,int,int); virtual int s33_0057C060(int,int,int,int,int); virtual int s34_0057C060(int,int,int,int,int); virtual int s35_0057C060(int,int,int,int,int); virtual int s36_0057C060(int,int,int,int,int); virtual int s37_0057C060(int,int,int,int,int); virtual int s38_0057C060(int,int,int,int,int); virtual int s39_0057C060(int,int,int,int,int); virtual int s40_0057C060(int,int,int,int,int); virtual int s41_0057C060(int,int,int,int,int); virtual int s42_0057C060(int,int,int,int,int); virtual int s43_0057C060(int,int,int,int,int); virtual int s44_0057C060(int,int,int,int,int); virtual int s45_0057C060(int,int,int,int,int); virtual int s46_0057C060(int,int,int,int,int); virtual int s47_0057C060(int,int,int,int,int); virtual int s48_0057C060(int,int,int,int,int); virtual int s49_0057C060(int,int,int,int,int); virtual int s50_0057C060(int,int,int,int,int); virtual int s51_0057C060(int,int,int,int,int); virtual int s52_0057C060(int,int,int,int,int); virtual int s53_0057C060(int,int,int,int,int); virtual int s54_0057C060(int,int,int,int,int); virtual int s55_0057C060(int,int,int,int,int); virtual int s56_0057C060(int,int,int,int,int); virtual int s57_0057C060(int,int,int,int,int); virtual int s58_0057C060(int,int,int,int,int); virtual int s59_0057C060(int,int,int,int,int); virtual int s60_0057C060(int,int,int,int,int); virtual int s61_0057C060(int,int,int,int,int); virtual int s62_0057C060(int,int,int,int,int); virtual int s63_0057C060(int,int,int,int,int); virtual int s64_0057C060(int,int,int,int,int); virtual int s65_0057C060(int,int,int,int,int); virtual int s66_0057C060(int,int,int,int,int); virtual int s67_0057C060(int,int,int,int,int); virtual int s68_0057C060(int,int,int,int,int); virtual int s69_0057C060(int,int,int,int,int); virtual int s70_0057C060(int,int,int,int,int); virtual int s71_0057C060(int,int,int,int,int); virtual int s72_0057C060(int,int,int,int,int); virtual int s73_0057C060(int,int,int,int,int); virtual int s74_0057C060(int,int,int,int,int); virtual int s75_0057C060(int,int,int,int,int); virtual int s76_0057C060(int,int,int,int,int); virtual int s77_0057C060(int,int,int,int,int); virtual int s78_0057C060(int,int,int,int,int); virtual int s79_0057C060(int,int,int,int,int); virtual int s80_0057C060(int,int,int,int,int); virtual int s81_0057C060(int,int,int,int,int); virtual int s82_0057C060(int,int,int,int,int); virtual int s83_0057C060(int,int,int,int,int); virtual int s84_0057C060(int,int,int,int,int); virtual int s85_0057C060(int,int,int,int,int); virtual int s86_0057C060(int,int,int,int,int); virtual int s87_0057C060(int,int,int,int,int); virtual int s88_0057C060(int,int,int,int,int); virtual int s89_0057C060(int,int,int,int,int); virtual int s90_0057C060(int,int,int,int,int); virtual int s91_0057C060(int,int,int,int,int); virtual int s92_0057C060(int,int,int,int,int); virtual int s93_0057C060(int,int,int,int,int); virtual int s94_0057C060(int,int,int,int,int); virtual int s95_0057C060(int,int,int,int,int); virtual int s96_0057C060(int,int,int,int,int); virtual int s97_0057C060(int,int,int,int,int); virtual int s98_0057C060(int,int,int,int,int); virtual int s99_0057C060(int,int,int,int,int); virtual int s100_0057C060(int,int,int,int,int); virtual int s101_0057C060(int,int,int,int,int); virtual int s102_0057C060(int,int,int,int,int); virtual int s103_0057C060(int,int,int,int,int); virtual int s104_0057C060(int,int,int,int,int); virtual int s105_0057C060(int,int,int,int,int); virtual int s106_0057C060(int,int,int,int,int); virtual int s107_0057C060(int,int,int,int,int); virtual int s108_0057C060(int,int,int,int,int); virtual int s109_0057C060(int,int,int,int,int); virtual int s110_0057C060(int,int,int,int,int); virtual int s111_0057C060(int,int,int,int,int); virtual int s112_0057C060(int,int,int,int,int); virtual int s113_0057C060(int,int,int,int,int); virtual int s114_0057C060(int,int,int,int,int); virtual int s115_0057C060(int,int,int,int,int); virtual int s116_0057C060(int,int,int,int,int); virtual int s117_0057C060(int,int,int,int,int); virtual int s118_0057C060(int,int,int,int,int); virtual int s119_0057C060(int,int,int,int,int); virtual int s120_0057C060(int,int,int,int,int); virtual int s121_0057C060(int,int,int,int,int); virtual int s122_0057C060(int,int,int,int,int); virtual int s123_0057C060(int,int,int,int,int); virtual int s124_0057C060(int,int,int,int,int); virtual int s125_0057C060(int,int,int,int,int); virtual int s126_0057C060(int,int,int,int,int); virtual int s127_0057C060(int,int,int,int,int); };
#define VC0(o,n) ((V0_0057C060*)(o))->s##n()
#define VC1(o,n,a0) ((V1_0057C060*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_0057C060*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_0057C060*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_0057C060*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_0057C060*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct IUnk_C060_0057C060 { virtual bool QI(unsigned, void **); virtual int AddRef(); virtual int Release(); };
struct IMsg_C060_0057C060 : IUnk_C060_0057C060 { virtual void d3_0057C060(); virtual void d4_0057C060(); virtual void d5_0057C060(); virtual void d6_0057C060(); virtual unsigned GetType(); };
struct IData_C060_0057C060 : IUnk_C060_0057C060 {
    virtual void e3_0057C060(); virtual void e4_0057C060(); virtual void e5_0057C060(); virtual void e6_0057C060(); virtual void e7_0057C060(); virtual void e8_0057C060(); virtual void e9_0057C060();
    virtual void e10_0057C060(); virtual void e11_0057C060(); virtual void e12_0057C060(); virtual void e13_0057C060(); virtual void e14_0057C060(); virtual void e15_0057C060(); virtual void e16_0057C060();
    virtual void e17_0057C060(); virtual void e18_0057C060(); virtual void e19_0057C060(); virtual void e20_0057C060(); virtual void e21_0057C060(); virtual void e22_0057C060(); virtual void e23_0057C060();
    virtual void e24_0057C060(); virtual void e25_0057C060(); virtual void e26_0057C060(); virtual void e27_0057C060(); virtual void e28_0057C060(); virtual void e29_0057C060(); virtual void e30_0057C060();
    virtual void e31_0057C060(); virtual void e32_0057C060(); virtual void e33_0057C060(); virtual void e34_0057C060(); virtual void e35_0057C060(); virtual void e36_0057C060(); virtual void e37_0057C060();
    virtual void e38_0057C060(); virtual void e39_0057C060(); virtual void e40_0057C060(); virtual void e41_0057C060(); virtual void e42_0057C060(); virtual void e43_0057C060(); virtual void e44_0057C060();
    virtual void e45_0057C060(); virtual void e46_0057C060(); virtual void e47_0057C060(); virtual void e48_0057C060(); virtual void e49_0057C060(); virtual void e50_0057C060(); virtual void e51_0057C060();
    virtual void e52_0057C060(); virtual void e53_0057C060(); virtual void e54_0057C060(); virtual void e55_0057C060(); virtual void e56_0057C060(); virtual void e57_0057C060(); virtual void e58_0057C060();
    virtual void Get(int *, int *);
};
struct ITgt_C060_0057C060 { virtual void f0_0057C060(); virtual void f1(); virtual void f2(); virtual void f3_0057C060(); virtual void f4_0057C060(); virtual void f5_0057C060(); virtual void f6_0057C060();
    virtual void f7(); virtual void f8_0057C060(); virtual void f9_0057C060(); virtual void f10(); virtual bool Do(int, int); };
struct Obj_C060_0057C060
{
    char pad_0xad[0xc];
    ITgt_C060_0057C060 *tgt;
    bool F(IMsg_C060_0057C060 *msg);
};
#pragma code_seg(".text$0057C060")
bool Obj_C060_0057C060::F(IMsg_C060_0057C060 *msg)
{
    if (msg->GetType() == 0xc772bf98)
    {
        IData_C060_0057C060 *d;
        if (msg->QI(0x49c05b9f, (void **)&d))
        {
            int x, y;
            d->Get(&y, &x);
            bool r = tgt->Do(y, x);
            d->Release();
            return r;
        }
    }
    return false;
}
#pragma code_seg()




