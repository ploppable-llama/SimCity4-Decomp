//@@block 0060D030
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkLotManager_00aa7930_VT {        // vtable 00aa7930, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4NetworkLotManager_00aa7958_VT {        // vtable 00aa7958, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkLot(int, int);   // +0x14
    virtual int GetNetworkLotConfigurationSet(int);   // +0x18
    virtual int GetNetworkLotConfigurationById(int, int);   // +0x1c
    virtual int CreateProp(int, int, int);   // +0x20
    virtual int GetZoneTypeForNetwork(int, int);   // +0x24
    virtual int GetWealthForNetwork(int, int);   // +0x28
    virtual int IterateAllNetworkLots(int, int);   // +0x2c
    virtual int RedevelopLot(int, int, int);   // +0x30
    virtual int SetLotConfiguration(int);   // +0x34
    virtual int WriteLotConfiguration(int, int);   // +0x38
    virtual int slot15(int);   // +0x3c
};
struct cIGZMessageTarget2_NetworkLotManager__VT {        // interface of cSC4NetworkLotManager, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_4_(int, int);   // +0x0
    virtual int AddRef_thunk();   // +0x4
    virtual int Release_thunk();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_NetworkLotManager__VT {        // interface of cSC4NetworkLotManager, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_8_(int, int);   // +0x0
    virtual int AddRef_thunk();   // +0x4
    virtual int Release_thunk();   // +0x8
    virtual int Write_cIGZOStream__(int);   // +0xc
    virtual int Read_cIGZIStream__(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4NetworkLotManager_VT {        // interface of cSC4NetworkLotManager, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkLot_int32_x__int32_z_(int, int);   // +0x14
    virtual int GetNetworkLotConfigurationSet_set__(int);   // +0x18
    virtual int GetNetworkLotConfigurationById_uint32_id__cISC4NetworkLotConfiguration__out_(int, int);   // +0x1c
    virtual int CreateProp_cISC4NetworkLot___uint32_objectIndex__uint32_propId_(int, int, int);   // +0x20
    virtual int GetZoneTypeForNetwork_int32_x__int32_z_(int, int);   // +0x24
    virtual int GetWealthForNetwork_int32_x__int32_z_(int, int);   // +0x28
    virtual int IterateAllNetworkLots_cb_x__z__lot__ctx___void__ctx_(int, int);   // +0x2c
    virtual int RedevelopLot_uint32_x__uint32_z__cISC4NetworkLot__(int, int, int);   // +0x30
    virtual int SetLotConfigurationForNextPiece_cISC4NetworkLotConfiguration__(int);   // +0x34
    virtual int WriteLotConfiguration_cISC4NetworkLotConfiguration___cIGZPersistDBSegment__(int, int);   // +0x38
    virtual int slot15(int);   // +0x3c
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned bool undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4 __fastcall FUN_0060ce80(int arg1);
void __fastcall FUN_0060ce90(undefined1 *arg1);
uint __fastcall FUN_0060cee0(char *arg1, int _edx, undefined4 *arg2, undefined4 *arg3);
int *  CreateProp_0060CF80(int *arg1, int arg2, int arg3);
int __stdcall GetZoneTypeForNetwork_0060D030(int arg1, int arg2);
int FUN_0060d130(...);
int FUN_0060d170(...);
int __fastcall FUN_0060d1b0(int arg1, int _edx, ushort *arg2);
void __fastcall FUN_0060d1f0(int arg1, int _edx, int *arg2);
int FUN_0060d270(...);
void __fastcall FUN_0060d310(int *arg1, int _edx, uint arg2, undefined4 arg3);
int FUN_0060d410(...);
int __fastcall FUN_0060d650(int arg1, int _edx, byte arg2, ushort arg3);
char  FUN_0060d820(code *arg1, undefined4 arg2);
undefined4  FUN_0060d9a0(int arg1);
undefined4 * __fastcall FUN_0060da50(int arg1, int _edx, ushort *arg2);
void  FUN_0060dbf0(int *arg1);
int FUN_0060e210(...);
uint * __fastcall FUN_0060e250(int arg1, int _edx, uint *arg2);
void __fastcall FUN_0060e2d0(int arg1, int _edx, int *arg2, uint arg3, uint arg4, undefined4 arg5, undefined4 arg6);
int FUN_0060e3c0(...);
int FUN_0060e480(...);
undefined4 __fastcall FUN_0060e570(int arg1);
int FUN_0060e7a0(...);
int FUN_0060ee50(...);
int FUN_0060ef20(...);
int FUN_0060f4f0(...);
void __fastcall FUN_0060f980(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
int FUN_0060fa90(...);
int __fastcall FUN_0060fb50(int arg1);
undefined4 __fastcall FUN_0060fb80(int arg1);
int FUN_0060fb90(...);
int FUN_00610070(...);
int FUN_006100d0(...);
int FUN_006104d0(...);
int FUN_00610500(...);
undefined4  FUN_00610530();
void  IsOccupantSubwayStation_00610540(undefined4 arg1);
void  FindPipeOccupant_00610550(undefined4 arg1, undefined4 arg2, undefined4 arg3);
void  FindPipeConnectionOccupant_00610570(undefined4 arg1, undefined4 arg2, undefined4 arg3);
int FUN_00610590(...);
int FUN_006105c0(...);
undefined4 __fastcall QueryInterface_00610750(int *arg1, int _edx, uint arg2, int *arg3);
int __fastcall FUN_006107d0(int *arg1);
int FUN_006107f0(...);
undefined4 * __fastcall FUN_00610800(undefined4 *arg1);
int FUN_00610830(...);
void  FUN_00610880(int *arg1, int *arg2, int *arg3);
undefined4 __fastcall GetNetworkTool_006108D0(int arg1, int _edx, uint arg2, char arg3);
void __fastcall MapPreviewTexture_00610AD0(int arg1, int _edx, uint arg2, byte *arg3);
uint __fastcall FUN_00610b40(int arg1, int _edx, uint arg2);
void __fastcall FUN_00610b80(int arg1);
int FUN_00610bb0(...);
bool __fastcall FUN_006111e0(int arg1, int _edx, int *arg2);
int FUN_00611240(...);
int UnregisterConstructionCrew_006112A0(...);
void  FUN_00611840(uint *arg1, uint *arg2, uint arg3);
int FUN_00611890(...);
int FUN_00611970(...);
int FUN_00611a20(...);
int FUN_00611aa0(...);
int * __fastcall FUN_00611b00(int *arg1, int _edx, int *arg2);
int  FUN_00611bd0(int arg1, int arg2, int arg3);
int FUN_00611c00(...);
int  FUN_00611c30(int arg1, int arg2, undefined4 arg3);
int FUN_00611c60(...);
int FUN_00611cb0(...);
void  FUN_00611d00(undefined4 *arg1, int arg2, undefined4 arg3);
int FUN_00611eb0(...);
int FUN_00612000(...);
int FUN_00612110(...);
int RegisterConstructionCrew_006122B0(...);
int AddToRetrofitList_00612480(...);
int FUN_00612590(...);
void __fastcall FUN_00612610(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5);
undefined4  GetAllIntersectionPieces_00612780(int *arg1, int *arg2, int arg3, int *arg4);
int FUN_00612e00(...);
int FUN_00612eb0(...);
int FUN_00612f70(...);
int FUN_00613030(...);
int FUN_00411870(...);
int FUN_00463df0(...);
int FUN_004696c0(...);
int FUN_00477e70(...);
int FUN_004780d0(...);
int FUN_00479760(...);
int FUN_004899f0(...);
int FUN_0048a4b0(...);
int FUN_00499f50(...);
int FUN_0049a050(...);
int FUN_004b0390(...);
int FUN_004b03e0(...);
int FUN_004f0940(...);
int FUN_0051ca60(...);
int FUN_00584660(...);
int FUN_005d99a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005e95c0(...);
int FUN_005ea080(...);
int FUN_005fd480(...);
int FUN_0060c9b0(...);
int FUN_0060cd30(...);
int FUN_0060d8b0(...);
int FUN_0060dce0(...);
int FUN_0060f510(...);
int FUN_0060f5f0(...);
int FUN_00612300(...);
int FUN_006125b0(...);
int FUN_0061f530(...);
int FUN_00627100(...);
int FUN_0062c5f0(...);
int FUN_00638c60(...);
int FUN_0063bff0(...);
int FUN_00648ec0(...);
int FUN_00648f70(...);
int FUN_00649080(...);
int FUN_006503c0(...);
int FUN_00653b80(...);
int FUN_00653d60(...);
int FUN_00710dd0(...);
int FUN_00712120(...);
int FUN_007cec30(...);
int FUN_007ced60(...);
int FUN_00829bc0(...);
int FUN_008793ec(...);
int FUN_008eba60(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_00913a06(...);
int FUN_00a6f020(...);
extern undefined DAT_00aa76e8;
extern undefined DAT_00aa7858;
extern undefined DAT_00aa7878;
extern undefined DAT_00aa7b34;
extern undefined DAT_00aa7b40;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d10;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d18;
extern undefined DAT_00b43d54;
extern undefined DAT_00b43d80;
extern undefined DAT_00b44868;
extern undefined DAT_00b45238;
extern undefined PTR_DAT_00aa845c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa78e0;
extern undefined PTR_FUN_00aa7930;
extern undefined PTR_FUN_00aa7948;
extern undefined PTR_FUN_00aa7958;
extern undefined PTR_FUN_00aa7998;
extern undefined PTR_FUN_00aa7a3c;
extern undefined PTR_FUN_00aa7a54;
extern undefined PTR_FUN_00aa7a70;
extern undefined PTR_FUN_00aa7a88;
extern undefined PTR_FUN_00aa7aa4;
extern undefined PTR_FUN_00aa7abc;
extern undefined PTR_FUN_00aa7ad0;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;

struct S60D { virtual int vfn_0x0(); virtual int vfn_0x4(); virtual int vfn_0x8(); virtual int vfn_0xc(); virtual int vfn_0x10(); virtual int vfn_0x14(); virtual int vfn_0x18(); virtual int vfn_0x1c(); virtual int vfn_0x20(); virtual int vfn_0x24(); virtual int vfn_0x28(); virtual int vfn_0x2c(); virtual int vfn_0x30(); virtual int vfn_0x34(); virtual int vfn_0x38(); virtual int vfn_0x3c(); virtual int vfn_0x40(); virtual int vfn_0x44(); virtual int vfn_0x48(); virtual int vfn_0x4c(); virtual int vfn_0x50(); virtual int vfn_0x54(); virtual int vfn_0x58(); virtual int vfn_0x5c(); virtual int vfn_0x60(); virtual int vfn_0x64();
 virtual int vfn_0x68(); virtual int vfn_0x6c(); virtual int vfn_0x70(); virtual int vfn_0x74(); virtual int vfn_0x78(); virtual int vfn_0x7c(); virtual int vfn_0x80(); virtual int vfn_0x84(); virtual int vfn_0x88(); virtual int vfn_0x8c(); virtual int vfn_0x90(); virtual int vfn_0x94(); virtual int vfn_0x98(); virtual int vfn_0x9c(); virtual int vfn_0xa0(); virtual int vfn_0xa4(); virtual int vfn_0xa8(); virtual int vfn_0xac(); virtual int vfn_0xb0(); virtual int vfn_0xb4(); virtual int vfn_0xb8(); virtual int vfn_0xbc(); virtual int vfn_0xc0(); virtual int vfn_0xc4(); virtual int vfn_0xc8();
 virtual int vfn_0xcc(); virtual int vfn_0xd0(); virtual int vfn_0xd4(); virtual int vfn_0xd8(); virtual int vfn_0xdc(); virtual int vfn_0xe0(); virtual int vfn_0xe4(); virtual int vfn_0xe8(); virtual int vfn_0xec(); virtual int vfn_0xf0(); virtual int vfn_0xf4(); virtual int vfn_0xf8(); virtual int vfn_0xfc(); virtual int vfn_0x100(); virtual int vfn_0x104(); virtual int vfn_0x108(); virtual int vfn_0x10c(); virtual int vfn_0x110(); virtual int vfn_0x114(); virtual int vfn_0x118(); virtual int vfn_0x11c(); virtual int vfn_0x120(); virtual int vfn_0x124(); virtual int vfn_0x128(); virtual int vfn_0x12c();
 virtual int vfn_0x130(); virtual int vfn_0x134(); virtual int vfn_0x138(); virtual int vfn_0x13c(); virtual int vfn_0x140(); virtual int vfn_0x144(); virtual int vfn_0x148(); virtual int vfn_0x14c(); virtual int vfn_0x150(); virtual int vfn_0x154(); virtual int vfn_0x158(); virtual int vfn_0x15c(); virtual int vfn_0x160(); virtual int vfn_0x164(); virtual int vfn_0x168(); virtual int vfn_0x16c(); virtual int vfn_0x170(); virtual int vfn_0x174(); virtual int vfn_0x178(); };
#pragma code_seg(".text$0060D030")
int __stdcall GetZoneTypeForNetwork_0060D030(int arg1, int arg2)
{
    char c1;
    bool b2;
    int *pi3;
    int i4;
    int i5;
    int i6;
    int i7;
    int i8;
    int i9;
    pi3 = (int *)(*(S60D**)&DAT_00b43d14)->vfn_0x14();
    pi3 = (int *)((S60D*)pi3)->vfn_0x64();
    c1 = *(char *)(arg2 + *(int *)(*pi3 + arg1 * 0xc));
    if (c1 != '\0')
    {
        return (int)c1;
    }
    i4 = (*(S60D**)&DAT_00b43cec)->vfn_0x174();
    i5 = (*(S60D**)&DAT_00b43cec)->vfn_0x178();
    i6 = 0;
    b2 = false;
    i9 = 0;
    while ((i9 < 4 || ((i9 < 8 && (b2)))))
    {
        i7 = ((int*)&DAT_00aa7858)[i9] + arg1;
        i8 = ((int*)&DAT_00aa7878)[i9] + arg2;
        if ((((-1 < i7) && (i7 < i4)) && (-1 < i8)) &&
       ((i8 < i5 &&
        (i7 = (int)*(char *)(*(int *)(*pi3 + i7 * 0xc) + i8),
        ((int*)&DAT_00aa76e8)[i7] < ((int*)&DAT_00aa76e8)[i6]))))
        {
            i6 = i7;
        }
        if (3 == i9 && (((i6 == 0 || (i6 == 7)) || (i6 == 0xe))))
        {
            b2 = true;
        }
        i9 = i9 + 1;
    }
    return i6;
}
#pragma code_seg()





