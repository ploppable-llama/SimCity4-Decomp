//@@block 005A51E0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4EffectsResource_00a9f040_VT {        // vtable 00a9f040, 24 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int BeginCollection();   // +0xc
    virtual int slot4();   // +0x10
    virtual int AddEffectDescription(int, int);   // +0x14
    virtual int GetEffectDescription(int, int);   // +0x18
    virtual int AddParticleDescription(int, int);   // +0x1c
    virtual int GetParticleDescription(int, int);   // +0x20
    virtual int AddDynamicParticleDescription(int, int);   // +0x24
    virtual int GetDynamicParticleDescription(int, int);   // +0x28
    virtual int AddDecalDescription(int, int);   // +0x2c
    virtual int GetDecalDescription(int, int);   // +0x30
    virtual int AddShakeDescription(int, int);   // +0x34
    virtual int GetShakeDescription(int, int);   // +0x38
    virtual int AddLightDescription(int, int);   // +0x3c
    virtual int GetLightDescription(int, int);   // +0x40
    virtual int AddComponentDescription(int, int);   // +0x44
    virtual int GetComponentDescription(int, int, int);   // +0x48
    virtual int SetCameraParams(int);   // +0x4c
    virtual int AddEffectBinding(int, int, int);   // +0x50
    virtual int slot21(int);   // +0x54
    virtual int UpdateEffectPriority(int, int, int);   // +0x58
    virtual int slot23(int);   // +0x5c
};
struct cSC4EffectsResource_00aa0a60_VT {        // vtable 00aa0a60, 24 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int BeginCollection();   // +0xc
    virtual int slot4();   // +0x10
    virtual int AddEffectDescription(int, int);   // +0x14
    virtual int GetEffectDescription(int, int);   // +0x18
    virtual int AddParticleDescription(int, int);   // +0x1c
    virtual int GetParticleDescription(int, int);   // +0x20
    virtual int AddDynamicParticleDescription(int, int);   // +0x24
    virtual int GetDynamicParticleDescription(int, int);   // +0x28
    virtual int AddDecalDescription(int, int);   // +0x2c
    virtual int GetDecalDescription(int, int);   // +0x30
    virtual int AddShakeDescription(int, int);   // +0x34
    virtual int GetShakeDescription(int, int);   // +0x38
    virtual int AddLightDescription(int, int);   // +0x3c
    virtual int GetLightDescription(int, int);   // +0x40
    virtual int AddComponentDescription(int, int);   // +0x44
    virtual int GetComponentDescription(int, int, int);   // +0x48
    virtual int SetCameraParams(int);   // +0x4c
    virtual int AddEffectBinding(int, int, int);   // +0x50
    virtual int slot21(int);   // +0x54
    virtual int UpdateEffectPriority(int, int, int);   // +0x58
    virtual int slot23(int);   // +0x5c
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
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata;
#define int3() do{}while(0)
typedef unsigned long long uint5; typedef unsigned long long uint6; typedef unsigned long long uint7; typedef int int3; typedef long long int5; typedef long long int6; typedef long long int7; typedef unsigned long long ulonglong2; typedef unsigned char undefined9;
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
undefined1 __fastcall FUN_005620e0(int *param_1);
/* WARNING: Type propagation algorithm not settling */ undefined4 __fastcall FUN_005a51e0(int param_1, int _edx, int *param_2);
void __fastcall FUN_005aa700(uint param_1, int _edx, float *param_2, float *param_3);
uint FUN_00411870(...);
uint FUN_00413e60(...);
uint FUN_004fa960(...);
uint FUN_004fbd30(...);
uint FUN_00506280(...);
uint FUN_00506450(...);
uint FUN_0050a310(...);
uint FUN_00580f10(...);
uint FUN_005811f0(...);
uint FUN_005812f0(...);
uint FUN_00581c10(...);
uint FUN_00582fe0(...);
uint FUN_005836a0(...);
uint FUN_005837c0(...);
uint FUN_00586b00(...);
uint FUN_00586dc0(...);
uint FUN_00587010(...);
uint FUN_00587ee0(...);
uint FUN_00588560(...);
uint FUN_005885d0(...);
uint FUN_00589100(...);
uint FUN_00589e80(...);
uint FUN_0058a170(...);
uint FUN_0058a4c0(...);
uint FUN_0058adc0(...);
uint FUN_0058d4d0(...);
uint FUN_005a46e0(...);
uint FUN_005a4940(...);
uint FUN_005a4a80(...);
uint FUN_005a4b50(...);
uint FUN_005a4e70(...);
uint FUN_005a5150(...);
uint FUN_005ab2f0(...);
uint FUN_005ab760(...);
uint FUN_005ab860(...);
uint FUN_005abf50(...);
uint FUN_005abfd0(...);
uint FUN_005af940(...);
uint FUN_005b0b50(...);
uint FUN_005b1660(...);
uint FUN_005b1c80(...);
uint FUN_005b1dc0(...);
uint FUN_005bc9d0(...);
uint FUN_005bdf10(...);
uint FUN_005be300(...);
uint FUN_005d6d80(...);
uint FUN_005db4b0(...);
uint FUN_005e55e0(...);
uint FUN_00602640(...);
uint FUN_008793ec(...);
uint FUN_008d0520(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_009dd1d0(...);
extern undefined DAT_00b207e4;
extern undefined DAT_00b22978;
extern undefined DAT_00b22d40;
extern undefined DAT_00b43d0c;


template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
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

extern "C" int memcmp(const void*, const void*, size_t);
#pragma intrinsic(memcmp)
struct G5A { int FUN_005a4a80(int); unsigned FUN_005b1660(); int FUN_005af940(); int FUN_005b1c80(); int FUN_005b0b50(int); int FUN_00582fe0(); int FUN_0058adc0(int,int); int FUN_00589100(int,int,int); int FUN_0058a170(int,int,int); int FUN_005a46e0(int,int,int); int FUN_005812f0(); int FUN_00580f10(); int FUN_005bc9d0(); int FUN_005bdf10(); int FUN_005be300(); int FUN_00581c10(); int FUN_005836a0(); int FUN_005a4940(int,int,int); int FUN_0058d4d0(int); int FUN_005abfd0(int); int FUN_00587010(int); int FUN_00589e80(void*,void*); int FUN_005a4e70(int,int,int); int FUN_005a5150(int); };
struct G5AV { int* b; int* e; int* c; };
struct G5AC { char* b; char* e; char* c; };
struct G5AP { char* b; char* e; char* c; int v; };
struct G5AT14 { char* b; char* e; char* c; Z_prmz<int> v1; Z_prmz<int> v2; };
struct G5AT28 { int f[8]; };
struct G5AT1C { int f[4]; };
struct G5AT64 { int a[23]; int _pad_prm[2]; };
#define G5A_PV(K,SZ,CTOR) \
  v = (G5AV*)(*(int*)(self + 0xc8) + K); \
  VC1(s,9,&n); \
  { int* ee = v->e; int* bb = v->b; uint sz = ee - bb; val = 0; \
    if (n < sz) { \
      int* ne = (int*)FUN_00586b00(ee,ee,bb + n,&sc,0); \
      int* it = ne; \
      val = (int)v->e; \
      if (ne != (int*)val) { \
        do { if (*it) VC0(*it,5); it++; } while (it != (int*)val); \
      } \
      v->e = ne; \
    } else ((G5A*)v)->FUN_005a46e0((int)ee,n - sz,(int)&val); \
  } \
  idx = 0; \
  if ((uint)(v->e - v->b) > 0) { \
    do { \
      int a = FUN_005e55e0(SZ); int* np; int** slot; int* old; \
      if (a) np = (int*)((G5A*)a)->CTOR(); else np = 0; \
      slot = (int**)((char*)v->b + (idx << 2)); \
      old = *slot; \
      if (np != old) { \
        if (np) VC0(np,4); \
        *slot = np; \
        if (old) VC0(old,5); \
      } \
      VC1(v->b[idx],2,s); \
      idx++; \
    } while (idx < (uint)(v->e - v->b)); \
  }
#pragma code_seg(".text$005A51E0")
undefined4 __fastcall FUN_005a51e0(int param_1, int _edx, int *param_2)
{
    int* s = param_2;
    char* self = (char*)param_1;
    uint ver1, ver2, cnt, n;
    uint idx;
    {
        int val;
        char sc;
        uchar byt;
        uint i;
        G5AV* v;
        G5AC* vc;
        ver2 = 0;
        ver1 = 0;
        VC1(s,7,&ver1);
        if ((ushort)ver1 < 3)
        {
            return 0;
        }
        if ((ushort)ver1 <= 4)
        {
            VC1(s,7,&ver2);
            VC1(s,9,&cnt);
            v = (G5AV*)(self + 0x3c);
            ((G5A*)v)->FUN_005a4a80(cnt);
            idx = 0;
            if ((uint)(v->e - v->b) > 0)
            {
                do
                {
                    int a = FUN_005e55e0(0x208);
                    unsigned np;
                    int* slot;
                    int old;
                    np = a ? ((G5A*)a)->FUN_005b1660() : 0;
                    slot = (int*)((char*)v->b + (idx << 2));
                    old = *slot;
                    if (old != np)
                    {
                        if (np)
                        {
                            ((G5A*)np)->FUN_005af940();
                        }
                        if (old)
                        {
                            ((G5A*)old)->FUN_005b1c80();
                        }
                        *slot = np;
                    }
                    if ((short)ver2 == 1)
                    {
                        ((G5A*)v->b[idx])->FUN_005b0b50((int)s);
                    }
                    else
                    {
                        FUN_005b1dc0(s,v->b[idx]);
                    }
                    idx++;
                }
                while (idx < (uint)(v->e - v->b));
            }
            VC1(s,7,&ver2);
            VC1(s,9,&cnt);
            vc = (G5AC*)(self + 0x7c);
            {
                G5AT64 t;
                ((G5A*)vc)->FUN_0058adc0(cnt,((G5A*)&t)->FUN_00582fe0());
                if (t.a[16])
                {
                    FUN_0090cf63(t.a[16]);
                }
                if (t.a[13])
                {
                    FUN_0090cf63(t.a[13]);
                }
                if (t.a[10])
                {
                    FUN_0090cf63(t.a[10]);
                }
                if (t.a[7])
                {
                    FUN_0090cf63(t.a[7]);
                }
                if (t.a[4])
                {
                    FUN_0090cf63(t.a[4]);
                }
            }
            i = 0;
            if ((int)(vc->e - vc->b) / 100 != 0)
            {
                int off = 0;
                do
                {
                    FUN_005a4b50(s,vc->b + off);
                    i++;
                    off += 100;
                }
                while (i < (uint)((int)(vc->e - vc->b) / 100));
            }
            VC1(s,7,&ver2);
            VC1(s,9,&cnt);
            vc = (G5AC*)(self + 0x9c);
            {
                G5AT28 t;
                char* ee = vc->e;
                char* bb = vc->b;
                uint sz;
                t.f[2] = 0;
                t.f[3] = 0;
                t.f[4] = 0;
                t.f[5] = 0;
                t.f[6] = 0;
                t.f[7] = 0;
                sz = (int)(ee - bb) / 0x28;
                if (cnt < sz)
                {
                    int r = FUN_00588560(ee,ee,bb + cnt * 0x28,&sc,0);
                    FUN_00587ee0(r,vc->e,&sc);
                    vc->e = (char*)r;
                }
                else
                {
                    ((G5A*)vc)->FUN_00589100((int)ee,cnt - sz,(int)&t);
                }
            }
            i = 0;
            if ((int)(vc->e - vc->b) / 0x28 > 0)
            {
                int off = 0;
                do
                {
                    char* p = vc->b + off;
                    VC1(s,12,p);
                    VC1(s,12,p + 4);
                    FUN_005db4b0(s,p + 8);
                    FUN_005db4b0(s,p + 0x14);
                    VC1(s,12,p + 0x20);
                    VC1(s,5,&byt);
                    *(int*)(p + 0x24) = byt;
                    off += 0x28;
                    i++;
                }
                while (i < (uint)((int)(vc->e - vc->b) / 0x28));
            }
            VC1(s,7,&ver2);
            VC1(s,9,&cnt);
            vc = (G5AC*)(self + 0xbc);
            {
                G5AT1C t;
                char* ee = vc->e;
                char* bb = vc->b;
                uint sz;
                t.f[0] = 0;
                t.f[1] = 0;
                t.f[2] = 0;
                t.f[3] = 0;
                t.f[4] = 0;
                t.f[5] = 0;
                sz = (int)(ee - bb) / 0x1c;
                t.f[6] = 0x40000000;
                if (cnt < sz)
                {
                    char* ne = (char*)FUN_005885d0(ee,ee,bb + cnt * 0x1c,&sc,0);
                    val = (int)vc->e;
                    char* it = ne;
                    if (ne != (char*)val)
                    {
                        do
                        {
                            if (*(int*)(it + 0xc))
                            {
                                FUN_0090cf63(*(int*)(it + 0xc));
                            }
                            if (*(int*)it)
                            {
                                FUN_0090cf63(*(int*)it);
                            }
                            it += 0x1c;
                        }
                        while (it != (char*)val);
                    }
                    vc->e = ne;
                }
                else
                {
                    ((G5A*)vc)->FUN_0058a170((int)ee,cnt - sz,(int)&t);
                }
            }
            i = 0;
            if ((int)(vc->e - vc->b) / 0x1c != 0)
            {
                int off = 0;
                do
                {
                    FUN_005ab860(s,vc->b + off);
                    off += 0x1c;
                    i++;
                }
                while (i < (uint)((int)(vc->e - vc->b) / 0x1c));
            }
            G5A_PV(0x14,0x34,FUN_005812f0)
  G5A_PV(0x34,0x1c,FUN_00580f10)
  G5A_PV(0x54,0x50,FUN_005bc9d0)
  G5A_PV(0x74,0x1c,FUN_005bdf10)
  G5A_PV(0x94,0x1c,FUN_005be300)
  G5A_PV(0xb4,0x18,FUN_00581c10)
  if ((short)ver1 == 4) {
    VC1(s,7,&ver2);
    VC1(s,9,&cnt);
    v = (G5AV*)(self + 0x5c);
    { int* ee = v->e; int* bb = v->b; uint sz = ee - bb; val = 0;
      if (cnt < sz) {
        int* ne = (int*)FUN_00586dc0(ee,ee,bb + cnt,&sc,0);
        int* it = ne;
        val = (int)v->e;
        if (ne != (int*)val) {
          do { if (*it) VC0(*it,1); it++; } while (it != (int*)val);
        }
        v->e = ne;
      } else ((G5A*)v)->FUN_005a4940((int)ee,cnt - sz,(int)&val);
    }
    idx = 0;
    if ((uint)(v->e - v->b) > 0) {
      do {
        int a = FUN_005e55e0(0x40); int* np; int** slot; int* old;
        if (a) np = (int*)((G5A*)a)->FUN_005836a0(); else np = 0;
        slot = (int**)((char*)v->b + (idx << 2));
        old = *slot;
        if (np != old) {
          if (np) VC0(np,2);
          *slot = np;
          if (old) VC0(old,1);
        }
        FUN_005837c0(s,v->b[idx]);
        idx++;
      } while (idx < (uint)(v->e - v->b));
    }
  }
  VC1(s,7,&ver2);
            VC1(s,9,&cnt);
            vc = (G5AC*)(self + 0x1c);
            ((G5A*)vc)->FUN_0058d4d0(cnt);
            i = 0;
            if ((int)(vc->e - vc->b) / 0x38 != 0)
            {
                int off = 0;
                do
                {
                    char* p = vc->b + off;
                    if ((short)ver2 == 1)
                    {
                        ((G5A*)p)->FUN_005abfd0((int)s);
                    }
                    else
                    {
                        FUN_005abf50(s,p);
                    }
                    off += 0x38;
                    i++;
                }
                while (i < (uint)((int)(vc->e - vc->b) / 0x38));
            }
            for (;;)
            {
                G5AC str;
                int k;
                int len;
                char* m = (char*)FUN_0090cf54(8);
                str.b = m;
                str.e = m;
                str.c = m + 8;
                *m = 0;
                FUN_005811f0(s,&str);
                VC1(s,9,&k);
                len = str.e - str.b;
                if (len == 3 && memcmp(str.b,"end",3) == 0)
                {
                    if (k == -1)
                    {
                        if (str.b)
                        {
                            FUN_0090cf63(str.b);
                        }
                        break;
                    }
                }
                {
                    G5AP pr;
                    char* d;
                    char* e;
                    int ret;
                    uint sz = len + 1;
                    int kk = k;
                    char* hm;
                    d = 0;
                    pr.b = 0;
                    pr.c = 0;
                    {
                        uint c_93 = sz;
                        if (c_93 <= 0xffffffffu && c_93 > 0)
                        {
                            d = (char*)FUN_0090cf54(c_93);
                            pr.b = d;
                            pr.c = d + c_93;
                        }
                        else
                        {
                            FUN_009dd1d0("basic_string");
                        }
                    }
                    e = d;
                    if (len > 0)
                    {
                        int t;
                        t = str.b - d;
                        int c = len;
                        do
                        {
                            *e = e[t];
                            e++;
                            c--;
                        }
                        while (c != 0);
                    }
                    hm = 8 + self;
                    *e = 0;
                    pr.e = e;
                    pr.v = kk;
                    ((G5A*)hm)->FUN_00587010(*(int*)(hm + 0x10) + 1);
                    ((G5A*)hm)->FUN_00589e80(&ret,&pr);
                    if (d != 0)
                    {
                        FUN_0090cf63(d);
                    }
                    if (str.b)
                    {
                        FUN_0090cf63(str.b);
                    }
                }
            }
            VC1(s,5,self + 0xd4);
            if (*(self + 0xd4))
            {
                FUN_005ab2f0(s,self + 0xd8);
            }
            VC1(s,9,&cnt);
            vc = (G5AC*)(self + 0xf4);
            {
                G5AT14 t;
                char* ee;
                uint sz;
                {
                    char* m = (char*)FUN_0090cf54(8);
                    *m = 0;
                    ee = vc->e;
                    t.b = m;
                    t.e = m;
                    t.c = m + 8;
                }
                sz = (int)(ee - vc->b) / 0x14;
                if (cnt < sz)
                {
                    int* c_310 = (int*)ee;
                    char* ne = (char*)FUN_0058a4c0(c_310,c_310,vc->b + cnt * 0x14,&sc,0);
                    char* it = ne;
                    val = (int)vc->e;
                    if (ne != (char*)val)
                    {
                        do
                        {
                            if (*(int*)it)
                            {
                                FUN_0090cf63(*(int*)it);
                            }
                            it += 0x14;
                        }
                        while (it != (char*)val);
                    }
                    vc->e = ne;
                }
                else
                {
                    ((G5A*)vc)->FUN_005a4e70((int)ee,cnt - sz,(int)&t);
                }
                FUN_0090cf63(t.b);
            }
            i = 0;
            if ((int)(vc->e - vc->b) / 0x14 != 0)
            {
                int off = 0;
                do
                {
                    FUN_005811f0(s,vc->b + off);
                    VC1(s,9,vc->b + off + 0xc);
                    VC1(s,9,vc->b + off + 0x10);
                    i++;
                    off += 0x14;
                }
                while (i < (uint)((int)(vc->e - vc->b) / 0x14));
            }
            VC1(s,7,&ver2);
            VC1(s,9,&cnt);
            vc = (G5AC*)(self + 0x100);
            ((G5A*)vc)->FUN_005a5150(cnt);
            i = 0;
            if ((uint)((int)(vc->e - vc->b) >> 4) <= 0)
            {
                return 1;
            }
            int off;
            off = 0;
            do
            {
                FUN_005ab760(s,vc->b + off);
                i++;
                off += 0x10;
            }
            while (i < (uint)((int)(vc->e - vc->b) >> 4));
            return 1;
        }
        else
        {
            return 0;
        }
    }
}
#pragma code_seg()




// submitted: noratheexplora
// fixes-bug: name-table loop of cSC4EffectsResource::Read: on the 'end'/-1 terminator the best draft broke out before freeing the key string (the free sat after the break, so the string leaked); the original frees it and then leaves (0x5A5F53-0x5A5F63). Volatile removed (two spots)
// improves: 005A51E0
