// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Advisor_VT {        // vtable 00a811b0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName();   // +0x1c
    virtual int GetTextTitle();   // +0x20
    virtual int SetPersonalName();   // +0x24
    virtual int GetCurrentAdvices();   // +0x28
    virtual int GetCurrentAdvices_11();   // +0x2c
    virtual int GetAdviceByGUID(int);   // +0x30
    virtual int GetAdviceBySessionID(int);   // +0x34
    virtual int Simulate(int);   // +0x38
    virtual int GetHeadAnimCount(int);   // +0x3c
    virtual int SetHeadAnim(int, int);   // +0x40
    virtual int GetHeadAnimID(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger(int);   // +0x4c
    virtual int RetireAdvice(int);   // +0x50
};
struct cISC4Advisor_VT {        // interface of cSC4Advisor, 21 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName();   // +0x1c
    virtual int GetTextTitle();   // +0x20
    virtual int SetPersonalName();   // +0x24
    virtual int GetCurrentAdvices();   // +0x28
    virtual int GetCurrentAdvices_11();   // +0x2c
    virtual int GetAdviceByGUID(int);   // +0x30
    virtual int GetAdviceBySessionID(int);   // +0x34
    virtual int Simulate(int);   // +0x38
    virtual int GetHeadAnimCount(int);   // +0x3c
    virtual int SetHeadAnim(int, int);   // +0x40
    virtual int GetHeadAnimID(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger(int);   // +0x4c
    virtual int RetireAdvice(int);   // +0x50
};
struct cSC4Advice_VT {        // vtable 00a808b8, 31 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator__();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int Clone(int);   // +0x14
    virtual int GetMood();   // +0x18
    virtual int GetPriority();   // +0x1c
    virtual int GetTrigger();   // +0x20
    virtual int GetTriggerString();   // +0x24
    virtual int GetCameraControl();   // +0x28
    virtual int GetVisualTimeMode();   // +0x2c
    virtual int SetRouteInfo__folded_generic_setter__ecx_74h__(int);   // +0x30
    virtual int GetSessionID();   // +0x34
    virtual int SetFlags(int, int);   // +0x38
    virtual int CheckFlags(int);   // +0x3c
    virtual int GetGDriver();   // +0x40
    virtual int GetPoweredGrid();   // +0x44
    virtual int GetTextTitle();   // +0x48
    virtual int GetTextTitleGUID();   // +0x4c
    virtual int GetTextMessage();   // +0x50
    virtual int GetTextMessageGUID();   // +0x54
    virtual int DoLink(int);   // +0x58
    virtual int NotifyGlobalEffectTriggerChanged();   // +0x5c
    virtual int SetEventSubject(int);   // +0x60
    virtual int GetEventSubject();   // +0x64
    virtual int GetEventID();   // +0x68
    virtual int GetCommandID();   // +0x6c
    virtual int UpdateText();   // +0x70
    virtual int slot29();   // +0x74
    virtual int refresh_text();   // +0x78
};
struct cISC4Advice_VT {        // interface of cSC4Advice, 31 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator__();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int Clone(int);   // +0x14
    virtual int GetMood();   // +0x18
    virtual int GetPriority();   // +0x1c
    virtual int GetTrigger();   // +0x20
    virtual int GetTriggerString();   // +0x24
    virtual int GetCameraControl();   // +0x28
    virtual int GetVisualTimeMode();   // +0x2c
    virtual int SetRouteInfo__folded_generic_setter__ecx_74h__(int);   // +0x30
    virtual int GetSessionID();   // +0x34
    virtual int SetFlags(int, int);   // +0x38
    virtual int CheckFlags(int);   // +0x3c
    virtual int GetGDriver();   // +0x40
    virtual int GetPoweredGrid();   // +0x44
    virtual int GetTextTitle();   // +0x48
    virtual int GetTextTitleGUID();   // +0x4c
    virtual int GetTextMessage();   // +0x50
    virtual int GetTextMessageGUID();   // +0x54
    virtual int DoLink(int);   // +0x58
    virtual int NotifyGlobalEffectTriggerChanged();   // +0x5c
    virtual int SetEventSubject(int);   // +0x60
    virtual int GetEventSubject();   // +0x64
    virtual int GetEventID();   // +0x68
    virtual int GetCommandID();   // +0x6c
    virtual int UpdateText();   // +0x70
    virtual int slot29();   // +0x74
    virtual int refresh_text();   // +0x78
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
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
undefined4 __fastcall FUN_00408c70(int *param_1, int _edx, int param_2);
/* WARNING: Removing unreachable block (ram,0x0040fa70) */ /* WARNING: Removing unreachable block (ram,0x0040fa98) */ uint __fastcall FUN_0040fa10(int param_1);
/* WARNING: Removing unreachable block (ram,0x00410a45) */ bool __fastcall FUN_00410100(int *param_1, int _edx, int param_2);
void  FUN_00415480(...);
int  FUN_00416030(...);
void  FUN_004166b0(...);
/* WARNING: Removing unreachable block (ram,0x00416e2f) */ /* WARNING: Removing unreachable block (ram,0x00416ca1) */ undefined4 __fastcall FUN_004169e0(int param_1, int _edx, int *param_2);
char  FUN_00417af0(int *param_1, int *param_2);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ void  FUN_00421030(...);
/* WARNING: Removing unreachable block (ram,0x00423f58) */ /* WARNING: Removing unreachable block (ram,0x00423f31) */ /* WARNING: Removing unreachable block (ram,0x00423f7f) */ /* WARNING: Removing unreachable block (ram,0x00423fa6) */ void __fastcall FUN_00423e20(int param_1);
/* WARNING: Removing unreachable block (ram,0x00428470) */ /* WARNING: Removing unreachable block (ram,0x004282fd) */ /* WARNING: Removing unreachable block (ram,0x00428314) */ /* WARNING: Removing unreachable block (ram,0x00428303) */ /* WARNING: Removing unreachable block (ram,0x00428316) */ /* WARNING: Removing unreachable block (ram,0x00428490) */ void __fastcall FUN_00427770(int param_1, int _edx, int param_2, uint param_3, uint param_4, unsigned char param_5);
void __fastcall FUN_0042aa40(int param_1);
/* WARNING: Removing unreachable block (ram,0x0042beab) */ /* WARNING: Removing unreachable block (ram,0x0042beb7) */ /* WARNING: Removing unreachable block (ram,0x0042bec0) */ undefined4 __fastcall FUN_0042bdb0(int *param_1);
undefined4 __fastcall FUN_004352b0(int param_1, int _edx, int *param_2, int *param_3);
uint FUN_004079a0(...);
uint FUN_004079f0(...);
uint FUN_00407fa0(...);
uint FUN_004081d0(...);
uint FUN_00408480(...);
uint FUN_004084e0(...);
uint FUN_004085a0(...);
uint FUN_004089b0(...);
uint FUN_00408a70(...);
uint FUN_00408ae0(...);
uint FUN_00408b90(...);
uint FUN_00408c20(...);
uint FUN_0040ae00(...);
uint FUN_0040d910(...);
uint FUN_0040d9d0(...);
uint FUN_0040da10(...);
uint FUN_0040dab0(...);
uint FUN_0040daf0(...);
uint FUN_0040e260(...);
uint FUN_0040e960(...);
uint FUN_0040fd10(...);
uint FUN_0040fd90(...);
uint FUN_00411570(...);
uint FUN_00411870(...);
uint FUN_00413e60(...);
uint FUN_00413fe0(...);
uint FUN_00414250(...);
uint FUN_00414290(...);
uint FUN_004177b0(...);
uint FUN_00417870(...);
uint FUN_004178b0(...);
uint FUN_00417a00(...);
uint FUN_00423430(...);
uint FUN_00423db0(...);
uint FUN_00424380(...);
uint FUN_00424b80(...);
uint FUN_00424f00(...);
uint FUN_00425890(...);
uint FUN_004259e0(...);
uint FUN_00425a80(...);
uint FUN_00425b80(...);
uint FUN_00426ea0(...);
uint FUN_00427640(...);
uint FUN_00429080(...);
uint FUN_0042a420(...);
uint FUN_004311b0(...);
uint FUN_00431260(...);
uint FUN_00431290(...);
uint FUN_004312a0(...);
uint FUN_004312b0(...);
uint FUN_004312c0(...);
uint FUN_00431400(...);
uint FUN_00431640(...);
uint FUN_00432030(...);
uint FUN_00432960(...);
uint FUN_004329a0(...);
uint FUN_00432ba0(...);
uint FUN_00435170(...);
uint FUN_0043d1f0(...);
uint FUN_0043fde0(...);
uint FUN_004467a0(...);
uint FUN_00473ec0(...);
uint FUN_004f20a0(...);
uint FUN_004f5a00(...);
uint FUN_0050a2a0(...);
uint FUN_0051ca60(...);
uint FUN_005447b0(...);
uint FUN_00578390(...);
uint FUN_005e55e0(...);
uint FUN_005f98c0(...);
uint FUN_005f9ab0(...);
uint FUN_005fb4e0(...);
uint FUN_005fb550(...);
uint FUN_005fb5c0(...);
uint FUN_005fb630(...);
uint FUN_005fb6a0(...);
uint FUN_005fb730(...);
uint FUN_005fb770(...);
uint FUN_005fb900(...);
uint FUN_005fb9c0(...);
uint FUN_005fbe40(...);
uint FUN_005fc9b0(...);
uint FUN_00603040(...);
uint FUN_00603300(...);
uint FUN_00603580(...);
uint FUN_00606870(...);
uint FUN_0068d1b0(...);
uint FUN_00698cd0(...);
uint FUN_007478f0(...);
uint FUN_0081f910(...);
uint FUN_008793ec(...);
uint FUN_0089058f(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090ddf1(...);
uint FUN_0090e20a(...);
uint FUN_0090e4b6(...);
uint FUN_0090e8a6(...);
uint FUN_0090ec57(...);
uint FUN_0090f06c(...);
uint FUN_0090f45f(...);
uint FUN_0090f4b3(...);
uint FUN_0090f50f(...);
uint FUN_0090f574(...);
uint FUN_00911466(...);
uint FUN_0091286f(...);
uint FUN_009128a3(...);
uint FUN_00912beb(...);
uint FUN_00913c72(...);
uint FUN_00913d7a(...);
uint FUN_009d7e63(...);
uint FUN_009eef04(...);
extern undefined DAT_00000008;
extern undefined DAT_0000000c;
extern undefined DAT_00000040;
extern undefined DAT_00a809ec;
extern undefined DAT_00a809f4;
extern undefined DAT_00a80a1c;
extern undefined DAT_00a80a28;
extern undefined DAT_00a80a40;
extern undefined DAT_00a80a54;
extern undefined DAT_00a8136c;
extern undefined DAT_00a81380;
extern undefined DAT_00a81388;
extern undefined DAT_00a81394;
extern undefined DAT_00a82800;
extern undefined DAT_00a82804;
extern undefined DAT_00a82810;
extern undefined DAT_00a85450;
extern undefined DAT_00a8546c;
extern undefined DAT_00a85470;
extern undefined DAT_00b07d3c;
extern undefined DAT_00b207c0;
extern undefined DAT_00b207e4;
extern undefined DAT_00b20860;
extern undefined DAT_00b20874;
extern undefined DAT_00b20888;
extern undefined DAT_00b2089c;
extern undefined DAT_00b208b0;
extern undefined DAT_00b208c4;
extern undefined DAT_00b208d8;
extern undefined DAT_00b208ec;
extern undefined DAT_00b20900;
extern undefined DAT_00b20914;
extern undefined DAT_00b20928;
extern undefined DAT_00b2093c;
extern undefined DAT_00b20950;
extern undefined DAT_00b20e04;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43ce8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d3c;
extern undefined DAT_00b43d60;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d70;
extern undefined DAT_00b43d78;
extern undefined DAT_00b43d7c;
extern undefined DAT_00b43d94;
extern undefined DAT_00b43d98;
extern undefined DAT_00b43d9c;
extern undefined DAT_00b43da0;
extern undefined DAT_00b43da4;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43db0;
extern undefined DAT_00b43dc0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_s__atrg__00b07c6c;
extern undefined PTR_s_advices_00b07c60;
extern undefined PTR_s_advices_00b07c90;
extern undefined PTR_s_advisor_heads_00b07c98;
extern undefined PTR_s_sc4___advice__08x_08x_00b07ce0;
extern uint iRam00000000;
extern code *pcRam0574c34b;
uint unique0x10000833;
uint _auStack_a0;
uint NAN;
uint unique0x10000e1c;
uint unique0x10000ccc;

/* mac: cSC4Advice::Init (mac 0032ca64, fp) */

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

//@@block 00410100
extern undefined DAT_00a81394; extern undefined DAT_00a8138c; extern undefined DAT_00a81388;
extern undefined DAT_00a81380; extern undefined DAT_00a81374; extern undefined DAT_00a8136c;
extern undefined DAT_00a809b0;
extern char *DAT_00b07c94;
struct Inner410 { char *b; char *e; char *c; void FUN_004089b0(const void *, int, int, char *); };
struct Str410 { void *vt; Inner410 s; int x; char *FUN_009d7e63(); };
struct P410 { Str410 *FUN_0090f45f(Str410 *, int); void FUN_00417a00(const char *); char FUN_00603300(int, int); };
struct Q410 {
  int h; int x4; int *db; char ok; Str410 str;
  void FUN_004084e0(int *, char *, int); unsigned FUN_004079f0(const void *); int FUN_004079a0(const void *); void FUN_004085a0(); int _pad_prm[4]; };
struct Node410 { char col; Node410 *parent; Node410 *left; Node410 *right; uint key; int v14; int v18; };
struct Pair410 { int a; int b; };
struct Map410 {
  Node410 *head; int n;
  int *FUN_0040fd10(uint *); void FUN_0040dab0(Node410 *); void FUN_0040e960(); void FUN_0040d9d0(Node410 *);
  void FUN_007478f0(void *, Node410 *, Node410 *, Pair410 *, int);
};
struct Entry410 { int *o; int a; int b; int c; };
struct VecE410 { Entry410 *b; Entry410 *e; Entry410 *c; void FUN_0040fd90(Entry410 *, Entry410 *, char *, int, int); };
struct VecP410 { Entry410 **b; Entry410 **e; Entry410 **c; void FUN_0051ca60(Entry410 **, Entry410 **, char *, int, int); };
struct Self410 {
  int *vt; int x4; int x8; int xc; char s10[0x20]; char s30[0x14]; char pad44[0xc]; int x50; int x54; int x58; int pad5c; int x60;
  Map410 m64; int pad6c; Map410 m70; int pad78; VecE410 v; char pad88[0x24]; char bac;
};
struct Base410 { void FUN_0040da10(int, uint, int); void FUN_0040fa10(); };
#define VT410 ((void *)&PTR_FUN_00a80810)
#define PB410 if (e != v.c) { if (e != 0) *e = it; e = e + 1; v.e = e; } else { v.FUN_0051ca60(e, &it, &tag, 1, 1); e = v.e; }
#pragma code_seg(".text$00410100")
bool __fastcall FUN_00410100(int *param_1, int _edx, int param_2)
{
    Self410 *self = (Self410 *)param_1;
    Node410 *ne1;
    Str410 s1, s2, tmp;
    Q410 q;
    Map410 m;
    VecP410 v;
    Entry410 *it;
    Entry410 *end;
    char tag;
    uint key;
    Node410 *x, *y, *h, *d;
    int c, i, n;
    int *o;
    P410 *p;
    int *db = (int *)VC0((*(int **)&DAT_00b207c0), 10);
    self->xc = param_2;
    q.FUN_004084e0(db, DAT_00b07c94, param_2);
    if (q.ok != 0)
    {
        VC1(q.db, 33, &DAT_00a81394);
        VC1(q.db, 38, -2);
        n = VC1(q.db, 22, -1);
        VC1(q.db, 11, 1);
        if (self->x58 != 0 && self->x58 != n)
        {
            q.FUN_004085a0();
            return 0;
        }
        self->x58 = n;
        c = q.FUN_004079f0(&DAT_00a8138c);
        s1.s.FUN_004089b0(c != 0 ? (char *)c + 4 : 0, 0, -1, &tag);
        s1.vt = VT410;
        s1.x = 0;
        p = (P410 *)self->s10;
        p->FUN_00417a00(s1.FUN_009d7e63());
        if (p->FUN_00603300(1, 0) == 0)
        {
            FUN_00911466(&s1, 0x4e4, &s1);
            VC1(p, 14, &s1);
        }
        c = VC3(p, 24, &DAT_00a81388, 0, 1);
        if (c != -1)
        {
            VC1(p, 14, p->FUN_0090f45f(&tmp, c));
            tmp.vt = VT410;
            if (tmp.s.b != 0)
            {
                FUN_0090cf63(tmp.s.b);
            }
        }
        c = q.FUN_004079f0(&DAT_00a81380);
        int a_59 = -1;
        s2.s.FUN_004089b0(c != 0 ? (char *)c + 4 : 0, 0, a_59, &tag);
        s2.vt = VT410;
        s2.x = 0;
        if (s2.s.b != s2.s.e)
        {
            p = (P410 *)self->s30;
            p->FUN_00417a00(s2.FUN_009d7e63());
            if (p->FUN_00603300(1, 0) == 0)
            {
                FUN_00911466(&s2, 0x4e4, &s2);
                VC1(p, 14, &s2);
            }
        }
        self->x60 = q.FUN_004079a0(&DAT_00a81374);
        ((Base410 *)((char *)self - 8))->FUN_0040da10(1, 0x8a09fa68, 0);
        s2.vt = VT410;
        if (s2.s.b != 0)
        {
            FUN_0090cf63(s2.s.b);
        }
        if (s1.s.b != 0)
        {
            FUN_0090cf63(s1.s.b);
        }
        s1.vt = VT410;
        if (q.ok != 0)
        {
            VC1(q.db, 7, q.h);
        }
        q.str.vt = VT410;
        if (q.str.s.b != 0)
        {
            FUN_0090cf63(q.str.s.b);
        }
        m.head = 0;
        m.head = (Node410 *)FUN_0090cf54(0x1c);
        m.n = 0;
        m.head->col = 0;
        m.head->parent = 0;
        m.head->left = m.head;
        m.head->right = m.head;
        q.FUN_004084e0(db, *(char **)&PTR_s_advices_00b07c90, 0);
        if (q.ok == 0)
        {
            if (q.str.s.b != 0)
            {
                FUN_0090cf63(q.str.s.b);
            }
            m.FUN_0040e960();
            return 0;
        }
        VC1(q.db, 7, q.h);
        if (q.str.s.b != 0)
        {
            FUN_0090cf63(q.str.s.b);
        }
        VC1(db, 37, *(char **)&PTR_s_advices_00b07c90);
        n = VC1(db, 64, -1);
        VC1(db, 11, 1);
        for (i = 1; i <= n; i = i + 1)
        {
            q.FUN_004084e0(db, *(char **)&PTR_s_advices_00b07c90, i);
            if (q.ok != 0)
            {
                if (q.FUN_004079a0(&DAT_00a8136c) == self->x60)
                {
                    int a = q.FUN_004079a0(&DAT_00a80a54);
                    long b = q.FUN_004079a0(&DAT_00a809b0);
                    if (a != 0 && b != 0)
                    {
                        int *r;
                        key = a;
                        r = m.FUN_0040fd10(&key);
                        r[0] = i;
                        r[1] = b;
                    }
                }
                VC1(q.db, 7, q.h);
            }
            q.str.vt = VT410;
            if (q.str.s.b != 0)
            {
                FUN_0090cf63(q.str.s.b);
            }
        }
        if (0 != self->m70.n)
        {
            do
            {
                VC2(*(int **)&self->m70.head->left->key, 14, 2, 0);
                h = self->m70.head;
                ne1 = h->left;
                d = (Node410 *)FUN_0040daf0(ne1, &h->parent, &ne1, &h->right);
                if (*(int **)&d->key != 0)
                {
                    VC0(*(int **)&d->key, 2);
                }
                if (d != 0)
                {
                    FUN_0090cf63(d);
                }
                c = self->m70.n - 1;
                self->m70.n = c;
            }
            while (c != 0);
        }
        ((Base410 *)((char *)self - 8))->FUN_0040da10(0, 0x8a09fa67, 0);
        char tag_s1;
        {
            Entry410 **e = 0;
            v.b = 0;
            v.e = e;
            v.c = 0;
            it = self->v.b;
            end = self->v.e;
            if (it != end)
            {
                do
                {
                    o = it->o;
                    key = VC0(o, 10);
                    h = m.head;
                    x = h->parent;
                    y = h;
                    if (x == 0)
                    {
                        goto notfound;
                    }
                    do
                    {
                        if (x->key >= key)
                        {
                            y = x;
                            x = x->left;
                        }
                        else
                        {
                            x = x->right;
                        }
                    }
                    while (x != 0);
                    if (y == h || key < y->key)
                    {
                        notfound:
                        PB410
                        it = it + 1;
                    }
                    else
                    {
                        if ((char)VC1(o, 3, y->v14) == 0)
                        {
                            VC2(o, 14, 0x800, 0);
                            PB410
                        }
                        else
                        {
                            if ((char)VC1(o, 15, 0x800) != 0)
                            {
                                PB410
                            }
                        }
                        if ((char)VC1(o, 15, 0x800) == 0)
                        {
                            h = m.head;
                            d = (Node410 *)FUN_0040daf0(y, &h->parent, &h->left, &h->right);
                            if (d != 0)
                            {
                                FUN_0090cf63(d);
                            }
                            m.n = m.n - 1;
                        }
                        it = it + 1;
                    }
                }
                while (it != end);
                if (v.b != e)
                {
                    do
                    {
                        Entry410 *en = e[-1];
                        Entry410 *last;
                        o = en->o;
                        VC1(self, 20, o);
                        VC0(o, 4);
                        last = self->v.e;
                        if (en + 1 != last)
                        {
                            FUN_0040e260(en + 1, last, en, &tag_s1, 0);
                        }
                        last = self->v.e - 1;
                        if (last->o != 0)
                        {
                            VC0(last->o, 2);
                        }
                        e = e - 1;
                        self->v.e = last;
                    }
                    while (v.b != e);
                }
            }
        }
        {
            Node410 *cur = m.head->left;
            Node410 *hd = m.head;
            if (cur != hd)
            {
                do
                {
                    int v14 = cur->v14;
                    int v18 = cur->v18;
                    int *sp = 0;
                    int *fac = (int *)FUN_0090ddf1();
                    if (sp != 0)
                    {
                        VC0(sp, 2);
                        sp = 0;
                    }
                    if ((char)VC3(fac, 3, v18, 0x8a09f5f5, &sp) != 0 && (char)VC1(sp, 3, v14) != 0)
                    {
                        Entry410 el;
                        int *o2 = 0;
                        int a54, a50;
                        Entry410 *dst;
                        el.o = 0;
                        VC1(sp, 12, VC0(self, 5));
                        int * c_280 = sp;
                        if (c_280 != 0)
                        {
                            VC0(c_280, 1);
                            o2 = c_280;
                            el.o = o2;
                        }
                        dst = self->v.e;
                        a54 = self->x54;
                        a50 = self->x50 - 1;
                        el.a = a54;
                        el.b = 0;
                        el.c = a50;
                        Entry410 el_s1;
                        if (dst != self->v.c)
                        {
                            if (dst != 0)
                            {
                                dst->o = o2;
                                if (o2 != 0)
                                {
                                    VC0(o2, 1);
                                }
                                dst->a = a54;
                                char * c_677 = *(char * *)&dst->b;
                                dst->b = 0;
                                dst->c = a50;
                            }
                            self->v.e = self->v.e + 1;
                        }
                        else
                        {
                            self->v.FUN_0040fd90(dst, &el_s1, &tag_s1, 1, 1);
                        }
                        if (o2 != 0)
                        {
                            VC0(o2, 2);
                        }
                    }
                    if (cur->right != 0)
                    {
                        x = cur->right;
                        while (x->left != 0)
                        {
                            x = x->left;
                        }
                    }
                    else
                    {
                        Node410 *par = cur->parent;
                        x = cur;
                        if (cur == par->right)
                        {
                            do
                            {
                                x = par;
                                par = par->parent;
                            }
                            while (x == par->right);
                        }
                        if (x->right != par)
                        {
                            x = par;
                        }
                    }
                    cur = x;
                    if (sp != 0)
                    {
                        VC0(sp, 2);
                    }
                }
                while (x != hd);
            }
        }
        {
            Map410 *mm = &self->m64;
            i = 0;
            if (mm->n != 0)
            {
                mm->FUN_0040d9d0(mm->head->parent);
                mm->head->left = mm->head;
                mm->head->parent = 0;
                mm->head->right = mm->head;
                mm->n = 0;
            }
            param_2 = (int)(self->v.e - self->v.b);
            if (param_2 > 0)
            {
                int off = 0;
                do
                {
                    o = *(int **)((char *)self->v.b + off);
                    if ((char)VC1(o, 15, 0x40) != 0)
                    {
                        Pair410 pr;
                        int ret[2];
                        int id = VC0(o, 26);
                        Node410 *par = mm->head;
                        x = par->parent;
                        pr.a = id;
                        pr.b = i;
                        while (x != 0)
                        {
                            par = x;
                            x = id < (int)x->key ? x->left : x->right;
                        }
                        mm->FUN_007478f0(ret, x, par, &pr, 0);
                        VC2((*(int **)&DAT_00b207c0), 16, id, (char *)self - 8 != 0 ? self : 0);
                    }
                    i = i + 1;
                    off = off + 0x10;
                }
                while (i < param_2);
            }
        }
        ((Base410 *)((char *)self - 8))->FUN_0040fa10();
        if (self->bac == 0)
        {
            VC2(*(int **)&DAT_00b43ccc, 5, ((char *)self - 8) != 0 ? (char *)self + 8 : 0, 0xea917750);
            VC2(*(int **)&DAT_00b43ccc, 5, ((char *)self - 8) != 0 ? (char *)self + 8 : 0, 0x8a917759);
            VC2(*(int **)&DAT_00b43ccc, 5, ((char *)self - 8) != 0 ? (char *)self + 8 : 0, 0x4a91dd6e);
            VC2(*(int **)&DAT_00b43ccc, 5, ((char *)self - 8) != 0 ? (char *)self + 8 : 0, 0x4a92ecef);
            self->bac = 1;
        }
        if (v.b != 0)
        {
            FUN_0090cf63(v.b);
        }
        if (m.n != 0)
        {
            x = m.head->parent;
            if (x != 0)
            {
                do
                {
                    Node410 *nx;
                    m.FUN_0040dab0(x->right);
                    nx = x->left;
                    FUN_0090cf63(x);
                    x = nx;
                }
                while (x != 0);
            }
            m.head->left = m.head;
            m.head->parent = 0;
            m.head->right = m.head;
            m.n = 0;
        }
        if (m.head != 0)
        {
            FUN_0090cf63(m.head);
            return 1;
        }
        return 1;
        fail:
        q.str.vt = VT410;
        if (q.str.s.b != 0)
        {
            FUN_0090cf63(q.str.s.b);
        }
        return 0;
    }
    else
    {
        goto fail;
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00410100
// cleaner: volatile removed (automatic)
// submitted: noratheexplora
// fixes-bug: second advisor-name string (s2) was assigned/converted into the member string at this+0x10 instead of this+0x30 (p switched only after the calls); return type is bool (xor al,al / mov al,1)
// improves: 00410100
