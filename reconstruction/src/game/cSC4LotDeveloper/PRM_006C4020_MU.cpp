//@@block 006C4020
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotDeveloper_VT_006C4020 {        // vtable 00ab1b98, 66 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_006C4020();   // +0x14
    virtual int StartConstruction_006C4020(int, int, int, int);   // +0x18
    virtual int ConstructDefaultLot_006C4020(int, int, int, int);   // +0x1c
    virtual int AbandonBuilding_006C4020(int, int);   // +0x20
    virtual int ReoccupyBuilding_006C4020(int, int);   // +0x24
    virtual int ChangeBuilding_006C4020(int, int);   // +0x28
    virtual int RemoveBuildingZotProp_006C4020(int);   // +0x2c
    virtual int StartDemolishLot_006C4020(int);   // +0x30
    virtual int EndDemolishLot_006C4020(int);   // +0x34
    virtual int ExplodeLot_006C4020(int, int);   // +0x38
    virtual int GetTerrainAltitudeByVertex_006C4020(int, int, int);   // +0x3c
    virtual int GetLowestOrHighestAreaAltitude_006C4020(int, int, int);   // +0x40
    virtual int GetLowestOrHighestAreaAltitude_17_006C4020(int, int, int);   // +0x44
    virtual int GetAverageAreaAltitude_006C4020(int, int);   // +0x48
    virtual int LevelAreaInternalVertices_006C4020(int, int, int, int, int);   // +0x4c
    virtual int LevelBorderingVertices_006C4020(int, int, int, int);   // +0x50
    virtual int AttemptAreaLevelling_006C4020(int, int, int, int, int, int);   // +0x54
    virtual int GetOccupantCellCoverage_006C4020(int, int);   // +0x58
    virtual int CanHandleOccupant_006C4020(int);   // +0x5c
    virtual int IsLotDeveloped_006C4020(int);   // +0x60
    virtual int IsAreaFlat_006C4020(int, int);   // +0x64
    virtual int IsLotFlat_006C4020(int, int);   // +0x68
    virtual int GetAreaAltitudeRange_006C4020(int, int);   // +0x6c
    virtual int GetLotAltitudeRange_006C4020(int, int);   // +0x70
    virtual int GetAreaSlope_006C4020(int, int);   // +0x74
    virtual int GetLotSlope_006C4020(int, int);   // +0x78
    virtual int GetOccupantSlope_006C4020(int, int);   // +0x7c
    virtual int GetLotDevelopmentCost_006C4020(int);   // +0x80
    virtual int RemoveLotFromItsBusinessUnit_006C4020(int);   // +0x84
    virtual int UpdateTravelDesignates_006C4020(int);   // +0x88
    virtual int UpdateTravelPopulations_006C4020(int);   // +0x8c
    virtual int NeedsAnchorBuilding_006C4020(int, int);   // +0x90
    virtual int UpdateLotElements_006C4020(int, int);   // +0x94
    virtual int GetFirstBuilding_006C4020(int);   // +0x98
    virtual int GetPositionForLotConfigurationObject_006C4020(int, int, int, int, int);   // +0x9c
    virtual int GetPositionForBuilding_006C4020(int, int, int);   // +0xa0
    virtual int GetLotBaseTextureOccupant_006C4020(int, int, int);   // +0xa4
    virtual int GetBoundaryLotTexture_006C4020(int, int, int, int);   // +0xa8
    virtual int SetEmptyLotBaseTexture_006C4020(int);   // +0xac
    virtual int SetNormalLotBaseTexture_006C4020(int, int, int);   // +0xb0
    virtual int UpdateLotBaseTextureOccupant_006C4020(int, int);   // +0xb4
    virtual int GetForceEmptyLotBaseTextures_006C4020();   // +0xb8
    virtual int SetForceEmptyLotBaseTextures_006C4020(int);   // +0xbc
    virtual int GetFoundationByOccupant_006C4020(int);   // +0xc0
    virtual int GetFoundationByStandardCityCell_006C4020(int, int, int);   // +0xc4
    virtual int GetFoundationByPosition_006C4020(int, int, int);   // +0xc8
    virtual int GetLotFoundation_006C4020(int);   // +0xcc
    virtual int RemoveFoundation_006C4020(int, int, int);   // +0xd0
    virtual int RemoveLotFoundation_006C4020(int, int);   // +0xd4
    virtual int AddLotFoundation_006C4020(int, int, int, int, int);   // +0xd8
    virtual int AddLotFoundation_55_006C4020(int, int, int, int, int);   // +0xdc
    virtual int IsLotObjectFoundationRequired_006C4020(int);   // +0xe0
    virtual int IsLotObjectFoundationRequired_57_006C4020(int, int);   // +0xe4
    virtual int AddBuildingFoundation(int, int);   // +0xe8
    virtual int AddBuildingFoundation_59_006C4020(int, int);   // +0xec
    virtual int RemoveBuildingFoundation_006C4020(int);   // +0xf0
    virtual int UpdateLotFoundation_006C4020(int);   // +0xf4
    virtual int UpdateLotRetainingWalls_006C4020(int);   // +0xf8
    virtual int CreateLotProp_006C4020(int, int, int);   // +0xfc
    virtual int GetLotConfigurationObjectOccupant_006C4020(int, int, int);   // +0x100
    virtual int slot65_006C4020(int);   // +0x104
};
struct cIGZMessageTarget2_LotDeveloper__VT_006C4020 {        // interface of cSC4LotDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006C4020(int, int);   // +0x0
    virtual int slot1_006C4020();   // +0x4
    virtual int slot2_006C4020();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_LotDeveloper__VT_006C4020 {        // interface of cSC4LotDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006C4020(int, int);   // +0x0
    virtual int slot1_006C4020();   // +0x4
    virtual int slot2_006C4020();   // +0x8
    virtual int slot3_006C4020(int);   // +0xc
    virtual int slot4_006C4020(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_006C4020; typedef unsigned int undefined4; typedef unsigned long long undefined5_006C4020;
typedef unsigned long long undefined6_006C4020; typedef unsigned long long undefined7_006C4020; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_006C4020; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_006C4020; typedef unsigned int uint3_006C4020;
typedef int code(...); typedef long double float10_006C4020; typedef unsigned short wchar16_006C4020; typedef int bool32_006C4020;
typedef unsigned int dword_006C4020; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_006C4020;
typedef struct _iobuf_006C4020 FILE; typedef int BOOL; typedef struct _tiddata_006C4020 *_ptiddata_006C4020; void int3_006C4020(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_006C4020)(x))
#define SUB12(x,o) ((ushort)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_006C4020)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_006C4020)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_006C4020)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_006C4020)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_006C4020)(x))
#define SUB22(x,o) ((ushort)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_006C4020)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_006C4020)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_006C4020)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_006C4020)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_006C4020)(x))
#define SUB32(x,o) ((ushort)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_006C4020)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_006C4020)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_006C4020)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_006C4020)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_006C4020)(x))
#define SUB42(x,o) ((ushort)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_006C4020)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_006C4020)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_006C4020)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_006C4020)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_006C4020)(x))
#define SUB52(x,o) ((ushort)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_006C4020)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_006C4020)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_006C4020)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_006C4020)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_006C4020)((a)+(b))<(ulonglong_006C4020)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_006C4020)(x))
#define SUB62(x,o) ((ushort)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_006C4020)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_006C4020)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_006C4020)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_006C4020)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_006C4020)((a)+(b))<(ulonglong_006C4020)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_006C4020)(x))
#define SUB72(x,o) ((ushort)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_006C4020)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_006C4020)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_006C4020)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_006C4020)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_006C4020)((a)+(b))<(ulonglong_006C4020)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_006C4020)(x))
#define SUB82(x,o) ((ushort)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_006C4020)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_006C4020)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_006C4020)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_006C4020)((ulonglong_006C4020)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_006C4020)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_006C4020)((a)+(b))<(ulonglong_006C4020)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall FUN_006c1e10_006C4020(undefined4 *arg1, int _edx, undefined4 arg2);
undefined4 * __fastcall FUN_006c1e50_006C4020(undefined4 *arg1, int _edx, char arg2, char arg3, char arg4, char arg5, undefined1 arg6);
undefined4 * __fastcall FUN_006c2340_006C4020(undefined4 *arg1);
undefined4 * __fastcall FUN_006c2450_006C4020(undefined4 *arg1, int _edx, int arg2);
void __fastcall FUN_006c25d0_006C4020(undefined4 *arg1);
void __fastcall FUN_006c2e30_006C4020(undefined4 *arg1);
void  FUN_006c2fc0_006C4020(...);
undefined4 * __fastcall FUN_006c3000_006C4020(undefined4 *arg1, int _edx, byte arg2);
void __fastcall FUN_006c3100_006C4020(int *arg1, int _edx, uint arg2, int arg3, int arg4);
void  FUN_006c3560_006C4020(undefined4 arg1);
char __fastcall FUN_006c35f0_006C4020(int arg1, int _edx, int *arg2);
undefined4 * __fastcall FUN_006c3c00_006C4020(undefined4 *arg1);
void __fastcall FUN_006c3c50_006C4020(int *arg1, int _edx, int *arg2);
void __fastcall FUN_006c3d50_006C4020(int arg1, int _edx, int *arg2);
void __fastcall GetFoundationByOccupant_006C3E10_006C4020(int *arg1, int _edx, int *arg2);
void __fastcall GetLotFoundation_006C3E70_006C4020(int *arg1, int _edx, int *arg2);
bool __fastcall RemoveLotFoundation_006C3EB0_006C4020(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined1 __fastcall FUN_006c3f30_006C4020(int *arg1, int _edx, int *arg2);
void __fastcall FUN_006c4020_006C4020(int arg1, int _edx, int *arg2);
void __fastcall FUN_006c4150_006C4020(int *arg1, int _edx, int *arg2);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ bool __fastcall FUN_006c41a0_006C4020(int *arg1, int _edx, int *arg2, int *arg3);
void __fastcall FUN_006c42d0_006C4020(int arg1, int _edx, int *arg2);
void __fastcall FUN_006c4360_006C4020(int *arg1, int _edx, undefined4 *arg2, undefined4 arg3, undefined4 arg4);
void __fastcall GetOccupantCellCoverage_006C4590_006C4020(int arg1, int _edx, int *arg2);
void __fastcall ReadSimulatorTunableValues_006C4A20_006C4020(int arg1);
float10_006C4020 __fastcall FUN_006c5360_006C4020(int arg1, int _edx, int *arg2, undefined4 arg3, undefined4 arg4, int arg5);
undefined4 __fastcall IsLotObjectFoundationRequired_006C5590_006C4020(int *arg1, int _edx, int *arg2);
void __fastcall FUN_006c5c00_006C4020(int *arg1, int _edx, int *arg2);
undefined2 __fastcall FUN_006c5c30_006C4020(int *arg1, int _edx, int *arg2);
void __fastcall IsLotFlat_006C5CC0_006C4020(int *arg1, int _edx, int *arg2);
void __fastcall FUN_006c5d90_006C4020(int *arg1, int _edx, int *arg2);
uint FUN_00458e00_006C4020(...);
uint FUN_00459170_006C4020(...);
uint FUN_00459e80_006C4020(...);
uint FUN_004c9470_006C4020(...);
uint FUN_004cdf00_006C4020(...);
uint FUN_005d9730_006C4020(...);
uint FUN_005d9fa0_006C4020(...);
uint FUN_005decf0_006C4020(...);
uint FUN_005e05b0_006C4020(...);
uint FUN_005ea080_006C4020(...);
uint FUN_005f4620_006C4020(...);
uint FUN_005fd390_006C4020(...);
uint FUN_005fd420_006C4020(...);
uint FUN_005fd480_006C4020(...);
uint FUN_005fd4f0_006C4020(...);
uint FUN_005ff100_006C4020(...);
uint FUN_005ff120_006C4020(...);
uint FUN_005ff150_006C4020(...);
uint FUN_005ff280_006C4020(...);
uint FUN_00699030_006C4020(...);
uint FUN_0069a7c0_006C4020(...);
uint FUN_006bfd20_006C4020(...);
uint FUN_006bfe60_006C4020(...);
uint FUN_006c0ae0_006C4020(...);
uint FUN_006c0ff0_006C4020(...);
uint FUN_006c10a0_006C4020(...);
uint FUN_006c1430_006C4020(...);
uint FUN_006c34f0_006C4020(...);
uint FUN_0070e160_006C4020(...);
uint FUN_0090cf54_006C4020(...);
uint FUN_0090cf63_006C4020(...);
uint FUN_0090cf9a_006C4020(...);
uint FUN_0090cff9_006C4020(...);
uint FUN_0090d031_006C4020(...);
uint FUN_0090ddf1_006C4020(...);
uint FUN_009133da_006C4020(...);
uint FUN_009134d6_006C4020(...);
extern undefined DAT_00b0d3b0_006C4020;
extern undefined DAT_00b43ca8_006C4020;
extern undefined DAT_00b43ccc_006C4020;
extern undefined DAT_00b43cf4_006C4020;
extern undefined DAT_00b43d14_006C4020;
extern undefined DAT_00b43d5c_006C4020;
extern undefined DAT_00b43d68_006C4020;
extern undefined PTR_FUN_00ab1914_006C4020;
extern undefined PTR_FUN_00ab1930_006C4020;
extern undefined PTR_FUN_00ab1994_006C4020;
extern undefined PTR_FUN_00ab19b0_006C4020;
extern undefined PTR_FUN_00ab1b10_006C4020;
extern undefined PTR_FUN_00ab1b28_006C4020;
extern undefined PTR_PTR_00a80784_006C4020;
extern undefined PTR_PTR_00ab16e8_006C4020;
extern undefined PTR_PTR_00ab1800_006C4020;
extern uint UNK_00ab1b54_006C4020;
extern uint UNK_00ab1b44_006C4020;


struct V0_006C4020 { virtual int s0_006C4020(); virtual int s1(); virtual int s2(); virtual int s3_006C4020(); virtual int s4_006C4020(); virtual int s5_006C4020(); virtual int s6_006C4020(); virtual int s7_006C4020(); virtual int s8_006C4020(); virtual int s9_006C4020(); virtual int s10_006C4020(); virtual int s11_006C4020(); virtual int s12_006C4020(); virtual int s13_006C4020(); virtual int s14_006C4020(); virtual int s15_006C4020(); virtual int s16_006C4020(); virtual int s17_006C4020(); virtual int s18_006C4020(); virtual int s19_006C4020(); virtual int s20_006C4020(); virtual int s21_006C4020(); virtual int s22_006C4020(); virtual int s23_006C4020(); virtual int s24_006C4020(); virtual int s25_006C4020(); virtual int s26_006C4020(); virtual int s27_006C4020(); virtual int s28_006C4020(); virtual int s29_006C4020(); virtual int s30_006C4020(); virtual int s31_006C4020(); virtual int s32_006C4020(); virtual int s33_006C4020(); virtual int s34_006C4020(); virtual int s35_006C4020(); virtual int s36_006C4020(); virtual int s37_006C4020(); virtual int s38_006C4020(); virtual int s39_006C4020(); virtual int s40_006C4020(); virtual int s41_006C4020(); virtual int s42_006C4020(); virtual int s43_006C4020(); virtual int s44_006C4020(); virtual int s45_006C4020(); virtual int s46_006C4020(); virtual int s47_006C4020(); virtual int s48_006C4020(); virtual int s49_006C4020(); virtual int s50_006C4020(); virtual int s51_006C4020(); virtual int s52_006C4020(); virtual int s53_006C4020(); virtual int s54_006C4020(); virtual int s55_006C4020(); virtual int s56_006C4020(); virtual int s57_006C4020(); virtual int s58_006C4020(); virtual int s59_006C4020(); virtual int s60_006C4020(); virtual int s61_006C4020(); virtual int s62_006C4020(); virtual int s63_006C4020(); virtual int s64_006C4020(); virtual int s65_006C4020(); virtual int s66_006C4020(); virtual int s67_006C4020(); virtual int s68_006C4020(); virtual int s69_006C4020(); virtual int s70_006C4020(); virtual int s71_006C4020(); virtual int s72_006C4020(); virtual int s73_006C4020(); virtual int s74_006C4020(); virtual int s75_006C4020(); virtual int s76_006C4020(); virtual int s77_006C4020(); virtual int s78_006C4020(); virtual int s79_006C4020(); virtual int s80_006C4020(); virtual int s81_006C4020(); virtual int s82_006C4020(); virtual int s83_006C4020(); virtual int s84_006C4020(); virtual int s85_006C4020(); virtual int s86_006C4020(); virtual int s87_006C4020(); virtual int s88_006C4020(); virtual int s89_006C4020(); virtual int s90_006C4020(); virtual int s91_006C4020(); virtual int s92_006C4020(); virtual int s93_006C4020(); virtual int s94_006C4020(); virtual int s95_006C4020(); virtual int s96_006C4020(); virtual int s97_006C4020(); virtual int s98_006C4020(); virtual int s99_006C4020(); virtual int s100_006C4020(); virtual int s101_006C4020(); virtual int s102_006C4020(); virtual int s103_006C4020(); virtual int s104_006C4020(); virtual int s105_006C4020(); virtual int s106_006C4020(); virtual int s107_006C4020(); virtual int s108_006C4020(); virtual int s109_006C4020(); virtual int s110_006C4020(); virtual int s111_006C4020(); virtual int s112_006C4020(); virtual int s113_006C4020(); virtual int s114_006C4020(); virtual int s115_006C4020(); virtual int s116_006C4020(); virtual int s117_006C4020(); virtual int s118_006C4020(); virtual int s119_006C4020(); virtual int s120_006C4020(); virtual int s121_006C4020(); virtual int s122_006C4020(); virtual int s123_006C4020(); virtual int s124_006C4020(); virtual int s125_006C4020(); virtual int s126_006C4020(); virtual int s127_006C4020(); };
struct V1_006C4020 { virtual int s0_006C4020(int); virtual int s1(int); virtual int s2(int); virtual int s3_006C4020(int); virtual int s4_006C4020(int); virtual int s5_006C4020(int); virtual int s6_006C4020(int); virtual int s7_006C4020(int); virtual int s8_006C4020(int); virtual int s9_006C4020(int); virtual int s10_006C4020(int); virtual int s11_006C4020(int); virtual int s12_006C4020(int); virtual int s13_006C4020(int); virtual int s14_006C4020(int); virtual int s15_006C4020(int); virtual int s16_006C4020(int); virtual int s17_006C4020(int); virtual int s18_006C4020(int); virtual int s19_006C4020(int); virtual int s20_006C4020(int); virtual int s21_006C4020(int); virtual int s22_006C4020(int); virtual int s23_006C4020(int); virtual int s24_006C4020(int); virtual int s25_006C4020(int); virtual int s26_006C4020(int); virtual int s27_006C4020(int); virtual int s28_006C4020(int); virtual int s29_006C4020(int); virtual int s30_006C4020(int); virtual int s31_006C4020(int); virtual int s32_006C4020(int); virtual int s33_006C4020(int); virtual int s34_006C4020(int); virtual int s35_006C4020(int); virtual int s36_006C4020(int); virtual int s37_006C4020(int); virtual int s38_006C4020(int); virtual int s39_006C4020(int); virtual int s40_006C4020(int); virtual int s41_006C4020(int); virtual int s42_006C4020(int); virtual int s43_006C4020(int); virtual int s44_006C4020(int); virtual int s45_006C4020(int); virtual int s46_006C4020(int); virtual int s47_006C4020(int); virtual int s48_006C4020(int); virtual int s49_006C4020(int); virtual int s50_006C4020(int); virtual int s51_006C4020(int); virtual int s52_006C4020(int); virtual int s53_006C4020(int); virtual int s54_006C4020(int); virtual int s55_006C4020(int); virtual int s56_006C4020(int); virtual int s57_006C4020(int); virtual int s58_006C4020(int); virtual int s59_006C4020(int); virtual int s60_006C4020(int); virtual int s61_006C4020(int); virtual int s62_006C4020(int); virtual int s63_006C4020(int); virtual int s64_006C4020(int); virtual int s65_006C4020(int); virtual int s66_006C4020(int); virtual int s67_006C4020(int); virtual int s68_006C4020(int); virtual int s69_006C4020(int); virtual int s70_006C4020(int); virtual int s71_006C4020(int); virtual int s72_006C4020(int); virtual int s73_006C4020(int); virtual int s74_006C4020(int); virtual int s75_006C4020(int); virtual int s76_006C4020(int); virtual int s77_006C4020(int); virtual int s78_006C4020(int); virtual int s79_006C4020(int); virtual int s80_006C4020(int); virtual int s81_006C4020(int); virtual int s82_006C4020(int); virtual int s83_006C4020(int); virtual int s84_006C4020(int); virtual int s85_006C4020(int); virtual int s86_006C4020(int); virtual int s87_006C4020(int); virtual int s88_006C4020(int); virtual int s89_006C4020(int); virtual int s90_006C4020(int); virtual int s91_006C4020(int); virtual int s92_006C4020(int); virtual int s93_006C4020(int); virtual int s94_006C4020(int); virtual int s95_006C4020(int); virtual int s96_006C4020(int); virtual int s97_006C4020(int); virtual int s98_006C4020(int); virtual int s99_006C4020(int); virtual int s100_006C4020(int); virtual int s101_006C4020(int); virtual int s102_006C4020(int); virtual int s103_006C4020(int); virtual int s104_006C4020(int); virtual int s105_006C4020(int); virtual int s106_006C4020(int); virtual int s107_006C4020(int); virtual int s108_006C4020(int); virtual int s109_006C4020(int); virtual int s110_006C4020(int); virtual int s111_006C4020(int); virtual int s112_006C4020(int); virtual int s113_006C4020(int); virtual int s114_006C4020(int); virtual int s115_006C4020(int); virtual int s116_006C4020(int); virtual int s117_006C4020(int); virtual int s118_006C4020(int); virtual int s119_006C4020(int); virtual int s120_006C4020(int); virtual int s121_006C4020(int); virtual int s122_006C4020(int); virtual int s123_006C4020(int); virtual int s124_006C4020(int); virtual int s125_006C4020(int); virtual int s126_006C4020(int); virtual int s127_006C4020(int); };
struct V2_006C4020 { virtual int s0_006C4020(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_006C4020(int,int); virtual int s4_006C4020(int,int); virtual int s5_006C4020(int,int); virtual int s6_006C4020(int,int); virtual int s7_006C4020(int,int); virtual int s8_006C4020(int,int); virtual int s9_006C4020(int,int); virtual int s10_006C4020(int,int); virtual int s11_006C4020(int,int); virtual int s12_006C4020(int,int); virtual int s13_006C4020(int,int); virtual int s14_006C4020(int,int); virtual int s15_006C4020(int,int); virtual int s16_006C4020(int,int); virtual int s17_006C4020(int,int); virtual int s18_006C4020(int,int); virtual int s19_006C4020(int,int); virtual int s20_006C4020(int,int); virtual int s21_006C4020(int,int); virtual int s22_006C4020(int,int); virtual int s23_006C4020(int,int); virtual int s24_006C4020(int,int); virtual int s25_006C4020(int,int); virtual int s26_006C4020(int,int); virtual int s27_006C4020(int,int); virtual int s28_006C4020(int,int); virtual int s29_006C4020(int,int); virtual int s30_006C4020(int,int); virtual int s31_006C4020(int,int); virtual int s32_006C4020(int,int); virtual int s33_006C4020(int,int); virtual int s34_006C4020(int,int); virtual int s35_006C4020(int,int); virtual int s36_006C4020(int,int); virtual int s37_006C4020(int,int); virtual int s38_006C4020(int,int); virtual int s39_006C4020(int,int); virtual int s40_006C4020(int,int); virtual int s41_006C4020(int,int); virtual int s42_006C4020(int,int); virtual int s43_006C4020(int,int); virtual int s44_006C4020(int,int); virtual int s45_006C4020(int,int); virtual int s46_006C4020(int,int); virtual int s47_006C4020(int,int); virtual int s48_006C4020(int,int); virtual int s49_006C4020(int,int); virtual int s50_006C4020(int,int); virtual int s51_006C4020(int,int); virtual int s52_006C4020(int,int); virtual int s53_006C4020(int,int); virtual int s54_006C4020(int,int); virtual int s55_006C4020(int,int); virtual int s56_006C4020(int,int); virtual int s57_006C4020(int,int); virtual int s58_006C4020(int,int); virtual int s59_006C4020(int,int); virtual int s60_006C4020(int,int); virtual int s61_006C4020(int,int); virtual int s62_006C4020(int,int); virtual int s63_006C4020(int,int); virtual int s64_006C4020(int,int); virtual int s65_006C4020(int,int); virtual int s66_006C4020(int,int); virtual int s67_006C4020(int,int); virtual int s68_006C4020(int,int); virtual int s69_006C4020(int,int); virtual int s70_006C4020(int,int); virtual int s71_006C4020(int,int); virtual int s72_006C4020(int,int); virtual int s73_006C4020(int,int); virtual int s74_006C4020(int,int); virtual int s75_006C4020(int,int); virtual int s76_006C4020(int,int); virtual int s77_006C4020(int,int); virtual int s78_006C4020(int,int); virtual int s79_006C4020(int,int); virtual int s80_006C4020(int,int); virtual int s81_006C4020(int,int); virtual int s82_006C4020(int,int); virtual int s83_006C4020(int,int); virtual int s84_006C4020(int,int); virtual int s85_006C4020(int,int); virtual int s86_006C4020(int,int); virtual int s87_006C4020(int,int); virtual int s88_006C4020(int,int); virtual int s89_006C4020(int,int); virtual int s90_006C4020(int,int); virtual int s91_006C4020(int,int); virtual int s92_006C4020(int,int); virtual int s93_006C4020(int,int); virtual int s94_006C4020(int,int); virtual int s95_006C4020(int,int); virtual int s96_006C4020(int,int); virtual int s97_006C4020(int,int); virtual int s98_006C4020(int,int); virtual int s99_006C4020(int,int); virtual int s100_006C4020(int,int); virtual int s101_006C4020(int,int); virtual int s102_006C4020(int,int); virtual int s103_006C4020(int,int); virtual int s104_006C4020(int,int); virtual int s105_006C4020(int,int); virtual int s106_006C4020(int,int); virtual int s107_006C4020(int,int); virtual int s108_006C4020(int,int); virtual int s109_006C4020(int,int); virtual int s110_006C4020(int,int); virtual int s111_006C4020(int,int); virtual int s112_006C4020(int,int); virtual int s113_006C4020(int,int); virtual int s114_006C4020(int,int); virtual int s115_006C4020(int,int); virtual int s116_006C4020(int,int); virtual int s117_006C4020(int,int); virtual int s118_006C4020(int,int); virtual int s119_006C4020(int,int); virtual int s120_006C4020(int,int); virtual int s121_006C4020(int,int); virtual int s122_006C4020(int,int); virtual int s123_006C4020(int,int); virtual int s124_006C4020(int,int); virtual int s125_006C4020(int,int); virtual int s126_006C4020(int,int); virtual int s127_006C4020(int,int); };
struct V3_006C4020 { virtual int s0_006C4020(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_006C4020(int,int,int); virtual int s4_006C4020(int,int,int); virtual int s5_006C4020(int,int,int); virtual int s6_006C4020(int,int,int); virtual int s7_006C4020(int,int,int); virtual int s8_006C4020(int,int,int); virtual int s9_006C4020(int,int,int); virtual int s10_006C4020(int,int,int); virtual int s11_006C4020(int,int,int); virtual int s12_006C4020(int,int,int); virtual int s13_006C4020(int,int,int); virtual int s14_006C4020(int,int,int); virtual int s15_006C4020(int,int,int); virtual int s16_006C4020(int,int,int); virtual int s17_006C4020(int,int,int); virtual int s18_006C4020(int,int,int); virtual int s19_006C4020(int,int,int); virtual int s20_006C4020(int,int,int); virtual int s21_006C4020(int,int,int); virtual int s22_006C4020(int,int,int); virtual int s23_006C4020(int,int,int); virtual int s24_006C4020(int,int,int); virtual int s25_006C4020(int,int,int); virtual int s26_006C4020(int,int,int); virtual int s27_006C4020(int,int,int); virtual int s28_006C4020(int,int,int); virtual int s29_006C4020(int,int,int); virtual int s30_006C4020(int,int,int); virtual int s31_006C4020(int,int,int); virtual int s32_006C4020(int,int,int); virtual int s33_006C4020(int,int,int); virtual int s34_006C4020(int,int,int); virtual int s35_006C4020(int,int,int); virtual int s36_006C4020(int,int,int); virtual int s37_006C4020(int,int,int); virtual int s38_006C4020(int,int,int); virtual int s39_006C4020(int,int,int); virtual int s40_006C4020(int,int,int); virtual int s41_006C4020(int,int,int); virtual int s42_006C4020(int,int,int); virtual int s43_006C4020(int,int,int); virtual int s44_006C4020(int,int,int); virtual int s45_006C4020(int,int,int); virtual int s46_006C4020(int,int,int); virtual int s47_006C4020(int,int,int); virtual int s48_006C4020(int,int,int); virtual int s49_006C4020(int,int,int); virtual int s50_006C4020(int,int,int); virtual int s51_006C4020(int,int,int); virtual int s52_006C4020(int,int,int); virtual int s53_006C4020(int,int,int); virtual int s54_006C4020(int,int,int); virtual int s55_006C4020(int,int,int); virtual int s56_006C4020(int,int,int); virtual int s57_006C4020(int,int,int); virtual int s58_006C4020(int,int,int); virtual int s59_006C4020(int,int,int); virtual int s60_006C4020(int,int,int); virtual int s61_006C4020(int,int,int); virtual int s62_006C4020(int,int,int); virtual int s63_006C4020(int,int,int); virtual int s64_006C4020(int,int,int); virtual int s65_006C4020(int,int,int); virtual int s66_006C4020(int,int,int); virtual int s67_006C4020(int,int,int); virtual int s68_006C4020(int,int,int); virtual int s69_006C4020(int,int,int); virtual int s70_006C4020(int,int,int); virtual int s71_006C4020(int,int,int); virtual int s72_006C4020(int,int,int); virtual int s73_006C4020(int,int,int); virtual int s74_006C4020(int,int,int); virtual int s75_006C4020(int,int,int); virtual int s76_006C4020(int,int,int); virtual int s77_006C4020(int,int,int); virtual int s78_006C4020(int,int,int); virtual int s79_006C4020(int,int,int); virtual int s80_006C4020(int,int,int); virtual int s81_006C4020(int,int,int); virtual int s82_006C4020(int,int,int); virtual int s83_006C4020(int,int,int); virtual int s84_006C4020(int,int,int); virtual int s85_006C4020(int,int,int); virtual int s86_006C4020(int,int,int); virtual int s87_006C4020(int,int,int); virtual int s88_006C4020(int,int,int); virtual int s89_006C4020(int,int,int); virtual int s90_006C4020(int,int,int); virtual int s91_006C4020(int,int,int); virtual int s92_006C4020(int,int,int); virtual int s93_006C4020(int,int,int); virtual int s94_006C4020(int,int,int); virtual int s95_006C4020(int,int,int); virtual int s96_006C4020(int,int,int); virtual int s97_006C4020(int,int,int); virtual int s98_006C4020(int,int,int); virtual int s99_006C4020(int,int,int); virtual int s100_006C4020(int,int,int); virtual int s101_006C4020(int,int,int); virtual int s102_006C4020(int,int,int); virtual int s103_006C4020(int,int,int); virtual int s104_006C4020(int,int,int); virtual int s105_006C4020(int,int,int); virtual int s106_006C4020(int,int,int); virtual int s107_006C4020(int,int,int); virtual int s108_006C4020(int,int,int); virtual int s109_006C4020(int,int,int); virtual int s110_006C4020(int,int,int); virtual int s111_006C4020(int,int,int); virtual int s112_006C4020(int,int,int); virtual int s113_006C4020(int,int,int); virtual int s114_006C4020(int,int,int); virtual int s115_006C4020(int,int,int); virtual int s116_006C4020(int,int,int); virtual int s117_006C4020(int,int,int); virtual int s118_006C4020(int,int,int); virtual int s119_006C4020(int,int,int); virtual int s120_006C4020(int,int,int); virtual int s121_006C4020(int,int,int); virtual int s122_006C4020(int,int,int); virtual int s123_006C4020(int,int,int); virtual int s124_006C4020(int,int,int); virtual int s125_006C4020(int,int,int); virtual int s126_006C4020(int,int,int); virtual int s127_006C4020(int,int,int); };
struct V4_006C4020 { virtual int s0_006C4020(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_006C4020(int,int,int,int); virtual int s4_006C4020(int,int,int,int); virtual int s5_006C4020(int,int,int,int); virtual int s6_006C4020(int,int,int,int); virtual int s7_006C4020(int,int,int,int); virtual int s8_006C4020(int,int,int,int); virtual int s9_006C4020(int,int,int,int); virtual int s10_006C4020(int,int,int,int); virtual int s11_006C4020(int,int,int,int); virtual int s12_006C4020(int,int,int,int); virtual int s13_006C4020(int,int,int,int); virtual int s14_006C4020(int,int,int,int); virtual int s15_006C4020(int,int,int,int); virtual int s16_006C4020(int,int,int,int); virtual int s17_006C4020(int,int,int,int); virtual int s18_006C4020(int,int,int,int); virtual int s19_006C4020(int,int,int,int); virtual int s20_006C4020(int,int,int,int); virtual int s21_006C4020(int,int,int,int); virtual int s22_006C4020(int,int,int,int); virtual int s23_006C4020(int,int,int,int); virtual int s24_006C4020(int,int,int,int); virtual int s25_006C4020(int,int,int,int); virtual int s26_006C4020(int,int,int,int); virtual int s27_006C4020(int,int,int,int); virtual int s28_006C4020(int,int,int,int); virtual int s29_006C4020(int,int,int,int); virtual int s30_006C4020(int,int,int,int); virtual int s31_006C4020(int,int,int,int); virtual int s32_006C4020(int,int,int,int); virtual int s33_006C4020(int,int,int,int); virtual int s34_006C4020(int,int,int,int); virtual int s35_006C4020(int,int,int,int); virtual int s36_006C4020(int,int,int,int); virtual int s37_006C4020(int,int,int,int); virtual int s38_006C4020(int,int,int,int); virtual int s39_006C4020(int,int,int,int); virtual int s40_006C4020(int,int,int,int); virtual int s41_006C4020(int,int,int,int); virtual int s42_006C4020(int,int,int,int); virtual int s43_006C4020(int,int,int,int); virtual int s44_006C4020(int,int,int,int); virtual int s45_006C4020(int,int,int,int); virtual int s46_006C4020(int,int,int,int); virtual int s47_006C4020(int,int,int,int); virtual int s48_006C4020(int,int,int,int); virtual int s49_006C4020(int,int,int,int); virtual int s50_006C4020(int,int,int,int); virtual int s51_006C4020(int,int,int,int); virtual int s52_006C4020(int,int,int,int); virtual int s53_006C4020(int,int,int,int); virtual int s54_006C4020(int,int,int,int); virtual int s55_006C4020(int,int,int,int); virtual int s56_006C4020(int,int,int,int); virtual int s57_006C4020(int,int,int,int); virtual int s58_006C4020(int,int,int,int); virtual int s59_006C4020(int,int,int,int); virtual int s60_006C4020(int,int,int,int); virtual int s61_006C4020(int,int,int,int); virtual int s62_006C4020(int,int,int,int); virtual int s63_006C4020(int,int,int,int); virtual int s64_006C4020(int,int,int,int); virtual int s65_006C4020(int,int,int,int); virtual int s66_006C4020(int,int,int,int); virtual int s67_006C4020(int,int,int,int); virtual int s68_006C4020(int,int,int,int); virtual int s69_006C4020(int,int,int,int); virtual int s70_006C4020(int,int,int,int); virtual int s71_006C4020(int,int,int,int); virtual int s72_006C4020(int,int,int,int); virtual int s73_006C4020(int,int,int,int); virtual int s74_006C4020(int,int,int,int); virtual int s75_006C4020(int,int,int,int); virtual int s76_006C4020(int,int,int,int); virtual int s77_006C4020(int,int,int,int); virtual int s78_006C4020(int,int,int,int); virtual int s79_006C4020(int,int,int,int); virtual int s80_006C4020(int,int,int,int); virtual int s81_006C4020(int,int,int,int); virtual int s82_006C4020(int,int,int,int); virtual int s83_006C4020(int,int,int,int); virtual int s84_006C4020(int,int,int,int); virtual int s85_006C4020(int,int,int,int); virtual int s86_006C4020(int,int,int,int); virtual int s87_006C4020(int,int,int,int); virtual int s88_006C4020(int,int,int,int); virtual int s89_006C4020(int,int,int,int); virtual int s90_006C4020(int,int,int,int); virtual int s91_006C4020(int,int,int,int); virtual int s92_006C4020(int,int,int,int); virtual int s93_006C4020(int,int,int,int); virtual int s94_006C4020(int,int,int,int); virtual int s95_006C4020(int,int,int,int); virtual int s96_006C4020(int,int,int,int); virtual int s97_006C4020(int,int,int,int); virtual int s98_006C4020(int,int,int,int); virtual int s99_006C4020(int,int,int,int); virtual int s100_006C4020(int,int,int,int); virtual int s101_006C4020(int,int,int,int); virtual int s102_006C4020(int,int,int,int); virtual int s103_006C4020(int,int,int,int); virtual int s104_006C4020(int,int,int,int); virtual int s105_006C4020(int,int,int,int); virtual int s106_006C4020(int,int,int,int); virtual int s107_006C4020(int,int,int,int); virtual int s108_006C4020(int,int,int,int); virtual int s109_006C4020(int,int,int,int); virtual int s110_006C4020(int,int,int,int); virtual int s111_006C4020(int,int,int,int); virtual int s112_006C4020(int,int,int,int); virtual int s113_006C4020(int,int,int,int); virtual int s114_006C4020(int,int,int,int); virtual int s115_006C4020(int,int,int,int); virtual int s116_006C4020(int,int,int,int); virtual int s117_006C4020(int,int,int,int); virtual int s118_006C4020(int,int,int,int); virtual int s119_006C4020(int,int,int,int); virtual int s120_006C4020(int,int,int,int); virtual int s121_006C4020(int,int,int,int); virtual int s122_006C4020(int,int,int,int); virtual int s123_006C4020(int,int,int,int); virtual int s124_006C4020(int,int,int,int); virtual int s125_006C4020(int,int,int,int); virtual int s126_006C4020(int,int,int,int); virtual int s127_006C4020(int,int,int,int); };
struct V5_006C4020 { virtual int s0_006C4020(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_006C4020(int,int,int,int,int); virtual int s4_006C4020(int,int,int,int,int); virtual int s5_006C4020(int,int,int,int,int); virtual int s6_006C4020(int,int,int,int,int); virtual int s7_006C4020(int,int,int,int,int); virtual int s8_006C4020(int,int,int,int,int); virtual int s9_006C4020(int,int,int,int,int); virtual int s10_006C4020(int,int,int,int,int); virtual int s11_006C4020(int,int,int,int,int); virtual int s12_006C4020(int,int,int,int,int); virtual int s13_006C4020(int,int,int,int,int); virtual int s14_006C4020(int,int,int,int,int); virtual int s15_006C4020(int,int,int,int,int); virtual int s16_006C4020(int,int,int,int,int); virtual int s17_006C4020(int,int,int,int,int); virtual int s18_006C4020(int,int,int,int,int); virtual int s19_006C4020(int,int,int,int,int); virtual int s20_006C4020(int,int,int,int,int); virtual int s21_006C4020(int,int,int,int,int); virtual int s22_006C4020(int,int,int,int,int); virtual int s23_006C4020(int,int,int,int,int); virtual int s24_006C4020(int,int,int,int,int); virtual int s25_006C4020(int,int,int,int,int); virtual int s26_006C4020(int,int,int,int,int); virtual int s27_006C4020(int,int,int,int,int); virtual int s28_006C4020(int,int,int,int,int); virtual int s29_006C4020(int,int,int,int,int); virtual int s30_006C4020(int,int,int,int,int); virtual int s31_006C4020(int,int,int,int,int); virtual int s32_006C4020(int,int,int,int,int); virtual int s33_006C4020(int,int,int,int,int); virtual int s34_006C4020(int,int,int,int,int); virtual int s35_006C4020(int,int,int,int,int); virtual int s36_006C4020(int,int,int,int,int); virtual int s37_006C4020(int,int,int,int,int); virtual int s38_006C4020(int,int,int,int,int); virtual int s39_006C4020(int,int,int,int,int); virtual int s40_006C4020(int,int,int,int,int); virtual int s41_006C4020(int,int,int,int,int); virtual int s42_006C4020(int,int,int,int,int); virtual int s43_006C4020(int,int,int,int,int); virtual int s44_006C4020(int,int,int,int,int); virtual int s45_006C4020(int,int,int,int,int); virtual int s46_006C4020(int,int,int,int,int); virtual int s47_006C4020(int,int,int,int,int); virtual int s48_006C4020(int,int,int,int,int); virtual int s49_006C4020(int,int,int,int,int); virtual int s50_006C4020(int,int,int,int,int); virtual int s51_006C4020(int,int,int,int,int); virtual int s52_006C4020(int,int,int,int,int); virtual int s53_006C4020(int,int,int,int,int); virtual int s54_006C4020(int,int,int,int,int); virtual int s55_006C4020(int,int,int,int,int); virtual int s56_006C4020(int,int,int,int,int); virtual int s57_006C4020(int,int,int,int,int); virtual int s58_006C4020(int,int,int,int,int); virtual int s59_006C4020(int,int,int,int,int); virtual int s60_006C4020(int,int,int,int,int); virtual int s61_006C4020(int,int,int,int,int); virtual int s62_006C4020(int,int,int,int,int); virtual int s63_006C4020(int,int,int,int,int); virtual int s64_006C4020(int,int,int,int,int); virtual int s65_006C4020(int,int,int,int,int); virtual int s66_006C4020(int,int,int,int,int); virtual int s67_006C4020(int,int,int,int,int); virtual int s68_006C4020(int,int,int,int,int); virtual int s69_006C4020(int,int,int,int,int); virtual int s70_006C4020(int,int,int,int,int); virtual int s71_006C4020(int,int,int,int,int); virtual int s72_006C4020(int,int,int,int,int); virtual int s73_006C4020(int,int,int,int,int); virtual int s74_006C4020(int,int,int,int,int); virtual int s75_006C4020(int,int,int,int,int); virtual int s76_006C4020(int,int,int,int,int); virtual int s77_006C4020(int,int,int,int,int); virtual int s78_006C4020(int,int,int,int,int); virtual int s79_006C4020(int,int,int,int,int); virtual int s80_006C4020(int,int,int,int,int); virtual int s81_006C4020(int,int,int,int,int); virtual int s82_006C4020(int,int,int,int,int); virtual int s83_006C4020(int,int,int,int,int); virtual int s84_006C4020(int,int,int,int,int); virtual int s85_006C4020(int,int,int,int,int); virtual int s86_006C4020(int,int,int,int,int); virtual int s87_006C4020(int,int,int,int,int); virtual int s88_006C4020(int,int,int,int,int); virtual int s89_006C4020(int,int,int,int,int); virtual int s90_006C4020(int,int,int,int,int); virtual int s91_006C4020(int,int,int,int,int); virtual int s92_006C4020(int,int,int,int,int); virtual int s93_006C4020(int,int,int,int,int); virtual int s94_006C4020(int,int,int,int,int); virtual int s95_006C4020(int,int,int,int,int); virtual int s96_006C4020(int,int,int,int,int); virtual int s97_006C4020(int,int,int,int,int); virtual int s98_006C4020(int,int,int,int,int); virtual int s99_006C4020(int,int,int,int,int); virtual int s100_006C4020(int,int,int,int,int); virtual int s101_006C4020(int,int,int,int,int); virtual int s102_006C4020(int,int,int,int,int); virtual int s103_006C4020(int,int,int,int,int); virtual int s104_006C4020(int,int,int,int,int); virtual int s105_006C4020(int,int,int,int,int); virtual int s106_006C4020(int,int,int,int,int); virtual int s107_006C4020(int,int,int,int,int); virtual int s108_006C4020(int,int,int,int,int); virtual int s109_006C4020(int,int,int,int,int); virtual int s110_006C4020(int,int,int,int,int); virtual int s111_006C4020(int,int,int,int,int); virtual int s112_006C4020(int,int,int,int,int); virtual int s113_006C4020(int,int,int,int,int); virtual int s114_006C4020(int,int,int,int,int); virtual int s115_006C4020(int,int,int,int,int); virtual int s116_006C4020(int,int,int,int,int); virtual int s117_006C4020(int,int,int,int,int); virtual int s118_006C4020(int,int,int,int,int); virtual int s119_006C4020(int,int,int,int,int); virtual int s120_006C4020(int,int,int,int,int); virtual int s121_006C4020(int,int,int,int,int); virtual int s122_006C4020(int,int,int,int,int); virtual int s123_006C4020(int,int,int,int,int); virtual int s124_006C4020(int,int,int,int,int); virtual int s125_006C4020(int,int,int,int,int); virtual int s126_006C4020(int,int,int,int,int); virtual int s127_006C4020(int,int,int,int,int); };
#define VC0(o,n) ((V0_006C4020*)(o))->s##n()
#define VC1(o,n,a0) ((V1_006C4020*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_006C4020*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_006C4020*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_006C4020*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_006C4020*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct V3c4020_006C4020 { float x, y, z; };
bool __cdecl GetPropertyValue_5fd480_006C4020(void *, unsigned int, unsigned int *);
struct PH4020_006C4020 {
    virtual void s0_006C4020(); virtual void s1(); virtual void s2(); virtual void s3_006C4020(); virtual void s4_006C4020(); virtual void s5_006C4020();
    virtual void *GetProps(); virtual void s7_006C4020();
    virtual void GetPosition(V3c4020_006C4020 *); virtual void s9_006C4020();
    virtual void GetBounds(V3c4020_006C4020 *mn, V3c4020_006C4020 *mx);
};
struct Occ4020_006C4020 {
    virtual void s0_006C4020(); virtual void s1(); virtual void s2();
    virtual PH4020_006C4020 *Holder(); virtual void s4_006C4020(); virtual void s5_006C4020(); virtual void s6_006C4020(); virtual void s7_006C4020(); virtual void s8_006C4020(); virtual void s9_006C4020(); virtual void s10_006C4020(); virtual void s11_006C4020(); virtual void s12_006C4020(); virtual void s13_006C4020();
    virtual int Orientation();
};
struct Mgr4020_006C4020 {
    virtual void s0_006C4020(); virtual void s1(); virtual void s2(); virtual void s3_006C4020(); virtual void s4_006C4020(); virtual void s5_006C4020(); virtual void s6_006C4020(); virtual void s7_006C4020(); virtual void s8_006C4020(); virtual void s9_006C4020();
    virtual void s10_006C4020(); virtual void s11_006C4020(); virtual void s12_006C4020(); virtual void s13_006C4020(); virtual void s14_006C4020(); virtual void s15_006C4020(); virtual void s16_006C4020(); virtual void s17_006C4020(); virtual void s18_006C4020(); virtual void s19_006C4020();
    virtual void s20_006C4020(); virtual void s21_006C4020(); virtual void s22_006C4020();
    virtual void AddFoundation(unsigned int id, int a, V3c4020_006C4020 *pos, float w, float d, int orient, float h);
};
struct LD4020_006C4020 {
    char pad_u1[0x18]; Mgr4020_006C4020 *f18; char pad_0x1c[0xdc - 0x1c]; unsigned int fdc;
    void AddBuildingFoundation(Occ4020_006C4020 *occ, unsigned int id);
};
#pragma code_seg(".text$006C4020")
void LD4020_006C4020::AddBuildingFoundation(Occ4020_006C4020 *occ, unsigned int id)
{
    V3c4020_006C4020 pos;
    occ->Holder()->GetPosition(&pos);
    V3c4020_006C4020 mn, mx;
    occ->Holder()->GetBounds(&mn, &mx);
    int orient = occ->Orientation();
    if (id == 0)
    {
        void * a_108 = occ->Holder()->GetProps();
        GetPropertyValue_5fd480_006C4020(a_108, 0x88fcd877, &id);
        if (id == 0)
        {
            id = fdc;
        }
    }
    f18->AddFoundation(id, 1, &pos, mx.x - mn.x, mx.z - mn.z, orient, -1.0f);
}
#pragma code_seg()
