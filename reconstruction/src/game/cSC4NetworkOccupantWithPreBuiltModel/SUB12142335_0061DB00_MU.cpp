//@@block 0061DB00
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_0061DB00; typedef unsigned int undefined4; typedef unsigned long long undefined5_0061DB00;
typedef unsigned long long undefined6_0061DB00; typedef unsigned long long undefined7_0061DB00; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_0061DB00; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_0061DB00; typedef unsigned int uint3_0061DB00;
typedef int code(...); typedef long double float10_0061DB00; typedef unsigned short wchar16_0061DB00; typedef int bool32_0061DB00;
typedef unsigned int dword_0061DB00; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_0061DB00;
typedef struct _iobuf_0061DB00 FILE; typedef int BOOL; typedef struct _tiddata_0061DB00 *_ptiddata_0061DB00; void int3_0061DB00(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_0061DB00)(a)<<8)|((ulonglong_0061DB00)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_0061DB00)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_0061DB00)(a)<<16)|((ulonglong_0061DB00)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_0061DB00)(a)<<24)|((ulonglong_0061DB00)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<32)|((ulonglong_0061DB00)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<40)|((ulonglong_0061DB00)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_0061DB00)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<48)|((ulonglong_0061DB00)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_0061DB00)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<56)|((ulonglong_0061DB00)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_0061DB00)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<64)|((ulonglong_0061DB00)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_0061DB00)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_0061DB00)(a)<<8)|((ulonglong_0061DB00)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_0061DB00)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_0061DB00)(a)<<16)|((ulonglong_0061DB00)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<24)|((ulonglong_0061DB00)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<32)|((ulonglong_0061DB00)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<40)|((ulonglong_0061DB00)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_0061DB00)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<48)|((ulonglong_0061DB00)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_0061DB00)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<56)|((ulonglong_0061DB00)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_0061DB00)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_0061DB00)(((ulonglong_0061DB00)(a)<<64)|((ulonglong_0061DB00)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_0061DB00)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_0061DB00)(a)<<8)|((ulonglong_0061DB00)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_0061DB00)(x))
#define CONCAT32(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<16)|((ulonglong_0061DB00)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<24)|((ulonglong_0061DB00)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<32)|((ulonglong_0061DB00)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<40)|((ulonglong_0061DB00)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_0061DB00)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<48)|((ulonglong_0061DB00)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_0061DB00)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_0061DB00)(((ulonglong_0061DB00)(a)<<56)|((ulonglong_0061DB00)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_0061DB00)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<64)|((ulonglong_0061DB00)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_0061DB00)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<8)|((ulonglong_0061DB00)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_0061DB00)(x))
#define CONCAT42(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<16)|((ulonglong_0061DB00)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<24)|((ulonglong_0061DB00)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<32)|((ulonglong_0061DB00)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<40)|((ulonglong_0061DB00)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_0061DB00)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_0061DB00)(((ulonglong_0061DB00)(a)<<48)|((ulonglong_0061DB00)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_0061DB00)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<56)|((ulonglong_0061DB00)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_0061DB00)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<64)|((ulonglong_0061DB00)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_0061DB00)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<8)|((ulonglong_0061DB00)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_0061DB00)(x))
#define CONCAT52(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<16)|((ulonglong_0061DB00)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<24)|((ulonglong_0061DB00)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<32)|((ulonglong_0061DB00)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_0061DB00)(((ulonglong_0061DB00)(a)<<40)|((ulonglong_0061DB00)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_0061DB00)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<48)|((ulonglong_0061DB00)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_0061DB00)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<56)|((ulonglong_0061DB00)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_0061DB00)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<64)|((ulonglong_0061DB00)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_0061DB00)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_0061DB00)((a)+(b))<(ulonglong_0061DB00)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<8)|((ulonglong_0061DB00)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_0061DB00)(x))
#define CONCAT62(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<16)|((ulonglong_0061DB00)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<24)|((ulonglong_0061DB00)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_0061DB00)(((ulonglong_0061DB00)(a)<<32)|((ulonglong_0061DB00)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<40)|((ulonglong_0061DB00)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_0061DB00)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<48)|((ulonglong_0061DB00)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_0061DB00)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<56)|((ulonglong_0061DB00)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_0061DB00)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<64)|((ulonglong_0061DB00)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_0061DB00)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_0061DB00)((a)+(b))<(ulonglong_0061DB00)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<8)|((ulonglong_0061DB00)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_0061DB00)(x))
#define CONCAT72(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<16)|((ulonglong_0061DB00)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_0061DB00)(((ulonglong_0061DB00)(a)<<24)|((ulonglong_0061DB00)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<32)|((ulonglong_0061DB00)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<40)|((ulonglong_0061DB00)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_0061DB00)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<48)|((ulonglong_0061DB00)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_0061DB00)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<56)|((ulonglong_0061DB00)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_0061DB00)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<64)|((ulonglong_0061DB00)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_0061DB00)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_0061DB00)((a)+(b))<(ulonglong_0061DB00)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<8)|((ulonglong_0061DB00)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_0061DB00)(x))
#define CONCAT82(a,b) ((float10_0061DB00)(((ulonglong_0061DB00)(a)<<16)|((ulonglong_0061DB00)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<24)|((ulonglong_0061DB00)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<32)|((ulonglong_0061DB00)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<40)|((ulonglong_0061DB00)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_0061DB00)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<48)|((ulonglong_0061DB00)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_0061DB00)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<56)|((ulonglong_0061DB00)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_0061DB00)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_0061DB00)(((ulonglong_0061DB00)(a)<<64)|((ulonglong_0061DB00)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_0061DB00)((ulonglong_0061DB00)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_0061DB00)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_0061DB00)((a)+(b))<(ulonglong_0061DB00)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
int __fastcall GetPathInfo_0061B510_0061DB00(int *param_1);
void __fastcall FUN_0061b750_0061DB00(int param_1, int _edx, byte param_2);
void __fastcall FUN_0061b7f0_0061DB00(int param_1, int _edx, char param_2);
void __fastcall FUN_0061b880_0061DB00(int param_1, int _edx, int param_2);
void __fastcall FUN_0061b9f0_0061DB00(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0061bb60_0061DB00(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0061bdd0_0061DB00(undefined4 *param_1, int _edx, int param_2);
void __fastcall FUN_0061c170_0061DB00(undefined4 *param_1);
void __fastcall FUN_0061c220_0061DB00(int *param_1, int _edx, undefined4 *param_2, undefined4 *param_3, undefined4 param_4, undefined4 *param_5, char param_6);
void __fastcall FUN_0061c340_0061DB00(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
undefined4 * __fastcall FUN_0061c4c0_0061DB00(undefined4 *param_1, int _edx, byte param_2);
undefined4  FUN_0061c520_0061DB00(...);
undefined4  FUN_0061c690_0061DB00(...);
void __fastcall FUN_0061c800_0061DB00(int *param_1, int _edx, int param_2, int param_3, int *param_4, undefined4 param_5);
void __fastcall FUN_0061caf0_0061DB00(int *param_1, int _edx, uint param_2, undefined4 param_3);
uint __fastcall FUN_0061cc00_0061DB00(uint param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0061d060_0061DB00(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_0061d120_0061DB00(int *param_1, int _edx, int *param_2, undefined4 param_3);
void __fastcall FUN_0061d230_0061DB00(int *param_1);
int __fastcall GetPathInfo_0061D380_0061DB00(int *param_1);
void __fastcall FUN_0061d540_0061DB00(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
float10_0061DB00 __fastcall FUN_0061d790_0061DB00(int *param_1);
void __fastcall FUN_0061d840_0061DB00(int *param_1, int _edx, float param_2);
uint __fastcall FUN_0061d9b0_0061DB00(int param_1, int _edx, int *param_2);
char __fastcall FUN_0061db00_0061DB00(int *param_1);
void __fastcall FUN_0061db50_0061DB00(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 * __fastcall FUN_0061e1a0_0061DB00(undefined4 *param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_0061e1a9_0061DB00(undefined4 *param_1);
int  FUN_0061e820_0061DB00(...);
undefined4 * __fastcall FUN_0061f510_0061DB00(undefined4 *param_1);
undefined4 * __fastcall FUN_0061f530_0061DB00(undefined4 *param_1, int _edx, undefined4 param_2);
uint  FUN_0061f560_0061DB00(int *param_1);
undefined1  FUN_0061f7c0_0061DB00(int *param_1, int *param_2, undefined4 *param_3, undefined4 param_4, undefined4 param_5);
void  FUN_0061fbf0_0061DB00(int param_1, int *param_2, int param_3, char param_4);
undefined4 __fastcall FUN_0061fd10_0061DB00(int param_1);
uint FUN_004422a0_0061DB00(...);
uint FUN_004495c0_0061DB00(...);
uint FUN_00466590_0061DB00(...);
uint FUN_0046f820_0061DB00(...);
uint FUN_0049a050_0061DB00(...);
uint FUN_004b0390_0061DB00(...);
uint FUN_005d6ea0_0061DB00(...);
uint FUN_005d9820_0061DB00(...);
uint FUN_005da710_0061DB00(...);
uint FUN_005da930_0061DB00(...);
uint FUN_005e55e0_0061DB00(...);
uint FUN_005e5620_0061DB00(...);
uint FUN_005e8c40_0061DB00(...);
uint FUN_005e8d60_0061DB00(...);
uint FUN_005e9220_0061DB00(...);
uint FUN_005ea080_0061DB00(...);
uint FUN_005fd840_0061DB00(...);
uint FUN_005fde50_0061DB00(...);
uint FUN_00602680_0061DB00(...);
uint FUN_006191a0_0061DB00(...);
uint FUN_006192c0_0061DB00(...);
uint FUN_00619c90_0061DB00(...);
uint FUN_00619d90_0061DB00(...);
uint FUN_00619dc0_0061DB00(...);
uint FUN_00619df0_0061DB00(...);
uint FUN_00619e40_0061DB00(...);
uint FUN_0061a430_0061DB00(...);
uint FUN_0061bb30_0061DB00(...);
uint FUN_0061cb50_0061DB00(...);
uint FUN_00637e20_0061DB00(...);
uint FUN_007d2b50_0061DB00(...);
uint FUN_007f66a0_0061DB00(...);
uint FUN_00801810_0061DB00(...);
uint FUN_00801cf0_0061DB00(...);
uint FUN_008090e0_0061DB00(...);
uint FUN_008793ec_0061DB00(...);
uint FUN_008eba60_0061DB00(...);
uint FUN_0090cf54_0061DB00(...);
uint FUN_0090cf63_0061DB00(...);
uint FUN_0090cf9a_0061DB00(...);
uint FUN_0090cff9_0061DB00(...);
uint FUN_0090d031_0061DB00(...);
uint FUN_009133da_0061DB00(...);
uint FUN_009134d6_0061DB00(...);
uint FUN_00915d1d_0061DB00(...);
uint FUN_00915e8e_0061DB00(...);
uint FUN_00915eb5_0061DB00(...);
extern undefined DAT_00aa7d40_0061DB00;
extern undefined DAT_00aa81c4_0061DB00;
extern undefined DAT_00aa81fc_0061DB00;
extern undefined DAT_00aa82ac_0061DB00;
extern undefined DAT_00aa82bc_0061DB00;
extern undefined DAT_00b0b3ac_0061DB00;
extern undefined DAT_00b43c94_0061DB00;
extern undefined DAT_00b43ca8_0061DB00;
extern undefined DAT_00b43cc4_0061DB00;
extern undefined DAT_00b43ccc_0061DB00;
extern undefined DAT_00b43cec_0061DB00;
extern undefined DAT_00b43cf4_0061DB00;
extern undefined DAT_00b43d00_0061DB00;
extern undefined DAT_00b43d0c_0061DB00;
extern undefined DAT_00b43d14_0061DB00;
extern undefined DAT_00b43dd0_0061DB00;
extern undefined DAT_00b43ddc_0061DB00;
extern undefined DAT_00b45250_0061DB00;
extern undefined DAT_00b45254_0061DB00;
extern undefined DAT_00b45258_0061DB00;
extern undefined DAT_00b4525c_0061DB00;
extern undefined DAT_00b4528c_0061DB00;
extern undefined DAT_00b45290_0061DB00;
extern undefined DAT_00b45298_0061DB00;
extern undefined PTR_FUN_00aa42e4_0061DB00;
extern undefined PTR_FUN_00aa42fc_0061DB00;
extern undefined PTR_FUN_00aa6ec8_0061DB00;
extern undefined PTR_FUN_00aa6f14_0061DB00;
extern undefined PTR_FUN_00aa6f18_0061DB00;
extern undefined PTR_FUN_00aa6f30_0061DB00;
extern undefined PTR_FUN_00aa6f94_0061DB00;
extern undefined PTR_FUN_00aa6fb0_0061DB00;
extern undefined PTR_FUN_00aa7038_0061DB00;
extern undefined PTR_FUN_00aa7f10_0061DB00;
extern undefined PTR_FUN_00aa7f5c_0061DB00;
extern undefined PTR_FUN_00aa7f60_0061DB00;
extern undefined PTR_FUN_00aa7f78_0061DB00;
extern undefined PTR_FUN_00aa7fdc_0061DB00;
extern undefined PTR_FUN_00aa7ff8_0061DB00;
extern undefined PTR_FUN_00aa8080_0061DB00;
extern undefined PTR_FUN_00aa8244_0061DB00;
extern undefined PTR_FUN_00aa825c_0061DB00;
extern undefined PTR_FUN_00aa8278_0061DB00;
extern undefined PTR_FUN_00aa8290_0061DB00;
extern undefined PTR_PTR_00aa1f38_0061DB00;
extern undefined PTR_PTR_00aa7db8_0061DB00;
extern undefined _DAT_00b0b378_0061DB00;

/* mac: cSC4NetworkOccupant::GetPathInfo (mac 00132da0, const) */

struct V0_0061DB00 { virtual int s0_0061DB00(); virtual int s1(); virtual int s2(); virtual int s3_0061DB00(); virtual int s4_0061DB00(); virtual int s5_0061DB00(); virtual int s6_0061DB00(); virtual int s7_0061DB00(); virtual int s8_0061DB00(); virtual int s9_0061DB00(); virtual int s10_0061DB00(); virtual int s11_0061DB00(); virtual int s12_0061DB00(); virtual int s13_0061DB00(); virtual int s14_0061DB00(); virtual int s15_0061DB00(); virtual int s16_0061DB00(); virtual int s17_0061DB00(); virtual int s18_0061DB00(); virtual int s19_0061DB00(); virtual int s20_0061DB00(); virtual int s21_0061DB00(); virtual int s22_0061DB00(); virtual int s23_0061DB00(); virtual int s24_0061DB00(); virtual int s25_0061DB00(); virtual int s26_0061DB00(); virtual int s27_0061DB00(); virtual int s28_0061DB00(); virtual int s29_0061DB00(); virtual int s30_0061DB00(); virtual int s31_0061DB00(); virtual int s32_0061DB00(); virtual int s33_0061DB00(); virtual int s34_0061DB00(); virtual int s35_0061DB00(); virtual int s36_0061DB00(); virtual int s37_0061DB00(); virtual int s38_0061DB00(); virtual int s39_0061DB00(); virtual int s40_0061DB00(); virtual int s41_0061DB00(); virtual int s42_0061DB00(); virtual int s43_0061DB00(); virtual int s44_0061DB00(); virtual int s45_0061DB00(); virtual int s46_0061DB00(); virtual int s47_0061DB00(); virtual int s48_0061DB00(); virtual int s49_0061DB00(); virtual int s50_0061DB00(); virtual int s51_0061DB00(); virtual int s52_0061DB00(); virtual int s53_0061DB00(); virtual int s54_0061DB00(); virtual int s55_0061DB00(); virtual int s56_0061DB00(); virtual int s57_0061DB00(); virtual int s58_0061DB00(); virtual int s59_0061DB00(); virtual int s60_0061DB00(); virtual int s61_0061DB00(); virtual int s62_0061DB00(); virtual int s63_0061DB00(); virtual int s64_0061DB00(); virtual int s65_0061DB00(); virtual int s66_0061DB00(); virtual int s67_0061DB00(); virtual int s68_0061DB00(); virtual int s69_0061DB00(); virtual int s70_0061DB00(); virtual int s71_0061DB00(); virtual int s72_0061DB00(); virtual int s73_0061DB00(); virtual int s74_0061DB00(); virtual int s75_0061DB00(); virtual int s76_0061DB00(); virtual int s77_0061DB00(); virtual int s78_0061DB00(); virtual int s79_0061DB00(); virtual int s80_0061DB00(); virtual int s81_0061DB00(); virtual int s82_0061DB00(); virtual int s83_0061DB00(); virtual int s84_0061DB00(); virtual int s85_0061DB00(); virtual int s86_0061DB00(); virtual int s87_0061DB00(); virtual int s88_0061DB00(); virtual int s89_0061DB00(); virtual int s90_0061DB00(); virtual int s91_0061DB00(); virtual int s92_0061DB00(); virtual int s93_0061DB00(); virtual int s94_0061DB00(); virtual int s95_0061DB00(); virtual int s96_0061DB00(); virtual int s97_0061DB00(); virtual int s98_0061DB00(); virtual int s99_0061DB00(); virtual int s100_0061DB00(); virtual int s101_0061DB00(); virtual int s102_0061DB00(); virtual int s103_0061DB00(); virtual int s104_0061DB00(); virtual int s105_0061DB00(); virtual int s106_0061DB00(); virtual int s107_0061DB00(); virtual int s108_0061DB00(); virtual int s109_0061DB00(); virtual int s110_0061DB00(); virtual int s111_0061DB00(); virtual int s112_0061DB00(); virtual int s113_0061DB00(); virtual int s114_0061DB00(); virtual int s115_0061DB00(); virtual int s116_0061DB00(); virtual int s117_0061DB00(); virtual int s118_0061DB00(); virtual int s119_0061DB00(); virtual int s120_0061DB00(); virtual int s121_0061DB00(); virtual int s122_0061DB00(); virtual int s123_0061DB00(); virtual int s124_0061DB00(); virtual int s125_0061DB00(); virtual int s126_0061DB00(); virtual int s127_0061DB00(); };
struct V1_0061DB00 { virtual int s0_0061DB00(int); virtual int s1(int); virtual int s2(int); virtual int s3_0061DB00(int); virtual int s4_0061DB00(int); virtual int s5_0061DB00(int); virtual int s6_0061DB00(int); virtual int s7_0061DB00(int); virtual int s8_0061DB00(int); virtual int s9_0061DB00(int); virtual int s10_0061DB00(int); virtual int s11_0061DB00(int); virtual int s12_0061DB00(int); virtual int s13_0061DB00(int); virtual int s14_0061DB00(int); virtual int s15_0061DB00(int); virtual int s16_0061DB00(int); virtual int s17_0061DB00(int); virtual int s18_0061DB00(int); virtual int s19_0061DB00(int); virtual int s20_0061DB00(int); virtual int s21_0061DB00(int); virtual int s22_0061DB00(int); virtual int s23_0061DB00(int); virtual int s24_0061DB00(int); virtual int s25_0061DB00(int); virtual int s26_0061DB00(int); virtual int s27_0061DB00(int); virtual int s28_0061DB00(int); virtual int s29_0061DB00(int); virtual int s30_0061DB00(int); virtual int s31_0061DB00(int); virtual int s32_0061DB00(int); virtual int s33_0061DB00(int); virtual int s34_0061DB00(int); virtual int s35_0061DB00(int); virtual int s36_0061DB00(int); virtual int s37_0061DB00(int); virtual int s38_0061DB00(int); virtual int s39_0061DB00(int); virtual int s40_0061DB00(int); virtual int s41_0061DB00(int); virtual int s42_0061DB00(int); virtual int s43_0061DB00(int); virtual int s44_0061DB00(int); virtual int s45_0061DB00(int); virtual int s46_0061DB00(int); virtual int s47_0061DB00(int); virtual int s48_0061DB00(int); virtual int s49_0061DB00(int); virtual int s50_0061DB00(int); virtual int s51_0061DB00(int); virtual int s52_0061DB00(int); virtual int s53_0061DB00(int); virtual int s54_0061DB00(int); virtual int s55_0061DB00(int); virtual int s56_0061DB00(int); virtual int s57_0061DB00(int); virtual int s58_0061DB00(int); virtual int s59_0061DB00(int); virtual int s60_0061DB00(int); virtual int s61_0061DB00(int); virtual int s62_0061DB00(int); virtual int s63_0061DB00(int); virtual int s64_0061DB00(int); virtual int s65_0061DB00(int); virtual int s66_0061DB00(int); virtual int s67_0061DB00(int); virtual int s68_0061DB00(int); virtual int s69_0061DB00(int); virtual int s70_0061DB00(int); virtual int s71_0061DB00(int); virtual int s72_0061DB00(int); virtual int s73_0061DB00(int); virtual int s74_0061DB00(int); virtual int s75_0061DB00(int); virtual int s76_0061DB00(int); virtual int s77_0061DB00(int); virtual int s78_0061DB00(int); virtual int s79_0061DB00(int); virtual int s80_0061DB00(int); virtual int s81_0061DB00(int); virtual int s82_0061DB00(int); virtual int s83_0061DB00(int); virtual int s84_0061DB00(int); virtual int s85_0061DB00(int); virtual int s86_0061DB00(int); virtual int s87_0061DB00(int); virtual int s88_0061DB00(int); virtual int s89_0061DB00(int); virtual int s90_0061DB00(int); virtual int s91_0061DB00(int); virtual int s92_0061DB00(int); virtual int s93_0061DB00(int); virtual int s94_0061DB00(int); virtual int s95_0061DB00(int); virtual int s96_0061DB00(int); virtual int s97_0061DB00(int); virtual int s98_0061DB00(int); virtual int s99_0061DB00(int); virtual int s100_0061DB00(int); virtual int s101_0061DB00(int); virtual int s102_0061DB00(int); virtual int s103_0061DB00(int); virtual int s104_0061DB00(int); virtual int s105_0061DB00(int); virtual int s106_0061DB00(int); virtual int s107_0061DB00(int); virtual int s108_0061DB00(int); virtual int s109_0061DB00(int); virtual int s110_0061DB00(int); virtual int s111_0061DB00(int); virtual int s112_0061DB00(int); virtual int s113_0061DB00(int); virtual int s114_0061DB00(int); virtual int s115_0061DB00(int); virtual int s116_0061DB00(int); virtual int s117_0061DB00(int); virtual int s118_0061DB00(int); virtual int s119_0061DB00(int); virtual int s120_0061DB00(int); virtual int s121_0061DB00(int); virtual int s122_0061DB00(int); virtual int s123_0061DB00(int); virtual int s124_0061DB00(int); virtual int s125_0061DB00(int); virtual int s126_0061DB00(int); virtual int s127_0061DB00(int); };
struct V2_0061DB00 { virtual int s0_0061DB00(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_0061DB00(int,int); virtual int s4_0061DB00(int,int); virtual int s5_0061DB00(int,int); virtual int s6_0061DB00(int,int); virtual int s7_0061DB00(int,int); virtual int s8_0061DB00(int,int); virtual int s9_0061DB00(int,int); virtual int s10_0061DB00(int,int); virtual int s11_0061DB00(int,int); virtual int s12_0061DB00(int,int); virtual int s13_0061DB00(int,int); virtual int s14_0061DB00(int,int); virtual int s15_0061DB00(int,int); virtual int s16_0061DB00(int,int); virtual int s17_0061DB00(int,int); virtual int s18_0061DB00(int,int); virtual int s19_0061DB00(int,int); virtual int s20_0061DB00(int,int); virtual int s21_0061DB00(int,int); virtual int s22_0061DB00(int,int); virtual int s23_0061DB00(int,int); virtual int s24_0061DB00(int,int); virtual int s25_0061DB00(int,int); virtual int s26_0061DB00(int,int); virtual int s27_0061DB00(int,int); virtual int s28_0061DB00(int,int); virtual int s29_0061DB00(int,int); virtual int s30_0061DB00(int,int); virtual int s31_0061DB00(int,int); virtual int s32_0061DB00(int,int); virtual int s33_0061DB00(int,int); virtual int s34_0061DB00(int,int); virtual int s35_0061DB00(int,int); virtual int s36_0061DB00(int,int); virtual int s37_0061DB00(int,int); virtual int s38_0061DB00(int,int); virtual int s39_0061DB00(int,int); virtual int s40_0061DB00(int,int); virtual int s41_0061DB00(int,int); virtual int s42_0061DB00(int,int); virtual int s43_0061DB00(int,int); virtual int s44_0061DB00(int,int); virtual int s45_0061DB00(int,int); virtual int s46_0061DB00(int,int); virtual int s47_0061DB00(int,int); virtual int s48_0061DB00(int,int); virtual int s49_0061DB00(int,int); virtual int s50_0061DB00(int,int); virtual int s51_0061DB00(int,int); virtual int s52_0061DB00(int,int); virtual int s53_0061DB00(int,int); virtual int s54_0061DB00(int,int); virtual int s55_0061DB00(int,int); virtual int s56_0061DB00(int,int); virtual int s57_0061DB00(int,int); virtual int s58_0061DB00(int,int); virtual int s59_0061DB00(int,int); virtual int s60_0061DB00(int,int); virtual int s61_0061DB00(int,int); virtual int s62_0061DB00(int,int); virtual int s63_0061DB00(int,int); virtual int s64_0061DB00(int,int); virtual int s65_0061DB00(int,int); virtual int s66_0061DB00(int,int); virtual int s67_0061DB00(int,int); virtual int s68_0061DB00(int,int); virtual int s69_0061DB00(int,int); virtual int s70_0061DB00(int,int); virtual int s71_0061DB00(int,int); virtual int s72_0061DB00(int,int); virtual int s73_0061DB00(int,int); virtual int s74_0061DB00(int,int); virtual int s75_0061DB00(int,int); virtual int s76_0061DB00(int,int); virtual int s77_0061DB00(int,int); virtual int s78_0061DB00(int,int); virtual int s79_0061DB00(int,int); virtual int s80_0061DB00(int,int); virtual int s81_0061DB00(int,int); virtual int s82_0061DB00(int,int); virtual int s83_0061DB00(int,int); virtual int s84_0061DB00(int,int); virtual int s85_0061DB00(int,int); virtual int s86_0061DB00(int,int); virtual int s87_0061DB00(int,int); virtual int s88_0061DB00(int,int); virtual int s89_0061DB00(int,int); virtual int s90_0061DB00(int,int); virtual int s91_0061DB00(int,int); virtual int s92_0061DB00(int,int); virtual int s93_0061DB00(int,int); virtual int s94_0061DB00(int,int); virtual int s95_0061DB00(int,int); virtual int s96_0061DB00(int,int); virtual int s97_0061DB00(int,int); virtual int s98_0061DB00(int,int); virtual int s99_0061DB00(int,int); virtual int s100_0061DB00(int,int); virtual int s101_0061DB00(int,int); virtual int s102_0061DB00(int,int); virtual int s103_0061DB00(int,int); virtual int s104_0061DB00(int,int); virtual int s105_0061DB00(int,int); virtual int s106_0061DB00(int,int); virtual int s107_0061DB00(int,int); virtual int s108_0061DB00(int,int); virtual int s109_0061DB00(int,int); virtual int s110_0061DB00(int,int); virtual int s111_0061DB00(int,int); virtual int s112_0061DB00(int,int); virtual int s113_0061DB00(int,int); virtual int s114_0061DB00(int,int); virtual int s115_0061DB00(int,int); virtual int s116_0061DB00(int,int); virtual int s117_0061DB00(int,int); virtual int s118_0061DB00(int,int); virtual int s119_0061DB00(int,int); virtual int s120_0061DB00(int,int); virtual int s121_0061DB00(int,int); virtual int s122_0061DB00(int,int); virtual int s123_0061DB00(int,int); virtual int s124_0061DB00(int,int); virtual int s125_0061DB00(int,int); virtual int s126_0061DB00(int,int); virtual int s127_0061DB00(int,int); };
struct V3_0061DB00 { virtual int s0_0061DB00(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_0061DB00(int,int,int); virtual int s4_0061DB00(int,int,int); virtual int s5_0061DB00(int,int,int); virtual int s6_0061DB00(int,int,int); virtual int s7_0061DB00(int,int,int); virtual int s8_0061DB00(int,int,int); virtual int s9_0061DB00(int,int,int); virtual int s10_0061DB00(int,int,int); virtual int s11_0061DB00(int,int,int); virtual int s12_0061DB00(int,int,int); virtual int s13_0061DB00(int,int,int); virtual int s14_0061DB00(int,int,int); virtual int s15_0061DB00(int,int,int); virtual int s16_0061DB00(int,int,int); virtual int s17_0061DB00(int,int,int); virtual int s18_0061DB00(int,int,int); virtual int s19_0061DB00(int,int,int); virtual int s20_0061DB00(int,int,int); virtual int s21_0061DB00(int,int,int); virtual int s22_0061DB00(int,int,int); virtual int s23_0061DB00(int,int,int); virtual int s24_0061DB00(int,int,int); virtual int s25_0061DB00(int,int,int); virtual int s26_0061DB00(int,int,int); virtual int s27_0061DB00(int,int,int); virtual int s28_0061DB00(int,int,int); virtual int s29_0061DB00(int,int,int); virtual int s30_0061DB00(int,int,int); virtual int s31_0061DB00(int,int,int); virtual int s32_0061DB00(int,int,int); virtual int s33_0061DB00(int,int,int); virtual int s34_0061DB00(int,int,int); virtual int s35_0061DB00(int,int,int); virtual int s36_0061DB00(int,int,int); virtual int s37_0061DB00(int,int,int); virtual int s38_0061DB00(int,int,int); virtual int s39_0061DB00(int,int,int); virtual int s40_0061DB00(int,int,int); virtual int s41_0061DB00(int,int,int); virtual int s42_0061DB00(int,int,int); virtual int s43_0061DB00(int,int,int); virtual int s44_0061DB00(int,int,int); virtual int s45_0061DB00(int,int,int); virtual int s46_0061DB00(int,int,int); virtual int s47_0061DB00(int,int,int); virtual int s48_0061DB00(int,int,int); virtual int s49_0061DB00(int,int,int); virtual int s50_0061DB00(int,int,int); virtual int s51_0061DB00(int,int,int); virtual int s52_0061DB00(int,int,int); virtual int s53_0061DB00(int,int,int); virtual int s54_0061DB00(int,int,int); virtual int s55_0061DB00(int,int,int); virtual int s56_0061DB00(int,int,int); virtual int s57_0061DB00(int,int,int); virtual int s58_0061DB00(int,int,int); virtual int s59_0061DB00(int,int,int); virtual int s60_0061DB00(int,int,int); virtual int s61_0061DB00(int,int,int); virtual int s62_0061DB00(int,int,int); virtual int s63_0061DB00(int,int,int); virtual int s64_0061DB00(int,int,int); virtual int s65_0061DB00(int,int,int); virtual int s66_0061DB00(int,int,int); virtual int s67_0061DB00(int,int,int); virtual int s68_0061DB00(int,int,int); virtual int s69_0061DB00(int,int,int); virtual int s70_0061DB00(int,int,int); virtual int s71_0061DB00(int,int,int); virtual int s72_0061DB00(int,int,int); virtual int s73_0061DB00(int,int,int); virtual int s74_0061DB00(int,int,int); virtual int s75_0061DB00(int,int,int); virtual int s76_0061DB00(int,int,int); virtual int s77_0061DB00(int,int,int); virtual int s78_0061DB00(int,int,int); virtual int s79_0061DB00(int,int,int); virtual int s80_0061DB00(int,int,int); virtual int s81_0061DB00(int,int,int); virtual int s82_0061DB00(int,int,int); virtual int s83_0061DB00(int,int,int); virtual int s84_0061DB00(int,int,int); virtual int s85_0061DB00(int,int,int); virtual int s86_0061DB00(int,int,int); virtual int s87_0061DB00(int,int,int); virtual int s88_0061DB00(int,int,int); virtual int s89_0061DB00(int,int,int); virtual int s90_0061DB00(int,int,int); virtual int s91_0061DB00(int,int,int); virtual int s92_0061DB00(int,int,int); virtual int s93_0061DB00(int,int,int); virtual int s94_0061DB00(int,int,int); virtual int s95_0061DB00(int,int,int); virtual int s96_0061DB00(int,int,int); virtual int s97_0061DB00(int,int,int); virtual int s98_0061DB00(int,int,int); virtual int s99_0061DB00(int,int,int); virtual int s100_0061DB00(int,int,int); virtual int s101_0061DB00(int,int,int); virtual int s102_0061DB00(int,int,int); virtual int s103_0061DB00(int,int,int); virtual int s104_0061DB00(int,int,int); virtual int s105_0061DB00(int,int,int); virtual int s106_0061DB00(int,int,int); virtual int s107_0061DB00(int,int,int); virtual int s108_0061DB00(int,int,int); virtual int s109_0061DB00(int,int,int); virtual int s110_0061DB00(int,int,int); virtual int s111_0061DB00(int,int,int); virtual int s112_0061DB00(int,int,int); virtual int s113_0061DB00(int,int,int); virtual int s114_0061DB00(int,int,int); virtual int s115_0061DB00(int,int,int); virtual int s116_0061DB00(int,int,int); virtual int s117_0061DB00(int,int,int); virtual int s118_0061DB00(int,int,int); virtual int s119_0061DB00(int,int,int); virtual int s120_0061DB00(int,int,int); virtual int s121_0061DB00(int,int,int); virtual int s122_0061DB00(int,int,int); virtual int s123_0061DB00(int,int,int); virtual int s124_0061DB00(int,int,int); virtual int s125_0061DB00(int,int,int); virtual int s126_0061DB00(int,int,int); virtual int s127_0061DB00(int,int,int); };
struct V4_0061DB00 { virtual int s0_0061DB00(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_0061DB00(int,int,int,int); virtual int s4_0061DB00(int,int,int,int); virtual int s5_0061DB00(int,int,int,int); virtual int s6_0061DB00(int,int,int,int); virtual int s7_0061DB00(int,int,int,int); virtual int s8_0061DB00(int,int,int,int); virtual int s9_0061DB00(int,int,int,int); virtual int s10_0061DB00(int,int,int,int); virtual int s11_0061DB00(int,int,int,int); virtual int s12_0061DB00(int,int,int,int); virtual int s13_0061DB00(int,int,int,int); virtual int s14_0061DB00(int,int,int,int); virtual int s15_0061DB00(int,int,int,int); virtual int s16_0061DB00(int,int,int,int); virtual int s17_0061DB00(int,int,int,int); virtual int s18_0061DB00(int,int,int,int); virtual int s19_0061DB00(int,int,int,int); virtual int s20_0061DB00(int,int,int,int); virtual int s21_0061DB00(int,int,int,int); virtual int s22_0061DB00(int,int,int,int); virtual int s23_0061DB00(int,int,int,int); virtual int s24_0061DB00(int,int,int,int); virtual int s25_0061DB00(int,int,int,int); virtual int s26_0061DB00(int,int,int,int); virtual int s27_0061DB00(int,int,int,int); virtual int s28_0061DB00(int,int,int,int); virtual int s29_0061DB00(int,int,int,int); virtual int s30_0061DB00(int,int,int,int); virtual int s31_0061DB00(int,int,int,int); virtual int s32_0061DB00(int,int,int,int); virtual int s33_0061DB00(int,int,int,int); virtual int s34_0061DB00(int,int,int,int); virtual int s35_0061DB00(int,int,int,int); virtual int s36_0061DB00(int,int,int,int); virtual int s37_0061DB00(int,int,int,int); virtual int s38_0061DB00(int,int,int,int); virtual int s39_0061DB00(int,int,int,int); virtual int s40_0061DB00(int,int,int,int); virtual int s41_0061DB00(int,int,int,int); virtual int s42_0061DB00(int,int,int,int); virtual int s43_0061DB00(int,int,int,int); virtual int s44_0061DB00(int,int,int,int); virtual int s45_0061DB00(int,int,int,int); virtual int s46_0061DB00(int,int,int,int); virtual int s47_0061DB00(int,int,int,int); virtual int s48_0061DB00(int,int,int,int); virtual int s49_0061DB00(int,int,int,int); virtual int s50_0061DB00(int,int,int,int); virtual int s51_0061DB00(int,int,int,int); virtual int s52_0061DB00(int,int,int,int); virtual int s53_0061DB00(int,int,int,int); virtual int s54_0061DB00(int,int,int,int); virtual int s55_0061DB00(int,int,int,int); virtual int s56_0061DB00(int,int,int,int); virtual int s57_0061DB00(int,int,int,int); virtual int s58_0061DB00(int,int,int,int); virtual int s59_0061DB00(int,int,int,int); virtual int s60_0061DB00(int,int,int,int); virtual int s61_0061DB00(int,int,int,int); virtual int s62_0061DB00(int,int,int,int); virtual int s63_0061DB00(int,int,int,int); virtual int s64_0061DB00(int,int,int,int); virtual int s65_0061DB00(int,int,int,int); virtual int s66_0061DB00(int,int,int,int); virtual int s67_0061DB00(int,int,int,int); virtual int s68_0061DB00(int,int,int,int); virtual int s69_0061DB00(int,int,int,int); virtual int s70_0061DB00(int,int,int,int); virtual int s71_0061DB00(int,int,int,int); virtual int s72_0061DB00(int,int,int,int); virtual int s73_0061DB00(int,int,int,int); virtual int s74_0061DB00(int,int,int,int); virtual int s75_0061DB00(int,int,int,int); virtual int s76_0061DB00(int,int,int,int); virtual int s77_0061DB00(int,int,int,int); virtual int s78_0061DB00(int,int,int,int); virtual int s79_0061DB00(int,int,int,int); virtual int s80_0061DB00(int,int,int,int); virtual int s81_0061DB00(int,int,int,int); virtual int s82_0061DB00(int,int,int,int); virtual int s83_0061DB00(int,int,int,int); virtual int s84_0061DB00(int,int,int,int); virtual int s85_0061DB00(int,int,int,int); virtual int s86_0061DB00(int,int,int,int); virtual int s87_0061DB00(int,int,int,int); virtual int s88_0061DB00(int,int,int,int); virtual int s89_0061DB00(int,int,int,int); virtual int s90_0061DB00(int,int,int,int); virtual int s91_0061DB00(int,int,int,int); virtual int s92_0061DB00(int,int,int,int); virtual int s93_0061DB00(int,int,int,int); virtual int s94_0061DB00(int,int,int,int); virtual int s95_0061DB00(int,int,int,int); virtual int s96_0061DB00(int,int,int,int); virtual int s97_0061DB00(int,int,int,int); virtual int s98_0061DB00(int,int,int,int); virtual int s99_0061DB00(int,int,int,int); virtual int s100_0061DB00(int,int,int,int); virtual int s101_0061DB00(int,int,int,int); virtual int s102_0061DB00(int,int,int,int); virtual int s103_0061DB00(int,int,int,int); virtual int s104_0061DB00(int,int,int,int); virtual int s105_0061DB00(int,int,int,int); virtual int s106_0061DB00(int,int,int,int); virtual int s107_0061DB00(int,int,int,int); virtual int s108_0061DB00(int,int,int,int); virtual int s109_0061DB00(int,int,int,int); virtual int s110_0061DB00(int,int,int,int); virtual int s111_0061DB00(int,int,int,int); virtual int s112_0061DB00(int,int,int,int); virtual int s113_0061DB00(int,int,int,int); virtual int s114_0061DB00(int,int,int,int); virtual int s115_0061DB00(int,int,int,int); virtual int s116_0061DB00(int,int,int,int); virtual int s117_0061DB00(int,int,int,int); virtual int s118_0061DB00(int,int,int,int); virtual int s119_0061DB00(int,int,int,int); virtual int s120_0061DB00(int,int,int,int); virtual int s121_0061DB00(int,int,int,int); virtual int s122_0061DB00(int,int,int,int); virtual int s123_0061DB00(int,int,int,int); virtual int s124_0061DB00(int,int,int,int); virtual int s125_0061DB00(int,int,int,int); virtual int s126_0061DB00(int,int,int,int); virtual int s127_0061DB00(int,int,int,int); };
struct V5_0061DB00 { virtual int s0_0061DB00(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_0061DB00(int,int,int,int,int); virtual int s4_0061DB00(int,int,int,int,int); virtual int s5_0061DB00(int,int,int,int,int); virtual int s6_0061DB00(int,int,int,int,int); virtual int s7_0061DB00(int,int,int,int,int); virtual int s8_0061DB00(int,int,int,int,int); virtual int s9_0061DB00(int,int,int,int,int); virtual int s10_0061DB00(int,int,int,int,int); virtual int s11_0061DB00(int,int,int,int,int); virtual int s12_0061DB00(int,int,int,int,int); virtual int s13_0061DB00(int,int,int,int,int); virtual int s14_0061DB00(int,int,int,int,int); virtual int s15_0061DB00(int,int,int,int,int); virtual int s16_0061DB00(int,int,int,int,int); virtual int s17_0061DB00(int,int,int,int,int); virtual int s18_0061DB00(int,int,int,int,int); virtual int s19_0061DB00(int,int,int,int,int); virtual int s20_0061DB00(int,int,int,int,int); virtual int s21_0061DB00(int,int,int,int,int); virtual int s22_0061DB00(int,int,int,int,int); virtual int s23_0061DB00(int,int,int,int,int); virtual int s24_0061DB00(int,int,int,int,int); virtual int s25_0061DB00(int,int,int,int,int); virtual int s26_0061DB00(int,int,int,int,int); virtual int s27_0061DB00(int,int,int,int,int); virtual int s28_0061DB00(int,int,int,int,int); virtual int s29_0061DB00(int,int,int,int,int); virtual int s30_0061DB00(int,int,int,int,int); virtual int s31_0061DB00(int,int,int,int,int); virtual int s32_0061DB00(int,int,int,int,int); virtual int s33_0061DB00(int,int,int,int,int); virtual int s34_0061DB00(int,int,int,int,int); virtual int s35_0061DB00(int,int,int,int,int); virtual int s36_0061DB00(int,int,int,int,int); virtual int s37_0061DB00(int,int,int,int,int); virtual int s38_0061DB00(int,int,int,int,int); virtual int s39_0061DB00(int,int,int,int,int); virtual int s40_0061DB00(int,int,int,int,int); virtual int s41_0061DB00(int,int,int,int,int); virtual int s42_0061DB00(int,int,int,int,int); virtual int s43_0061DB00(int,int,int,int,int); virtual int s44_0061DB00(int,int,int,int,int); virtual int s45_0061DB00(int,int,int,int,int); virtual int s46_0061DB00(int,int,int,int,int); virtual int s47_0061DB00(int,int,int,int,int); virtual int s48_0061DB00(int,int,int,int,int); virtual int s49_0061DB00(int,int,int,int,int); virtual int s50_0061DB00(int,int,int,int,int); virtual int s51_0061DB00(int,int,int,int,int); virtual int s52_0061DB00(int,int,int,int,int); virtual int s53_0061DB00(int,int,int,int,int); virtual int s54_0061DB00(int,int,int,int,int); virtual int s55_0061DB00(int,int,int,int,int); virtual int s56_0061DB00(int,int,int,int,int); virtual int s57_0061DB00(int,int,int,int,int); virtual int s58_0061DB00(int,int,int,int,int); virtual int s59_0061DB00(int,int,int,int,int); virtual int s60_0061DB00(int,int,int,int,int); virtual int s61_0061DB00(int,int,int,int,int); virtual int s62_0061DB00(int,int,int,int,int); virtual int s63_0061DB00(int,int,int,int,int); virtual int s64_0061DB00(int,int,int,int,int); virtual int s65_0061DB00(int,int,int,int,int); virtual int s66_0061DB00(int,int,int,int,int); virtual int s67_0061DB00(int,int,int,int,int); virtual int s68_0061DB00(int,int,int,int,int); virtual int s69_0061DB00(int,int,int,int,int); virtual int s70_0061DB00(int,int,int,int,int); virtual int s71_0061DB00(int,int,int,int,int); virtual int s72_0061DB00(int,int,int,int,int); virtual int s73_0061DB00(int,int,int,int,int); virtual int s74_0061DB00(int,int,int,int,int); virtual int s75_0061DB00(int,int,int,int,int); virtual int s76_0061DB00(int,int,int,int,int); virtual int s77_0061DB00(int,int,int,int,int); virtual int s78_0061DB00(int,int,int,int,int); virtual int s79_0061DB00(int,int,int,int,int); virtual int s80_0061DB00(int,int,int,int,int); virtual int s81_0061DB00(int,int,int,int,int); virtual int s82_0061DB00(int,int,int,int,int); virtual int s83_0061DB00(int,int,int,int,int); virtual int s84_0061DB00(int,int,int,int,int); virtual int s85_0061DB00(int,int,int,int,int); virtual int s86_0061DB00(int,int,int,int,int); virtual int s87_0061DB00(int,int,int,int,int); virtual int s88_0061DB00(int,int,int,int,int); virtual int s89_0061DB00(int,int,int,int,int); virtual int s90_0061DB00(int,int,int,int,int); virtual int s91_0061DB00(int,int,int,int,int); virtual int s92_0061DB00(int,int,int,int,int); virtual int s93_0061DB00(int,int,int,int,int); virtual int s94_0061DB00(int,int,int,int,int); virtual int s95_0061DB00(int,int,int,int,int); virtual int s96_0061DB00(int,int,int,int,int); virtual int s97_0061DB00(int,int,int,int,int); virtual int s98_0061DB00(int,int,int,int,int); virtual int s99_0061DB00(int,int,int,int,int); virtual int s100_0061DB00(int,int,int,int,int); virtual int s101_0061DB00(int,int,int,int,int); virtual int s102_0061DB00(int,int,int,int,int); virtual int s103_0061DB00(int,int,int,int,int); virtual int s104_0061DB00(int,int,int,int,int); virtual int s105_0061DB00(int,int,int,int,int); virtual int s106_0061DB00(int,int,int,int,int); virtual int s107_0061DB00(int,int,int,int,int); virtual int s108_0061DB00(int,int,int,int,int); virtual int s109_0061DB00(int,int,int,int,int); virtual int s110_0061DB00(int,int,int,int,int); virtual int s111_0061DB00(int,int,int,int,int); virtual int s112_0061DB00(int,int,int,int,int); virtual int s113_0061DB00(int,int,int,int,int); virtual int s114_0061DB00(int,int,int,int,int); virtual int s115_0061DB00(int,int,int,int,int); virtual int s116_0061DB00(int,int,int,int,int); virtual int s117_0061DB00(int,int,int,int,int); virtual int s118_0061DB00(int,int,int,int,int); virtual int s119_0061DB00(int,int,int,int,int); virtual int s120_0061DB00(int,int,int,int,int); virtual int s121_0061DB00(int,int,int,int,int); virtual int s122_0061DB00(int,int,int,int,int); virtual int s123_0061DB00(int,int,int,int,int); virtual int s124_0061DB00(int,int,int,int,int); virtual int s125_0061DB00(int,int,int,int,int); virtual int s126_0061DB00(int,int,int,int,int); virtual int s127_0061DB00(int,int,int,int,int); };
#define VC0(o,n) ((V0_0061DB00*)(o))->s##n()
#define VC1(o,n,a0) ((V1_0061DB00*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_0061DB00*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_0061DB00*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_0061DB00*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_0061DB00*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

#define G41_(a,b) a##b
#define G41C(a,b) G41_(a,b)
#define Q1 virtual void G41C(qslot,__COUNTER__)();
#define Q4 Q1 Q1 Q1 Q1
#define Q16 Q4 Q4 Q4 Q4
struct G_61D_0061DB00 { Q4 Q4 Q1 virtual bool Get(); };
struct B1_61D_0061DB00 { Q16 Q16 Q16 Q4 Q4 Q4 Q1 virtual void F61_0061DB00(bool); };
struct B2_61D_0061DB00 { Q4 Q1 virtual char IsX_0061DB00(); virtual char Init(); };
struct Base_61D_0061DB00 : B1_61D_0061DB00, B2_61D_0061DB00 { char pad[0x4c - 8]; unsigned flags; char Init(); };
struct Y_61D_0061DB00 : Base_61D_0061DB00 { char Init(); void Recompute_0061DB00(); };
#pragma code_seg(".text$0061DB00")
char Y_61D_0061DB00::Init()
{
    char r = 1;
    if (!IsX_0061DB00())
    {
        r = Base_61D_0061DB00::Init();
        if (r)
        {
            flags = flags & ~0x10u | 0x40;
            F61_0061DB00((*(G_61D_0061DB00 **)&DAT_00b43ddc_0061DB00)->Get());
            Recompute_0061DB00();
        }
    }
    return r;
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5
