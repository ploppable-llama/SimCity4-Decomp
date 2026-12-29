// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkOccupant_00aa7f78_VT_0061D790 {        // vtable 00aa7f78, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_0061D790(int, int);   // +0x0
    virtual int slot1_0061D790();   // +0x4
    virtual int slot2_0061D790();   // +0x8
    virtual int HasProperty_0061D790(int);   // +0xc
    virtual int GetPropertyList_0061D790(int);   // +0x10
    virtual int GetProperty_0061D790(int, int, int);   // +0x14
    virtual int GetProperty_6_0061D790(int, int, int);   // +0x18
    virtual int GetProperty_7_0061D790(int, int);   // +0x1c
    virtual int GetProperty_8_0061D790(int, int);   // +0x20
    virtual int GetProperty_9_0061D790(int);   // +0x24
    virtual int AddProperty_0061D790(int, int, int, int);   // +0x28
    virtual int AddProperty_11_0061D790(int, int, int);   // +0x2c
    virtual int AddProperty_12_0061D790(int, int, int);   // +0x30
    virtual int AddProperty_13_0061D790(int, int, int);   // +0x34
    virtual int AddProperty_14_0061D790(int, int, int);   // +0x38
    virtual int AddProperty_15_0061D790(int, int);   // +0x3c
    virtual int CopyAddProperty_0061D790(int, int);   // +0x40
    virtual int RemoveProperty_0061D790(int, int);   // +0x44
    virtual int RemoveAllProperties_0061D790(int);   // +0x48
    virtual int EnumProperties_0061D790(int, int, int);   // +0x4c
    virtual int EnumProperties_20_0061D790(int, int);   // +0x50
    virtual int CompactProperties_0061D790();   // +0x54
    virtual int slot22_0061D790(int);   // +0x58
    virtual int slot23_0061D790(int);   // +0x5c
    virtual int slot24_0061D790(int);   // +0x60
};
struct cSC4NetworkOccupant_00aa7fdc_VT_0061D790 {        // vtable 00aa7fdc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0061D790(int, int);   // +0x0
    virtual int slot1_0061D790();   // +0x4
    virtual int slot2_0061D790();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4NetworkOccupant_00aa7ff8_VT_0061D790 {        // vtable 00aa7ff8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_0061D790(int, int);   // +0x0
    virtual int slot1_0061D790();   // +0x4
    virtual int slot2_0061D790();   // +0x8
    virtual int Init();   // +0xc
    virtual int slot4_0061D790();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_0061D790();   // +0x18
    virtual int GetTractCountZ_0061D790();   // +0x1c
    virtual int GetPosition();   // +0x20
    virtual int DebugDumpEdgeTypes_0061D790(int);   // +0x24
    virtual int GetBoundingBox_0061D790(int, int);   // +0x28
    virtual int GetBoundingCityCells_0061D790(int);   // +0x2c
    virtual int SetRemovalFlags_0061D790(int);   // +0x30
    virtual int UnsetRemovalFlags_0061D790(int);   // +0x34
    virtual int CanRemove_0061D790(int);   // +0x38
    virtual int slot15_0061D790(int, int);   // +0x3c
    virtual int GetHighlight_0061D790();   // +0x40
    virtual int SetHighlight_0061D790(int, int);   // +0x44
    virtual int SetVisibility_0061D790(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___0061D790();   // +0x4c
    virtual int GetOrCreatePlaceableObject_0061D790();   // +0x50
    virtual int SetPlaceableObject_0061D790(int);   // +0x54
    virtual int IsOccupantGroup_0061D790(int);   // +0x58
    virtual int AddOccupantGroup_0061D790(int);   // +0x5c
    virtual int GetOccupantGroups_0061D790(int);   // +0x60
    virtual int GetOccupantManagerBBox_0061D790(int);   // +0x64
    virtual int SetOccupantManagerBBox_0061D790(int);   // +0x68
    virtual int CanHandleOccupant_0061D790(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_28_0061D790(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_0061D790(int);   // +0x78
    virtual int ClearFlag_0061D790(int);   // +0x7c
    virtual int IsFlagSet_0061D790(int);   // +0x80
    virtual int GetFlags_0061D790();   // +0x84
};
struct cISC4NetworkOccupant_VT_0061D790 {        // interface of cSC4NetworkOccupant, 81 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_0061D790(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsManagedGlobally_0061D790();   // +0x14
    virtual int CheckForRetrofit_0061D790();   // +0x18
    virtual int SetRetrofitFlag_bool__0061D790(int);   // +0x1c
    virtual int HasAllNetworkFlags_uint32_mask__0061D790(int);   // +0x20
    virtual int HasAnyNetworkFlag_0061D790(int);   // +0x24
    virtual int SetNetworkFlag_uint32__0061D790(int);   // +0x28
    virtual int ClearNetworkFlag_uint32__0061D790(int);   // +0x2c
    virtual int GetNetworkFlag_0061D790();   // +0x30
    virtual int GetConnectionNodeEdgeTypes_uint32__a__uint32__b__0061D790(int, int);   // +0x34
    virtual int slot14_0061D790(int, int);   // +0x38
    virtual int slot15_0061D790();   // +0x3c
    virtual int slot16_0061D790(int);   // +0x40
    virtual int IsImmovable_0061D790();   // +0x44
    virtual int SetImmovable_bool__0061D790(int);   // +0x48
    virtual int IsUsable_0061D790();   // +0x4c
    virtual int SetUsable_bool__0061D790(int);   // +0x50
    virtual int IsPlaced_0061D790();   // +0x54
    virtual int slot22_0061D790();   // +0x58
    virtual int PieceId_0061D790();   // +0x5c
    virtual int slot24_0061D790();   // +0x60
    virtual int slot25_0061D790();   // +0x64
    virtual int GetOrientation();   // +0x68
    virtual int slot27_0061D790(int);   // +0x6c
    virtual int slot28_0061D790();   // +0x70
    virtual int slot29_0061D790(int);   // +0x74
    virtual int SetQuadDraw_0061D790(int, int);   // +0x78
    virtual int slot31_0061D790(int, int, int, int);   // +0x7c
    virtual int OnMouseExit_0061D790();   // +0x80
    virtual int GetModelInstances_0061D790(int, int, int, int, int);   // +0x84
    virtual int slot34_0061D790(int);   // +0x88
    virtual int slot35_0061D790(int);   // +0x8c
    virtual int slot36_0061D790(int);   // +0x90
    virtual int slot37_0061D790(int, int);   // +0x94
    virtual int GetEdgeMaskForType_uint8_type__0061D790(int);   // +0x98
    virtual int slot39_0061D790(int, int, int);   // +0x9c
    virtual int slot40_0061D790();   // +0xa0
    virtual int slot41_0061D790(int);   // +0xa4
    virtual int slot42_0061D790(int);   // +0xa8
    virtual int slot43_0061D790();   // +0xac
    virtual int slot44_0061D790(int);   // +0xb0
    virtual int slot45_0061D790();   // +0xb4
    virtual int slot46_0061D790();   // +0xb8
    virtual int slot47_0061D790(int, int);   // +0xbc
    virtual int operator___0061D790();   // +0xc0
    virtual int GetPathInfo();   // +0xc4
    virtual int ReleasePathInfo_0061D790();   // +0xc8
    virtual int slot51_0061D790(int);   // +0xcc
    virtual int GetBuildingDevelopmentSimulator_0061D790();   // +0xd0
    virtual int slot53_0061D790(int, int, int);   // +0xd4
    virtual int slot54_0061D790(int, int, int);   // +0xd8
    virtual int slot55_0061D790();   // +0xdc
    virtual int slot56_0061D790(int, int);   // +0xe0
    virtual int slot57_0061D790(int, int, int);   // +0xe4
    virtual int slot58_0061D790(int, int);   // +0xe8
    virtual int slot59_0061D790(int, int);   // +0xec
    virtual int slot60_0061D790();   // +0xf0
    virtual int SetLit_0061D790(int);   // +0xf4
    virtual int CanBeLit_0061D790();   // +0xf8
    virtual int slot63_0061D790();   // +0xfc
    virtual int slot64_0061D790(int, int);   // +0x100
    virtual int DebugDumpEdgeTypes_0061D790(int);   // +0x104
    virtual int slot66_0061D790(int);   // +0x108
    virtual int GetPassageCeiling_float___0061D790(int);   // +0x10c
    virtual int SetPassageCeiling_float__0061D790(int);   // +0x110
    virtual int slot69_0061D790();   // +0x114
    virtual int SetOneWayDirections_0061D790(int);   // +0x118
    virtual int GetIntersectionAnchorCell_uint32__x__uint32__z__0061D790(int, int);   // +0x11c
    virtual int slot72_0061D790(int, int);   // +0x120
    virtual int slot73_0061D790();   // +0x124
    virtual int slot74_0061D790(int);   // +0x128
    virtual int slot75_0061D790(int);   // +0x12c
    virtual int DrawOneWayArrow_0061D790(int, int, int, int);   // +0x130
    virtual int slot77_0061D790(int, int);   // +0x134
    virtual int slot78_0061D790(int);   // +0x138
    virtual int UpdateLighting_0061D790(int);   // +0x13c
    virtual int slot80_0061D790(int, int);   // +0x140
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_0061D790; typedef unsigned int undefined4; typedef unsigned long long undefined5_0061D790;
typedef unsigned long long undefined6_0061D790; typedef unsigned long long undefined7_0061D790; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_0061D790; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_0061D790; typedef unsigned int uint3_0061D790;
typedef int code(...); typedef long double float10_0061D790; typedef unsigned short wchar16_0061D790; typedef int bool32_0061D790;
typedef unsigned int dword_0061D790; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_0061D790;
typedef struct _iobuf_0061D790 FILE; typedef int BOOL; typedef struct _tiddata_0061D790 *_ptiddata_0061D790; void int3_0061D790(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_0061D790)(x))
#define SUB12(x,o) ((ushort)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_0061D790)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_0061D790)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_0061D790)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_0061D790)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_0061D790)(x))
#define SUB22(x,o) ((ushort)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_0061D790)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_0061D790)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_0061D790)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_0061D790)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_0061D790)(x))
#define SUB32(x,o) ((ushort)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_0061D790)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_0061D790)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_0061D790)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_0061D790)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_0061D790)(x))
#define SUB42(x,o) ((ushort)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_0061D790)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_0061D790)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_0061D790)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_0061D790)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_0061D790)(x))
#define SUB52(x,o) ((ushort)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_0061D790)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_0061D790)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_0061D790)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_0061D790)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_0061D790)((a)+(b))<(ulonglong_0061D790)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_0061D790)(x))
#define SUB62(x,o) ((ushort)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_0061D790)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_0061D790)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_0061D790)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_0061D790)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_0061D790)((a)+(b))<(ulonglong_0061D790)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_0061D790)(x))
#define SUB72(x,o) ((ushort)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_0061D790)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_0061D790)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_0061D790)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_0061D790)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_0061D790)((a)+(b))<(ulonglong_0061D790)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_0061D790)(x))
#define SUB82(x,o) ((ushort)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_0061D790)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_0061D790)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_0061D790)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_0061D790)((ulonglong_0061D790)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_0061D790)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_0061D790)((a)+(b))<(ulonglong_0061D790)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
int __fastcall GetPathInfo_0061B510_0061D790(int *arg1);
void __fastcall FUN_0061b750_0061D790(int arg1, int _edx, byte arg2);
void __fastcall FUN_0061b7f0_0061D790(int arg1, int _edx, char arg2);
void __fastcall FUN_0061b880_0061D790(int arg1, int _edx, int arg2);
void __fastcall FUN_0061b9f0_0061D790(int arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0061bb60_0061D790(int *arg1, int _edx, int *arg2);
undefined4 * __fastcall FUN_0061bdd0_0061D790(undefined4 *arg1, int _edx, int arg2);
void __fastcall FUN_0061c170_0061D790(undefined4 *arg1);
void __fastcall FUN_0061c220_0061D790(int *arg1, int _edx, undefined4 *arg2, undefined4 *arg3, undefined4 arg4, undefined4 *arg5, char arg6);
void __fastcall FUN_0061c340_0061D790(int arg1, int _edx, int arg2, uint arg3, undefined4 *arg4);
undefined4 * __fastcall FUN_0061c4c0_0061D790(undefined4 *arg1, int _edx, byte arg2);
undefined4  FUN_0061c520_0061D790(...);
undefined4  FUN_0061c690_0061D790(...);
void __fastcall FUN_0061c800_0061D790(int *arg1, int _edx, int arg2, int arg3, int *arg4, undefined4 arg5);
void __fastcall FUN_0061caf0_0061D790(int *arg1, int _edx, uint arg2, undefined4 arg3);
uint __fastcall FUN_0061cc00_0061D790(uint arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_0061d060_0061D790(int *arg1, int _edx, int arg2, undefined4 *arg3);
void __fastcall FUN_0061d120_0061D790(int *arg1, int _edx, int *arg2, undefined4 arg3);
void __fastcall FUN_0061d230_0061D790(int *arg1);
int __fastcall GetPathInfo_0061D380_0061D790(int *arg1);
void __fastcall FUN_0061d540_0061D790(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
float10_0061D790 __fastcall FUN_0061d790_0061D790(int *arg1);
void __fastcall FUN_0061d840_0061D790(int *arg1, int _edx, float arg2);
uint __fastcall FUN_0061d9b0_0061D790(int arg1, int _edx, int *arg2);
char __fastcall FUN_0061db00_0061D790(int *arg1);
void __fastcall FUN_0061db50_0061D790(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 * __fastcall FUN_0061e1a0_0061D790(undefined4 *arg1, int _edx, int arg2);
undefined4 * __fastcall FUN_0061e1a9_0061D790(undefined4 *arg1);
int  FUN_0061e820_0061D790(...);
undefined4 * __fastcall FUN_0061f510_0061D790(undefined4 *arg1);
undefined4 * __fastcall FUN_0061f530_0061D790(undefined4 *arg1, int _edx, undefined4 arg2);
uint  FUN_0061f560_0061D790(int *arg1);
undefined1  FUN_0061f7c0_0061D790(int *arg1, int *arg2, undefined4 *arg3, undefined4 arg4, undefined4 arg5);
int  FUN_0061fbf0_0061D790(int arg1, int *arg2, int arg3, char arg4);
undefined4 __fastcall FUN_0061fd10_0061D790(int arg1);
uint FUN_004422a0_0061D790(...);
uint FUN_004495c0_0061D790(...);
uint FUN_00466590_0061D790(...);
uint FUN_0046f820_0061D790(...);
uint FUN_0049a050_0061D790(...);
uint FUN_004b0390_0061D790(...);
uint FUN_005d6ea0_0061D790(...);
uint FUN_005d9820_0061D790(...);
uint FUN_005da710_0061D790(...);
uint FUN_005da930_0061D790(...);
uint FUN_005e55e0_0061D790(...);
uint FUN_005e5620_0061D790(...);
uint FUN_005e8c40_0061D790(...);
uint FUN_005e8d60_0061D790(...);
uint FUN_005e9220_0061D790(...);
uint FUN_005ea080_0061D790(...);
uint FUN_005fd840_0061D790(...);
uint FUN_005fde50_0061D790(...);
uint FUN_00602680_0061D790(...);
uint FUN_006191a0_0061D790(...);
uint FUN_006192c0_0061D790(...);
uint FUN_00619c90_0061D790(...);
uint FUN_00619d90_0061D790(...);
uint FUN_00619dc0_0061D790(...);
uint FUN_00619df0_0061D790(...);
uint FUN_00619e40_0061D790(...);
uint FUN_0061a430_0061D790(...);
uint FUN_0061bb30_0061D790(...);
uint FUN_0061cb50_0061D790(...);
uint FUN_00637e20_0061D790(...);
uint FUN_007d2b50_0061D790(...);
uint FUN_007f66a0_0061D790(...);
uint FUN_00801810_0061D790(...);
uint FUN_00801cf0_0061D790(...);
uint FUN_008090e0_0061D790(...);
uint FUN_008793ec_0061D790(...);
uint FUN_008eba60_0061D790(...);
uint FUN_0090cf54_0061D790(...);
uint FUN_0090cf63_0061D790(...);
uint FUN_0090cf9a_0061D790(...);
uint FUN_0090cff9_0061D790(...);
uint FUN_0090d031_0061D790(...);
uint FUN_009133da_0061D790(...);
uint FUN_009134d6_0061D790(...);
uint FUN_00915d1d_0061D790(...);
uint FUN_00915e8e_0061D790(...);
uint FUN_00915eb5_0061D790(...);
extern undefined DAT_00aa7d40_0061D790;
extern undefined DAT_00aa81c4_0061D790;
extern undefined DAT_00aa81fc_0061D790;
extern undefined DAT_00aa82ac_0061D790;
extern undefined DAT_00aa82bc_0061D790;
extern undefined DAT_00b0b3ac_0061D790;
extern undefined DAT_00b43c94_0061D790;
extern undefined DAT_00b43ca8_0061D790;
extern undefined DAT_00b43cc4_0061D790;
extern undefined DAT_00b43ccc_0061D790;
extern undefined DAT_00b43cec_0061D790;
extern undefined DAT_00b43cf4_0061D790;
extern undefined DAT_00b43d00_0061D790;
extern undefined DAT_00b43d0c_0061D790;
extern undefined DAT_00b43d14_0061D790;
extern undefined DAT_00b43dd0_0061D790;
extern undefined DAT_00b43ddc_0061D790;
extern undefined DAT_00b45250_0061D790;
extern undefined DAT_00b45254_0061D790;
extern undefined DAT_00b45258_0061D790;
extern undefined DAT_00b4525c_0061D790;
extern undefined DAT_00b4528c_0061D790;
extern undefined DAT_00b45290_0061D790;
extern undefined DAT_00b45298_0061D790;
extern undefined PTR_FUN_00aa42e4_0061D790;
extern undefined PTR_FUN_00aa42fc_0061D790;
extern undefined PTR_FUN_00aa6ec8_0061D790;
extern undefined PTR_FUN_00aa6f14_0061D790;
extern undefined PTR_FUN_00aa6f18_0061D790;
extern undefined PTR_FUN_00aa6f30_0061D790;
extern undefined PTR_FUN_00aa6f94_0061D790;
extern undefined PTR_FUN_00aa6fb0_0061D790;
extern undefined PTR_FUN_00aa7038_0061D790;
extern undefined PTR_FUN_00aa7f10_0061D790;
extern undefined PTR_FUN_00aa7f5c_0061D790;
extern undefined PTR_FUN_00aa7f60_0061D790;
extern undefined PTR_FUN_00aa7f78_0061D790;
extern undefined PTR_FUN_00aa7fdc_0061D790;
extern undefined PTR_FUN_00aa7ff8_0061D790;
extern undefined PTR_FUN_00aa8080_0061D790;
extern undefined PTR_FUN_00aa8244_0061D790;
extern undefined PTR_FUN_00aa825c_0061D790;
extern undefined PTR_FUN_00aa8278_0061D790;
extern undefined PTR_FUN_00aa8290_0061D790;
extern undefined PTR_PTR_00aa1f38_0061D790;
extern undefined PTR_PTR_00aa7db8_0061D790;
extern undefined _DAT_00b0b378_0061D790;

/* mac: cSC4NetworkOccupant::GetPathInfo (mac 00132da0, const) */

struct V0_0061D790 { virtual int s0_0061D790(); virtual int s1(); virtual int s2(); virtual int s3_0061D790(); virtual int s4_0061D790(); virtual int s5_0061D790(); virtual int s6_0061D790(); virtual int s7_0061D790(); virtual int s8_0061D790(); virtual int s9_0061D790(); virtual int s10_0061D790(); virtual int s11_0061D790(); virtual int s12_0061D790(); virtual int s13_0061D790(); virtual int s14_0061D790(); virtual int s15_0061D790(); virtual int s16_0061D790(); virtual int s17_0061D790(); virtual int s18_0061D790(); virtual int s19_0061D790(); virtual int s20_0061D790(); virtual int s21_0061D790(); virtual int s22_0061D790(); virtual int s23_0061D790(); virtual int s24_0061D790(); virtual int s25_0061D790(); virtual int s26_0061D790(); virtual int s27_0061D790(); virtual int s28_0061D790(); virtual int s29_0061D790(); virtual int s30_0061D790(); virtual int s31_0061D790(); virtual int s32_0061D790(); virtual int s33_0061D790(); virtual int s34_0061D790(); virtual int s35_0061D790(); virtual int s36_0061D790(); virtual int s37_0061D790(); virtual int s38_0061D790(); virtual int s39_0061D790(); virtual int s40_0061D790(); virtual int s41_0061D790(); virtual int s42_0061D790(); virtual int s43_0061D790(); virtual int s44_0061D790(); virtual int s45_0061D790(); virtual int s46_0061D790(); virtual int s47_0061D790(); virtual int s48_0061D790(); virtual int s49_0061D790(); virtual int s50_0061D790(); virtual int s51_0061D790(); virtual int s52_0061D790(); virtual int s53_0061D790(); virtual int s54_0061D790(); virtual int s55_0061D790(); virtual int s56_0061D790(); virtual int s57_0061D790(); virtual int s58_0061D790(); virtual int s59_0061D790(); virtual int s60_0061D790(); virtual int s61_0061D790(); virtual int s62_0061D790(); virtual int s63_0061D790(); virtual int s64_0061D790(); virtual int s65_0061D790(); virtual int s66_0061D790(); virtual int s67_0061D790(); virtual int s68_0061D790(); virtual int s69_0061D790(); virtual int s70_0061D790(); virtual int s71_0061D790(); virtual int s72_0061D790(); virtual int s73_0061D790(); virtual int s74_0061D790(); virtual int s75_0061D790(); virtual int s76_0061D790(); virtual int s77_0061D790(); virtual int s78_0061D790(); virtual int s79_0061D790(); virtual int s80_0061D790(); virtual int s81_0061D790(); virtual int s82_0061D790(); virtual int s83_0061D790(); virtual int s84_0061D790(); virtual int s85_0061D790(); virtual int s86_0061D790(); virtual int s87_0061D790(); virtual int s88_0061D790(); virtual int s89_0061D790(); virtual int s90_0061D790(); virtual int s91_0061D790(); virtual int s92_0061D790(); virtual int s93_0061D790(); virtual int s94_0061D790(); virtual int s95_0061D790(); virtual int s96_0061D790(); virtual int s97_0061D790(); virtual int s98_0061D790(); virtual int s99_0061D790(); virtual int s100_0061D790(); virtual int s101_0061D790(); virtual int s102_0061D790(); virtual int s103_0061D790(); virtual int s104_0061D790(); virtual int s105_0061D790(); virtual int s106_0061D790(); virtual int s107_0061D790(); virtual int s108_0061D790(); virtual int s109_0061D790(); virtual int s110_0061D790(); virtual int s111_0061D790(); virtual int s112_0061D790(); virtual int s113_0061D790(); virtual int s114_0061D790(); virtual int s115_0061D790(); virtual int s116_0061D790(); virtual int s117_0061D790(); virtual int s118_0061D790(); virtual int s119_0061D790(); virtual int s120_0061D790(); virtual int s121_0061D790(); virtual int s122_0061D790(); virtual int s123_0061D790(); virtual int s124_0061D790(); virtual int s125_0061D790(); virtual int s126_0061D790(); virtual int s127_0061D790(); };
struct V1_0061D790 { virtual int s0_0061D790(int); virtual int s1(int); virtual int s2(int); virtual int s3_0061D790(int); virtual int s4_0061D790(int); virtual int s5_0061D790(int); virtual int s6_0061D790(int); virtual int s7_0061D790(int); virtual int s8_0061D790(int); virtual int s9_0061D790(int); virtual int s10_0061D790(int); virtual int s11_0061D790(int); virtual int s12_0061D790(int); virtual int s13_0061D790(int); virtual int s14_0061D790(int); virtual int s15_0061D790(int); virtual int s16_0061D790(int); virtual int s17_0061D790(int); virtual int s18_0061D790(int); virtual int s19_0061D790(int); virtual int s20_0061D790(int); virtual int s21_0061D790(int); virtual int s22_0061D790(int); virtual int s23_0061D790(int); virtual int s24_0061D790(int); virtual int s25_0061D790(int); virtual int s26_0061D790(int); virtual int s27_0061D790(int); virtual int s28_0061D790(int); virtual int s29_0061D790(int); virtual int s30_0061D790(int); virtual int s31_0061D790(int); virtual int s32_0061D790(int); virtual int s33_0061D790(int); virtual int s34_0061D790(int); virtual int s35_0061D790(int); virtual int s36_0061D790(int); virtual int s37_0061D790(int); virtual int s38_0061D790(int); virtual int s39_0061D790(int); virtual int s40_0061D790(int); virtual int s41_0061D790(int); virtual int s42_0061D790(int); virtual int s43_0061D790(int); virtual int s44_0061D790(int); virtual int s45_0061D790(int); virtual int s46_0061D790(int); virtual int s47_0061D790(int); virtual int s48_0061D790(int); virtual int s49_0061D790(int); virtual int s50_0061D790(int); virtual int s51_0061D790(int); virtual int s52_0061D790(int); virtual int s53_0061D790(int); virtual int s54_0061D790(int); virtual int s55_0061D790(int); virtual int s56_0061D790(int); virtual int s57_0061D790(int); virtual int s58_0061D790(int); virtual int s59_0061D790(int); virtual int s60_0061D790(int); virtual int s61_0061D790(int); virtual int s62_0061D790(int); virtual int s63_0061D790(int); virtual int s64_0061D790(int); virtual int s65_0061D790(int); virtual int s66_0061D790(int); virtual int s67_0061D790(int); virtual int s68_0061D790(int); virtual int s69_0061D790(int); virtual int s70_0061D790(int); virtual int s71_0061D790(int); virtual int s72_0061D790(int); virtual int s73_0061D790(int); virtual int s74_0061D790(int); virtual int s75_0061D790(int); virtual int s76_0061D790(int); virtual int s77_0061D790(int); virtual int s78_0061D790(int); virtual int s79_0061D790(int); virtual int s80_0061D790(int); virtual int s81_0061D790(int); virtual int s82_0061D790(int); virtual int s83_0061D790(int); virtual int s84_0061D790(int); virtual int s85_0061D790(int); virtual int s86_0061D790(int); virtual int s87_0061D790(int); virtual int s88_0061D790(int); virtual int s89_0061D790(int); virtual int s90_0061D790(int); virtual int s91_0061D790(int); virtual int s92_0061D790(int); virtual int s93_0061D790(int); virtual int s94_0061D790(int); virtual int s95_0061D790(int); virtual int s96_0061D790(int); virtual int s97_0061D790(int); virtual int s98_0061D790(int); virtual int s99_0061D790(int); virtual int s100_0061D790(int); virtual int s101_0061D790(int); virtual int s102_0061D790(int); virtual int s103_0061D790(int); virtual int s104_0061D790(int); virtual int s105_0061D790(int); virtual int s106_0061D790(int); virtual int s107_0061D790(int); virtual int s108_0061D790(int); virtual int s109_0061D790(int); virtual int s110_0061D790(int); virtual int s111_0061D790(int); virtual int s112_0061D790(int); virtual int s113_0061D790(int); virtual int s114_0061D790(int); virtual int s115_0061D790(int); virtual int s116_0061D790(int); virtual int s117_0061D790(int); virtual int s118_0061D790(int); virtual int s119_0061D790(int); virtual int s120_0061D790(int); virtual int s121_0061D790(int); virtual int s122_0061D790(int); virtual int s123_0061D790(int); virtual int s124_0061D790(int); virtual int s125_0061D790(int); virtual int s126_0061D790(int); virtual int s127_0061D790(int); };
struct V2_0061D790 { virtual int s0_0061D790(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_0061D790(int,int); virtual int s4_0061D790(int,int); virtual int s5_0061D790(int,int); virtual int s6_0061D790(int,int); virtual int s7_0061D790(int,int); virtual int s8_0061D790(int,int); virtual int s9_0061D790(int,int); virtual int s10_0061D790(int,int); virtual int s11_0061D790(int,int); virtual int s12_0061D790(int,int); virtual int s13_0061D790(int,int); virtual int s14_0061D790(int,int); virtual int s15_0061D790(int,int); virtual int s16_0061D790(int,int); virtual int s17_0061D790(int,int); virtual int s18_0061D790(int,int); virtual int s19_0061D790(int,int); virtual int s20_0061D790(int,int); virtual int s21_0061D790(int,int); virtual int s22_0061D790(int,int); virtual int s23_0061D790(int,int); virtual int s24_0061D790(int,int); virtual int s25_0061D790(int,int); virtual int s26_0061D790(int,int); virtual int s27_0061D790(int,int); virtual int s28_0061D790(int,int); virtual int s29_0061D790(int,int); virtual int s30_0061D790(int,int); virtual int s31_0061D790(int,int); virtual int s32_0061D790(int,int); virtual int s33_0061D790(int,int); virtual int s34_0061D790(int,int); virtual int s35_0061D790(int,int); virtual int s36_0061D790(int,int); virtual int s37_0061D790(int,int); virtual int s38_0061D790(int,int); virtual int s39_0061D790(int,int); virtual int s40_0061D790(int,int); virtual int s41_0061D790(int,int); virtual int s42_0061D790(int,int); virtual int s43_0061D790(int,int); virtual int s44_0061D790(int,int); virtual int s45_0061D790(int,int); virtual int s46_0061D790(int,int); virtual int s47_0061D790(int,int); virtual int s48_0061D790(int,int); virtual int s49_0061D790(int,int); virtual int s50_0061D790(int,int); virtual int s51_0061D790(int,int); virtual int s52_0061D790(int,int); virtual int s53_0061D790(int,int); virtual int s54_0061D790(int,int); virtual int s55_0061D790(int,int); virtual int s56_0061D790(int,int); virtual int s57_0061D790(int,int); virtual int s58_0061D790(int,int); virtual int s59_0061D790(int,int); virtual int s60_0061D790(int,int); virtual int s61_0061D790(int,int); virtual int s62_0061D790(int,int); virtual int s63_0061D790(int,int); virtual int s64_0061D790(int,int); virtual int s65_0061D790(int,int); virtual int s66_0061D790(int,int); virtual int s67_0061D790(int,int); virtual int s68_0061D790(int,int); virtual int s69_0061D790(int,int); virtual int s70_0061D790(int,int); virtual int s71_0061D790(int,int); virtual int s72_0061D790(int,int); virtual int s73_0061D790(int,int); virtual int s74_0061D790(int,int); virtual int s75_0061D790(int,int); virtual int s76_0061D790(int,int); virtual int s77_0061D790(int,int); virtual int s78_0061D790(int,int); virtual int s79_0061D790(int,int); virtual int s80_0061D790(int,int); virtual int s81_0061D790(int,int); virtual int s82_0061D790(int,int); virtual int s83_0061D790(int,int); virtual int s84_0061D790(int,int); virtual int s85_0061D790(int,int); virtual int s86_0061D790(int,int); virtual int s87_0061D790(int,int); virtual int s88_0061D790(int,int); virtual int s89_0061D790(int,int); virtual int s90_0061D790(int,int); virtual int s91_0061D790(int,int); virtual int s92_0061D790(int,int); virtual int s93_0061D790(int,int); virtual int s94_0061D790(int,int); virtual int s95_0061D790(int,int); virtual int s96_0061D790(int,int); virtual int s97_0061D790(int,int); virtual int s98_0061D790(int,int); virtual int s99_0061D790(int,int); virtual int s100_0061D790(int,int); virtual int s101_0061D790(int,int); virtual int s102_0061D790(int,int); virtual int s103_0061D790(int,int); virtual int s104_0061D790(int,int); virtual int s105_0061D790(int,int); virtual int s106_0061D790(int,int); virtual int s107_0061D790(int,int); virtual int s108_0061D790(int,int); virtual int s109_0061D790(int,int); virtual int s110_0061D790(int,int); virtual int s111_0061D790(int,int); virtual int s112_0061D790(int,int); virtual int s113_0061D790(int,int); virtual int s114_0061D790(int,int); virtual int s115_0061D790(int,int); virtual int s116_0061D790(int,int); virtual int s117_0061D790(int,int); virtual int s118_0061D790(int,int); virtual int s119_0061D790(int,int); virtual int s120_0061D790(int,int); virtual int s121_0061D790(int,int); virtual int s122_0061D790(int,int); virtual int s123_0061D790(int,int); virtual int s124_0061D790(int,int); virtual int s125_0061D790(int,int); virtual int s126_0061D790(int,int); virtual int s127_0061D790(int,int); };
struct V3_0061D790 { virtual int s0_0061D790(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_0061D790(int,int,int); virtual int s4_0061D790(int,int,int); virtual int s5_0061D790(int,int,int); virtual int s6_0061D790(int,int,int); virtual int s7_0061D790(int,int,int); virtual int s8_0061D790(int,int,int); virtual int s9_0061D790(int,int,int); virtual int s10_0061D790(int,int,int); virtual int s11_0061D790(int,int,int); virtual int s12_0061D790(int,int,int); virtual int s13_0061D790(int,int,int); virtual int s14_0061D790(int,int,int); virtual int s15_0061D790(int,int,int); virtual int s16_0061D790(int,int,int); virtual int s17_0061D790(int,int,int); virtual int s18_0061D790(int,int,int); virtual int s19_0061D790(int,int,int); virtual int s20_0061D790(int,int,int); virtual int s21_0061D790(int,int,int); virtual int s22_0061D790(int,int,int); virtual int s23_0061D790(int,int,int); virtual int s24_0061D790(int,int,int); virtual int s25_0061D790(int,int,int); virtual int s26_0061D790(int,int,int); virtual int s27_0061D790(int,int,int); virtual int s28_0061D790(int,int,int); virtual int s29_0061D790(int,int,int); virtual int s30_0061D790(int,int,int); virtual int s31_0061D790(int,int,int); virtual int s32_0061D790(int,int,int); virtual int s33_0061D790(int,int,int); virtual int s34_0061D790(int,int,int); virtual int s35_0061D790(int,int,int); virtual int s36_0061D790(int,int,int); virtual int s37_0061D790(int,int,int); virtual int s38_0061D790(int,int,int); virtual int s39_0061D790(int,int,int); virtual int s40_0061D790(int,int,int); virtual int s41_0061D790(int,int,int); virtual int s42_0061D790(int,int,int); virtual int s43_0061D790(int,int,int); virtual int s44_0061D790(int,int,int); virtual int s45_0061D790(int,int,int); virtual int s46_0061D790(int,int,int); virtual int s47_0061D790(int,int,int); virtual int s48_0061D790(int,int,int); virtual int s49_0061D790(int,int,int); virtual int s50_0061D790(int,int,int); virtual int s51_0061D790(int,int,int); virtual int s52_0061D790(int,int,int); virtual int s53_0061D790(int,int,int); virtual int s54_0061D790(int,int,int); virtual int s55_0061D790(int,int,int); virtual int s56_0061D790(int,int,int); virtual int s57_0061D790(int,int,int); virtual int s58_0061D790(int,int,int); virtual int s59_0061D790(int,int,int); virtual int s60_0061D790(int,int,int); virtual int s61_0061D790(int,int,int); virtual int s62_0061D790(int,int,int); virtual int s63_0061D790(int,int,int); virtual int s64_0061D790(int,int,int); virtual int s65_0061D790(int,int,int); virtual int s66_0061D790(int,int,int); virtual int s67_0061D790(int,int,int); virtual int s68_0061D790(int,int,int); virtual int s69_0061D790(int,int,int); virtual int s70_0061D790(int,int,int); virtual int s71_0061D790(int,int,int); virtual int s72_0061D790(int,int,int); virtual int s73_0061D790(int,int,int); virtual int s74_0061D790(int,int,int); virtual int s75_0061D790(int,int,int); virtual int s76_0061D790(int,int,int); virtual int s77_0061D790(int,int,int); virtual int s78_0061D790(int,int,int); virtual int s79_0061D790(int,int,int); virtual int s80_0061D790(int,int,int); virtual int s81_0061D790(int,int,int); virtual int s82_0061D790(int,int,int); virtual int s83_0061D790(int,int,int); virtual int s84_0061D790(int,int,int); virtual int s85_0061D790(int,int,int); virtual int s86_0061D790(int,int,int); virtual int s87_0061D790(int,int,int); virtual int s88_0061D790(int,int,int); virtual int s89_0061D790(int,int,int); virtual int s90_0061D790(int,int,int); virtual int s91_0061D790(int,int,int); virtual int s92_0061D790(int,int,int); virtual int s93_0061D790(int,int,int); virtual int s94_0061D790(int,int,int); virtual int s95_0061D790(int,int,int); virtual int s96_0061D790(int,int,int); virtual int s97_0061D790(int,int,int); virtual int s98_0061D790(int,int,int); virtual int s99_0061D790(int,int,int); virtual int s100_0061D790(int,int,int); virtual int s101_0061D790(int,int,int); virtual int s102_0061D790(int,int,int); virtual int s103_0061D790(int,int,int); virtual int s104_0061D790(int,int,int); virtual int s105_0061D790(int,int,int); virtual int s106_0061D790(int,int,int); virtual int s107_0061D790(int,int,int); virtual int s108_0061D790(int,int,int); virtual int s109_0061D790(int,int,int); virtual int s110_0061D790(int,int,int); virtual int s111_0061D790(int,int,int); virtual int s112_0061D790(int,int,int); virtual int s113_0061D790(int,int,int); virtual int s114_0061D790(int,int,int); virtual int s115_0061D790(int,int,int); virtual int s116_0061D790(int,int,int); virtual int s117_0061D790(int,int,int); virtual int s118_0061D790(int,int,int); virtual int s119_0061D790(int,int,int); virtual int s120_0061D790(int,int,int); virtual int s121_0061D790(int,int,int); virtual int s122_0061D790(int,int,int); virtual int s123_0061D790(int,int,int); virtual int s124_0061D790(int,int,int); virtual int s125_0061D790(int,int,int); virtual int s126_0061D790(int,int,int); virtual int s127_0061D790(int,int,int); };
struct V4_0061D790 { virtual int s0_0061D790(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_0061D790(int,int,int,int); virtual int s4_0061D790(int,int,int,int); virtual int s5_0061D790(int,int,int,int); virtual int s6_0061D790(int,int,int,int); virtual int s7_0061D790(int,int,int,int); virtual int s8_0061D790(int,int,int,int); virtual int s9_0061D790(int,int,int,int); virtual int s10_0061D790(int,int,int,int); virtual int s11_0061D790(int,int,int,int); virtual int s12_0061D790(int,int,int,int); virtual int s13_0061D790(int,int,int,int); virtual int s14_0061D790(int,int,int,int); virtual int s15_0061D790(int,int,int,int); virtual int s16_0061D790(int,int,int,int); virtual int s17_0061D790(int,int,int,int); virtual int s18_0061D790(int,int,int,int); virtual int s19_0061D790(int,int,int,int); virtual int s20_0061D790(int,int,int,int); virtual int s21_0061D790(int,int,int,int); virtual int s22_0061D790(int,int,int,int); virtual int s23_0061D790(int,int,int,int); virtual int s24_0061D790(int,int,int,int); virtual int s25_0061D790(int,int,int,int); virtual int s26_0061D790(int,int,int,int); virtual int s27_0061D790(int,int,int,int); virtual int s28_0061D790(int,int,int,int); virtual int s29_0061D790(int,int,int,int); virtual int s30_0061D790(int,int,int,int); virtual int s31_0061D790(int,int,int,int); virtual int s32_0061D790(int,int,int,int); virtual int s33_0061D790(int,int,int,int); virtual int s34_0061D790(int,int,int,int); virtual int s35_0061D790(int,int,int,int); virtual int s36_0061D790(int,int,int,int); virtual int s37_0061D790(int,int,int,int); virtual int s38_0061D790(int,int,int,int); virtual int s39_0061D790(int,int,int,int); virtual int s40_0061D790(int,int,int,int); virtual int s41_0061D790(int,int,int,int); virtual int s42_0061D790(int,int,int,int); virtual int s43_0061D790(int,int,int,int); virtual int s44_0061D790(int,int,int,int); virtual int s45_0061D790(int,int,int,int); virtual int s46_0061D790(int,int,int,int); virtual int s47_0061D790(int,int,int,int); virtual int s48_0061D790(int,int,int,int); virtual int s49_0061D790(int,int,int,int); virtual int s50_0061D790(int,int,int,int); virtual int s51_0061D790(int,int,int,int); virtual int s52_0061D790(int,int,int,int); virtual int s53_0061D790(int,int,int,int); virtual int s54_0061D790(int,int,int,int); virtual int s55_0061D790(int,int,int,int); virtual int s56_0061D790(int,int,int,int); virtual int s57_0061D790(int,int,int,int); virtual int s58_0061D790(int,int,int,int); virtual int s59_0061D790(int,int,int,int); virtual int s60_0061D790(int,int,int,int); virtual int s61_0061D790(int,int,int,int); virtual int s62_0061D790(int,int,int,int); virtual int s63_0061D790(int,int,int,int); virtual int s64_0061D790(int,int,int,int); virtual int s65_0061D790(int,int,int,int); virtual int s66_0061D790(int,int,int,int); virtual int s67_0061D790(int,int,int,int); virtual int s68_0061D790(int,int,int,int); virtual int s69_0061D790(int,int,int,int); virtual int s70_0061D790(int,int,int,int); virtual int s71_0061D790(int,int,int,int); virtual int s72_0061D790(int,int,int,int); virtual int s73_0061D790(int,int,int,int); virtual int s74_0061D790(int,int,int,int); virtual int s75_0061D790(int,int,int,int); virtual int s76_0061D790(int,int,int,int); virtual int s77_0061D790(int,int,int,int); virtual int s78_0061D790(int,int,int,int); virtual int s79_0061D790(int,int,int,int); virtual int s80_0061D790(int,int,int,int); virtual int s81_0061D790(int,int,int,int); virtual int s82_0061D790(int,int,int,int); virtual int s83_0061D790(int,int,int,int); virtual int s84_0061D790(int,int,int,int); virtual int s85_0061D790(int,int,int,int); virtual int s86_0061D790(int,int,int,int); virtual int s87_0061D790(int,int,int,int); virtual int s88_0061D790(int,int,int,int); virtual int s89_0061D790(int,int,int,int); virtual int s90_0061D790(int,int,int,int); virtual int s91_0061D790(int,int,int,int); virtual int s92_0061D790(int,int,int,int); virtual int s93_0061D790(int,int,int,int); virtual int s94_0061D790(int,int,int,int); virtual int s95_0061D790(int,int,int,int); virtual int s96_0061D790(int,int,int,int); virtual int s97_0061D790(int,int,int,int); virtual int s98_0061D790(int,int,int,int); virtual int s99_0061D790(int,int,int,int); virtual int s100_0061D790(int,int,int,int); virtual int s101_0061D790(int,int,int,int); virtual int s102_0061D790(int,int,int,int); virtual int s103_0061D790(int,int,int,int); virtual int s104_0061D790(int,int,int,int); virtual int s105_0061D790(int,int,int,int); virtual int s106_0061D790(int,int,int,int); virtual int s107_0061D790(int,int,int,int); virtual int s108_0061D790(int,int,int,int); virtual int s109_0061D790(int,int,int,int); virtual int s110_0061D790(int,int,int,int); virtual int s111_0061D790(int,int,int,int); virtual int s112_0061D790(int,int,int,int); virtual int s113_0061D790(int,int,int,int); virtual int s114_0061D790(int,int,int,int); virtual int s115_0061D790(int,int,int,int); virtual int s116_0061D790(int,int,int,int); virtual int s117_0061D790(int,int,int,int); virtual int s118_0061D790(int,int,int,int); virtual int s119_0061D790(int,int,int,int); virtual int s120_0061D790(int,int,int,int); virtual int s121_0061D790(int,int,int,int); virtual int s122_0061D790(int,int,int,int); virtual int s123_0061D790(int,int,int,int); virtual int s124_0061D790(int,int,int,int); virtual int s125_0061D790(int,int,int,int); virtual int s126_0061D790(int,int,int,int); virtual int s127_0061D790(int,int,int,int); };
struct V5_0061D790 { virtual int s0_0061D790(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_0061D790(int,int,int,int,int); virtual int s4_0061D790(int,int,int,int,int); virtual int s5_0061D790(int,int,int,int,int); virtual int s6_0061D790(int,int,int,int,int); virtual int s7_0061D790(int,int,int,int,int); virtual int s8_0061D790(int,int,int,int,int); virtual int s9_0061D790(int,int,int,int,int); virtual int s10_0061D790(int,int,int,int,int); virtual int s11_0061D790(int,int,int,int,int); virtual int s12_0061D790(int,int,int,int,int); virtual int s13_0061D790(int,int,int,int,int); virtual int s14_0061D790(int,int,int,int,int); virtual int s15_0061D790(int,int,int,int,int); virtual int s16_0061D790(int,int,int,int,int); virtual int s17_0061D790(int,int,int,int,int); virtual int s18_0061D790(int,int,int,int,int); virtual int s19_0061D790(int,int,int,int,int); virtual int s20_0061D790(int,int,int,int,int); virtual int s21_0061D790(int,int,int,int,int); virtual int s22_0061D790(int,int,int,int,int); virtual int s23_0061D790(int,int,int,int,int); virtual int s24_0061D790(int,int,int,int,int); virtual int s25_0061D790(int,int,int,int,int); virtual int s26_0061D790(int,int,int,int,int); virtual int s27_0061D790(int,int,int,int,int); virtual int s28_0061D790(int,int,int,int,int); virtual int s29_0061D790(int,int,int,int,int); virtual int s30_0061D790(int,int,int,int,int); virtual int s31_0061D790(int,int,int,int,int); virtual int s32_0061D790(int,int,int,int,int); virtual int s33_0061D790(int,int,int,int,int); virtual int s34_0061D790(int,int,int,int,int); virtual int s35_0061D790(int,int,int,int,int); virtual int s36_0061D790(int,int,int,int,int); virtual int s37_0061D790(int,int,int,int,int); virtual int s38_0061D790(int,int,int,int,int); virtual int s39_0061D790(int,int,int,int,int); virtual int s40_0061D790(int,int,int,int,int); virtual int s41_0061D790(int,int,int,int,int); virtual int s42_0061D790(int,int,int,int,int); virtual int s43_0061D790(int,int,int,int,int); virtual int s44_0061D790(int,int,int,int,int); virtual int s45_0061D790(int,int,int,int,int); virtual int s46_0061D790(int,int,int,int,int); virtual int s47_0061D790(int,int,int,int,int); virtual int s48_0061D790(int,int,int,int,int); virtual int s49_0061D790(int,int,int,int,int); virtual int s50_0061D790(int,int,int,int,int); virtual int s51_0061D790(int,int,int,int,int); virtual int s52_0061D790(int,int,int,int,int); virtual int s53_0061D790(int,int,int,int,int); virtual int s54_0061D790(int,int,int,int,int); virtual int s55_0061D790(int,int,int,int,int); virtual int s56_0061D790(int,int,int,int,int); virtual int s57_0061D790(int,int,int,int,int); virtual int s58_0061D790(int,int,int,int,int); virtual int s59_0061D790(int,int,int,int,int); virtual int s60_0061D790(int,int,int,int,int); virtual int s61_0061D790(int,int,int,int,int); virtual int s62_0061D790(int,int,int,int,int); virtual int s63_0061D790(int,int,int,int,int); virtual int s64_0061D790(int,int,int,int,int); virtual int s65_0061D790(int,int,int,int,int); virtual int s66_0061D790(int,int,int,int,int); virtual int s67_0061D790(int,int,int,int,int); virtual int s68_0061D790(int,int,int,int,int); virtual int s69_0061D790(int,int,int,int,int); virtual int s70_0061D790(int,int,int,int,int); virtual int s71_0061D790(int,int,int,int,int); virtual int s72_0061D790(int,int,int,int,int); virtual int s73_0061D790(int,int,int,int,int); virtual int s74_0061D790(int,int,int,int,int); virtual int s75_0061D790(int,int,int,int,int); virtual int s76_0061D790(int,int,int,int,int); virtual int s77_0061D790(int,int,int,int,int); virtual int s78_0061D790(int,int,int,int,int); virtual int s79_0061D790(int,int,int,int,int); virtual int s80_0061D790(int,int,int,int,int); virtual int s81_0061D790(int,int,int,int,int); virtual int s82_0061D790(int,int,int,int,int); virtual int s83_0061D790(int,int,int,int,int); virtual int s84_0061D790(int,int,int,int,int); virtual int s85_0061D790(int,int,int,int,int); virtual int s86_0061D790(int,int,int,int,int); virtual int s87_0061D790(int,int,int,int,int); virtual int s88_0061D790(int,int,int,int,int); virtual int s89_0061D790(int,int,int,int,int); virtual int s90_0061D790(int,int,int,int,int); virtual int s91_0061D790(int,int,int,int,int); virtual int s92_0061D790(int,int,int,int,int); virtual int s93_0061D790(int,int,int,int,int); virtual int s94_0061D790(int,int,int,int,int); virtual int s95_0061D790(int,int,int,int,int); virtual int s96_0061D790(int,int,int,int,int); virtual int s97_0061D790(int,int,int,int,int); virtual int s98_0061D790(int,int,int,int,int); virtual int s99_0061D790(int,int,int,int,int); virtual int s100_0061D790(int,int,int,int,int); virtual int s101_0061D790(int,int,int,int,int); virtual int s102_0061D790(int,int,int,int,int); virtual int s103_0061D790(int,int,int,int,int); virtual int s104_0061D790(int,int,int,int,int); virtual int s105_0061D790(int,int,int,int,int); virtual int s106_0061D790(int,int,int,int,int); virtual int s107_0061D790(int,int,int,int,int); virtual int s108_0061D790(int,int,int,int,int); virtual int s109_0061D790(int,int,int,int,int); virtual int s110_0061D790(int,int,int,int,int); virtual int s111_0061D790(int,int,int,int,int); virtual int s112_0061D790(int,int,int,int,int); virtual int s113_0061D790(int,int,int,int,int); virtual int s114_0061D790(int,int,int,int,int); virtual int s115_0061D790(int,int,int,int,int); virtual int s116_0061D790(int,int,int,int,int); virtual int s117_0061D790(int,int,int,int,int); virtual int s118_0061D790(int,int,int,int,int); virtual int s119_0061D790(int,int,int,int,int); virtual int s120_0061D790(int,int,int,int,int); virtual int s121_0061D790(int,int,int,int,int); virtual int s122_0061D790(int,int,int,int,int); virtual int s123_0061D790(int,int,int,int,int); virtual int s124_0061D790(int,int,int,int,int); virtual int s125_0061D790(int,int,int,int,int); virtual int s126_0061D790(int,int,int,int,int); virtual int s127_0061D790(int,int,int,int,int); };
#define VC0(o,n) ((V0_0061D790*)(o))->s##n()
#define VC1(o,n,a0) ((V1_0061D790*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_0061D790*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_0061D790*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_0061D790*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_0061D790*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

//@@block 0061D790
template <int N> struct Idx_D790_0061D790 {};
template <int N> struct Fill_D790_0061D790 : Fill_D790_0061D790<N - 1> { virtual void f(Idx_D790_0061D790<N>) = 0; };
template <> struct Fill_D790_0061D790<0> {};
struct V3_D790_0061D790 { float x, y, z; };
struct F75_D790_0061D790 : Fill_D790_0061D790<75> { virtual void GetPosition(V3_D790_0061D790 *) = 0; };
struct Occ_D790_0061D790 : Fill_D790_0061D790<8> {
    virtual bool HasFlag_0061D790(unsigned) = 0;
    void GetPosition(V3_D790_0061D790 *v) { ((F75_D790_0061D790 *)this)->GetPosition(v); }
    char pad_0x4[0x184 - 4];
    float a0, a1, a2, b0, b1, b2;
    float Height(float x, float z);
};
#pragma code_seg(".text$0061D790")
float Occ_D790_0061D790::Height(float x, float z)
{
    V3_D790_0061D790 o;
    GetPosition(&o);
    x -= o.x;
    z -= o.z;
    float s = HasFlag_0061D790(0x1000000) ? x + z : x - z;
    if (s < 0.0f)
        return x * a0 + z * a1 + a2 + o.y;
    return x * b0 + z * b1 + b2 + o.y;
}
#pragma code_seg()




