//@@block 006193D0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkOccupant_00aa7f78_VT {        // vtable 00aa7f78, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4NetworkOccupant_00aa7fdc_VT {        // vtable 00aa7fdc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4NetworkOccupant_00aa7ff8_VT {        // vtable 00aa7ff8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition();   // +0x20
    virtual int DebugDumpEdgeTypes(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_28(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cISC4NetworkOccupant_VT {        // interface of cSC4NetworkOccupant, 81 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsManagedGlobally();   // +0x14
    virtual int CheckForRetrofit();   // +0x18
    virtual int SetRetrofitFlag_bool_(int);   // +0x1c
    virtual int HasAllNetworkFlags_uint32_mask_(int);   // +0x20
    virtual int HasAnyNetworkFlag(int);   // +0x24
    virtual int SetNetworkFlag_uint32_(int);   // +0x28
    virtual int ClearNetworkFlag_uint32_(int);   // +0x2c
    virtual int GetNetworkFlag();   // +0x30
    virtual int GetConnectionNodeEdgeTypes_uint32__a__uint32__b_(int, int);   // +0x34
    virtual int slot14(int, int);   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int IsImmovable();   // +0x44
    virtual int SetImmovable_bool_(int);   // +0x48
    virtual int IsUsable();   // +0x4c
    virtual int SetUsable_bool_(int);   // +0x50
    virtual int IsPlaced();   // +0x54
    virtual int slot22();   // +0x58
    virtual int PieceId();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int slot25();   // +0x64
    virtual int GetOrientation();   // +0x68
    virtual int slot27(int);   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29(int);   // +0x74
    virtual int SetQuadDraw(int, int);   // +0x78
    virtual int slot31(int, int, int, int);   // +0x7c
    virtual int OnMouseExit();   // +0x80
    virtual int GetModelInstances(int, int, int, int, int);   // +0x84
    virtual int slot34(int);   // +0x88
    virtual int slot35(int);   // +0x8c
    virtual int slot36(int);   // +0x90
    virtual int slot37(int, int);   // +0x94
    virtual int GetEdgeMaskForType_uint8_type_(int);   // +0x98
    virtual int slot39(int, int, int);   // +0x9c
    virtual int slot40();   // +0xa0
    virtual int slot41(int);   // +0xa4
    virtual int slot42(int);   // +0xa8
    virtual int slot43();   // +0xac
    virtual int slot44(int);   // +0xb0
    virtual int slot45();   // +0xb4
    virtual int slot46();   // +0xb8
    virtual int slot47(int, int);   // +0xbc
    virtual int operator__();   // +0xc0
    virtual int GetPathInfo();   // +0xc4
    virtual int ReleasePathInfo();   // +0xc8
    virtual int slot51(int);   // +0xcc
    virtual int GetBuildingDevelopmentSimulator();   // +0xd0
    virtual int slot53(int, int, int);   // +0xd4
    virtual int slot54(int, int, int);   // +0xd8
    virtual int slot55();   // +0xdc
    virtual int slot56(int, int);   // +0xe0
    virtual int slot57(int, int, int);   // +0xe4
    virtual int slot58(int, int);   // +0xe8
    virtual int slot59(int, int);   // +0xec
    virtual int slot60();   // +0xf0
    virtual int SetLit(int);   // +0xf4
    virtual int CanBeLit();   // +0xf8
    virtual int slot63();   // +0xfc
    virtual int slot64(int, int);   // +0x100
    virtual int DebugDumpEdgeTypes(int);   // +0x104
    virtual int slot66(int);   // +0x108
    virtual int GetPassageCeiling_float__(int);   // +0x10c
    virtual int SetPassageCeiling_float_(int);   // +0x110
    virtual int slot69();   // +0x114
    virtual int SetOneWayDirections(int);   // +0x118
    virtual int GetIntersectionAnchorCell_uint32__x__uint32__z_(int, int);   // +0x11c
    virtual int slot72(int, int);   // +0x120
    virtual int slot73();   // +0x124
    virtual int slot74(int);   // +0x128
    virtual int slot75(int);   // +0x12c
    virtual int DrawOneWayArrow(int, int, int, int);   // +0x130
    virtual int slot77(int, int);   // +0x134
    virtual int slot78(int);   // +0x138
    virtual int UpdateLighting(int);   // +0x13c
    virtual int slot80(int, int);   // +0x140
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4 __fastcall FUN_00619050(int *arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_00619150(int arg1);
bool __fastcall FUN_00619180(int arg1);
uint  FUN_006191a0(uint arg1);
int FUN_006192c0(...);
void __fastcall FUN_00619360(int arg1, int _edx, undefined4 *arg2, undefined4 *arg3);
int __fastcall FUN_006193a0(int arg1);
void __fastcall FUN_006193d0(int arg1, int _edx, float *arg2);
float10 __fastcall FUN_006194c0(int arg1, int _edx, int arg2);
void __fastcall FUN_006194e0(int arg1, int _edx, int arg2);
undefined4  FUN_00619500(int arg1);
void __fastcall FUN_00619550(int arg1, int _edx, byte arg2);
void __fastcall FUN_00619650(int arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_00619680(int arg1);
char __fastcall FUN_006196a0(int *arg1, int _edx, int arg2, byte arg3, byte arg4);
void __fastcall FUN_00619790(int *arg1, int _edx, int arg2, byte arg3, byte arg4);
undefined4 __fastcall FUN_006197e0(int arg1);
int FUN_006197f0(...);
undefined1 __fastcall FUN_00619880(int arg1);
undefined4 __fastcall FUN_006198a0(int *arg1);
undefined1 __fastcall FUN_00619940(int arg1);
byte * __fastcall FUN_006199d0(byte *arg1, int _edx, byte *arg2);
void __fastcall FUN_00619a40(byte *arg1, int _edx, byte arg2, int arg3);
undefined4 __fastcall FUN_00619b70(byte *arg1, int _edx, byte arg2);
uint __fastcall FUN_00619bc0(byte *arg1);
bool __fastcall FUN_00619c10(byte *arg1, int _edx, int *arg2);
void  FUN_00619d50();
void  FUN_00619d90(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
void  FUN_00619dc0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
undefined4 *  FUN_00619df0(undefined4 *arg1, int arg2, undefined4 *arg3);
undefined4 *  FUN_00619e40(int arg1, undefined4 *arg2, undefined4 *arg3);
void  FUN_00619e90();
int FUN_00619ec0(...);
int FUN_00619f70(...);
void __fastcall FUN_0061a020(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall SetConnectionPathIDOverride_0061A090(int *arg1, int _edx, int arg2);
void __fastcall SetRetrofitFlag_0061A120(int arg1, int _edx, char arg2);
bool __fastcall FUN_0061a190(int arg1, int _edx, int *arg2);
void __fastcall FUN_0061a430(int arg1, int _edx, float *arg2);
void __fastcall FUN_0061ac70(int *arg1);
uint __fastcall FUN_0061ae90(int arg1);
uint  FUN_0061aee0(undefined4 arg1);
uint  FUN_0061af10(undefined4 arg1);
uint __fastcall FUN_0061af40(int arg1);
void __fastcall FUN_0061b010(int arg1, int _edx, int *arg2, int *arg3);
void __fastcall FUN_0061b0b0(int arg1, int _edx, char *arg2);
void __fastcall FUN_0061b140(int arg1, int _edx, int arg2);
void __fastcall FUN_0061b1d0(int arg1, int _edx, int arg2);
void  FUN_0061b430(undefined4 arg1, char arg2, byte arg3);
void __fastcall FUN_0061b6c0(int arg1, int _edx, float *arg2, float arg3, float arg4);
int FUN_0061b7f0(...);
int FUN_0061b880(...);
void __fastcall FUN_0061b910(int *arg1, int _edx, byte arg2);
void __fastcall SetPassageCeiling_0061B9A0(int arg1, int _edx, undefined4 arg2);
void __fastcall SetComplexPieceOrigin_0061BA90(int arg1, int _edx, int arg2, int arg3);
void  FUN_0061bb30(undefined4 *arg1, int arg2, undefined4 *arg3);
void  FUN_0061bd40(undefined4 *arg1);
int FUN_0061bdd0(...);
int FUN_0061c170(...);
int FUN_0061c220(...);
int FUN_0061c340(...);
void  FUN_0061c480();
int FUN_0061c4c0(...);
void  FUN_0061c5f0(int arg1);
int FUN_0061c800(...);
int  FUN_0061c950(uint arg1, uint arg2);
int FUN_0061caf0(...);
undefined4 __fastcall FUN_0061cb50(int *arg1);
undefined4 __fastcall IsSupportPylonPresent_0061D040(int arg1);
int FUN_0061d060(...);
short  FUN_0061d090();
undefined4 __fastcall FUN_0061d0d0(int arg1);
void  FUN_0061d200();
void __fastcall FUN_0061d340(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6);
bool __fastcall FUN_0061d8e0(int arg1, int _edx, int *arg2);
int FUN_0061db00(...);
int FUN_0061e1a0(...);
void  FUN_0061e300(undefined4 *arg1);
void  FUN_0061e7e0(undefined4 *arg1);
int FUN_0061e820(...);
int FUN_004b0390(...);
int FUN_004f0940(...);
int FUN_005d9940(...);
int FUN_005da8c0(...);
int FUN_005e04a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int QueryInterface_005E89C0(...);
int FUN_005e8c40(...);
int FUN_005e8c90(...);
int FUN_005e8cd0(...);
int FUN_005e9220(...);
int HasProperty_005FEC20(...);
int FUN_00602680(...);
int FUN_00619100(...);
int FUN_006199c0(...);
int FUN_0061c690(...);
int FUN_0061d230(...);
int FUN_006f1530(...);
int FUN_007d29f0(...);
int FUN_007d4070(...);
int FUN_007d41e0(...);
int FUN_007d4280(...);
int FUN_007d4530(...);
int FUN_007f8170(...);
int FUN_00801810(...);
int FUN_00801940(...);
int FUN_00801cf0(...);
int FUN_008090e0(...);
int FUN_008eba60(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090cf9a(...);
int FUN_0090cff9(...);
int FUN_0090d031(...);
int FUN_0090d8e0(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_00915d6d(...);
int FUN_00915e0b(...);
int FUN_00915eb5(...);
int FUN_009166d4(...);
extern undefined DAT_00aa7ce8;
extern undefined DAT_00aa7d28;
extern undefined DAT_00aa7d34;
extern undefined DAT_00aa7d88;
extern undefined DAT_00aa7d98;
extern undefined DAT_00aa7ee0;
extern undefined DAT_00aa81c4;
extern undefined DAT_00aa81fc;
extern undefined DAT_00b0b374;
extern undefined DAT_00b0b398;
extern undefined DAT_00b0b3ac;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43ddc;
extern undefined DAT_00b45250;
extern undefined DAT_00b45258;
extern undefined DAT_00b4525c;
extern undefined DAT_00b45260;
extern undefined DAT_00b45270;
extern undefined DAT_00b45278;
extern undefined DAT_00b4527c;
extern undefined DAT_00b45280;
extern undefined DAT_00b45288;
extern undefined DAT_00b45298;
extern undefined PTR_FUN_00aa6ec8;
extern undefined PTR_FUN_00aa6f14;
extern undefined PTR_FUN_00aa6f18;
extern undefined PTR_FUN_00aa6f30;
extern undefined PTR_FUN_00aa6f94;
extern undefined PTR_FUN_00aa6fb0;
extern undefined PTR_FUN_00aa7038;
extern undefined PTR_FUN_00aa7f10;
extern undefined PTR_FUN_00aa7f5c;
extern undefined PTR_FUN_00aa7f60;
extern undefined PTR_FUN_00aa7f78;
extern undefined PTR_FUN_00aa7fdc;
extern undefined PTR_FUN_00aa7ff8;
extern undefined PTR_FUN_00aa8080;
extern undefined PTR_PTR_00aa1f38;
extern undefined PTR_PTR_00aa7db8;

#pragma code_seg(".text$006193D0")
void __fastcall FUN_006193d0(int arg1, int _edx, float *arg2)
{
    arg2[2] = 0.0;
    *arg2 = 0.0;
    arg2[1] = -3.4028235e+38;
    *arg2 = *(float *)(arg1 + 0x9c);
    arg2[2] = *(float *)(arg1 + 0xa4);
    if (*(float *)(arg1 + 0xa0) > -3.4028235e+38f)
    {
        arg2[1] = *(float *)(arg1 + 0xa0);
    }
    *arg2 = *(float *)(arg1 + 0xb4) + *arg2;
    arg2[2] = *(float *)(arg1 + 0xbc) + arg2[2];
    if (*(float *)(arg1 + 0xb8) > arg2[1])
    {
        arg2[1] = *(float *)(arg1 + 0xb8);
    }
    *arg2 = *(float *)(arg1 + 0xcc) + *arg2;
    arg2[2] = *(float *)(arg1 + 0xd4) + arg2[2];
    if (*(float *)(arg1 + 0xd0) > arg2[1])
    {
        arg2[1] = *(float *)(arg1 + 0xd0);
    }
    *arg2 = *(float *)(arg1 + 0xe4) + *arg2;
    arg2[2] = *(float *)(arg1 + 0xec) + arg2[2];
    if (*(float *)(arg1 + 0xe8) > arg2[1])
    {
        arg2[1] = *(float *)(arg1 + 0xe8);
    }
    *arg2 = *arg2 * 0.25f;
    arg2[2] = arg2[2] * 0.25f;
    return;
}
#pragma code_seg()



