//@@block 005E78E0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotRetainingWallModel_VT_005E78E0 {        // vtable 00aa2ea8, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_005E78E0();   // +0xc
    virtual int slot4_005E78E0(int);   // +0x10
    virtual int slot5_005E78E0();   // +0x14
    virtual int slot6_005E78E0(int);   // +0x18
    virtual int slot7_005E78E0();   // +0x1c
    virtual int slot8_005E78E0(int);   // +0x20
    virtual int slot9_005E78E0(int);   // +0x24
    virtual int slot10_005E78E0(int);   // +0x28
    virtual int slot11_005E78E0(int);   // +0x2c
    virtual int slot12_005E78E0(int, int);   // +0x30
    virtual int slot13_005E78E0();   // +0x34
    virtual int slot14_005E78E0(int);   // +0x38
    virtual int slot15_005E78E0(int);   // +0x3c
    virtual int slot16_005E78E0(int);   // +0x40
    virtual int slot17_005E78E0(int);   // +0x44
    virtual int slot18_005E78E0();   // +0x48
};
struct cSC4Lot_00ab1930_VT_005E78E0 {        // vtable 00ab1930, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_005E78E0(int, int);   // +0x0
    virtual int slot1_005E78E0();   // +0x4
    virtual int slot2_005E78E0();   // +0x8
    virtual int slot3_005E78E0(int);   // +0xc
    virtual int GetPropertyList_005E78E0(int);   // +0x10
    virtual int GetProperty_005E78E0(int, int, int);   // +0x14
    virtual int GetProperty_6_005E78E0(int, int, int);   // +0x18
    virtual int GetProperty_7_005E78E0(int, int);   // +0x1c
    virtual int GetProperty_8_005E78E0(int, int);   // +0x20
    virtual int GetProperty_9_005E78E0(int);   // +0x24
    virtual int AddProperty_005E78E0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_005E78E0(int, int, int);   // +0x2c
    virtual int AddProperty_12_005E78E0(int, int, int);   // +0x30
    virtual int AddProperty_13_005E78E0(int, int, int);   // +0x34
    virtual int AddProperty_14_005E78E0(int, int, int);   // +0x38
    virtual int AddProperty_15_005E78E0(int, int);   // +0x3c
    virtual int CopyAddProperty_005E78E0(int, int);   // +0x40
    virtual int RemoveProperty_005E78E0(int, int);   // +0x44
    virtual int RemoveAllProperties_005E78E0(int);   // +0x48
    virtual int EnumProperties_005E78E0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_005E78E0(int, int);   // +0x50
    virtual int CompactProperties_005E78E0();   // +0x54
    virtual int slot22_005E78E0(int);   // +0x58
    virtual int slot23_005E78E0(int);   // +0x5c
    virtual int slot24_005E78E0(int);   // +0x60
};
struct cSC4Lot_00ab1994_VT_005E78E0 {        // vtable 00ab1994, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005E78E0(int, int);   // +0x0
    virtual int slot1_005E78E0();   // +0x4
    virtual int slot2_005E78E0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Lot_00ab19b0_VT_005E78E0 {        // vtable 00ab19b0, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsPropertyHolder_005E78E0();   // +0xc
    virtual int AsTrafficSource_005E78E0();   // +0x10
    virtual int Init();   // +0x14
    virtual int IsInitialized();   // +0x18
    virtual int Shutdown();   // +0x1c
    virtual int PostCityInit_005E78E0();   // +0x20
    virtual int GetLua_005E78E0();   // +0x24
    virtual int SetLotConfiguration_005E78E0(int);   // +0x28
    virtual int GetLotConfigurationObject_005E78E0(int);   // +0x2c
    virtual int GetFlags_005E78E0();   // +0x30
    virtual int SetFlags_005E78E0(int);   // +0x34
    virtual int GetBoundingRect_005E78E0(int);   // +0x38
    virtual int GetCenter_005E78E0(int);   // +0x3c
    virtual int GetAltitude_005E78E0();   // +0x40
    virtual int SetAltitude_005E78E0(int);   // +0x44
    virtual int GetTractWidthX_005E78E0();   // +0x48
    virtual int GetTractWidthZ_005E78E0();   // +0x4c
    virtual int UpdateSlope_005E78E0();   // +0x50
    virtual int GetLocation_005E78E0(int, int);   // +0x54
    virtual int GetSize_005E78E0(int, int);   // +0x58
    virtual int GetFacing_005E78E0();   // +0x5c
    virtual int SetFacing_005E78E0(int);   // +0x60
    virtual int GetTransientAuraGrid_005E78E0();   // +0x64
    virtual int SetUnit_005E78E0(int);   // +0x68
    virtual int HasJobAccess_005E78E0();   // +0x6c
    virtual int HasRoadAccess_005E78E0();   // +0x70
    virtual int HasOrganicRoadAccess_005E78E0(int);   // +0x74
    virtual int UpdateRoadAccess_005E78E0();   // +0x78
    virtual int GetZoneType_005E78E0();   // +0x7c
    virtual int UpdateZoneType_005E78E0();   // +0x80
    virtual int GetState_005E78E0();   // +0x84
    virtual int SetState_005E78E0(int, int, int);   // +0x88
    virtual int GetCondition_005E78E0();   // +0x8c
    virtual int SetCondition_005E78E0(int);   // +0x90
    virtual int IsInLivableState_005E78E0();   // +0x94
    virtual int HasCapacity_005E78E0();   // +0x98
    virtual int IsInDemolishableState_005E78E0();   // +0x9c
    virtual int GetDaysSinceLastStateChange_005E78E0();   // +0xa0
    virtual int GetOccupantWealth_005E78E0();   // +0xa4
    virtual int GetLandValue_005E78E0();   // +0xa8
    virtual int IsHistorical_005E78E0();   // +0xac
    virtual int SetHistorical_005E78E0(int);   // +0xb0
    virtual int GetVacateReason_005E78E0();   // +0xb4
    virtual int GetBuildingType_005E78E0(int);   // +0xb8
    virtual int SetBuildingType_005E78E0(int);   // +0xbc
    virtual int GetBuilding_005E78E0();   // +0xc0
    virtual int GetLotOccupants_005E78E0(int);   // +0xc4
    virtual int GetCapacity_005E78E0(int, int);   // +0xc8
    virtual int GetCapacity_51_005E78E0(int);   // +0xcc
    virtual int GetAvailableCapacity_005E78E0(int, int);   // +0xd0
    virtual int GetPopulation_005E78E0(int);   // +0xd4
    virtual int GetPopulations_005E78E0();   // +0xd8
    virtual int SetPopulation_005E78E0(int, int);   // +0xdc
    virtual int GetTravelPopulation_005E78E0(int);   // +0xe0
    virtual int ResetTravelPopulation_005E78E0();   // +0xe4
    virtual int AddTravelPopulation_005E78E0(int);   // +0xe8
    virtual int GetAsyncNotificationTarget_005E78E0();   // +0xec
    virtual int SetTravelDesignate_005E78E0(int);   // +0xf0
    virtual int GetOccupancy_005E78E0(int);   // +0xf4
    virtual int GetOccupancyByType_005E78E0(int);   // +0xf8
    virtual int GetTravelJobs_005E78E0(int);   // +0xfc
    virtual int GetJobs_005E78E0(int);   // +0x100
    virtual int GetNeedsPower_005E78E0();   // +0x104
    virtual int GetHasPower_005E78E0();   // +0x108
    virtual int SetHasPower_005E78E0(int);   // +0x10c
    virtual int GetVerticesAreLocked_005E78E0();   // +0x110
    virtual int SetVerticesAreLocked_005E78E0(int);   // +0x114
};
struct cIGZSerializable_Lot__VT_005E78E0 {        // interface of cSC4Lot, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005E78E0(int, int);   // +0x0
    virtual int slot1_005E78E0();   // +0x4
    virtual int slot2_005E78E0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4TrafficSource_VT_005E78E0 {        // interface of cSC4Lot, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005E78E0(int, int);   // +0x0
    virtual int slot1_005E78E0();   // +0x4
    virtual int slot2_005E78E0();   // +0x8
    virtual int GetChanceAvailability_005E78E0();   // +0xc
    virtual int slot4_005E78E0();   // +0x10
    virtual int slot5_005E78E0(int);   // +0x14
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_005E78E0; typedef unsigned int undefined4; typedef unsigned long long undefined5_005E78E0;
typedef unsigned long long undefined6_005E78E0; typedef unsigned long long undefined7_005E78E0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_005E78E0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_005E78E0; typedef unsigned int uint3_005E78E0;
typedef int code(...); typedef long double float10_005E78E0; typedef unsigned short wchar16_005E78E0; typedef int bool32_005E78E0;
typedef unsigned int dword_005E78E0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_005E78E0;
typedef struct _iobuf_005E78E0 FILE; typedef int BOOL; typedef struct _tiddata_005E78E0 *_ptiddata_005E78E0; void int3_005E78E0(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_005E78E0)(x))
#define SUB12(x,o) ((ushort)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_005E78E0)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_005E78E0)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_005E78E0)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_005E78E0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_005E78E0)(x))
#define SUB22(x,o) ((ushort)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_005E78E0)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_005E78E0)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_005E78E0)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_005E78E0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_005E78E0)(x))
#define SUB32(x,o) ((ushort)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_005E78E0)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_005E78E0)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_005E78E0)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_005E78E0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_005E78E0)(x))
#define SUB42(x,o) ((ushort)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_005E78E0)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_005E78E0)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_005E78E0)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_005E78E0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_005E78E0)(x))
#define SUB52(x,o) ((ushort)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_005E78E0)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_005E78E0)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_005E78E0)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_005E78E0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_005E78E0)((a)+(b))<(ulonglong_005E78E0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_005E78E0)(x))
#define SUB62(x,o) ((ushort)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_005E78E0)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_005E78E0)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_005E78E0)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_005E78E0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_005E78E0)((a)+(b))<(ulonglong_005E78E0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_005E78E0)(x))
#define SUB72(x,o) ((ushort)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_005E78E0)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_005E78E0)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_005E78E0)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_005E78E0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_005E78E0)((a)+(b))<(ulonglong_005E78E0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_005E78E0)(x))
#define SUB82(x,o) ((ushort)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_005E78E0)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_005E78E0)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_005E78E0)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_005E78E0)((ulonglong_005E78E0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_005E78E0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_005E78E0)((a)+(b))<(ulonglong_005E78E0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 * __fastcall FUN_005e17c0_005E78E0(undefined4 *arg1, int _edx, int arg2);
void __fastcall FUN_005e1a60_005E78E0(undefined4 *arg1);
undefined4 * __fastcall FUN_005e1ad0_005E78E0(undefined4 *arg1, int _edx, byte arg2);
void  FUN_005e1b90_005E78E0(undefined4 arg1);
undefined4 __fastcall FUN_005e2780_005E78E0(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
undefined4 __fastcall FUN_005e28c0_005E78E0(int *arg1, int _edx, int arg2, undefined4 *arg3);
uint __fastcall FUN_005e2b40_005E78E0(int arg1, int _edx, int *arg2);
undefined1  FUN_005e2ce0_005E78E0(undefined4 arg1, float arg2, undefined4 arg3, uint *arg4, float *arg5);
undefined4 * __fastcall FUN_005e2f40_005E78E0(undefined4 *arg1);
undefined4  FUN_005e2fc0_005E78E0(int *arg1);
void  FUN_005e3330_005E78E0(...);
undefined4 * __fastcall FUN_005e3370_005E78E0(undefined4 *arg1, int _edx, byte arg2);
undefined4  FUN_005e3400_005E78E0(int *arg1, undefined4 arg2, undefined4 arg3, char arg4);
undefined4  FUN_005e3750_005E78E0(int *arg1, char arg2);
void  FUN_005e37f0_005E78E0(int *arg1);
void  FUN_005e3960_005E78E0(undefined4 arg1);
void  FUN_005e3ac0_005E78E0(int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, code *arg8, undefined4 arg9, code *arg10, undefined4 arg11, code *arg12, code **arg13);
void  FUN_005e3d80_005E78E0(int *arg1, int arg2, float *arg3, int arg4, int arg5, float arg6, float arg7, float arg8);
void  FUN_005e4130_005E78E0(int *arg1, int arg2, float *arg3, int arg4, int arg5, float arg6, float arg7, float arg8);
void  FUN_005e4500_005E78E0(int *arg1, int arg2, float *arg3, int arg4, int arg5, float arg6, float arg7, float arg8);
undefined1  FUN_005e4c50_005E78E0(int arg1, int arg2, char arg3);
void  FUN_005e5130_005E78E0(int *arg1, int arg2, undefined4 arg3);
void  FUN_005e5200_005E78E0(float arg1, float arg2, float arg3, float arg4, float arg5, float arg6, int *arg7);
void  FUN_005e5620_005E78E0(int arg1);
void __fastcall FUN_005e58f0_005E78E0(undefined4 *arg1);
void  FUN_005e5a10_005E78E0(...);
undefined4 * __fastcall FUN_005e5cb0_005E78E0(undefined4 *arg1);
undefined4 __fastcall FUN_005e5e30_005E78E0(undefined4 arg1);
int  FUN_005e60e0_005E78E0(int arg1, int arg2, int arg3);
int  FUN_005e6110_005E78E0(int arg1, int arg2, int arg3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_005e6160_005E78E0(int arg1);
uint __fastcall FUN_005e7660_005E78E0(int *arg1, int _edx, int *arg2, undefined4 arg3, char arg4);
void __fastcall FUN_005e7750_005E78E0(int arg1, int _edx, int *arg2, undefined4 arg3);
void __fastcall FUN_005e77f0_005E78E0(int *arg1, int _edx, int *arg2, undefined4 arg3, char arg4);
void __fastcall FUN_005e78e0_005E78E0(int *arg1, int _edx, int *arg2, undefined4 arg3, char arg4);
uint FUN_004f5290_005E78E0(...);
uint FUN_005d9730_005E78E0(...);
uint FUN_005da550_005E78E0(...);
uint FUN_005e12c0_005E78E0(...);
uint FUN_005e1490_005E78E0(...);
uint FUN_005e1520_005E78E0(...);
uint FUN_005e1b30_005E78E0(...);
uint FUN_005e1bc0_005E78E0(...);
uint FUN_005e3070_005E78E0(...);
uint FUN_005e3a00_005E78E0(...);
uint FUN_005e3a40_005E78E0(...);
uint FUN_005e3a90_005E78E0(...);
uint FUN_005e4d60_005E78E0(...);
uint FUN_005e4fa0_005E78E0(...);
uint FUN_005e55e0_005E78E0(...);
uint FUN_005e5670_005E78E0(...);
uint FUN_005e56d0_005E78E0(...);
uint FUN_005e5730_005E78E0(...);
uint FUN_005e5790_005E78E0(...);
uint FUN_005e57d0_005E78E0(...);
uint FUN_005e5830_005E78E0(...);
uint FUN_005e5870_005E78E0(...);
uint FUN_005e58b0_005E78E0(...);
uint FUN_005e5ea0_005E78E0(...);
uint FUN_005e5f90_005E78E0(...);
uint QueryInterface_005E89C0_005E78E0(...);
uint FUN_005e8c40_005E78E0(...);
uint FUN_005e8d60_005E78E0(...);
uint FUN_005e9220_005E78E0(...);
uint FUN_005fd4f0_005E78E0(...);
uint FUN_005ff510_005E78E0(...);
uint FUN_00801810_005E78E0(...);
uint FUN_00801cf0_005E78E0(...);
uint FUN_008090e0_005E78E0(...);
uint FUN_0090cf54_005E78E0(...);
uint FUN_0090cf63_005E78E0(...);
uint FUN_0090cf9a_005E78E0(...);
uint FUN_0090cff9_005E78E0(...);
uint FUN_0090d031_005E78E0(...);
uint FUN_0090d056_005E78E0(...);
uint FUN_00930b02_005E78E0(...);
uint FUN_00930b91_005E78E0(...);
uint FUN_009eef04_005E78E0(...);
extern undefined DAT_00aa2f08_005E78E0;
extern undefined DAT_00aa3848_005E78E0;
extern undefined DAT_00aa384c_005E78E0;
extern undefined DAT_00b0a8b0_005E78E0;
extern undefined DAT_00b230b0_005E78E0;
extern undefined DAT_00b230c0_005E78E0;
extern undefined DAT_00b230e0_005E78E0;
extern undefined DAT_00b23154_005E78E0;
extern undefined DAT_00b43ca8_005E78E0;
extern undefined DAT_00b43cec_005E78E0;
extern undefined DAT_00b43cf4_005E78E0;
extern undefined DAT_00b43d08_005E78E0;
extern undefined DAT_00b43d0c_005E78E0;
extern undefined DAT_00b43dd0_005E78E0;
extern undefined PTR_FUN_00aa2ea8_005E78E0;
extern undefined PTR_FUN_00aa2ef4_005E78E0;
extern undefined PTR_FUN_00aa2ef8_005E78E0;
extern undefined PTR_FUN_00aa2f64_005E78E0;
extern undefined PTR_FUN_00aa2f78_005E78E0;
extern undefined PTR_FUN_00aa2fdc_005E78E0;
extern undefined PTR_FUN_00aa2ff8_005E78E0;
extern undefined PTR_FUN_00aa3080_005E78E0;
extern undefined PTR_PTR_00aa1f38_005E78E0;
extern undefined PTR_PTR_00aa2e84_005E78E0;
extern undefined PTR_PTR_00aa2f30_005E78E0;
extern undefined PTR_thunk_FUN_005e16e0_00a942b8_005E78E0;
extern undefined PTR_thunk_FUN_005e16e0_00aa3fd4_005E78E0;
extern undefined PTR_thunk_FUN_005e16e0_00aa3fe4_005E78E0;
extern undefined PTR_thunk_FUN_005e16e0_00aa3ff4_005E78E0;
extern undefined PTR_thunk_FUN_005e16e0_00aa4004_005E78E0;
extern undefined PTR_thunk_FUN_005e16e0_00aa4014_005E78E0;
extern undefined PTR_thunk_FUN_005e16e0_00aa4024_005E78E0;
extern undefined PTR_thunk_FUN_005e16e0_00aa4034_005E78E0;
extern undefined PTR_thunk_FUN_005e16e0_00aa4044_005E78E0;
extern undefined _DAT_00b0a8bc_005E78E0;

/* mac: cSC4LotRetainingWallModel::cSC4LotRetainingWallModel (mac 0010959c, fp) */

struct V0_005E78E0 { virtual int s0_005E78E0(); virtual int s1(); virtual int s2(); virtual int s3_005E78E0(); virtual int s4_005E78E0(); virtual int s5_005E78E0(); virtual int s6_005E78E0(); virtual int s7_005E78E0(); virtual int s8_005E78E0(); virtual int s9_005E78E0(); virtual int s10_005E78E0(); virtual int s11_005E78E0(); virtual int s12_005E78E0(); virtual int s13_005E78E0(); virtual int s14_005E78E0(); virtual int s15_005E78E0(); virtual int s16_005E78E0(); virtual int s17_005E78E0(); virtual int s18_005E78E0(); virtual int s19_005E78E0(); virtual int s20_005E78E0(); virtual int s21_005E78E0(); virtual int s22_005E78E0(); virtual int s23_005E78E0(); virtual int s24_005E78E0(); virtual int s25_005E78E0(); virtual int s26_005E78E0(); virtual int s27_005E78E0(); virtual int s28_005E78E0(); virtual int s29_005E78E0(); virtual int s30_005E78E0(); virtual int s31_005E78E0(); virtual int s32_005E78E0(); virtual int s33_005E78E0(); virtual int s34_005E78E0(); virtual int s35_005E78E0(); virtual int s36_005E78E0(); virtual int s37_005E78E0(); virtual int s38_005E78E0(); virtual int s39_005E78E0(); virtual int s40_005E78E0(); virtual int s41_005E78E0(); virtual int s42_005E78E0(); virtual int s43_005E78E0(); virtual int s44_005E78E0(); virtual int s45_005E78E0(); virtual int s46_005E78E0(); virtual int s47_005E78E0(); virtual int s48_005E78E0(); virtual int s49_005E78E0(); virtual int s50_005E78E0(); virtual int s51_005E78E0(); virtual int s52_005E78E0(); virtual int s53_005E78E0(); virtual int s54_005E78E0(); virtual int s55_005E78E0(); virtual int s56_005E78E0(); virtual int s57_005E78E0(); virtual int s58_005E78E0(); virtual int s59_005E78E0(); virtual int s60_005E78E0(); virtual int s61_005E78E0(); virtual int s62_005E78E0(); virtual int s63_005E78E0(); virtual int s64_005E78E0(); virtual int s65_005E78E0(); virtual int s66_005E78E0(); virtual int s67_005E78E0(); virtual int s68_005E78E0(); virtual int s69_005E78E0(); virtual int s70_005E78E0(); virtual int s71_005E78E0(); virtual int s72_005E78E0(); virtual int s73_005E78E0(); virtual int s74_005E78E0(); virtual int s75_005E78E0(); virtual int s76_005E78E0(); virtual int s77_005E78E0(); virtual int s78_005E78E0(); virtual int s79_005E78E0(); virtual int s80_005E78E0(); virtual int s81_005E78E0(); virtual int s82_005E78E0(); virtual int s83_005E78E0(); virtual int s84_005E78E0(); virtual int s85_005E78E0(); virtual int s86_005E78E0(); virtual int s87_005E78E0(); virtual int s88_005E78E0(); virtual int s89_005E78E0(); virtual int s90_005E78E0(); virtual int s91_005E78E0(); virtual int s92_005E78E0(); virtual int s93_005E78E0(); virtual int s94_005E78E0(); virtual int s95_005E78E0(); virtual int s96_005E78E0(); virtual int s97_005E78E0(); virtual int s98_005E78E0(); virtual int s99_005E78E0(); virtual int s100_005E78E0(); virtual int s101_005E78E0(); virtual int s102_005E78E0(); virtual int s103_005E78E0(); virtual int s104_005E78E0(); virtual int s105_005E78E0(); virtual int s106_005E78E0(); virtual int s107_005E78E0(); virtual int s108_005E78E0(); virtual int s109_005E78E0(); virtual int s110_005E78E0(); virtual int s111_005E78E0(); virtual int s112_005E78E0(); virtual int s113_005E78E0(); virtual int s114_005E78E0(); virtual int s115_005E78E0(); virtual int s116_005E78E0(); virtual int s117_005E78E0(); virtual int s118_005E78E0(); virtual int s119_005E78E0(); virtual int s120_005E78E0(); virtual int s121_005E78E0(); virtual int s122_005E78E0(); virtual int s123_005E78E0(); virtual int s124_005E78E0(); virtual int s125_005E78E0(); virtual int s126_005E78E0(); virtual int s127_005E78E0(); };
struct V1_005E78E0 { virtual int s0_005E78E0(int); virtual int s1(int); virtual int s2(int); virtual int s3_005E78E0(int); virtual int s4_005E78E0(int); virtual int s5_005E78E0(int); virtual int s6_005E78E0(int); virtual int s7_005E78E0(int); virtual int s8_005E78E0(int); virtual int s9_005E78E0(int); virtual int s10_005E78E0(int); virtual int s11_005E78E0(int); virtual int s12_005E78E0(int); virtual int s13_005E78E0(int); virtual int s14_005E78E0(int); virtual int s15_005E78E0(int); virtual int s16_005E78E0(int); virtual int s17_005E78E0(int); virtual int s18_005E78E0(int); virtual int s19_005E78E0(int); virtual int s20_005E78E0(int); virtual int s21_005E78E0(int); virtual int s22_005E78E0(int); virtual int s23_005E78E0(int); virtual int s24_005E78E0(int); virtual int s25_005E78E0(int); virtual int s26_005E78E0(int); virtual int s27_005E78E0(int); virtual int s28_005E78E0(int); virtual int s29_005E78E0(int); virtual int s30_005E78E0(int); virtual int s31_005E78E0(int); virtual int s32_005E78E0(int); virtual int s33_005E78E0(int); virtual int s34_005E78E0(int); virtual int s35_005E78E0(int); virtual int s36_005E78E0(int); virtual int s37_005E78E0(int); virtual int s38_005E78E0(int); virtual int s39_005E78E0(int); virtual int s40_005E78E0(int); virtual int s41_005E78E0(int); virtual int s42_005E78E0(int); virtual int s43_005E78E0(int); virtual int s44_005E78E0(int); virtual int s45_005E78E0(int); virtual int s46_005E78E0(int); virtual int s47_005E78E0(int); virtual int s48_005E78E0(int); virtual int s49_005E78E0(int); virtual int s50_005E78E0(int); virtual int s51_005E78E0(int); virtual int s52_005E78E0(int); virtual int s53_005E78E0(int); virtual int s54_005E78E0(int); virtual int s55_005E78E0(int); virtual int s56_005E78E0(int); virtual int s57_005E78E0(int); virtual int s58_005E78E0(int); virtual int s59_005E78E0(int); virtual int s60_005E78E0(int); virtual int s61_005E78E0(int); virtual int s62_005E78E0(int); virtual int s63_005E78E0(int); virtual int s64_005E78E0(int); virtual int s65_005E78E0(int); virtual int s66_005E78E0(int); virtual int s67_005E78E0(int); virtual int s68_005E78E0(int); virtual int s69_005E78E0(int); virtual int s70_005E78E0(int); virtual int s71_005E78E0(int); virtual int s72_005E78E0(int); virtual int s73_005E78E0(int); virtual int s74_005E78E0(int); virtual int s75_005E78E0(int); virtual int s76_005E78E0(int); virtual int s77_005E78E0(int); virtual int s78_005E78E0(int); virtual int s79_005E78E0(int); virtual int s80_005E78E0(int); virtual int s81_005E78E0(int); virtual int s82_005E78E0(int); virtual int s83_005E78E0(int); virtual int s84_005E78E0(int); virtual int s85_005E78E0(int); virtual int s86_005E78E0(int); virtual int s87_005E78E0(int); virtual int s88_005E78E0(int); virtual int s89_005E78E0(int); virtual int s90_005E78E0(int); virtual int s91_005E78E0(int); virtual int s92_005E78E0(int); virtual int s93_005E78E0(int); virtual int s94_005E78E0(int); virtual int s95_005E78E0(int); virtual int s96_005E78E0(int); virtual int s97_005E78E0(int); virtual int s98_005E78E0(int); virtual int s99_005E78E0(int); virtual int s100_005E78E0(int); virtual int s101_005E78E0(int); virtual int s102_005E78E0(int); virtual int s103_005E78E0(int); virtual int s104_005E78E0(int); virtual int s105_005E78E0(int); virtual int s106_005E78E0(int); virtual int s107_005E78E0(int); virtual int s108_005E78E0(int); virtual int s109_005E78E0(int); virtual int s110_005E78E0(int); virtual int s111_005E78E0(int); virtual int s112_005E78E0(int); virtual int s113_005E78E0(int); virtual int s114_005E78E0(int); virtual int s115_005E78E0(int); virtual int s116_005E78E0(int); virtual int s117_005E78E0(int); virtual int s118_005E78E0(int); virtual int s119_005E78E0(int); virtual int s120_005E78E0(int); virtual int s121_005E78E0(int); virtual int s122_005E78E0(int); virtual int s123_005E78E0(int); virtual int s124_005E78E0(int); virtual int s125_005E78E0(int); virtual int s126_005E78E0(int); virtual int s127_005E78E0(int); };
struct V2_005E78E0 { virtual int s0_005E78E0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_005E78E0(int,int); virtual int s4_005E78E0(int,int); virtual int s5_005E78E0(int,int); virtual int s6_005E78E0(int,int); virtual int s7_005E78E0(int,int); virtual int s8_005E78E0(int,int); virtual int s9_005E78E0(int,int); virtual int s10_005E78E0(int,int); virtual int s11_005E78E0(int,int); virtual int s12_005E78E0(int,int); virtual int s13_005E78E0(int,int); virtual int s14_005E78E0(int,int); virtual int s15_005E78E0(int,int); virtual int s16_005E78E0(int,int); virtual int s17_005E78E0(int,int); virtual int s18_005E78E0(int,int); virtual int s19_005E78E0(int,int); virtual int s20_005E78E0(int,int); virtual int s21_005E78E0(int,int); virtual int s22_005E78E0(int,int); virtual int s23_005E78E0(int,int); virtual int s24_005E78E0(int,int); virtual int s25_005E78E0(int,int); virtual int s26_005E78E0(int,int); virtual int s27_005E78E0(int,int); virtual int s28_005E78E0(int,int); virtual int s29_005E78E0(int,int); virtual int s30_005E78E0(int,int); virtual int s31_005E78E0(int,int); virtual int s32_005E78E0(int,int); virtual int s33_005E78E0(int,int); virtual int s34_005E78E0(int,int); virtual int s35_005E78E0(int,int); virtual int s36_005E78E0(int,int); virtual int s37_005E78E0(int,int); virtual int s38_005E78E0(int,int); virtual int s39_005E78E0(int,int); virtual int s40_005E78E0(int,int); virtual int s41_005E78E0(int,int); virtual int s42_005E78E0(int,int); virtual int s43_005E78E0(int,int); virtual int s44_005E78E0(int,int); virtual int s45_005E78E0(int,int); virtual int s46_005E78E0(int,int); virtual int s47_005E78E0(int,int); virtual int s48_005E78E0(int,int); virtual int s49_005E78E0(int,int); virtual int s50_005E78E0(int,int); virtual int s51_005E78E0(int,int); virtual int s52_005E78E0(int,int); virtual int s53_005E78E0(int,int); virtual int s54_005E78E0(int,int); virtual int s55_005E78E0(int,int); virtual int s56_005E78E0(int,int); virtual int s57_005E78E0(int,int); virtual int s58_005E78E0(int,int); virtual int s59_005E78E0(int,int); virtual int s60_005E78E0(int,int); virtual int s61_005E78E0(int,int); virtual int s62_005E78E0(int,int); virtual int s63_005E78E0(int,int); virtual int s64_005E78E0(int,int); virtual int s65_005E78E0(int,int); virtual int s66_005E78E0(int,int); virtual int s67_005E78E0(int,int); virtual int s68_005E78E0(int,int); virtual int s69_005E78E0(int,int); virtual int s70_005E78E0(int,int); virtual int s71_005E78E0(int,int); virtual int s72_005E78E0(int,int); virtual int s73_005E78E0(int,int); virtual int s74_005E78E0(int,int); virtual int s75_005E78E0(int,int); virtual int s76_005E78E0(int,int); virtual int s77_005E78E0(int,int); virtual int s78_005E78E0(int,int); virtual int s79_005E78E0(int,int); virtual int s80_005E78E0(int,int); virtual int s81_005E78E0(int,int); virtual int s82_005E78E0(int,int); virtual int s83_005E78E0(int,int); virtual int s84_005E78E0(int,int); virtual int s85_005E78E0(int,int); virtual int s86_005E78E0(int,int); virtual int s87_005E78E0(int,int); virtual int s88_005E78E0(int,int); virtual int s89_005E78E0(int,int); virtual int s90_005E78E0(int,int); virtual int s91_005E78E0(int,int); virtual int s92_005E78E0(int,int); virtual int s93_005E78E0(int,int); virtual int s94_005E78E0(int,int); virtual int s95_005E78E0(int,int); virtual int s96_005E78E0(int,int); virtual int s97_005E78E0(int,int); virtual int s98_005E78E0(int,int); virtual int s99_005E78E0(int,int); virtual int s100_005E78E0(int,int); virtual int s101_005E78E0(int,int); virtual int s102_005E78E0(int,int); virtual int s103_005E78E0(int,int); virtual int s104_005E78E0(int,int); virtual int s105_005E78E0(int,int); virtual int s106_005E78E0(int,int); virtual int s107_005E78E0(int,int); virtual int s108_005E78E0(int,int); virtual int s109_005E78E0(int,int); virtual int s110_005E78E0(int,int); virtual int s111_005E78E0(int,int); virtual int s112_005E78E0(int,int); virtual int s113_005E78E0(int,int); virtual int s114_005E78E0(int,int); virtual int s115_005E78E0(int,int); virtual int s116_005E78E0(int,int); virtual int s117_005E78E0(int,int); virtual int s118_005E78E0(int,int); virtual int s119_005E78E0(int,int); virtual int s120_005E78E0(int,int); virtual int s121_005E78E0(int,int); virtual int s122_005E78E0(int,int); virtual int s123_005E78E0(int,int); virtual int s124_005E78E0(int,int); virtual int s125_005E78E0(int,int); virtual int s126_005E78E0(int,int); virtual int s127_005E78E0(int,int); };
struct V3_005E78E0 { virtual int s0_005E78E0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_005E78E0(int,int,int); virtual int s4_005E78E0(int,int,int); virtual int s5_005E78E0(int,int,int); virtual int s6_005E78E0(int,int,int); virtual int s7_005E78E0(int,int,int); virtual int s8_005E78E0(int,int,int); virtual int s9_005E78E0(int,int,int); virtual int s10_005E78E0(int,int,int); virtual int s11_005E78E0(int,int,int); virtual int s12_005E78E0(int,int,int); virtual int s13_005E78E0(int,int,int); virtual int s14_005E78E0(int,int,int); virtual int s15_005E78E0(int,int,int); virtual int s16_005E78E0(int,int,int); virtual int s17_005E78E0(int,int,int); virtual int s18_005E78E0(int,int,int); virtual int s19_005E78E0(int,int,int); virtual int s20_005E78E0(int,int,int); virtual int s21_005E78E0(int,int,int); virtual int s22_005E78E0(int,int,int); virtual int s23_005E78E0(int,int,int); virtual int s24_005E78E0(int,int,int); virtual int s25_005E78E0(int,int,int); virtual int s26_005E78E0(int,int,int); virtual int s27_005E78E0(int,int,int); virtual int s28_005E78E0(int,int,int); virtual int s29_005E78E0(int,int,int); virtual int s30_005E78E0(int,int,int); virtual int s31_005E78E0(int,int,int); virtual int s32_005E78E0(int,int,int); virtual int s33_005E78E0(int,int,int); virtual int s34_005E78E0(int,int,int); virtual int s35_005E78E0(int,int,int); virtual int s36_005E78E0(int,int,int); virtual int s37_005E78E0(int,int,int); virtual int s38_005E78E0(int,int,int); virtual int s39_005E78E0(int,int,int); virtual int s40_005E78E0(int,int,int); virtual int s41_005E78E0(int,int,int); virtual int s42_005E78E0(int,int,int); virtual int s43_005E78E0(int,int,int); virtual int s44_005E78E0(int,int,int); virtual int s45_005E78E0(int,int,int); virtual int s46_005E78E0(int,int,int); virtual int s47_005E78E0(int,int,int); virtual int s48_005E78E0(int,int,int); virtual int s49_005E78E0(int,int,int); virtual int s50_005E78E0(int,int,int); virtual int s51_005E78E0(int,int,int); virtual int s52_005E78E0(int,int,int); virtual int s53_005E78E0(int,int,int); virtual int s54_005E78E0(int,int,int); virtual int s55_005E78E0(int,int,int); virtual int s56_005E78E0(int,int,int); virtual int s57_005E78E0(int,int,int); virtual int s58_005E78E0(int,int,int); virtual int s59_005E78E0(int,int,int); virtual int s60_005E78E0(int,int,int); virtual int s61_005E78E0(int,int,int); virtual int s62_005E78E0(int,int,int); virtual int s63_005E78E0(int,int,int); virtual int s64_005E78E0(int,int,int); virtual int s65_005E78E0(int,int,int); virtual int s66_005E78E0(int,int,int); virtual int s67_005E78E0(int,int,int); virtual int s68_005E78E0(int,int,int); virtual int s69_005E78E0(int,int,int); virtual int s70_005E78E0(int,int,int); virtual int s71_005E78E0(int,int,int); virtual int s72_005E78E0(int,int,int); virtual int s73_005E78E0(int,int,int); virtual int s74_005E78E0(int,int,int); virtual int s75_005E78E0(int,int,int); virtual int s76_005E78E0(int,int,int); virtual int s77_005E78E0(int,int,int); virtual int s78_005E78E0(int,int,int); virtual int s79_005E78E0(int,int,int); virtual int s80_005E78E0(int,int,int); virtual int s81_005E78E0(int,int,int); virtual int s82_005E78E0(int,int,int); virtual int s83_005E78E0(int,int,int); virtual int s84_005E78E0(int,int,int); virtual int s85_005E78E0(int,int,int); virtual int s86_005E78E0(int,int,int); virtual int s87_005E78E0(int,int,int); virtual int s88_005E78E0(int,int,int); virtual int s89_005E78E0(int,int,int); virtual int s90_005E78E0(int,int,int); virtual int s91_005E78E0(int,int,int); virtual int s92_005E78E0(int,int,int); virtual int s93_005E78E0(int,int,int); virtual int s94_005E78E0(int,int,int); virtual int s95_005E78E0(int,int,int); virtual int s96_005E78E0(int,int,int); virtual int s97_005E78E0(int,int,int); virtual int s98_005E78E0(int,int,int); virtual int s99_005E78E0(int,int,int); virtual int s100_005E78E0(int,int,int); virtual int s101_005E78E0(int,int,int); virtual int s102_005E78E0(int,int,int); virtual int s103_005E78E0(int,int,int); virtual int s104_005E78E0(int,int,int); virtual int s105_005E78E0(int,int,int); virtual int s106_005E78E0(int,int,int); virtual int s107_005E78E0(int,int,int); virtual int s108_005E78E0(int,int,int); virtual int s109_005E78E0(int,int,int); virtual int s110_005E78E0(int,int,int); virtual int s111_005E78E0(int,int,int); virtual int s112_005E78E0(int,int,int); virtual int s113_005E78E0(int,int,int); virtual int s114_005E78E0(int,int,int); virtual int s115_005E78E0(int,int,int); virtual int s116_005E78E0(int,int,int); virtual int s117_005E78E0(int,int,int); virtual int s118_005E78E0(int,int,int); virtual int s119_005E78E0(int,int,int); virtual int s120_005E78E0(int,int,int); virtual int s121_005E78E0(int,int,int); virtual int s122_005E78E0(int,int,int); virtual int s123_005E78E0(int,int,int); virtual int s124_005E78E0(int,int,int); virtual int s125_005E78E0(int,int,int); virtual int s126_005E78E0(int,int,int); virtual int s127_005E78E0(int,int,int); };
struct V4_005E78E0 { virtual int s0_005E78E0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_005E78E0(int,int,int,int); virtual int s4_005E78E0(int,int,int,int); virtual int s5_005E78E0(int,int,int,int); virtual int s6_005E78E0(int,int,int,int); virtual int s7_005E78E0(int,int,int,int); virtual int s8_005E78E0(int,int,int,int); virtual int s9_005E78E0(int,int,int,int); virtual int s10_005E78E0(int,int,int,int); virtual int s11_005E78E0(int,int,int,int); virtual int s12_005E78E0(int,int,int,int); virtual int s13_005E78E0(int,int,int,int); virtual int s14_005E78E0(int,int,int,int); virtual int s15_005E78E0(int,int,int,int); virtual int s16_005E78E0(int,int,int,int); virtual int s17_005E78E0(int,int,int,int); virtual int s18_005E78E0(int,int,int,int); virtual int s19_005E78E0(int,int,int,int); virtual int s20_005E78E0(int,int,int,int); virtual int s21_005E78E0(int,int,int,int); virtual int s22_005E78E0(int,int,int,int); virtual int s23_005E78E0(int,int,int,int); virtual int s24_005E78E0(int,int,int,int); virtual int s25_005E78E0(int,int,int,int); virtual int s26_005E78E0(int,int,int,int); virtual int s27_005E78E0(int,int,int,int); virtual int s28_005E78E0(int,int,int,int); virtual int s29_005E78E0(int,int,int,int); virtual int s30_005E78E0(int,int,int,int); virtual int s31_005E78E0(int,int,int,int); virtual int s32_005E78E0(int,int,int,int); virtual int s33_005E78E0(int,int,int,int); virtual int s34_005E78E0(int,int,int,int); virtual int s35_005E78E0(int,int,int,int); virtual int s36_005E78E0(int,int,int,int); virtual int s37_005E78E0(int,int,int,int); virtual int s38_005E78E0(int,int,int,int); virtual int s39_005E78E0(int,int,int,int); virtual int s40_005E78E0(int,int,int,int); virtual int s41_005E78E0(int,int,int,int); virtual int s42_005E78E0(int,int,int,int); virtual int s43_005E78E0(int,int,int,int); virtual int s44_005E78E0(int,int,int,int); virtual int s45_005E78E0(int,int,int,int); virtual int s46_005E78E0(int,int,int,int); virtual int s47_005E78E0(int,int,int,int); virtual int s48_005E78E0(int,int,int,int); virtual int s49_005E78E0(int,int,int,int); virtual int s50_005E78E0(int,int,int,int); virtual int s51_005E78E0(int,int,int,int); virtual int s52_005E78E0(int,int,int,int); virtual int s53_005E78E0(int,int,int,int); virtual int s54_005E78E0(int,int,int,int); virtual int s55_005E78E0(int,int,int,int); virtual int s56_005E78E0(int,int,int,int); virtual int s57_005E78E0(int,int,int,int); virtual int s58_005E78E0(int,int,int,int); virtual int s59_005E78E0(int,int,int,int); virtual int s60_005E78E0(int,int,int,int); virtual int s61_005E78E0(int,int,int,int); virtual int s62_005E78E0(int,int,int,int); virtual int s63_005E78E0(int,int,int,int); virtual int s64_005E78E0(int,int,int,int); virtual int s65_005E78E0(int,int,int,int); virtual int s66_005E78E0(int,int,int,int); virtual int s67_005E78E0(int,int,int,int); virtual int s68_005E78E0(int,int,int,int); virtual int s69_005E78E0(int,int,int,int); virtual int s70_005E78E0(int,int,int,int); virtual int s71_005E78E0(int,int,int,int); virtual int s72_005E78E0(int,int,int,int); virtual int s73_005E78E0(int,int,int,int); virtual int s74_005E78E0(int,int,int,int); virtual int s75_005E78E0(int,int,int,int); virtual int s76_005E78E0(int,int,int,int); virtual int s77_005E78E0(int,int,int,int); virtual int s78_005E78E0(int,int,int,int); virtual int s79_005E78E0(int,int,int,int); virtual int s80_005E78E0(int,int,int,int); virtual int s81_005E78E0(int,int,int,int); virtual int s82_005E78E0(int,int,int,int); virtual int s83_005E78E0(int,int,int,int); virtual int s84_005E78E0(int,int,int,int); virtual int s85_005E78E0(int,int,int,int); virtual int s86_005E78E0(int,int,int,int); virtual int s87_005E78E0(int,int,int,int); virtual int s88_005E78E0(int,int,int,int); virtual int s89_005E78E0(int,int,int,int); virtual int s90_005E78E0(int,int,int,int); virtual int s91_005E78E0(int,int,int,int); virtual int s92_005E78E0(int,int,int,int); virtual int s93_005E78E0(int,int,int,int); virtual int s94_005E78E0(int,int,int,int); virtual int s95_005E78E0(int,int,int,int); virtual int s96_005E78E0(int,int,int,int); virtual int s97_005E78E0(int,int,int,int); virtual int s98_005E78E0(int,int,int,int); virtual int s99_005E78E0(int,int,int,int); virtual int s100_005E78E0(int,int,int,int); virtual int s101_005E78E0(int,int,int,int); virtual int s102_005E78E0(int,int,int,int); virtual int s103_005E78E0(int,int,int,int); virtual int s104_005E78E0(int,int,int,int); virtual int s105_005E78E0(int,int,int,int); virtual int s106_005E78E0(int,int,int,int); virtual int s107_005E78E0(int,int,int,int); virtual int s108_005E78E0(int,int,int,int); virtual int s109_005E78E0(int,int,int,int); virtual int s110_005E78E0(int,int,int,int); virtual int s111_005E78E0(int,int,int,int); virtual int s112_005E78E0(int,int,int,int); virtual int s113_005E78E0(int,int,int,int); virtual int s114_005E78E0(int,int,int,int); virtual int s115_005E78E0(int,int,int,int); virtual int s116_005E78E0(int,int,int,int); virtual int s117_005E78E0(int,int,int,int); virtual int s118_005E78E0(int,int,int,int); virtual int s119_005E78E0(int,int,int,int); virtual int s120_005E78E0(int,int,int,int); virtual int s121_005E78E0(int,int,int,int); virtual int s122_005E78E0(int,int,int,int); virtual int s123_005E78E0(int,int,int,int); virtual int s124_005E78E0(int,int,int,int); virtual int s125_005E78E0(int,int,int,int); virtual int s126_005E78E0(int,int,int,int); virtual int s127_005E78E0(int,int,int,int); };
struct V5_005E78E0 { virtual int s0_005E78E0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_005E78E0(int,int,int,int,int); virtual int s4_005E78E0(int,int,int,int,int); virtual int s5_005E78E0(int,int,int,int,int); virtual int s6_005E78E0(int,int,int,int,int); virtual int s7_005E78E0(int,int,int,int,int); virtual int s8_005E78E0(int,int,int,int,int); virtual int s9_005E78E0(int,int,int,int,int); virtual int s10_005E78E0(int,int,int,int,int); virtual int s11_005E78E0(int,int,int,int,int); virtual int s12_005E78E0(int,int,int,int,int); virtual int s13_005E78E0(int,int,int,int,int); virtual int s14_005E78E0(int,int,int,int,int); virtual int s15_005E78E0(int,int,int,int,int); virtual int s16_005E78E0(int,int,int,int,int); virtual int s17_005E78E0(int,int,int,int,int); virtual int s18_005E78E0(int,int,int,int,int); virtual int s19_005E78E0(int,int,int,int,int); virtual int s20_005E78E0(int,int,int,int,int); virtual int s21_005E78E0(int,int,int,int,int); virtual int s22_005E78E0(int,int,int,int,int); virtual int s23_005E78E0(int,int,int,int,int); virtual int s24_005E78E0(int,int,int,int,int); virtual int s25_005E78E0(int,int,int,int,int); virtual int s26_005E78E0(int,int,int,int,int); virtual int s27_005E78E0(int,int,int,int,int); virtual int s28_005E78E0(int,int,int,int,int); virtual int s29_005E78E0(int,int,int,int,int); virtual int s30_005E78E0(int,int,int,int,int); virtual int s31_005E78E0(int,int,int,int,int); virtual int s32_005E78E0(int,int,int,int,int); virtual int s33_005E78E0(int,int,int,int,int); virtual int s34_005E78E0(int,int,int,int,int); virtual int s35_005E78E0(int,int,int,int,int); virtual int s36_005E78E0(int,int,int,int,int); virtual int s37_005E78E0(int,int,int,int,int); virtual int s38_005E78E0(int,int,int,int,int); virtual int s39_005E78E0(int,int,int,int,int); virtual int s40_005E78E0(int,int,int,int,int); virtual int s41_005E78E0(int,int,int,int,int); virtual int s42_005E78E0(int,int,int,int,int); virtual int s43_005E78E0(int,int,int,int,int); virtual int s44_005E78E0(int,int,int,int,int); virtual int s45_005E78E0(int,int,int,int,int); virtual int s46_005E78E0(int,int,int,int,int); virtual int s47_005E78E0(int,int,int,int,int); virtual int s48_005E78E0(int,int,int,int,int); virtual int s49_005E78E0(int,int,int,int,int); virtual int s50_005E78E0(int,int,int,int,int); virtual int s51_005E78E0(int,int,int,int,int); virtual int s52_005E78E0(int,int,int,int,int); virtual int s53_005E78E0(int,int,int,int,int); virtual int s54_005E78E0(int,int,int,int,int); virtual int s55_005E78E0(int,int,int,int,int); virtual int s56_005E78E0(int,int,int,int,int); virtual int s57_005E78E0(int,int,int,int,int); virtual int s58_005E78E0(int,int,int,int,int); virtual int s59_005E78E0(int,int,int,int,int); virtual int s60_005E78E0(int,int,int,int,int); virtual int s61_005E78E0(int,int,int,int,int); virtual int s62_005E78E0(int,int,int,int,int); virtual int s63_005E78E0(int,int,int,int,int); virtual int s64_005E78E0(int,int,int,int,int); virtual int s65_005E78E0(int,int,int,int,int); virtual int s66_005E78E0(int,int,int,int,int); virtual int s67_005E78E0(int,int,int,int,int); virtual int s68_005E78E0(int,int,int,int,int); virtual int s69_005E78E0(int,int,int,int,int); virtual int s70_005E78E0(int,int,int,int,int); virtual int s71_005E78E0(int,int,int,int,int); virtual int s72_005E78E0(int,int,int,int,int); virtual int s73_005E78E0(int,int,int,int,int); virtual int s74_005E78E0(int,int,int,int,int); virtual int s75_005E78E0(int,int,int,int,int); virtual int s76_005E78E0(int,int,int,int,int); virtual int s77_005E78E0(int,int,int,int,int); virtual int s78_005E78E0(int,int,int,int,int); virtual int s79_005E78E0(int,int,int,int,int); virtual int s80_005E78E0(int,int,int,int,int); virtual int s81_005E78E0(int,int,int,int,int); virtual int s82_005E78E0(int,int,int,int,int); virtual int s83_005E78E0(int,int,int,int,int); virtual int s84_005E78E0(int,int,int,int,int); virtual int s85_005E78E0(int,int,int,int,int); virtual int s86_005E78E0(int,int,int,int,int); virtual int s87_005E78E0(int,int,int,int,int); virtual int s88_005E78E0(int,int,int,int,int); virtual int s89_005E78E0(int,int,int,int,int); virtual int s90_005E78E0(int,int,int,int,int); virtual int s91_005E78E0(int,int,int,int,int); virtual int s92_005E78E0(int,int,int,int,int); virtual int s93_005E78E0(int,int,int,int,int); virtual int s94_005E78E0(int,int,int,int,int); virtual int s95_005E78E0(int,int,int,int,int); virtual int s96_005E78E0(int,int,int,int,int); virtual int s97_005E78E0(int,int,int,int,int); virtual int s98_005E78E0(int,int,int,int,int); virtual int s99_005E78E0(int,int,int,int,int); virtual int s100_005E78E0(int,int,int,int,int); virtual int s101_005E78E0(int,int,int,int,int); virtual int s102_005E78E0(int,int,int,int,int); virtual int s103_005E78E0(int,int,int,int,int); virtual int s104_005E78E0(int,int,int,int,int); virtual int s105_005E78E0(int,int,int,int,int); virtual int s106_005E78E0(int,int,int,int,int); virtual int s107_005E78E0(int,int,int,int,int); virtual int s108_005E78E0(int,int,int,int,int); virtual int s109_005E78E0(int,int,int,int,int); virtual int s110_005E78E0(int,int,int,int,int); virtual int s111_005E78E0(int,int,int,int,int); virtual int s112_005E78E0(int,int,int,int,int); virtual int s113_005E78E0(int,int,int,int,int); virtual int s114_005E78E0(int,int,int,int,int); virtual int s115_005E78E0(int,int,int,int,int); virtual int s116_005E78E0(int,int,int,int,int); virtual int s117_005E78E0(int,int,int,int,int); virtual int s118_005E78E0(int,int,int,int,int); virtual int s119_005E78E0(int,int,int,int,int); virtual int s120_005E78E0(int,int,int,int,int); virtual int s121_005E78E0(int,int,int,int,int); virtual int s122_005E78E0(int,int,int,int,int); virtual int s123_005E78E0(int,int,int,int,int); virtual int s124_005E78E0(int,int,int,int,int); virtual int s125_005E78E0(int,int,int,int,int); virtual int s126_005E78E0(int,int,int,int,int); virtual int s127_005E78E0(int,int,int,int,int); };
#define VC0(o,n) ((V0_005E78E0*)(o))->s##n()
#define VC1(o,n,a0) ((V1_005E78E0*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_005E78E0*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_005E78E0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_005E78E0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_005E78E0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct I78E0_005E78E0 { virtual int QI_005E78E0(); virtual int AddRef(); virtual int Release(); virtual void Set(int a); };
struct S78E0_005E78E0 { virtual void s0_005E78E0(); virtual void s1(); virtual void s2(); virtual void s3_005E78E0(); virtual void s4_005E78E0(); virtual const char* c_str(); };
struct K78E0_005E78E0 { int a[5]; };
struct V78E0_005E78E0 { I78E0_005E78E0* p; int x; S78E0_005E78E0 name; };
struct N78E0_005E78E0 { int color; N78E0_005E78E0* parent; N78E0_005E78E0* left; N78E0_005E78E0* right; K78E0_005E78E0 key; V78E0_005E78E0 val; };
struct M78E0_005E78E0 { N78E0_005E78E0* header; int count; };
inline N78E0_005E78E0* Next78E0_005E78E0(N78E0_005E78E0* n)
{
    if (n->right)
    {
        n = n->right;
        while (n->left)
            n = n->left;
    }
    else
    {
        N78E0_005E78E0* y = n->parent;
        while (n == y->right)
        {
            n = y;
            y = y->parent;
        }
        if (n->right != y)
            n = y;
    }
    return n;
}
struct Svc78E0_005E78E0 { virtual void s0_005E78E0(); virtual void s1(); virtual void s2(); virtual void s3_005E78E0(); virtual void s4_005E78E0(); virtual void s5_005E78E0(); virtual void s6_005E78E0(); virtual bool Get(const char* name, I78E0_005E78E0** out); };
struct Reg78E0_005E78E0 {
    virtual void r0_005E78E0(); virtual void r1_005E78E0(); virtual void r2_005E78E0(); virtual void r3_005E78E0(); virtual void r4_005E78E0(); virtual void r5_005E78E0(); virtual void r6_005E78E0(); virtual void r7_005E78E0(); virtual void r8_005E78E0(); virtual void r9_005E78E0();
    virtual void r10_005E78E0(); virtual void r11_005E78E0(); virtual void r12_005E78E0(); virtual void r13_005E78E0(); virtual void r14_005E78E0(); virtual void r15_005E78E0(); virtual void r16_005E78E0(); virtual void r17_005E78E0(); virtual void r18_005E78E0(); virtual void r19_005E78E0();
    virtual void r20_005E78E0(); virtual void r21_005E78E0(); virtual void r22_005E78E0(); virtual void r23_005E78E0(); virtual void r24_005E78E0(); virtual void r25_005E78E0(); virtual void r26_005E78E0(); virtual void r27_005E78E0(); virtual void r28_005E78E0(); virtual void r29_005E78E0();
    virtual void r30_005E78E0(); virtual void r31_005E78E0(); virtual void r32_005E78E0(); virtual void r33_005E78E0(); virtual void r34_005E78E0(); virtual void r35_005E78E0(); virtual void r36_005E78E0(); virtual void r37_005E78E0(); virtual void r38_005E78E0(); virtual void r39_005E78E0();
    virtual void r40_005E78E0(); virtual void r41_005E78E0(); virtual void r42_005E78E0(); virtual void r43_005E78E0(); virtual void r44_005E78E0(); virtual void r45_005E78E0(); virtual void r46_005E78E0(); virtual void r47_005E78E0(); virtual void r48_005E78E0(); virtual void r49_005E78E0();
    virtual void r50_005E78E0(); virtual void r51_005E78E0(); virtual void r52_005E78E0(); virtual void r53_005E78E0(); virtual void r54_005E78E0(); virtual void r55_005E78E0(); virtual void r56_005E78E0(); virtual void r57_005E78E0(); virtual void r58_005E78E0(); virtual void r59_005E78E0();
    virtual void r60_005E78E0(); virtual void r61_005E78E0(); virtual void r62_005E78E0(); virtual void r63_005E78E0(); virtual void r64_005E78E0(); virtual void r65_005E78E0(); virtual void r66_005E78E0(); virtual void r67_005E78E0(); virtual void r68_005E78E0(); virtual void r69_005E78E0();
    virtual void r70_005E78E0(); virtual void r71_005E78E0(); virtual void r72_005E78E0(); virtual void r73_005E78E0(); virtual void r74_005E78E0(); virtual void r75_005E78E0(); virtual void r76_005E78E0(); virtual void r77_005E78E0(); virtual void r78_005E78E0(); virtual void r79_005E78E0();
    virtual void r80_005E78E0(); virtual void r81_005E78E0(); virtual void r82_005E78E0(); virtual void r83_005E78E0(); virtual void r84_005E78E0(); virtual Svc78E0_005E78E0* GetSvc();
};
extern Reg78E0_005E78E0* g_reg78E0_005E78E0;
extern "C" int __cdecl _stricmp(const char*, const char*);
struct C78E0_005E78E0 {
    virtual void s0_005E78E0(); virtual void s1(); virtual void s2(); virtual void s3_005E78E0(); virtual void s4_005E78E0(); virtual void s5_005E78E0(); virtual void s6_005E78E0(); virtual void s7_005E78E0(); virtual void s8_005E78E0();
    virtual I78E0_005E78E0* Create(S78E0_005E78E0* name, S78E0_005E78E0* name2);
    int f4;
    M78E0_005E78E0 m;
    void Run(S78E0_005E78E0* name, int arg, bool create);
};
#pragma code_seg(".text$005E78E0")
void C78E0_005E78E0::Run(S78E0_005E78E0* name, int arg, bool create)
{
    Svc78E0_005E78E0* svc = g_reg78E0_005E78E0->GetSvc();
    if (svc)
    {
        bool found = false;
        N78E0_005E78E0* end = m.header;
        for (N78E0_005E78E0* it = end->left; it != end; it = Next78E0_005E78E0(it))
        {
            V78E0_005E78E0& v = it->val;
            I78E0_005E78E0* p = v.p;
            if (p && _stricmp(v.name.c_str(), name->c_str()) == 0)
            {
                found = true;
                p->Release();
                if (svc->Get(name->c_str(), &v.p))
                    v.p->Set(arg);
                else
                    v.p = 0;
            }
        }
        if (!found && create)
        {
            I78E0_005E78E0* p = Create(name, name);
            if (p)
                p->Set(arg);
        }
    }
}
#pragma code_seg()
