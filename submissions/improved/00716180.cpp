// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int CreatePathFinder(int);   // +0x18
    virtual int SetupPathFinderForLot(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x28
    virtual int GetBackgroundTraffic(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h__();   // +0x34
    virtual int GetTripScale();   // +0x38
    virtual int GetTripScaleForDisplay();   // +0x3c
    virtual int IsRoadDamaged(int, int);   // +0x40
    virtual int CheckRailAccident(int, int);   // +0x44
    virtual int GetLastMonthlyIncome();   // +0x48
    virtual int SetMaxTripCapacity(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity(int, int);   // +0x50
    virtual int GetTrafficArrived(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint();   // +0x58
    virtual int GetCapacity(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio(int, int, int);   // +0x60
    virtual int GetConnectionCount(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages(int, int);   // +0x68
    virtual int GetFreightScalingFactor();   // +0x6c
    virtual int GetTransitSwitches(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes(int);   // +0x78
    virtual int GetFerryRoutesInUse(int);   // +0x7c
    virtual int GetFerryTerminalCount(int);   // +0x80
    virtual int GetWaterRoute(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats();   // +0x88
    virtual int GetTransitSwitchQueryData(int, int, int);   // +0x8c
    virtual int AreLotsConnected(int, int);   // +0x90
    virtual int GetConnectedOccupantCount(int, int);   // +0x94
    virtual int GetConnectedDestinationCount(int, int);   // +0x98
    virtual int GetSubnetworksForLot(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks(int, int);   // +0xa8
    virtual int slot43(int);   // +0xac
};
struct cISC4TrafficSimulator_VT {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int CreatePathFinder(int);   // +0x18
    virtual int SetupPathFinderForLot(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x28
    virtual int GetBackgroundTraffic(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h__();   // +0x34
    virtual int GetTripScale();   // +0x38
    virtual int GetTripScaleForDisplay();   // +0x3c
    virtual int IsRoadDamaged(int, int);   // +0x40
    virtual int CheckRailAccident(int, int);   // +0x44
    virtual int GetLastMonthlyIncome();   // +0x48
    virtual int SetMaxTripCapacity(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity(int, int);   // +0x50
    virtual int GetTrafficArrived(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint();   // +0x58
    virtual int GetCapacity(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio(int, int, int);   // +0x60
    virtual int GetConnectionCount(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages(int, int);   // +0x68
    virtual int GetFreightScalingFactor();   // +0x6c
    virtual int GetTransitSwitches(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes(int);   // +0x78
    virtual int GetFerryRoutesInUse(int);   // +0x7c
    virtual int GetFerryTerminalCount(int);   // +0x80
    virtual int GetWaterRoute(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats();   // +0x88
    virtual int GetTransitSwitchQueryData(int, int, int);   // +0x8c
    virtual int AreLotsConnected(int, int);   // +0x90
    virtual int GetConnectedOccupantCount(int, int);   // +0x94
    virtual int GetConnectedDestinationCount(int, int);   // +0x98
    virtual int GetSubnetworksForLot(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks(int, int);   // +0xa8
    virtual int slot43(int);   // +0xac
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte)(x))
#define CONCAT32(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte)(x))
#define CONCAT42(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte)(x))
#define CONCAT52(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte)(x))
#define CONCAT62(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte)(x))
#define CONCAT72(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte)(x))
#define CONCAT82(a,b) ((float10)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall FUN_00712190(int *param_1, int _edx, uint param_2, undefined1 *param_3);
int * __fastcall FUN_00712280(int *param_1, int _edx, int *param_2);
undefined4 *  FUN_00712330(int *param_1, int *param_2, undefined4 *param_3);
void __fastcall FUN_007138b0(int param_1);
void __fastcall FUN_00713ab0(int param_1, int _edx, byte param_2, int param_3, int param_4);
int * __fastcall FUN_00713b70(int param_1, int _edx, uint param_2, uint param_3, uint param_4, uint param_5);
void  FUN_00714460(int *param_1);
void __fastcall FUN_00714740(int *param_1, int _edx, int param_2, short param_3, int param_4, uint param_5, uint param_6);
ushort __fastcall FUN_00714940(int param_1, int _edx, undefined1 param_2, undefined1 param_3, uint param_4);
int __fastcall FUN_00714aa0(int param_1, int _edx, int param_2, uint param_3);
undefined4  FUN_00714be0(...);
void __fastcall FUN_007153c0(int param_1, int _edx, undefined4 param_2, int param_3, int param_4);
void __fastcall FUN_007155d0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00715790(int param_1, int _edx, int *param_2, char param_3);
void  FUN_00715940(int param_1, uint param_2, int *param_3, int param_4);
void  FUN_00715cb0(undefined4 *param_1);
void __stdcall FUN_00715fb0(int param_1, int _edx, int param_2, int param_3, uint param_4, uint param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_00716180(uint *param_1, char *param_2);
/* WARNING: Removing unreachable block (ram,0x007171a7) */ /* WARNING: Removing unreachable block (ram,0x00717a09) */ /* WARNING: Removing unreachable block (ram,0x00717a10) */ /* WARNING: Removing unreachable block (ram,0x00717a14) */ /* WARNING: Removing unreachable block (ram,0x00717a1e) */ /* WARNING: Removing unreachable block (ram,0x00717869) */ /* WARNING: Removing unreachable block (ram,0x00717870) */ /* WARNING: Removing unreachable block (ram,0x00717874) */ /* WARNING: Removing unreachable block (ram,0x0071787e) */ /* WARNING: Removing unreachable block (ram,0x007178a0) */ /* WARNING: Removing unreachable block (ram,0x00717a40) */ /* WARNING: Removing unreachable block (ram,0x007178bc) */ /* WARNING: Removing unreachable block (ram,0x007178c0) */ /* WARNING: Removing unreachable block (ram,0x007178cd) */ /* WARNING: Removing unreachable block (ram,0x00717a5e) */ /* WARNING: Removing unreachable block (ram,0x00717a62) */ /* WARNING: Removing unreachable block (ram,0x00717a77) */ void __fastcall FUN_00716ae0(int param_1);
void __fastcall FUN_00717ec0(int param_1, int _edx, int param_2, uint param_3, uint param_4, int param_5);
/* WARNING: Removing unreachable block (ram,0x007187e9) */ void __fastcall FUN_007184e0(int param_1);
void __fastcall FUN_00718800(int param_1, int _edx, undefined4 *param_2, uint *param_3);
void  FUN_00718a30(int param_1, undefined4 *param_2, undefined4 *param_3);
void __fastcall FUN_00718ac0(int param_1);
void __fastcall FUN_00718bb0(int param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_00718c40(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x00718e2e) */ void __fastcall FUN_00718d20(int param_1, int _edx, int *param_2, int *param_3);
/* WARNING: Removing unreachable block (ram,0x007190fd) */ void __fastcall FUN_00718f90(int param_1, int _edx, int *param_2, int *param_3);
void __stdcall FUN_00719250(int *param_1, int _edx, undefined4 param_2);
/* WARNING: Removing unreachable block (ram,0x007193b8) */ undefined4 __fastcall FUN_00719290(int param_1);
void __fastcall FUN_00719910(int param_1, int _edx, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, int param_9, undefined4 param_10);
void __fastcall FUN_0071a860(ushort **param_1, int _edx, ushort *param_2, uint param_3, int param_4, int param_5);
int  FUN_0071be50(undefined1 *param_1, int *param_2);
bool  FUN_0071c0c0(int param_1, int param_2, int param_3);
/* WARNING: Removing unreachable block (ram,0x0071c63a) */ /* WARNING: Removing unreachable block (ram,0x0071c645) */ /* WARNING: Removing unreachable block (ram,0x0071c664) */ /* WARNING: Removing unreachable block (ram,0x0071c668) */ void __fastcall FUN_0071c250(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0071c6c0(int param_1, int _edx, int param_2, int param_3);
uint FUN_0040daf0(...);
uint FUN_00411870(...);
uint FUN_00411d70(...);
uint FUN_00413e60(...);
uint FUN_00423320(...);
uint FUN_0043fde0(...);
uint FUN_00459e80(...);
uint FUN_00461190(...);
uint FUN_00461210(...);
uint FUN_004641b0(...);
uint FUN_00465760(...);
uint FUN_00497a00(...);
uint FUN_004a0350(...);
uint FUN_004b0390(...);
uint FUN_004f0940(...);
uint FUN_004fba20(...);
uint FUN_0050c3b0(...);
uint FUN_0053dc50(...);
uint FUN_00554400(...);
uint FUN_0056d770(...);
uint FUN_00570c50(...);
uint FUN_005cbd90(...);
uint FUN_005cf610(...);
uint FUN_005d17c0(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005f4480(...);
uint FUN_005f4620(...);
uint FUN_005f4700(...);
uint FUN_005f4760(...);
uint FUN_005fd450(...);
uint FUN_005fd480(...);
uint FUN_005fd4f0(...);
uint FUN_005fdac0(...);
uint FUN_005fe330(...);
void __cdecl FUN_005fe6b0(void *, unsigned int, const void *);
uint FUN_005ff000(...);
uint FUN_005ff100(...);
uint FUN_005ff510(...);
uint FUN_005ffb40(...);
uint FUN_005ffcc0(...);
uint FUN_0060cee0(...);
uint FUN_0060d170(...);
uint FUN_0060d1f0(...);
uint FUN_0060d270(...);
uint FUN_0060e210(...);
uint FUN_00624dd0(...);
uint FUN_006266e0(...);
uint FUN_0068bf80(...);
uint FUN_006bdf10(...);
uint FUN_006d6000(...);
uint FUN_006d64b0(...);
uint FUN_006d6510(...);
uint FUN_006d6c30(...);
uint FUN_006d7820(...);
uint FUN_006d90f0(...);
uint FUN_006fcbd0(...);
uint FUN_0070d780(...);
uint FUN_0070d8a0(...);
uint FUN_0070da40(...);
uint FUN_0070dba0(...);
uint FUN_0070dd30(...);
uint FUN_0070ddd0(...);
uint FUN_0070de70(...);
uint FUN_0070dff0(...);
uint FUN_0070eab0(...);
uint FUN_0070eb60(...);
uint FUN_0070eed0(...);
uint FUN_0070ef50(...);
uint FUN_0070f970(...);
uint FUN_0070f9c0(...);
uint FUN_0070f9f0(...);
uint FUN_0070fb30(...);
uint FUN_0070fb70(...);
uint FUN_0070fc70(...);
uint FUN_007104a0(...);
uint FUN_007109b0(...);
uint FUN_00710a70(...);
uint FUN_00710b80(...);
uint FUN_00710dd0(...);
uint FUN_00710f90(...);
uint FUN_007114e0(...);
uint FUN_00711810(...);
uint FUN_00711cd0(...);
uint FUN_00713e90(...);
uint FUN_00713f30(...);
uint FUN_00713f90(...);
uint FUN_00714560(...);
uint FUN_007145e0(...);
uint FUN_007169c0(...);
uint FUN_00717d30(...);
uint FUN_00717e00(...);
uint FUN_00718930(...);
uint FUN_00724760(...);
uint FUN_00725170(...);
uint FUN_00745980(...);
uint FUN_007c61a0(...);
uint FUN_00829bc0(...);
void *__cdecl FUN_008793ec();
uint FUN_00890198(...);
uint FUN_008eba60(...);
void *__cdecl FUN_0090cf54(unsigned int);
void __cdecl FUN_0090cf63(void *);
uint FUN_0090cff9(...);
uint FUN_0090d031(...);
uint FUN_009133da(...);
uint FUN_009134d6(...);
uint FUN_00913a06(...);
uint FUN_00913a46(...);
uint FUN_009eef04(...);
uint FUN_009f0a20(...);
extern undefined DAT_0000000c;
extern undefined DAT_00ab3164;
extern undefined DAT_00ab3174;
extern undefined DAT_00ab31a8;
extern undefined DAT_00ab31d0;
extern undefined DAT_00ab3214;
extern undefined DAT_00ab3244;
extern undefined DAT_00ab325c;
extern undefined DAT_00ab326c;
extern undefined DAT_00ab3280;
extern undefined DAT_00ab3394;
extern undefined DAT_00b207dc;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d8c;
extern undefined DAT_00b43d90;
extern undefined DAT_00b43dc0;
extern undefined DAT_00b43dd8;
extern undefined DAT_00b4b100;
extern undefined DAT_00b4b110;
extern undefined DAT_00b4b33c;
extern undefined DAT_00b4b340;
extern undefined _DAT_00b4b344;
uint NAN;


struct V0 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39(); virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49(); virtual int s50(); virtual int s51(); virtual int s52(); virtual int s53(); virtual int s54(); virtual int s55(); virtual int s56(); virtual int s57(); virtual int s58(); virtual int s59(); virtual int s60(); virtual int s61(); virtual int s62(); virtual int s63(); virtual int s64(); virtual int s65(); virtual int s66(); virtual int s67(); virtual int s68(); virtual int s69(); virtual int s70(); virtual int s71(); virtual int s72(); virtual int s73(); virtual int s74(); virtual int s75(); virtual int s76(); virtual int s77(); virtual int s78(); virtual int s79(); virtual int s80(); virtual int s81(); virtual int s82(); virtual int s83(); virtual int s84(); virtual int s85(); virtual int s86(); virtual int s87(); virtual int s88(); virtual int s89(); virtual int s90(); virtual int s91(); virtual int s92(); virtual int s93(); virtual int s94(); virtual int s95(); virtual int s96(); virtual int s97(); virtual int s98(); virtual int s99(); virtual int s100(); virtual int s101(); virtual int s102(); virtual int s103(); virtual int s104(); virtual int s105(); virtual int s106(); virtual int s107(); virtual int s108(); virtual int s109(); virtual int s110(); virtual int s111(); virtual int s112(); virtual int s113(); virtual int s114(); virtual int s115(); virtual int s116(); virtual int s117(); virtual int s118(); virtual int s119(); virtual int s120(); virtual int s121(); virtual int s122(); virtual int s123(); virtual int s124(); virtual int s125(); virtual int s126(); virtual int s127(); };
struct V1 { virtual int s0(int); virtual int s1(int); virtual int s2(int); virtual int s3(int); virtual int s4(int); virtual int s5(int); virtual int s6(int); virtual int s7(int); virtual int s8(int); virtual int s9(int); virtual int s10(int); virtual int s11(int); virtual int s12(int); virtual int s13(int); virtual int s14(int); virtual int s15(int); virtual int s16(int); virtual int s17(int); virtual int s18(int); virtual int s19(int); virtual int s20(int); virtual int s21(int); virtual int s22(int); virtual int s23(int); virtual int s24(int); virtual int s25(int); virtual int s26(int); virtual int s27(int); virtual int s28(int); virtual int s29(int); virtual int s30(int); virtual int s31(int); virtual int s32(int); virtual int s33(int); virtual int s34(int); virtual int s35(int); virtual int s36(int); virtual int s37(int); virtual int s38(int); virtual int s39(int); virtual int s40(int); virtual int s41(int); virtual int s42(int); virtual int s43(int); virtual int s44(int); virtual int s45(int); virtual int s46(int); virtual int s47(int); virtual int s48(int); virtual int s49(int); virtual int s50(int); virtual int s51(int); virtual int s52(int); virtual int s53(int); virtual int s54(int); virtual int s55(int); virtual int s56(int); virtual int s57(int); virtual int s58(int); virtual int s59(int); virtual int s60(int); virtual int s61(int); virtual int s62(int); virtual int s63(int); virtual int s64(int); virtual int s65(int); virtual int s66(int); virtual int s67(int); virtual int s68(int); virtual int s69(int); virtual int s70(int); virtual int s71(int); virtual int s72(int); virtual int s73(int); virtual int s74(int); virtual int s75(int); virtual int s76(int); virtual int s77(int); virtual int s78(int); virtual int s79(int); virtual int s80(int); virtual int s81(int); virtual int s82(int); virtual int s83(int); virtual int s84(int); virtual int s85(int); virtual int s86(int); virtual int s87(int); virtual int s88(int); virtual int s89(int); virtual int s90(int); virtual int s91(int); virtual int s92(int); virtual int s93(int); virtual int s94(int); virtual int s95(int); virtual int s96(int); virtual int s97(int); virtual int s98(int); virtual int s99(int); virtual int s100(int); virtual int s101(int); virtual int s102(int); virtual int s103(int); virtual int s104(int); virtual int s105(int); virtual int s106(int); virtual int s107(int); virtual int s108(int); virtual int s109(int); virtual int s110(int); virtual int s111(int); virtual int s112(int); virtual int s113(int); virtual int s114(int); virtual int s115(int); virtual int s116(int); virtual int s117(int); virtual int s118(int); virtual int s119(int); virtual int s120(int); virtual int s121(int); virtual int s122(int); virtual int s123(int); virtual int s124(int); virtual int s125(int); virtual int s126(int); virtual int s127(int); };
struct V2 { virtual int s0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3(int,int); virtual int s4(int,int); virtual int s5(int,int); virtual int s6(int,int); virtual int s7(int,int); virtual int s8(int,int); virtual int s9(int,int); virtual int s10(int,int); virtual int s11(int,int); virtual int s12(int,int); virtual int s13(int,int); virtual int s14(int,int); virtual int s15(int,int); virtual int s16(int,int); virtual int s17(int,int); virtual int s18(int,int); virtual int s19(int,int); virtual int s20(int,int); virtual int s21(int,int); virtual int s22(int,int); virtual int s23(int,int); virtual int s24(int,int); virtual int s25(int,int); virtual int s26(int,int); virtual int s27(int,int); virtual int s28(int,int); virtual int s29(int,int); virtual int s30(int,int); virtual int s31(int,int); virtual int s32(int,int); virtual int s33(int,int); virtual int s34(int,int); virtual int s35(int,int); virtual int s36(int,int); virtual int s37(int,int); virtual int s38(int,int); virtual int s39(int,int); virtual int s40(int,int); virtual int s41(int,int); virtual int s42(int,int); virtual int s43(int,int); virtual int s44(int,int); virtual int s45(int,int); virtual int s46(int,int); virtual int s47(int,int); virtual int s48(int,int); virtual int s49(int,int); virtual int s50(int,int); virtual int s51(int,int); virtual int s52(int,int); virtual int s53(int,int); virtual int s54(int,int); virtual int s55(int,int); virtual int s56(int,int); virtual int s57(int,int); virtual int s58(int,int); virtual int s59(int,int); virtual int s60(int,int); virtual int s61(int,int); virtual int s62(int,int); virtual int s63(int,int); virtual int s64(int,int); virtual int s65(int,int); virtual int s66(int,int); virtual int s67(int,int); virtual int s68(int,int); virtual int s69(int,int); virtual int s70(int,int); virtual int s71(int,int); virtual int s72(int,int); virtual int s73(int,int); virtual int s74(int,int); virtual int s75(int,int); virtual int s76(int,int); virtual int s77(int,int); virtual int s78(int,int); virtual int s79(int,int); virtual int s80(int,int); virtual int s81(int,int); virtual int s82(int,int); virtual int s83(int,int); virtual int s84(int,int); virtual int s85(int,int); virtual int s86(int,int); virtual int s87(int,int); virtual int s88(int,int); virtual int s89(int,int); virtual int s90(int,int); virtual int s91(int,int); virtual int s92(int,int); virtual int s93(int,int); virtual int s94(int,int); virtual int s95(int,int); virtual int s96(int,int); virtual int s97(int,int); virtual int s98(int,int); virtual int s99(int,int); virtual int s100(int,int); virtual int s101(int,int); virtual int s102(int,int); virtual int s103(int,int); virtual int s104(int,int); virtual int s105(int,int); virtual int s106(int,int); virtual int s107(int,int); virtual int s108(int,int); virtual int s109(int,int); virtual int s110(int,int); virtual int s111(int,int); virtual int s112(int,int); virtual int s113(int,int); virtual int s114(int,int); virtual int s115(int,int); virtual int s116(int,int); virtual int s117(int,int); virtual int s118(int,int); virtual int s119(int,int); virtual int s120(int,int); virtual int s121(int,int); virtual int s122(int,int); virtual int s123(int,int); virtual int s124(int,int); virtual int s125(int,int); virtual int s126(int,int); virtual int s127(int,int); };
struct V3 { virtual int s0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3(int,int,int); virtual int s4(int,int,int); virtual int s5(int,int,int); virtual int s6(int,int,int); virtual int s7(int,int,int); virtual int s8(int,int,int); virtual int s9(int,int,int); virtual int s10(int,int,int); virtual int s11(int,int,int); virtual int s12(int,int,int); virtual int s13(int,int,int); virtual int s14(int,int,int); virtual int s15(int,int,int); virtual int s16(int,int,int); virtual int s17(int,int,int); virtual int s18(int,int,int); virtual int s19(int,int,int); virtual int s20(int,int,int); virtual int s21(int,int,int); virtual int s22(int,int,int); virtual int s23(int,int,int); virtual int s24(int,int,int); virtual int s25(int,int,int); virtual int s26(int,int,int); virtual int s27(int,int,int); virtual int s28(int,int,int); virtual int s29(int,int,int); virtual int s30(int,int,int); virtual int s31(int,int,int); virtual int s32(int,int,int); virtual int s33(int,int,int); virtual int s34(int,int,int); virtual int s35(int,int,int); virtual int s36(int,int,int); virtual int s37(int,int,int); virtual int s38(int,int,int); virtual int s39(int,int,int); virtual int s40(int,int,int); virtual int s41(int,int,int); virtual int s42(int,int,int); virtual int s43(int,int,int); virtual int s44(int,int,int); virtual int s45(int,int,int); virtual int s46(int,int,int); virtual int s47(int,int,int); virtual int s48(int,int,int); virtual int s49(int,int,int); virtual int s50(int,int,int); virtual int s51(int,int,int); virtual int s52(int,int,int); virtual int s53(int,int,int); virtual int s54(int,int,int); virtual int s55(int,int,int); virtual int s56(int,int,int); virtual int s57(int,int,int); virtual int s58(int,int,int); virtual int s59(int,int,int); virtual int s60(int,int,int); virtual int s61(int,int,int); virtual int s62(int,int,int); virtual int s63(int,int,int); virtual int s64(int,int,int); virtual int s65(int,int,int); virtual int s66(int,int,int); virtual int s67(int,int,int); virtual int s68(int,int,int); virtual int s69(int,int,int); virtual int s70(int,int,int); virtual int s71(int,int,int); virtual int s72(int,int,int); virtual int s73(int,int,int); virtual int s74(int,int,int); virtual int s75(int,int,int); virtual int s76(int,int,int); virtual int s77(int,int,int); virtual int s78(int,int,int); virtual int s79(int,int,int); virtual int s80(int,int,int); virtual int s81(int,int,int); virtual int s82(int,int,int); virtual int s83(int,int,int); virtual int s84(int,int,int); virtual int s85(int,int,int); virtual int s86(int,int,int); virtual int s87(int,int,int); virtual int s88(int,int,int); virtual int s89(int,int,int); virtual int s90(int,int,int); virtual int s91(int,int,int); virtual int s92(int,int,int); virtual int s93(int,int,int); virtual int s94(int,int,int); virtual int s95(int,int,int); virtual int s96(int,int,int); virtual int s97(int,int,int); virtual int s98(int,int,int); virtual int s99(int,int,int); virtual int s100(int,int,int); virtual int s101(int,int,int); virtual int s102(int,int,int); virtual int s103(int,int,int); virtual int s104(int,int,int); virtual int s105(int,int,int); virtual int s106(int,int,int); virtual int s107(int,int,int); virtual int s108(int,int,int); virtual int s109(int,int,int); virtual int s110(int,int,int); virtual int s111(int,int,int); virtual int s112(int,int,int); virtual int s113(int,int,int); virtual int s114(int,int,int); virtual int s115(int,int,int); virtual int s116(int,int,int); virtual int s117(int,int,int); virtual int s118(int,int,int); virtual int s119(int,int,int); virtual int s120(int,int,int); virtual int s121(int,int,int); virtual int s122(int,int,int); virtual int s123(int,int,int); virtual int s124(int,int,int); virtual int s125(int,int,int); virtual int s126(int,int,int); virtual int s127(int,int,int); };
struct V4 { virtual int s0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3(int,int,int,int); virtual int s4(int,int,int,int); virtual int s5(int,int,int,int); virtual int s6(int,int,int,int); virtual int s7(int,int,int,int); virtual int s8(int,int,int,int); virtual int s9(int,int,int,int); virtual int s10(int,int,int,int); virtual int s11(int,int,int,int); virtual int s12(int,int,int,int); virtual int s13(int,int,int,int); virtual int s14(int,int,int,int); virtual int s15(int,int,int,int); virtual int s16(int,int,int,int); virtual int s17(int,int,int,int); virtual int s18(int,int,int,int); virtual int s19(int,int,int,int); virtual int s20(int,int,int,int); virtual int s21(int,int,int,int); virtual int s22(int,int,int,int); virtual int s23(int,int,int,int); virtual int s24(int,int,int,int); virtual int s25(int,int,int,int); virtual int s26(int,int,int,int); virtual int s27(int,int,int,int); virtual int s28(int,int,int,int); virtual int s29(int,int,int,int); virtual int s30(int,int,int,int); virtual int s31(int,int,int,int); virtual int s32(int,int,int,int); virtual int s33(int,int,int,int); virtual int s34(int,int,int,int); virtual int s35(int,int,int,int); virtual int s36(int,int,int,int); virtual int s37(int,int,int,int); virtual int s38(int,int,int,int); virtual int s39(int,int,int,int); virtual int s40(int,int,int,int); virtual int s41(int,int,int,int); virtual int s42(int,int,int,int); virtual int s43(int,int,int,int); virtual int s44(int,int,int,int); virtual int s45(int,int,int,int); virtual int s46(int,int,int,int); virtual int s47(int,int,int,int); virtual int s48(int,int,int,int); virtual int s49(int,int,int,int); virtual int s50(int,int,int,int); virtual int s51(int,int,int,int); virtual int s52(int,int,int,int); virtual int s53(int,int,int,int); virtual int s54(int,int,int,int); virtual int s55(int,int,int,int); virtual int s56(int,int,int,int); virtual int s57(int,int,int,int); virtual int s58(int,int,int,int); virtual int s59(int,int,int,int); virtual int s60(int,int,int,int); virtual int s61(int,int,int,int); virtual int s62(int,int,int,int); virtual int s63(int,int,int,int); virtual int s64(int,int,int,int); virtual int s65(int,int,int,int); virtual int s66(int,int,int,int); virtual int s67(int,int,int,int); virtual int s68(int,int,int,int); virtual int s69(int,int,int,int); virtual int s70(int,int,int,int); virtual int s71(int,int,int,int); virtual int s72(int,int,int,int); virtual int s73(int,int,int,int); virtual int s74(int,int,int,int); virtual int s75(int,int,int,int); virtual int s76(int,int,int,int); virtual int s77(int,int,int,int); virtual int s78(int,int,int,int); virtual int s79(int,int,int,int); virtual int s80(int,int,int,int); virtual int s81(int,int,int,int); virtual int s82(int,int,int,int); virtual int s83(int,int,int,int); virtual int s84(int,int,int,int); virtual int s85(int,int,int,int); virtual int s86(int,int,int,int); virtual int s87(int,int,int,int); virtual int s88(int,int,int,int); virtual int s89(int,int,int,int); virtual int s90(int,int,int,int); virtual int s91(int,int,int,int); virtual int s92(int,int,int,int); virtual int s93(int,int,int,int); virtual int s94(int,int,int,int); virtual int s95(int,int,int,int); virtual int s96(int,int,int,int); virtual int s97(int,int,int,int); virtual int s98(int,int,int,int); virtual int s99(int,int,int,int); virtual int s100(int,int,int,int); virtual int s101(int,int,int,int); virtual int s102(int,int,int,int); virtual int s103(int,int,int,int); virtual int s104(int,int,int,int); virtual int s105(int,int,int,int); virtual int s106(int,int,int,int); virtual int s107(int,int,int,int); virtual int s108(int,int,int,int); virtual int s109(int,int,int,int); virtual int s110(int,int,int,int); virtual int s111(int,int,int,int); virtual int s112(int,int,int,int); virtual int s113(int,int,int,int); virtual int s114(int,int,int,int); virtual int s115(int,int,int,int); virtual int s116(int,int,int,int); virtual int s117(int,int,int,int); virtual int s118(int,int,int,int); virtual int s119(int,int,int,int); virtual int s120(int,int,int,int); virtual int s121(int,int,int,int); virtual int s122(int,int,int,int); virtual int s123(int,int,int,int); virtual int s124(int,int,int,int); virtual int s125(int,int,int,int); virtual int s126(int,int,int,int); virtual int s127(int,int,int,int); };
struct V5 { virtual int s0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3(int,int,int,int,int); virtual int s4(int,int,int,int,int); virtual int s5(int,int,int,int,int); virtual int s6(int,int,int,int,int); virtual int s7(int,int,int,int,int); virtual int s8(int,int,int,int,int); virtual int s9(int,int,int,int,int); virtual int s10(int,int,int,int,int); virtual int s11(int,int,int,int,int); virtual int s12(int,int,int,int,int); virtual int s13(int,int,int,int,int); virtual int s14(int,int,int,int,int); virtual int s15(int,int,int,int,int); virtual int s16(int,int,int,int,int); virtual int s17(int,int,int,int,int); virtual int s18(int,int,int,int,int); virtual int s19(int,int,int,int,int); virtual int s20(int,int,int,int,int); virtual int s21(int,int,int,int,int); virtual int s22(int,int,int,int,int); virtual int s23(int,int,int,int,int); virtual int s24(int,int,int,int,int); virtual int s25(int,int,int,int,int); virtual int s26(int,int,int,int,int); virtual int s27(int,int,int,int,int); virtual int s28(int,int,int,int,int); virtual int s29(int,int,int,int,int); virtual int s30(int,int,int,int,int); virtual int s31(int,int,int,int,int); virtual int s32(int,int,int,int,int); virtual int s33(int,int,int,int,int); virtual int s34(int,int,int,int,int); virtual int s35(int,int,int,int,int); virtual int s36(int,int,int,int,int); virtual int s37(int,int,int,int,int); virtual int s38(int,int,int,int,int); virtual int s39(int,int,int,int,int); virtual int s40(int,int,int,int,int); virtual int s41(int,int,int,int,int); virtual int s42(int,int,int,int,int); virtual int s43(int,int,int,int,int); virtual int s44(int,int,int,int,int); virtual int s45(int,int,int,int,int); virtual int s46(int,int,int,int,int); virtual int s47(int,int,int,int,int); virtual int s48(int,int,int,int,int); virtual int s49(int,int,int,int,int); virtual int s50(int,int,int,int,int); virtual int s51(int,int,int,int,int); virtual int s52(int,int,int,int,int); virtual int s53(int,int,int,int,int); virtual int s54(int,int,int,int,int); virtual int s55(int,int,int,int,int); virtual int s56(int,int,int,int,int); virtual int s57(int,int,int,int,int); virtual int s58(int,int,int,int,int); virtual int s59(int,int,int,int,int); virtual int s60(int,int,int,int,int); virtual int s61(int,int,int,int,int); virtual int s62(int,int,int,int,int); virtual int s63(int,int,int,int,int); virtual int s64(int,int,int,int,int); virtual int s65(int,int,int,int,int); virtual int s66(int,int,int,int,int); virtual int s67(int,int,int,int,int); virtual int s68(int,int,int,int,int); virtual int s69(int,int,int,int,int); virtual int s70(int,int,int,int,int); virtual int s71(int,int,int,int,int); virtual int s72(int,int,int,int,int); virtual int s73(int,int,int,int,int); virtual int s74(int,int,int,int,int); virtual int s75(int,int,int,int,int); virtual int s76(int,int,int,int,int); virtual int s77(int,int,int,int,int); virtual int s78(int,int,int,int,int); virtual int s79(int,int,int,int,int); virtual int s80(int,int,int,int,int); virtual int s81(int,int,int,int,int); virtual int s82(int,int,int,int,int); virtual int s83(int,int,int,int,int); virtual int s84(int,int,int,int,int); virtual int s85(int,int,int,int,int); virtual int s86(int,int,int,int,int); virtual int s87(int,int,int,int,int); virtual int s88(int,int,int,int,int); virtual int s89(int,int,int,int,int); virtual int s90(int,int,int,int,int); virtual int s91(int,int,int,int,int); virtual int s92(int,int,int,int,int); virtual int s93(int,int,int,int,int); virtual int s94(int,int,int,int,int); virtual int s95(int,int,int,int,int); virtual int s96(int,int,int,int,int); virtual int s97(int,int,int,int,int); virtual int s98(int,int,int,int,int); virtual int s99(int,int,int,int,int); virtual int s100(int,int,int,int,int); virtual int s101(int,int,int,int,int); virtual int s102(int,int,int,int,int); virtual int s103(int,int,int,int,int); virtual int s104(int,int,int,int,int); virtual int s105(int,int,int,int,int); virtual int s106(int,int,int,int,int); virtual int s107(int,int,int,int,int); virtual int s108(int,int,int,int,int); virtual int s109(int,int,int,int,int); virtual int s110(int,int,int,int,int); virtual int s111(int,int,int,int,int); virtual int s112(int,int,int,int,int); virtual int s113(int,int,int,int,int); virtual int s114(int,int,int,int,int); virtual int s115(int,int,int,int,int); virtual int s116(int,int,int,int,int); virtual int s117(int,int,int,int,int); virtual int s118(int,int,int,int,int); virtual int s119(int,int,int,int,int); virtual int s120(int,int,int,int,int); virtual int s121(int,int,int,int,int); virtual int s122(int,int,int,int,int); virtual int s123(int,int,int,int,int); virtual int s124(int,int,int,int,int); virtual int s125(int,int,int,int,int); virtual int s126(int,int,int,int,int); virtual int s127(int,int,int,int,int); };
#define VC0(o,n) ((V0*)(o))->s##n()
#define VC1(o,n,a0) ((V1*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

int _memmove(...);


__int64 __stdcall ABI_0090cf63(int);
struct TC_0060cee0_2 { char FUN_0060cee0(int,int); };
void __cdecl ABI_005fe6b0(int,int,int);
struct TC_00497a00_1 { int FUN_00497a00(int); };
//@@block 00716180
#define D4542(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct Tm542 { uint a, b, count, step; char flag; uint* pstep; char FUN_0068bf80(); __forceinline char Chk() { count += step; if (count & 0x3ff) return 0; return FUN_0068bf80(); } };
struct It542 { char a0, a1; int x, y, dir, x0, y0, x1, y1; char FUN_0060cee0(int*, int*);  };
struct Rc542 { int x0, y0, x1, y1; };
struct GN542 { char p0[6]; char flag; char p7[5]; ushort v[4]; GN542* next; };
struct Rw542 { GN542** cells; int a, b; };
struct Vu542 { uint* begin; uint* end; uint* cap; };
struct St5421 { char phase; char p[3]; int x, y, step, x0, p14, xmax, ymax; };
struct DE542 { int* FUN_00497a00(int*); char p[0xc]; int vals[4]; };
struct TN542 { int t0; TN542* parent; TN542* left; TN542* right; int key; ushort val; };
struct RE542 { TN542* hdr; int a, b; };
struct RG542 { RE542* b; RE542* e; };
struct Hl542 { D4542(a) D4542(b) D4542(c) D4542(d) D4542(e) virtual void v17x(); };
struct Hh542 { D4542(a) D4542(b) D4542(c) D4542(d) virtual void g0(); virtual void v17(unsigned __int64 v); };
struct Ob5421 {
  D4542(a0) virtual void* unused();
};
struct Bd542 {
  virtual void a0(); virtual void a1(); virtual void a2();
  virtual Hh542* v3();
  D4542(b) D4542(c) virtual void d0(); virtual void d1();
  virtual void v14(Rc542*);
  D4542(e) D4542(f) D4542(g) D4542(h) D4542(i) D4542(j) D4542(k) D4542(l) D4542(m)
  virtual void n0(); virtual void n1(); virtual void n2();
  virtual RG542* v54();
};
struct Gr542 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual Bd542* v6(int, int, int); };
struct Al542 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void* alloc(int); virtual void release(void*); };
struct Sv542 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void v5(uint, uint, void*); };
struct Pt542 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void v6(int*, int*); };
struct LN542 { LN542* next; LN542* prev; Pt542* v; };
struct LH542 { LN542* head; void FUN_00411d70(); };
struct Rf542 { Al542* p; void FUN_00411870(); };
struct Lm542 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void v16(LH542*); };
struct Tr542 {
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
  D4542(b) D4542(c) D4542(d) D4542(e)
  virtual int v20(void*, int);
  bool Run(uint* pos, St5421* st);
  void* FUN_007114e0(int, int, int);
};
#define F5421(T, o) (*(T*)((char*)this + (o)))
#define GD542 (*(Al542**)&DAT_00b207dc)
#define STP542 (*(uint*)&DAT_00b4b33c)
#define CNT542 (*(int*)&DAT_00b4b340)
#define TAIL542(rv) \
  { \
    int k = c >> 10; \
    if (k != 0) { \
      if (k > 0x14) { \
        int t = CNT542 + 1; \
        CNT542 = t; \
        if (t >= 0x10) { \
          uint s = STP542; \
          CNT542 = 0; \
          if (s > 1) { \
            STP542 = s >> 1; \
            return rv; \
          } \
        } \
      } else if (k < 5) { \
        int t = CNT542 - 1; \
        CNT542 = t; \
        if (t <= -4) { \
          uint s = STP542; \
          CNT542 = 0; \
          if (s < 0x400) { \
            STP542 = s + s; \
          } \
        } \
      } \
    } \
    return rv; \
  }
#pragma code_seg(".text$00716180")
bool Tr542::Run(uint* pos, St5421* st)
{
    TN542 *a;
    Tm542 tm;
    Vu542 vec;
    It542 it;
    Gr542* grid;
    Bd542* obj;
    uint c;
    int ax, ay;
    char g = *(char*)&_DAT_00b4b344;
    if (!(g & 1))
    {
        *(uint*)&_DAT_00b4b344 |= 1;
        STP542 = 0x400;
        CNT542 = 0;
    }
    tm.a = pos[0];
    tm.b = pos[1];
    tm.count = 0;
    tm.step = STP542;
    tm.flag = 0;
    tm.pstep = &STP542;
    grid = *(Gr542**)&DAT_00b43d08;
    vec.begin = 0;
    vec.end = 0;
    vec.cap = 0;
    vec.begin = (uint*)FUN_0090cf54(0x100);
    vec.end = vec.begin;
    vec.cap = vec.begin + 0x40;
    while (!tm.Chk())
    {
        if (!(st->phase != 2))
        {
            goto finish;
        }
        if (st->phase == 0)
        {
            st->phase = 1;
        }
        else
        {
            st->x = st->x + st->step;
            if (st->x > st->xmax)
            {
                st->x = st->x0;
                st->y = st->y + st->step;
                if (st->y > st->ymax)
                {
                    goto set2;
                }
            }
        }
        int a_10 = st->x;
        {
            int a_106 = st->y;
            obj = grid->v6(a_10, a_106, 1);
        }
        if (obj == 0)
        {
            continue;
        }
        {
            Rc542 rc;
            int x0, y0, x1, y1, lim;
            uint* b;
            uint* e;
            int n;
            obj->v14(&rc);
            x0 = rc.x0 - 1;
            x1 = rc.x1 + 1;
            y0 = rc.y0 - 1;
            y1 = rc.y1 + 1;
            it.a1 = 0;
            it.dir = 1;
            if (x0 < 0)
            {
                x0 = 0;
            }
            if (y0 < 0)
            {
                y0 = 0;
            }
            lim = F5421(int, 0x194);
            if (x1 > lim)
            {
                x1 = lim;
            }
            lim = F5421(int, 0x198);
            if (y1 > lim)
            {
                y1 = lim;
            }
            it.x0 = x0;
            it.y0 = y0;
            it.x1 = x1;
            it.y1 = y1;
            if (x1 < x0)
            {
                it.x1 = x0;
            }
            if (y1 < y0)
            {
                it.y1 = y0;
            }
            uint* c_75 = *(uint* *)&vec.begin;
            b = c_75;
            it.x = x0;
            it.y = y0;
            e = b;
            n = 0;
            it.a0 = 0;
            vec.end = e;
            if (!it.FUN_0060cee0(&ax, &ay))
            {
                goto clear;
            }
            do
            {
                if ((ax >= rc.x0 && ax <= rc.x1) || (ay >= rc.y0 && ay <= rc.y1))
                {
                    GN542* nd = F5421(Rw542*, 0x7c)[ax].cells[ay];
                    if (nd != 0)
                    {
                        do
                        {
                            if (nd->flag == 1)
                            {
                                ushort* pv = nd->v;
                                int cnt = 4;
                                do
                                {
                                    uint val = *pv;
                                    if (val != 0)
                                    {
                                        int j = 0;
                                        if (n > 0)
                                        {
                                            do
                                            {
                                                if (b[j] == val)
                                                {
                                                    goto skip;
                                                }
                                                j++;
                                            }
                                            while (j < n);
                                        }
                                        if (e != vec.cap)
                                        {
                                            if (e != 0)
                                            {
                                                *e = val;
                                                e = vec.end;
                                                b = vec.begin;
                                            }
                                            e = e + 1;
                                        }
                                        else
                                        {
                                            uint* oldEnd = e;
                                            uint sz = e - b;
                                            uint one = 1;
                                            uint* pm = &one;
                                            uint cap;
                                            uint* mem;
                                            uint* dst;
                                            if (!(sz < one))
                                            {
                                                uint cur = sz;
                                                pm = &cur;
                                            }
                                            cap = *pm + sz;
                                            if (cap != 0)
                                            {
                                                mem = (uint*)FUN_0090cf54(cap * 4);
                                                b = vec.begin;
                                            }
                                            else
                                            {
                                                mem = 0;
                                            }
                                            if (b == oldEnd)
                                            {
                                                dst = mem;
                                            }
                                            else
                                            {
                                                int bytes = (char*)oldEnd - (char*)b;
                                                dst = (uint*)((char*)_memmove(mem, b, bytes) + bytes);
                                            }
                                            *dst = val;
                                            e = dst + 1;
                                            if (vec.begin != 0)
                                            {
                                                FUN_0090cf63(vec.begin);
                                            }
                                            b = mem;
                                            vec.begin = b;
                                            vec.cap = mem + cap;
                                        }
                                        vec.end = e;
                                        n++;
                                    }
                                    skip:
                                    pv = pv + 1;
                                    cnt = cnt - 1;
                                }
                                while (cnt != 0);
                                break;
                            }
                            nd = nd->next;
                        }
                        while (nd != 0);
                    }
                }
            }
            while (it.FUN_0060cee0(&ax, &ay));
            if (n != 0)
            {
                FUN_005fe6b0((obj->v3()), 0x2a4f9c74, &vec);
                {
                    RG542* rg = obj->v54();
                    RE542* ri = rg->b;
                    if (ri != rg->e)
                    {
                        do
                        {
                            TN542* hdr = ri->hdr;
                            TN542* tn = hdr->left;
                            if (tn != hdr)
                            {
                                do
                                {
                                    int key = tn->key;
                                    long q = 0;
                                    ushort w0 = tn->val;
                                    TN542* d;
                                    if (n > 0)
                                    {
                                        do
                                        {
                                            int* slot = F5421(DE542*, 0x64)[vec.begin[q]].FUN_00497a00(&key);
                                            *slot = *slot + w0;
                                            q++;
                                        }
                                        while (q < n);
                                    }
                                    a = tn;
                                    d = tn->right;
                                    if (d != 0)
                                    {
                                        a = d;
                                        d = a->left;
                                        if (d != 0)
                                        {
                                            do
                                            {
                                                a = d;
                                                d = a->left;
                                            }
                                            while (d != 0);
                                        }
                                    }
                                    else
                                    {
                                        d = tn->parent;
                                        if (d->right == tn)
                                        {
                                            TN542* c_233 = *(TN542* *)&d->right;
                                            TN542* c_328 = c_233;
                                            TN542* c_294 = c_328;
                                            do
                                            {
                                                a = d;
                                                d = d->parent;
                                            }
                                            while (c_294 == a);
                                        }
                                        if (a->right != d)
                                        {
                                            a = d;
                                        }
                                    }
                                    tn = a;
                                }
                                while (tn != hdr);
                            }
                            ri = ri + 1;
                        }
                        while (ri != rg->e);
                    }
                }
                {
                    void* hold = obj->v3();
                    int q = 0;
                    if (n > 0)
                    {
                        do
                        {
                            int i = 0;
                            {
                                int* pd = F5421(DE542*, 0x64)[vec.begin[q]].vals;
                                do
                                {
                                    *pd += v20(hold, i);
                                    i++;
                                    pd++;
                                }
                                while (i < 4);
                            }
                            q++;
                        }
                        while (q < n);
                    }
                }
                continue;
            }
        }
        clear:
        obj->v3()->v17(0x2a4f9c74);
        continue;
        finish:
        set2:
        st->phase = 2;
        {
            LH542 lh;
            LN542* e;
            LN542* n;
            {
                Al542* al = GD542;
                lh.head = 0;
                if (al == 0)
                {
                    al = GD542;
                    {
                        Rf542 rf;
                        Sv542* sv;
                        rf.p = 0;
                        sv = (Sv542*)FUN_008793ec();
                        if (sv != 0)
                        {
                            sv->v5(0x3ae4bea3, 0x3ae4beab, &rf);
                        }
                        GD542 = rf.p;
                        rf.FUN_00411870();
                    }
                }
                e = (LN542*)al->alloc(0xc);
                e->next = e;
                e->prev = e;
                lh.head = e;
                (*(Lm542**)&DAT_00b43d8c)->v16((&lh));
                e = lh.head;
                n = e->next;
                if (n != e)
                {
                    do
                    {
                        int x, y, gx, gy;
                        GN542* gn;
                        n->v->v6(&x, &y);
                        gx = x;
                        gy = y;
                        if (x == -1)
                        {
                            gx = 0;
                        }
                        else
                        {
                            if (x == F5421(int, 0x20))
                            {
                                gx = F5421(int, 0x28);
                            }
                            else
                            {
                                if (y == -1)
                                {
                                    gy = 0;
                                }
                                else
                                {
                                    if (y == F5421(int, 0x24))
                                    {
                                        gy = F5421(int, 0x2c);
                                    }
                                }
                            }
                        }
                        gn = F5421(Rw542*, 0x7c)[gx].cells[gy];
                        if (gn != 0)
                        {
                            do
                            {
                                if (gn->flag == 1)
                                {
                                    void* hold = FUN_007114e0(1, x, y);
                                    if (hold != 0)
                                    {
                                        int vals[4];
                                        int i = 0;
                                        ushort* pv;
                                        int cnt;
                                        do
                                        {
                                            vals[i] = v20(hold, i);
                                            i++;
                                        }
                                        while (i < 4);
                                        pv = gn->v;
                                        cnt = 4;
                                        do
                                        {
                                            ushort u = *pv;
                                            if (u != 0)
                                            {
                                                int* pd = F5421(DE542*, 0x64)[u].vals;
                                                long j;
                                                j = 0;
                                                do
                                                {
                                                    *pd = *pd + vals[j];
                                                    pd++;
                                                    j++;
                                                }
                                                while (j < 4);
                                            }
                                            pv = pv + 1;
                                            cnt = cnt - 1;
                                        }
                                        while (cnt != 0);
                                    }
                                    break;
                                }
                                gn = gn->next;
                            }
                            while (gn != 0);
                        }
                        n = n->next;
                    }
                    while (e != n);
                }
                lh.FUN_00411d70();
                {
                    LN542* dead = lh.head;
                    al = GD542;
                    if (al == 0)
                    {
                        Sv542* sv;
                        {
                            Rf542 rf;
                            rf.p = 0;
                            Sv542* c_25 = sv;
                            sv = (Sv542*)FUN_008793ec();
                            if (sv != 0)
                            {
                                sv->v5(0x3ae4bea3, 0x3ae4beab, &rf);
                            }
                            GD542 = rf.p;
                            rf.FUN_00411870();
                        }
                        al = GD542;
                    }
                    al->release(dead);
                }
            }
            if (vec.begin != 0)
            {
                FUN_0090cf63(vec.begin);
            }
            c = tm.count;
            TAIL542(1)
        }
    }
    if (vec.begin != 0)
    {
        FUN_0090cf63(vec.begin);
    }
    uint c_s1 = tm.count;
    TAIL542(0)
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00716180
// cleaner: volatile removed (automatic)
// submitted: noratheexplora
// fixes-bug: the null check of obj came after obj->v14(&rc) had already been called
// improves: 00716180
