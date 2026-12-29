//@@block 005337E0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FireTruck_00a985f0_VT_005337E0 {        // vtable 00a985f0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_005337E0(int, int);   // +0x0
    virtual int slot1_005337E0();   // +0x4
    virtual int slot2_005337E0();   // +0x8
    virtual int HasProperty_005337E0(int);   // +0xc
    virtual int GetPropertyList_005337E0(int);   // +0x10
    virtual int GetProperty_005337E0(int, int, int);   // +0x14
    virtual int GetProperty_6_005337E0(int, int, int);   // +0x18
    virtual int GetProperty_7_005337E0(int, int);   // +0x1c
    virtual int GetProperty_8_005337E0(int, int);   // +0x20
    virtual int GetProperty_9_005337E0(int);   // +0x24
    virtual int AddProperty_005337E0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_005337E0(int, int, int);   // +0x2c
    virtual int AddProperty_12_005337E0(int, int, int);   // +0x30
    virtual int AddProperty_13_005337E0(int, int, int);   // +0x34
    virtual int AddProperty_14_005337E0(int, int, int);   // +0x38
    virtual int AddProperty_15_005337E0(int, int);   // +0x3c
    virtual int CopyAddProperty_005337E0(int, int);   // +0x40
    virtual int RemoveProperty_005337E0(int, int);   // +0x44
    virtual int RemoveAllProperties_005337E0(int);   // +0x48
    virtual int EnumProperties_005337E0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_005337E0(int, int);   // +0x50
    virtual int CompactProperties_005337E0();   // +0x54
    virtual int slot22_005337E0(int);   // +0x58
    virtual int slot23_005337E0(int);   // +0x5c
    virtual int slot24_005337E0(int);   // +0x60
};
struct cSC4FireTruck_00a98654_VT_005337E0 {        // vtable 00a98654, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005337E0(int, int);   // +0x0
    virtual int slot1_005337E0();   // +0x4
    virtual int slot2_005337E0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FireTruck_00a986f8_VT_005337E0 {        // vtable 00a986f8, 27 slots (OpenSC4 ABI tables)
    virtual int slot0_005337E0();   // +0x0
    virtual int slot1_005337E0();   // +0x4
    virtual int slot2_005337E0();   // +0x8
    virtual int slot3_005337E0();   // +0xc
    virtual int slot4_005337E0();   // +0x10
    virtual int slot5_005337E0();   // +0x14
    virtual int slot6_005337E0();   // +0x18
    virtual int slot7_005337E0();   // +0x1c
    virtual int slot8_005337E0();   // +0x20
    virtual int slot9_005337E0();   // +0x24
    virtual int slot10_005337E0();   // +0x28
    virtual int slot11_005337E0();   // +0x2c
    virtual int slot12_005337E0();   // +0x30
    virtual int slot13_005337E0();   // +0x34
    virtual int slot14_005337E0();   // +0x38
    virtual int slot15_005337E0();   // +0x3c
    virtual int slot16_005337E0();   // +0x40
    virtual int slot17_005337E0();   // +0x44
    virtual int slot18_005337E0();   // +0x48
    virtual int slot19_005337E0();   // +0x4c
    virtual int slot20_005337E0();   // +0x50
    virtual int slot21_005337E0();   // +0x54
    virtual int slot22_005337E0();   // +0x58
    virtual int slot23_005337E0();   // +0x5c
    virtual int slot24_005337E0();   // +0x60
    virtual int SetDispatchState_005337E0(int);   // +0x64
    virtual int GetDispatchState_005337E0();   // +0x68
};
struct cISC4Automaton_VT_005337E0 {        // interface of cSC4FireTruck, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AsOccupant_005337E0();   // +0x14
    virtual int AsOccupant_6_005337E0();   // +0x18
    virtual int GetPosition_005337E0(int);   // +0x1c
    virtual int SetPosition_005337E0(int);   // +0x20
    virtual int SetVisible_005337E0(int);   // +0x24
    virtual int SetDestination_005337E0(int);   // +0x28
    virtual int GetDestination_005337E0(int);   // +0x2c
    virtual int GetTransform_005337E0(int);   // +0x30
    virtual int Remove(int);   // +0x34
    virtual int SetOrientation(int);   // +0x38
    virtual int GetOrientation(int);   // +0x3c
    virtual int MoveTo(int, int);   // +0x40
    virtual int GetRadius_005337E0();   // +0x44
    virtual int GetDisabled_005337E0();   // +0x48
    virtual int PlayAnim_005337E0(int);   // +0x4c
    virtual int PlayAnim_20_005337E0(int);   // +0x50
    virtual int PlayAnimByName_005337E0(int);   // +0x54
    virtual int AttachAnim_005337E0(int, int, int, int);   // +0x58
    virtual int GetCallNumber_005337E0();   // +0x5c
    virtual int SetCallNumber_005337E0(int);   // +0x60
    virtual int SetDispatchState_005337E0(int);   // +0x64
    virtual int GetDispatchState_005337E0();   // +0x68
    virtual int GetDispatchInfoID_005337E0();   // +0x6c
    virtual int SetDispatchInfoID_005337E0(int);   // +0x70
    virtual int ReturnToSourceOccupant_005337E0();   // +0x74
    virtual int SetAutomataFlag_005337E0(int, int);   // +0x78
    virtual int CheckAutomataFlag_005337E0(int);   // +0x7c
    virtual int GetOpacity_005337E0();   // +0x80
    virtual int SetOpacity_005337E0(int, int);   // +0x84
    virtual int GetCurrentSpeed_005337E0();   // +0x88
    virtual int GetDefaultSpeed_005337E0();   // +0x8c
    virtual int SetSpeed_005337E0(int, int);   // +0x90
    virtual int GetMaxSpeed_005337E0();   // +0x94
    virtual int GetActualSpeed_005337E0();   // +0x98
    virtual int AddCallback_005337E0(int);   // +0x9c
    virtual int RemoveCallback_005337E0(int);   // +0xa0
    virtual int AddRegEffect_005337E0(int, int);   // +0xa4
    virtual int FindRegEffect_005337E0(int);   // +0xa8
    virtual int RemoveRegEffect_005337E0(int);   // +0xac
    virtual int StartNamedEffects_005337E0(int, int);   // +0xb0
    virtual int StopNamedEffects_005337E0(int, int);   // +0xb4
    virtual int ToggleNamedEffects_005337E0(int, int, int);   // +0xb8
    virtual int RecreateNamedEffects_005337E0(int, int, int);   // +0xbc
    virtual int GetLeader_005337E0();   // +0xc0
    virtual int SetLeader_005337E0(int);   // +0xc4
    virtual int FindDrivingAutomaton_005337E0();   // +0xc8
    virtual int SetState_005337E0(int, int, int, int, int, int, int);   // +0xcc
    virtual int PushState_005337E0(int, int, int, int, int, int, int);   // +0xd0
    virtual int PopState_005337E0();   // +0xd4
    virtual int SetBehavior_005337E0(int, int);   // +0xd8
    virtual int PushBehavior_005337E0(int, int);   // +0xdc
    virtual int GetState_005337E0();   // +0xe0
    virtual int FindState_005337E0(int);   // +0xe4
    virtual int PrevState_005337E0(int);   // +0xe8
    virtual int GetBehavior_005337E0();   // +0xec
    virtual int HandlePlayerDriveCommand_005337E0(int, int);   // +0xf0
    virtual int StartSFX_005337E0(int);   // +0xf4
    virtual int StopSFX_005337E0(int);   // +0xf8
    virtual int GetPriority_005337E0();   // +0xfc
    virtual int SetPriority_005337E0(int);   // +0x100
    virtual int HandleCollision_005337E0(int, int);   // +0x104
    virtual int GetCollidePosition_005337E0(int);   // +0x108
    virtual int GetAutomataGroup_005337E0();   // +0x10c
    virtual int RegisterInGameDataRegistry_005337E0();   // +0x110
    virtual int UnregisterInGameDataRegistry_005337E0();   // +0x114
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_005337E0; typedef unsigned int undefined4; typedef unsigned long long undefined5_005337E0;
typedef unsigned long long undefined6_005337E0; typedef unsigned long long undefined7_005337E0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_005337E0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_005337E0; typedef unsigned int uint3_005337E0;
typedef int code(...); typedef long double float10_005337E0; typedef unsigned short wchar16_005337E0; typedef int bool32_005337E0;
typedef unsigned int dword_005337E0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_005337E0;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_005337E0)(x))
#define SUB12(x,o) ((ushort)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_005337E0)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_005337E0)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_005337E0)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_005337E0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_005337E0)(x))
#define SUB22(x,o) ((ushort)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_005337E0)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_005337E0)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_005337E0)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_005337E0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_005337E0)(x))
#define SUB32(x,o) ((ushort)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_005337E0)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_005337E0)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_005337E0)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_005337E0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_005337E0)(x))
#define SUB42(x,o) ((ushort)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_005337E0)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_005337E0)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_005337E0)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_005337E0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_005337E0)(x))
#define SUB52(x,o) ((ushort)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_005337E0)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_005337E0)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_005337E0)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_005337E0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_005337E0)((a)+(b))<(ulonglong_005337E0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_005337E0)(x))
#define SUB62(x,o) ((ushort)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_005337E0)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_005337E0)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_005337E0)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_005337E0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_005337E0)((a)+(b))<(ulonglong_005337E0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_005337E0)(x))
#define SUB72(x,o) ((ushort)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_005337E0)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_005337E0)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_005337E0)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_005337E0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_005337E0)((a)+(b))<(ulonglong_005337E0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_005337E0)(x))
#define SUB82(x,o) ((ushort)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_005337E0)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_005337E0)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_005337E0)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_005337E0)((ulonglong_005337E0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_005337E0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_005337E0)((a)+(b))<(ulonglong_005337E0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void  FUN_00530200_005337E0(undefined4 *arg1, int arg2, undefined4 arg3, int arg4, int arg5, undefined2 *arg6, undefined2 *arg7, undefined4 arg8, undefined4 *arg9, undefined2 *arg10, undefined2 *arg11, undefined2 *arg12, int arg13);
undefined4  FUN_005302d0_005337E0(undefined4 arg1, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7, undefined4 arg8, undefined4 arg9, undefined4 arg10, undefined4 arg11, undefined4 arg12, undefined4 arg13, undefined4 arg14, undefined4 arg15, undefined4 arg16, undefined4 arg17, undefined4 arg18, undefined4 arg19, undefined4 arg20, undefined4 arg21);
undefined4  FUN_005303c0_005337E0(undefined4 arg1, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7, undefined4 arg8, undefined4 arg9, undefined4 arg10, undefined4 arg11, undefined4 arg12, undefined4 arg13, undefined4 arg14, undefined4 arg15, undefined4 arg16, undefined4 arg17, undefined4 arg18, undefined4 arg19, undefined4 arg20, undefined4 arg21);
undefined4 __fastcall FUN_005304b0_005337E0(int *arg1);
undefined4  FUN_00530530_005337E0(undefined4 arg1, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7, undefined4 arg8, undefined4 arg9, undefined4 arg10, undefined4 arg11, undefined4 arg12, undefined4 arg13);
undefined4  FUN_005306b0_005337E0(undefined4 arg1, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7, undefined4 arg8, undefined4 arg9, undefined4 arg10, undefined4 arg11, undefined4 arg12, undefined4 arg13);
int * __fastcall FUN_00530730_005337E0(int *arg1, int _edx, int *arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8, int arg9, int arg10);
void __fastcall FUN_00530af0_005337E0(int *arg1, int _edx, char arg2);
void __fastcall FUN_00530cc0_005337E0(int *arg1, int _edx, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8, int arg9, int arg10, int arg11, int arg12, int arg13, uint arg14);
void __fastcall FUN_005313d0_005337E0(int *arg1, int _edx, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8, int arg9, int arg10, int arg11, int arg12, int arg13, uint arg14);
void __fastcall FUN_00531b50_005337E0(int *arg1, int _edx, int arg2, int arg3, int arg4, int arg5, int arg6, undefined4 arg7, int arg8, int arg9, int arg10, int arg11, undefined4 arg12, int arg13);
void __fastcall FUN_00531d90_005337E0(int *arg1, int _edx, int arg2, int arg3, int arg4, int arg5, int arg6, undefined4 arg7, int arg8, int arg9, int arg10, int arg11, undefined4 arg12, int arg13);
void  FUN_00531fd0_005337E0(undefined4 arg1, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7, undefined4 arg8, undefined4 arg9, undefined4 arg10, undefined4 arg11, undefined4 arg12);
void  FUN_00532040_005337E0(undefined4 arg1, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7, undefined4 arg8, undefined4 arg9, undefined4 arg10, undefined4 arg11, undefined4 arg12);
void  FUN_005320b0_005337E0(undefined4 arg1, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7, undefined4 arg8, undefined4 arg9, undefined4 arg10, undefined4 arg11, undefined4 arg12);
int  FUN_00532120_005337E0(undefined4 arg1, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7, undefined4 arg8, undefined4 arg9, undefined4 arg10, undefined4 arg11, undefined4 arg12);
undefined4 * __fastcall FUN_00532190_005337E0(undefined4 *arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall GetDebugExtraText_00532290_005337E0(int *arg1);
int * __fastcall FUN_00532430_005337E0(int *arg1, int _edx, int *arg2);
void __fastcall HandleDispatched_005329B0_005337E0(int *arg1, int _edx, int *arg2, int *arg3);
void __fastcall FUN_00532ae0_005337E0(int *arg1, int _edx, undefined4 *arg2, undefined4 *arg3);
void __fastcall FUN_00532c40_005337E0(int arg1);
void __fastcall FUN_00532d30_005337E0(int arg1);
void __fastcall HandlePlayerDriveCommand_00532D80_005337E0(int *arg1, int _edx, int arg2, undefined4 arg3);
undefined4 __fastcall FUN_00532e90_005337E0(int *arg1);
/* WARNING: Removing unreachable block (ram,0x00532f86) */ char __fastcall FUN_00532f20_005337E0(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_005332c0_005337E0(int *arg1);
void __fastcall FUN_005336c0_005337E0(int *arg1, int _edx, undefined4 arg2);
undefined4 * __fastcall FUN_005337e0_005337E0(undefined4 *arg1);
undefined4 __fastcall FUN_005339b0_005337E0(int *arg1);
char  FUN_00533b40_005337E0(int *arg1);
undefined4 * __fastcall FUN_00533ba0_005337E0(undefined4 *arg1);
void  FUN_00534360_005337E0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3, float *arg4);
uint __fastcall Read_00534400_005337E0(int arg1, int _edx, int *arg2);
undefined4 __fastcall PlaceSelf_00534460_005337E0(int *arg1);
uint FUN_004081d0_005337E0(...);
uint FUN_00408480_005337E0(...);
uint FUN_00408a70_005337E0(...);
uint FUN_00410f00_005337E0(...);
uint FUN_00431af0_005337E0(...);
uint FUN_00432150_005337E0(...);
uint FUN_00432d40_005337E0(...);
uint FUN_004fa960_005337E0(...);
uint Read_004FB080_005337E0(...);
uint FUN_004fb0b0_005337E0(...);
uint HandleDispatched_00505860_005337E0(...);
uint FUN_005059c0_005337E0(...);
uint FUN_0050b400_005337E0(...);
uint FUN_0050ce60_005337E0(...);
uint HandlePlayerDriveCommand_0052F780_005337E0(...);
uint FUN_0052fae0_005337E0(...);
uint FUN_0052fb80_005337E0(...);
uint FUN_0052fcb0_005337E0(...);
uint FUN_0052ff60_005337E0(...);
uint FUN_00530130_005337E0(...);
uint FUN_00530180_005337E0(...);
uint FUN_005305b0_005337E0(...);
uint FUN_00530630_005337E0(...);
uint FUN_00530a20_005337E0(...);
uint FUN_00530a80_005337E0(...);
uint FUN_00530c70_005337E0(...);
uint FUN_00532660_005337E0(...);
uint FUN_00533030_005337E0(...);
uint FUN_00533290_005337E0(...);
uint FUN_00533410_005337E0(...);
uint FUN_00544890_005337E0(...);
uint FUN_00546cb0_005337E0(...);
uint FUN_00547ef0_005337E0(...);
uint FUN_0054a2a0_005337E0(...);
uint FUN_00553aa0_005337E0(...);
uint FUN_0055bcf0_005337E0(...);
uint FUN_005628f0_005337E0(...);
uint FUN_00562ac0_005337E0(...);
uint FUN_005d9730_005337E0(...);
uint FUN_005d9fa0_005337E0(...);
uint FUN_005da550_005337E0(...);
uint FUN_005e55e0_005337E0(...);
uint FUN_005ea080_005337E0(...);
uint FUN_00602640_005337E0(...);
uint FUN_006da8d0_005337E0(...);
uint FUN_006db440_005337E0(...);
uint FUN_0090cf54_005337E0(...);
uint FUN_0090cf63_005337E0(...);
uint FUN_0090f574_005337E0(...);
uint FUN_009139b9_005337E0(...);
uint FUN_00913a46_005337E0(...);
uint FUN_009eef04_005337E0(...);
uint FUN_00a7b460_005337E0(...);
extern undefined DAT_00b09b18_005337E0;
extern undefined DAT_00b227fc_005337E0;
extern undefined DAT_00b22800_005337E0;
extern undefined DAT_00b22810_005337E0;
extern undefined DAT_00b22814_005337E0;
extern undefined DAT_00b22898_005337E0;
extern undefined DAT_00b43cec_005337E0;
extern undefined DAT_00b43d54_005337E0;
extern undefined DAT_00b43d70_005337E0;
extern undefined DAT_00b43d78_005337E0;
extern undefined DAT_00b43d98_005337E0;
extern undefined PTR_FUN_00a80810_005337E0;
extern undefined PTR_FUN_00a949a0_005337E0;
extern undefined PTR_FUN_00a949b8_005337E0;
extern undefined PTR_FUN_00a980b4_005337E0;
extern undefined PTR_FUN_00a980c4_005337E0;
extern undefined PTR_FUN_00a980d8_005337E0;
extern undefined PTR_FUN_00a9813c_005337E0;
extern undefined PTR_FUN_00a98158_005337E0;
extern undefined PTR_FUN_00a981e0_005337E0;
extern undefined PTR_FUN_00a98598_005337E0;
extern undefined PTR_FUN_00a985b0_005337E0;
extern undefined PTR_FUN_00a985cc_005337E0;
extern undefined PTR_FUN_00a985dc_005337E0;
extern undefined PTR_FUN_00a985f0_005337E0;
extern undefined PTR_FUN_00a98654_005337E0;
extern undefined PTR_FUN_00a98670_005337E0;
extern undefined PTR_FUN_00a986f8_005337E0;
extern undefined PTR_FUN_00a98a30_005337E0;
extern undefined PTR_FUN_00a98a40_005337E0;
extern undefined PTR_FUN_00a98a58_005337E0;
extern undefined PTR_FUN_00a98abc_005337E0;
extern undefined PTR_FUN_00a98ad8_005337E0;
extern undefined PTR_FUN_00a98b60_005337E0;
extern undefined _DAT_00b227fc_005337E0;
extern undefined _DAT_00b22804_005337E0;
extern undefined _DAT_00b22808_005337E0;
extern undefined _DAT_00b2280c_005337E0;
extern uint iRamebfb0404_005337E0;


struct V0_005337E0 { virtual int s0_005337E0(); virtual int s1(); virtual int s2(); virtual int s3_005337E0(); virtual int s4_005337E0(); virtual int s5_005337E0(); virtual int s6_005337E0(); virtual int s7_005337E0(); virtual int s8_005337E0(); virtual int s9_005337E0(); virtual int s10_005337E0(); virtual int s11_005337E0(); virtual int s12_005337E0(); virtual int s13_005337E0(); virtual int s14_005337E0(); virtual int s15_005337E0(); virtual int s16_005337E0(); virtual int s17_005337E0(); virtual int s18_005337E0(); virtual int s19_005337E0(); virtual int s20_005337E0(); virtual int s21_005337E0(); virtual int s22_005337E0(); virtual int s23_005337E0(); virtual int s24_005337E0(); virtual int s25_005337E0(); virtual int s26_005337E0(); virtual int s27_005337E0(); virtual int s28_005337E0(); virtual int s29_005337E0(); virtual int s30_005337E0(); virtual int s31_005337E0(); virtual int s32_005337E0(); virtual int s33_005337E0(); virtual int s34_005337E0(); virtual int s35_005337E0(); virtual int s36_005337E0(); virtual int s37_005337E0(); virtual int s38_005337E0(); virtual int s39_005337E0(); virtual int s40_005337E0(); virtual int s41_005337E0(); virtual int s42_005337E0(); virtual int s43_005337E0(); virtual int s44_005337E0(); virtual int s45_005337E0(); virtual int s46_005337E0(); virtual int s47_005337E0(); virtual int s48_005337E0(); virtual int s49_005337E0(); virtual int s50_005337E0(); virtual int s51_005337E0(); virtual int s52_005337E0(); virtual int s53_005337E0(); virtual int s54_005337E0(); virtual int s55_005337E0(); virtual int s56_005337E0(); virtual int s57_005337E0(); virtual int s58_005337E0(); virtual int s59_005337E0(); virtual int s60_005337E0(); virtual int s61_005337E0(); virtual int s62_005337E0(); virtual int s63_005337E0(); virtual int s64_005337E0(); virtual int s65_005337E0(); virtual int s66_005337E0(); virtual int s67_005337E0(); virtual int s68_005337E0(); virtual int s69_005337E0(); virtual int s70_005337E0(); virtual int s71_005337E0(); virtual int s72_005337E0(); virtual int s73_005337E0(); virtual int s74_005337E0(); virtual int s75_005337E0(); virtual int s76_005337E0(); virtual int s77_005337E0(); virtual int s78_005337E0(); virtual int s79_005337E0(); virtual int s80_005337E0(); virtual int s81_005337E0(); virtual int s82_005337E0(); virtual int s83_005337E0(); virtual int s84_005337E0(); virtual int s85_005337E0(); virtual int s86_005337E0(); virtual int s87_005337E0(); virtual int s88_005337E0(); virtual int s89_005337E0(); virtual int s90_005337E0(); virtual int s91_005337E0(); virtual int s92_005337E0(); virtual int s93_005337E0(); virtual int s94_005337E0(); virtual int s95_005337E0(); virtual int s96_005337E0(); virtual int s97_005337E0(); virtual int s98_005337E0(); virtual int s99_005337E0(); virtual int s100_005337E0(); virtual int s101_005337E0(); virtual int s102_005337E0(); virtual int s103_005337E0(); virtual int s104_005337E0(); virtual int s105_005337E0(); virtual int s106_005337E0(); virtual int s107_005337E0(); virtual int s108_005337E0(); virtual int s109_005337E0(); virtual int s110_005337E0(); virtual int s111_005337E0(); virtual int s112_005337E0(); virtual int s113_005337E0(); virtual int s114_005337E0(); virtual int s115_005337E0(); virtual int s116_005337E0(); virtual int s117_005337E0(); virtual int s118_005337E0(); virtual int s119_005337E0(); virtual int s120_005337E0(); virtual int s121_005337E0(); virtual int s122_005337E0(); virtual int s123_005337E0(); virtual int s124_005337E0(); virtual int s125_005337E0(); virtual int s126_005337E0(); virtual int s127_005337E0(); };
struct V1_005337E0 { virtual int s0_005337E0(int); virtual int s1(int); virtual int s2(int); virtual int s3_005337E0(int); virtual int s4_005337E0(int); virtual int s5_005337E0(int); virtual int s6_005337E0(int); virtual int s7_005337E0(int); virtual int s8_005337E0(int); virtual int s9_005337E0(int); virtual int s10_005337E0(int); virtual int s11_005337E0(int); virtual int s12_005337E0(int); virtual int s13_005337E0(int); virtual int s14_005337E0(int); virtual int s15_005337E0(int); virtual int s16_005337E0(int); virtual int s17_005337E0(int); virtual int s18_005337E0(int); virtual int s19_005337E0(int); virtual int s20_005337E0(int); virtual int s21_005337E0(int); virtual int s22_005337E0(int); virtual int s23_005337E0(int); virtual int s24_005337E0(int); virtual int s25_005337E0(int); virtual int s26_005337E0(int); virtual int s27_005337E0(int); virtual int s28_005337E0(int); virtual int s29_005337E0(int); virtual int s30_005337E0(int); virtual int s31_005337E0(int); virtual int s32_005337E0(int); virtual int s33_005337E0(int); virtual int s34_005337E0(int); virtual int s35_005337E0(int); virtual int s36_005337E0(int); virtual int s37_005337E0(int); virtual int s38_005337E0(int); virtual int s39_005337E0(int); virtual int s40_005337E0(int); virtual int s41_005337E0(int); virtual int s42_005337E0(int); virtual int s43_005337E0(int); virtual int s44_005337E0(int); virtual int s45_005337E0(int); virtual int s46_005337E0(int); virtual int s47_005337E0(int); virtual int s48_005337E0(int); virtual int s49_005337E0(int); virtual int s50_005337E0(int); virtual int s51_005337E0(int); virtual int s52_005337E0(int); virtual int s53_005337E0(int); virtual int s54_005337E0(int); virtual int s55_005337E0(int); virtual int s56_005337E0(int); virtual int s57_005337E0(int); virtual int s58_005337E0(int); virtual int s59_005337E0(int); virtual int s60_005337E0(int); virtual int s61_005337E0(int); virtual int s62_005337E0(int); virtual int s63_005337E0(int); virtual int s64_005337E0(int); virtual int s65_005337E0(int); virtual int s66_005337E0(int); virtual int s67_005337E0(int); virtual int s68_005337E0(int); virtual int s69_005337E0(int); virtual int s70_005337E0(int); virtual int s71_005337E0(int); virtual int s72_005337E0(int); virtual int s73_005337E0(int); virtual int s74_005337E0(int); virtual int s75_005337E0(int); virtual int s76_005337E0(int); virtual int s77_005337E0(int); virtual int s78_005337E0(int); virtual int s79_005337E0(int); virtual int s80_005337E0(int); virtual int s81_005337E0(int); virtual int s82_005337E0(int); virtual int s83_005337E0(int); virtual int s84_005337E0(int); virtual int s85_005337E0(int); virtual int s86_005337E0(int); virtual int s87_005337E0(int); virtual int s88_005337E0(int); virtual int s89_005337E0(int); virtual int s90_005337E0(int); virtual int s91_005337E0(int); virtual int s92_005337E0(int); virtual int s93_005337E0(int); virtual int s94_005337E0(int); virtual int s95_005337E0(int); virtual int s96_005337E0(int); virtual int s97_005337E0(int); virtual int s98_005337E0(int); virtual int s99_005337E0(int); virtual int s100_005337E0(int); virtual int s101_005337E0(int); virtual int s102_005337E0(int); virtual int s103_005337E0(int); virtual int s104_005337E0(int); virtual int s105_005337E0(int); virtual int s106_005337E0(int); virtual int s107_005337E0(int); virtual int s108_005337E0(int); virtual int s109_005337E0(int); virtual int s110_005337E0(int); virtual int s111_005337E0(int); virtual int s112_005337E0(int); virtual int s113_005337E0(int); virtual int s114_005337E0(int); virtual int s115_005337E0(int); virtual int s116_005337E0(int); virtual int s117_005337E0(int); virtual int s118_005337E0(int); virtual int s119_005337E0(int); virtual int s120_005337E0(int); virtual int s121_005337E0(int); virtual int s122_005337E0(int); virtual int s123_005337E0(int); virtual int s124_005337E0(int); virtual int s125_005337E0(int); virtual int s126_005337E0(int); virtual int s127_005337E0(int); };
struct V2_005337E0 { virtual int s0_005337E0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_005337E0(int,int); virtual int s4_005337E0(int,int); virtual int s5_005337E0(int,int); virtual int s6_005337E0(int,int); virtual int s7_005337E0(int,int); virtual int s8_005337E0(int,int); virtual int s9_005337E0(int,int); virtual int s10_005337E0(int,int); virtual int s11_005337E0(int,int); virtual int s12_005337E0(int,int); virtual int s13_005337E0(int,int); virtual int s14_005337E0(int,int); virtual int s15_005337E0(int,int); virtual int s16_005337E0(int,int); virtual int s17_005337E0(int,int); virtual int s18_005337E0(int,int); virtual int s19_005337E0(int,int); virtual int s20_005337E0(int,int); virtual int s21_005337E0(int,int); virtual int s22_005337E0(int,int); virtual int s23_005337E0(int,int); virtual int s24_005337E0(int,int); virtual int s25_005337E0(int,int); virtual int s26_005337E0(int,int); virtual int s27_005337E0(int,int); virtual int s28_005337E0(int,int); virtual int s29_005337E0(int,int); virtual int s30_005337E0(int,int); virtual int s31_005337E0(int,int); virtual int s32_005337E0(int,int); virtual int s33_005337E0(int,int); virtual int s34_005337E0(int,int); virtual int s35_005337E0(int,int); virtual int s36_005337E0(int,int); virtual int s37_005337E0(int,int); virtual int s38_005337E0(int,int); virtual int s39_005337E0(int,int); virtual int s40_005337E0(int,int); virtual int s41_005337E0(int,int); virtual int s42_005337E0(int,int); virtual int s43_005337E0(int,int); virtual int s44_005337E0(int,int); virtual int s45_005337E0(int,int); virtual int s46_005337E0(int,int); virtual int s47_005337E0(int,int); virtual int s48_005337E0(int,int); virtual int s49_005337E0(int,int); virtual int s50_005337E0(int,int); virtual int s51_005337E0(int,int); virtual int s52_005337E0(int,int); virtual int s53_005337E0(int,int); virtual int s54_005337E0(int,int); virtual int s55_005337E0(int,int); virtual int s56_005337E0(int,int); virtual int s57_005337E0(int,int); virtual int s58_005337E0(int,int); virtual int s59_005337E0(int,int); virtual int s60_005337E0(int,int); virtual int s61_005337E0(int,int); virtual int s62_005337E0(int,int); virtual int s63_005337E0(int,int); virtual int s64_005337E0(int,int); virtual int s65_005337E0(int,int); virtual int s66_005337E0(int,int); virtual int s67_005337E0(int,int); virtual int s68_005337E0(int,int); virtual int s69_005337E0(int,int); virtual int s70_005337E0(int,int); virtual int s71_005337E0(int,int); virtual int s72_005337E0(int,int); virtual int s73_005337E0(int,int); virtual int s74_005337E0(int,int); virtual int s75_005337E0(int,int); virtual int s76_005337E0(int,int); virtual int s77_005337E0(int,int); virtual int s78_005337E0(int,int); virtual int s79_005337E0(int,int); virtual int s80_005337E0(int,int); virtual int s81_005337E0(int,int); virtual int s82_005337E0(int,int); virtual int s83_005337E0(int,int); virtual int s84_005337E0(int,int); virtual int s85_005337E0(int,int); virtual int s86_005337E0(int,int); virtual int s87_005337E0(int,int); virtual int s88_005337E0(int,int); virtual int s89_005337E0(int,int); virtual int s90_005337E0(int,int); virtual int s91_005337E0(int,int); virtual int s92_005337E0(int,int); virtual int s93_005337E0(int,int); virtual int s94_005337E0(int,int); virtual int s95_005337E0(int,int); virtual int s96_005337E0(int,int); virtual int s97_005337E0(int,int); virtual int s98_005337E0(int,int); virtual int s99_005337E0(int,int); virtual int s100_005337E0(int,int); virtual int s101_005337E0(int,int); virtual int s102_005337E0(int,int); virtual int s103_005337E0(int,int); virtual int s104_005337E0(int,int); virtual int s105_005337E0(int,int); virtual int s106_005337E0(int,int); virtual int s107_005337E0(int,int); virtual int s108_005337E0(int,int); virtual int s109_005337E0(int,int); virtual int s110_005337E0(int,int); virtual int s111_005337E0(int,int); virtual int s112_005337E0(int,int); virtual int s113_005337E0(int,int); virtual int s114_005337E0(int,int); virtual int s115_005337E0(int,int); virtual int s116_005337E0(int,int); virtual int s117_005337E0(int,int); virtual int s118_005337E0(int,int); virtual int s119_005337E0(int,int); virtual int s120_005337E0(int,int); virtual int s121_005337E0(int,int); virtual int s122_005337E0(int,int); virtual int s123_005337E0(int,int); virtual int s124_005337E0(int,int); virtual int s125_005337E0(int,int); virtual int s126_005337E0(int,int); virtual int s127_005337E0(int,int); };
struct V3_005337E0 { virtual int s0_005337E0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_005337E0(int,int,int); virtual int s4_005337E0(int,int,int); virtual int s5_005337E0(int,int,int); virtual int s6_005337E0(int,int,int); virtual int s7_005337E0(int,int,int); virtual int s8_005337E0(int,int,int); virtual int s9_005337E0(int,int,int); virtual int s10_005337E0(int,int,int); virtual int s11_005337E0(int,int,int); virtual int s12_005337E0(int,int,int); virtual int s13_005337E0(int,int,int); virtual int s14_005337E0(int,int,int); virtual int s15_005337E0(int,int,int); virtual int s16_005337E0(int,int,int); virtual int s17_005337E0(int,int,int); virtual int s18_005337E0(int,int,int); virtual int s19_005337E0(int,int,int); virtual int s20_005337E0(int,int,int); virtual int s21_005337E0(int,int,int); virtual int s22_005337E0(int,int,int); virtual int s23_005337E0(int,int,int); virtual int s24_005337E0(int,int,int); virtual int s25_005337E0(int,int,int); virtual int s26_005337E0(int,int,int); virtual int s27_005337E0(int,int,int); virtual int s28_005337E0(int,int,int); virtual int s29_005337E0(int,int,int); virtual int s30_005337E0(int,int,int); virtual int s31_005337E0(int,int,int); virtual int s32_005337E0(int,int,int); virtual int s33_005337E0(int,int,int); virtual int s34_005337E0(int,int,int); virtual int s35_005337E0(int,int,int); virtual int s36_005337E0(int,int,int); virtual int s37_005337E0(int,int,int); virtual int s38_005337E0(int,int,int); virtual int s39_005337E0(int,int,int); virtual int s40_005337E0(int,int,int); virtual int s41_005337E0(int,int,int); virtual int s42_005337E0(int,int,int); virtual int s43_005337E0(int,int,int); virtual int s44_005337E0(int,int,int); virtual int s45_005337E0(int,int,int); virtual int s46_005337E0(int,int,int); virtual int s47_005337E0(int,int,int); virtual int s48_005337E0(int,int,int); virtual int s49_005337E0(int,int,int); virtual int s50_005337E0(int,int,int); virtual int s51_005337E0(int,int,int); virtual int s52_005337E0(int,int,int); virtual int s53_005337E0(int,int,int); virtual int s54_005337E0(int,int,int); virtual int s55_005337E0(int,int,int); virtual int s56_005337E0(int,int,int); virtual int s57_005337E0(int,int,int); virtual int s58_005337E0(int,int,int); virtual int s59_005337E0(int,int,int); virtual int s60_005337E0(int,int,int); virtual int s61_005337E0(int,int,int); virtual int s62_005337E0(int,int,int); virtual int s63_005337E0(int,int,int); virtual int s64_005337E0(int,int,int); virtual int s65_005337E0(int,int,int); virtual int s66_005337E0(int,int,int); virtual int s67_005337E0(int,int,int); virtual int s68_005337E0(int,int,int); virtual int s69_005337E0(int,int,int); virtual int s70_005337E0(int,int,int); virtual int s71_005337E0(int,int,int); virtual int s72_005337E0(int,int,int); virtual int s73_005337E0(int,int,int); virtual int s74_005337E0(int,int,int); virtual int s75_005337E0(int,int,int); virtual int s76_005337E0(int,int,int); virtual int s77_005337E0(int,int,int); virtual int s78_005337E0(int,int,int); virtual int s79_005337E0(int,int,int); virtual int s80_005337E0(int,int,int); virtual int s81_005337E0(int,int,int); virtual int s82_005337E0(int,int,int); virtual int s83_005337E0(int,int,int); virtual int s84_005337E0(int,int,int); virtual int s85_005337E0(int,int,int); virtual int s86_005337E0(int,int,int); virtual int s87_005337E0(int,int,int); virtual int s88_005337E0(int,int,int); virtual int s89_005337E0(int,int,int); virtual int s90_005337E0(int,int,int); virtual int s91_005337E0(int,int,int); virtual int s92_005337E0(int,int,int); virtual int s93_005337E0(int,int,int); virtual int s94_005337E0(int,int,int); virtual int s95_005337E0(int,int,int); virtual int s96_005337E0(int,int,int); virtual int s97_005337E0(int,int,int); virtual int s98_005337E0(int,int,int); virtual int s99_005337E0(int,int,int); virtual int s100_005337E0(int,int,int); virtual int s101_005337E0(int,int,int); virtual int s102_005337E0(int,int,int); virtual int s103_005337E0(int,int,int); virtual int s104_005337E0(int,int,int); virtual int s105_005337E0(int,int,int); virtual int s106_005337E0(int,int,int); virtual int s107_005337E0(int,int,int); virtual int s108_005337E0(int,int,int); virtual int s109_005337E0(int,int,int); virtual int s110_005337E0(int,int,int); virtual int s111_005337E0(int,int,int); virtual int s112_005337E0(int,int,int); virtual int s113_005337E0(int,int,int); virtual int s114_005337E0(int,int,int); virtual int s115_005337E0(int,int,int); virtual int s116_005337E0(int,int,int); virtual int s117_005337E0(int,int,int); virtual int s118_005337E0(int,int,int); virtual int s119_005337E0(int,int,int); virtual int s120_005337E0(int,int,int); virtual int s121_005337E0(int,int,int); virtual int s122_005337E0(int,int,int); virtual int s123_005337E0(int,int,int); virtual int s124_005337E0(int,int,int); virtual int s125_005337E0(int,int,int); virtual int s126_005337E0(int,int,int); virtual int s127_005337E0(int,int,int); };
struct V4_005337E0 { virtual int s0_005337E0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_005337E0(int,int,int,int); virtual int s4_005337E0(int,int,int,int); virtual int s5_005337E0(int,int,int,int); virtual int s6_005337E0(int,int,int,int); virtual int s7_005337E0(int,int,int,int); virtual int s8_005337E0(int,int,int,int); virtual int s9_005337E0(int,int,int,int); virtual int s10_005337E0(int,int,int,int); virtual int s11_005337E0(int,int,int,int); virtual int s12_005337E0(int,int,int,int); virtual int s13_005337E0(int,int,int,int); virtual int s14_005337E0(int,int,int,int); virtual int s15_005337E0(int,int,int,int); virtual int s16_005337E0(int,int,int,int); virtual int s17_005337E0(int,int,int,int); virtual int s18_005337E0(int,int,int,int); virtual int s19_005337E0(int,int,int,int); virtual int s20_005337E0(int,int,int,int); virtual int s21_005337E0(int,int,int,int); virtual int s22_005337E0(int,int,int,int); virtual int s23_005337E0(int,int,int,int); virtual int s24_005337E0(int,int,int,int); virtual int s25_005337E0(int,int,int,int); virtual int s26_005337E0(int,int,int,int); virtual int s27_005337E0(int,int,int,int); virtual int s28_005337E0(int,int,int,int); virtual int s29_005337E0(int,int,int,int); virtual int s30_005337E0(int,int,int,int); virtual int s31_005337E0(int,int,int,int); virtual int s32_005337E0(int,int,int,int); virtual int s33_005337E0(int,int,int,int); virtual int s34_005337E0(int,int,int,int); virtual int s35_005337E0(int,int,int,int); virtual int s36_005337E0(int,int,int,int); virtual int s37_005337E0(int,int,int,int); virtual int s38_005337E0(int,int,int,int); virtual int s39_005337E0(int,int,int,int); virtual int s40_005337E0(int,int,int,int); virtual int s41_005337E0(int,int,int,int); virtual int s42_005337E0(int,int,int,int); virtual int s43_005337E0(int,int,int,int); virtual int s44_005337E0(int,int,int,int); virtual int s45_005337E0(int,int,int,int); virtual int s46_005337E0(int,int,int,int); virtual int s47_005337E0(int,int,int,int); virtual int s48_005337E0(int,int,int,int); virtual int s49_005337E0(int,int,int,int); virtual int s50_005337E0(int,int,int,int); virtual int s51_005337E0(int,int,int,int); virtual int s52_005337E0(int,int,int,int); virtual int s53_005337E0(int,int,int,int); virtual int s54_005337E0(int,int,int,int); virtual int s55_005337E0(int,int,int,int); virtual int s56_005337E0(int,int,int,int); virtual int s57_005337E0(int,int,int,int); virtual int s58_005337E0(int,int,int,int); virtual int s59_005337E0(int,int,int,int); virtual int s60_005337E0(int,int,int,int); virtual int s61_005337E0(int,int,int,int); virtual int s62_005337E0(int,int,int,int); virtual int s63_005337E0(int,int,int,int); virtual int s64_005337E0(int,int,int,int); virtual int s65_005337E0(int,int,int,int); virtual int s66_005337E0(int,int,int,int); virtual int s67_005337E0(int,int,int,int); virtual int s68_005337E0(int,int,int,int); virtual int s69_005337E0(int,int,int,int); virtual int s70_005337E0(int,int,int,int); virtual int s71_005337E0(int,int,int,int); virtual int s72_005337E0(int,int,int,int); virtual int s73_005337E0(int,int,int,int); virtual int s74_005337E0(int,int,int,int); virtual int s75_005337E0(int,int,int,int); virtual int s76_005337E0(int,int,int,int); virtual int s77_005337E0(int,int,int,int); virtual int s78_005337E0(int,int,int,int); virtual int s79_005337E0(int,int,int,int); virtual int s80_005337E0(int,int,int,int); virtual int s81_005337E0(int,int,int,int); virtual int s82_005337E0(int,int,int,int); virtual int s83_005337E0(int,int,int,int); virtual int s84_005337E0(int,int,int,int); virtual int s85_005337E0(int,int,int,int); virtual int s86_005337E0(int,int,int,int); virtual int s87_005337E0(int,int,int,int); virtual int s88_005337E0(int,int,int,int); virtual int s89_005337E0(int,int,int,int); virtual int s90_005337E0(int,int,int,int); virtual int s91_005337E0(int,int,int,int); virtual int s92_005337E0(int,int,int,int); virtual int s93_005337E0(int,int,int,int); virtual int s94_005337E0(int,int,int,int); virtual int s95_005337E0(int,int,int,int); virtual int s96_005337E0(int,int,int,int); virtual int s97_005337E0(int,int,int,int); virtual int s98_005337E0(int,int,int,int); virtual int s99_005337E0(int,int,int,int); virtual int s100_005337E0(int,int,int,int); virtual int s101_005337E0(int,int,int,int); virtual int s102_005337E0(int,int,int,int); virtual int s103_005337E0(int,int,int,int); virtual int s104_005337E0(int,int,int,int); virtual int s105_005337E0(int,int,int,int); virtual int s106_005337E0(int,int,int,int); virtual int s107_005337E0(int,int,int,int); virtual int s108_005337E0(int,int,int,int); virtual int s109_005337E0(int,int,int,int); virtual int s110_005337E0(int,int,int,int); virtual int s111_005337E0(int,int,int,int); virtual int s112_005337E0(int,int,int,int); virtual int s113_005337E0(int,int,int,int); virtual int s114_005337E0(int,int,int,int); virtual int s115_005337E0(int,int,int,int); virtual int s116_005337E0(int,int,int,int); virtual int s117_005337E0(int,int,int,int); virtual int s118_005337E0(int,int,int,int); virtual int s119_005337E0(int,int,int,int); virtual int s120_005337E0(int,int,int,int); virtual int s121_005337E0(int,int,int,int); virtual int s122_005337E0(int,int,int,int); virtual int s123_005337E0(int,int,int,int); virtual int s124_005337E0(int,int,int,int); virtual int s125_005337E0(int,int,int,int); virtual int s126_005337E0(int,int,int,int); virtual int s127_005337E0(int,int,int,int); };
struct V5_005337E0 { virtual int s0_005337E0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_005337E0(int,int,int,int,int); virtual int s4_005337E0(int,int,int,int,int); virtual int s5_005337E0(int,int,int,int,int); virtual int s6_005337E0(int,int,int,int,int); virtual int s7_005337E0(int,int,int,int,int); virtual int s8_005337E0(int,int,int,int,int); virtual int s9_005337E0(int,int,int,int,int); virtual int s10_005337E0(int,int,int,int,int); virtual int s11_005337E0(int,int,int,int,int); virtual int s12_005337E0(int,int,int,int,int); virtual int s13_005337E0(int,int,int,int,int); virtual int s14_005337E0(int,int,int,int,int); virtual int s15_005337E0(int,int,int,int,int); virtual int s16_005337E0(int,int,int,int,int); virtual int s17_005337E0(int,int,int,int,int); virtual int s18_005337E0(int,int,int,int,int); virtual int s19_005337E0(int,int,int,int,int); virtual int s20_005337E0(int,int,int,int,int); virtual int s21_005337E0(int,int,int,int,int); virtual int s22_005337E0(int,int,int,int,int); virtual int s23_005337E0(int,int,int,int,int); virtual int s24_005337E0(int,int,int,int,int); virtual int s25_005337E0(int,int,int,int,int); virtual int s26_005337E0(int,int,int,int,int); virtual int s27_005337E0(int,int,int,int,int); virtual int s28_005337E0(int,int,int,int,int); virtual int s29_005337E0(int,int,int,int,int); virtual int s30_005337E0(int,int,int,int,int); virtual int s31_005337E0(int,int,int,int,int); virtual int s32_005337E0(int,int,int,int,int); virtual int s33_005337E0(int,int,int,int,int); virtual int s34_005337E0(int,int,int,int,int); virtual int s35_005337E0(int,int,int,int,int); virtual int s36_005337E0(int,int,int,int,int); virtual int s37_005337E0(int,int,int,int,int); virtual int s38_005337E0(int,int,int,int,int); virtual int s39_005337E0(int,int,int,int,int); virtual int s40_005337E0(int,int,int,int,int); virtual int s41_005337E0(int,int,int,int,int); virtual int s42_005337E0(int,int,int,int,int); virtual int s43_005337E0(int,int,int,int,int); virtual int s44_005337E0(int,int,int,int,int); virtual int s45_005337E0(int,int,int,int,int); virtual int s46_005337E0(int,int,int,int,int); virtual int s47_005337E0(int,int,int,int,int); virtual int s48_005337E0(int,int,int,int,int); virtual int s49_005337E0(int,int,int,int,int); virtual int s50_005337E0(int,int,int,int,int); virtual int s51_005337E0(int,int,int,int,int); virtual int s52_005337E0(int,int,int,int,int); virtual int s53_005337E0(int,int,int,int,int); virtual int s54_005337E0(int,int,int,int,int); virtual int s55_005337E0(int,int,int,int,int); virtual int s56_005337E0(int,int,int,int,int); virtual int s57_005337E0(int,int,int,int,int); virtual int s58_005337E0(int,int,int,int,int); virtual int s59_005337E0(int,int,int,int,int); virtual int s60_005337E0(int,int,int,int,int); virtual int s61_005337E0(int,int,int,int,int); virtual int s62_005337E0(int,int,int,int,int); virtual int s63_005337E0(int,int,int,int,int); virtual int s64_005337E0(int,int,int,int,int); virtual int s65_005337E0(int,int,int,int,int); virtual int s66_005337E0(int,int,int,int,int); virtual int s67_005337E0(int,int,int,int,int); virtual int s68_005337E0(int,int,int,int,int); virtual int s69_005337E0(int,int,int,int,int); virtual int s70_005337E0(int,int,int,int,int); virtual int s71_005337E0(int,int,int,int,int); virtual int s72_005337E0(int,int,int,int,int); virtual int s73_005337E0(int,int,int,int,int); virtual int s74_005337E0(int,int,int,int,int); virtual int s75_005337E0(int,int,int,int,int); virtual int s76_005337E0(int,int,int,int,int); virtual int s77_005337E0(int,int,int,int,int); virtual int s78_005337E0(int,int,int,int,int); virtual int s79_005337E0(int,int,int,int,int); virtual int s80_005337E0(int,int,int,int,int); virtual int s81_005337E0(int,int,int,int,int); virtual int s82_005337E0(int,int,int,int,int); virtual int s83_005337E0(int,int,int,int,int); virtual int s84_005337E0(int,int,int,int,int); virtual int s85_005337E0(int,int,int,int,int); virtual int s86_005337E0(int,int,int,int,int); virtual int s87_005337E0(int,int,int,int,int); virtual int s88_005337E0(int,int,int,int,int); virtual int s89_005337E0(int,int,int,int,int); virtual int s90_005337E0(int,int,int,int,int); virtual int s91_005337E0(int,int,int,int,int); virtual int s92_005337E0(int,int,int,int,int); virtual int s93_005337E0(int,int,int,int,int); virtual int s94_005337E0(int,int,int,int,int); virtual int s95_005337E0(int,int,int,int,int); virtual int s96_005337E0(int,int,int,int,int); virtual int s97_005337E0(int,int,int,int,int); virtual int s98_005337E0(int,int,int,int,int); virtual int s99_005337E0(int,int,int,int,int); virtual int s100_005337E0(int,int,int,int,int); virtual int s101_005337E0(int,int,int,int,int); virtual int s102_005337E0(int,int,int,int,int); virtual int s103_005337E0(int,int,int,int,int); virtual int s104_005337E0(int,int,int,int,int); virtual int s105_005337E0(int,int,int,int,int); virtual int s106_005337E0(int,int,int,int,int); virtual int s107_005337E0(int,int,int,int,int); virtual int s108_005337E0(int,int,int,int,int); virtual int s109_005337E0(int,int,int,int,int); virtual int s110_005337E0(int,int,int,int,int); virtual int s111_005337E0(int,int,int,int,int); virtual int s112_005337E0(int,int,int,int,int); virtual int s113_005337E0(int,int,int,int,int); virtual int s114_005337E0(int,int,int,int,int); virtual int s115_005337E0(int,int,int,int,int); virtual int s116_005337E0(int,int,int,int,int); virtual int s117_005337E0(int,int,int,int,int); virtual int s118_005337E0(int,int,int,int,int); virtual int s119_005337E0(int,int,int,int,int); virtual int s120_005337E0(int,int,int,int,int); virtual int s121_005337E0(int,int,int,int,int); virtual int s122_005337E0(int,int,int,int,int); virtual int s123_005337E0(int,int,int,int,int); virtual int s124_005337E0(int,int,int,int,int); virtual int s125_005337E0(int,int,int,int,int); virtual int s126_005337E0(int,int,int,int,int); virtual int s127_005337E0(int,int,int,int,int); };
#define VC0(o,n) ((V0_005337E0*)(o))->s##n()
#define VC1(o,n,a0_005337E0) ((V1_005337E0*)(o))->s##n((int)(a0_005337E0))
#define VC2(o,n,a0_005337E0,a1) ((V2_005337E0*)(o))->s##n((int)(a0_005337E0),(int)(a1))
#define VC3(o,n,a0_005337E0,a1,a2) ((V3_005337E0*)(o))->s##n((int)(a0_005337E0),(int)(a1),(int)(a2))
#define VC4(o,n,a0_005337E0,a1,a2,a3) ((V4_005337E0*)(o))->s##n((int)(a0_005337E0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0_005337E0,a1,a2,a3,a4) ((V5_005337E0*)(o))->s##n((int)(a0_005337E0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct __declspec(novtable) I533a_005337E0 { virtual void a0_005337E0() = 0; };
struct __declspec(novtable) I533b_005337E0 { virtual void b0_005337E0() = 0; };
struct __declspec(novtable) I533c_005337E0 { virtual void c0_005337E0() = 0; };
struct __declspec(novtable) I533d_005337E0 { virtual void d0_005337E0() = 0; };
struct __declspec(novtable) I533e_005337E0 { virtual void e0_005337E0() = 0; };
struct __declspec(novtable) I533f_005337E0 { virtual void f0_005337E0() = 0; };
struct __declspec(novtable) IUnk533_005337E0 {
    virtual bool QueryInterface(unsigned long, void**) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};
struct __declspec(novtable) IFilt533_005337E0 { virtual bool IsOccupantIncluded_005337E0(void*) = 0; };
struct OccFilter533_005337E0 : IUnk533_005337E0, IFilt533_005337E0 {
    OccFilter533_005337E0();
    virtual bool QueryInterface(unsigned long, void**);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    int rc;
};
struct Filt533a_005337E0 : OccFilter533_005337E0 { Filt533a_005337E0() {} virtual unsigned long Release(); virtual bool IsOccupantIncluded_005337E0(void*); };
struct Filt533b_005337E0 : OccFilter533_005337E0 { Filt533b_005337E0() {} virtual unsigned long Release(); virtual bool IsOccupantIncluded_005337E0(void*); };
struct FP533_005337E0 {
    OccFilter533_005337E0* p;
    FP533_005337E0() : p(0) {}
    FP533_005337E0& operator=(OccFilter533_005337E0* n)
    {
        OccFilter533_005337E0* o = p;
        if (n != o) {
            if (n) n->AddRef();
            p = n;
            if (o) o->Release();
        }
        return *this;
    }
};
struct __declspec(novtable) B533d_005337E0 : I533d_005337E0 { char d[0x10]; };
struct __declspec(novtable) B533e_005337E0 : I533e_005337E0 { char d[0x14]; };
struct __declspec(novtable) B533f_005337E0 : I533f_005337E0 { char d[0x2d8 - 0x3c]; };
struct EmVeh533_005337E0 : I533a_005337E0, I533b_005337E0, I533c_005337E0, B533d_005337E0, B533e_005337E0, B533f_005337E0 {
    EmVeh533_005337E0();
};
struct FireTruck533_005337E0 : EmVeh533_005337E0 {
    FireTruck533_005337E0();
    virtual void a0_005337E0(); virtual void b0_005337E0(); virtual void c0_005337E0(); virtual void d0_005337E0();
    virtual void e0_005337E0(); virtual void f0_005337E0();
    FP533_005337E0 f1;
    FP533_005337E0 f2;
    FP533_005337E0 f3;
};
#pragma code_seg(".text$005337E0")
FireTruck533_005337E0::FireTruck533_005337E0()
{
    f1 = new Filt533a_005337E0;
    f2 = new Filt533b_005337E0;
}
#pragma code_seg()








