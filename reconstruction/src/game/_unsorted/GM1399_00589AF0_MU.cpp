//@@block 00589AF0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_00589AF0; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_00589AF0;
undefined4 *  FUN_00588680_00589AF0(int arg1, int arg2, undefined4 *arg3);
int  FUN_00588700_00589AF0(int arg1, int arg2, int arg3);
void  FUN_00588760_00589AF0(int arg1, int arg2);
void  FUN_005887d0_00589AF0(int *arg1, int *arg2);
void __fastcall SetCameraParams_00588810_00589AF0(int arg1, int _edx, int arg2);
void __fastcall FUN_00588850_00589AF0(int arg1, int _edx, int *arg2);
undefined4 * __fastcall FUN_005888a0_00589AF0(undefined4 *arg1, int _edx, undefined4 *arg2);
undefined4 * __fastcall FUN_00588a00_00589AF0(undefined4 *arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_00588a70_00589AF0(int arg1, int _edx, int *arg2);
undefined4 *  FUN_00588b10_00589AF0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
undefined4 *  FUN_00588b70_00589AF0(undefined4 *arg1, int arg2, undefined4 *arg3);
undefined4 *  FUN_00588bc0_00589AF0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
undefined4 *  FUN_00588c10_00589AF0(undefined4 *arg1, int arg2, undefined4 *arg3);
void __fastcall FUN_00588c60_00589AF0(uint *arg1, int _edx, undefined4 arg2, undefined4 *arg3, undefined4 arg4, uint arg5, char arg6);
void  FUN_00588d90_00589AF0(undefined4 *arg1, undefined4 *arg2);
int GetParticleDescription_00588DD0_00589AF0(...);
int GetDynamicParticleDescription_00588E50_00589AF0(...);
int FUN_00588ed0_00589AF0(...);
int FUN_00588f50_00589AF0(...);
int FUN_00588fd0_00589AF0(...);
int FUN_00589070_00589AF0(...);
int FUN_00589100_00589AF0(...);
int FUN_00589260_00589AF0(...);
int FUN_00589380_00589AF0(...);
undefined4 *  FUN_005894c0_00589AF0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
int FUN_00589520_00589AF0(...);
int FUN_00589710_00589AF0(...);
int FUN_00589900_00589AF0(...);
undefined4 * __fastcall FUN_00589af0_00589AF0(undefined4 *arg1, int _edx, undefined4 *arg2);
int FUN_00589bd0_00589AF0(...);
undefined4 *  FUN_00589d90_00589AF0(int arg1, int arg2, undefined4 *arg3);
undefined4 *  FUN_00589e00_00589AF0(int arg1, undefined4 *arg2, undefined4 *arg3);
int FUN_00589e80_00589AF0(...);
undefined4 * __fastcall FUN_00589f90_00589AF0(int arg1, int _edx, undefined4 *arg2);
int FUN_0058a020_00589AF0(...);
int FUN_0058a170_00589AF0(...);
void  FUN_0058a2d0_00589AF0(int *arg1, int *arg2);
void  FUN_0058a300_00589AF0(int arg1, int arg2);
int FUN_0058a330_00589AF0(...);
int FUN_0058a3b0_00589AF0(...);
int FUN_00408420_00589AF0(...);
int FUN_00408a70_00589AF0(...);
int FUN_0044d3a0_00589AF0(...);
int FUN_0045d4f0_00589AF0(...);
int FUN_00464430_00589AF0(...);
int FUN_00464760_00589AF0(...);
int FUN_004fba20_00589AF0(...);
int FUN_0050bcb0_00589AF0(...);
int FUN_0050c540_00589AF0(...);
int FUN_0051c9b0_00589AF0(...);
int FUN_0051c9f0_00589AF0(...);
int FUN_00583130_00589AF0(...);
int FUN_005833f0_00589AF0(...);
int FUN_00583750_00589AF0(...);
int FUN_00586ac0_00589AF0(...);
int FUN_00587010_00589AF0(...);
int FUN_00587890_00589AF0(...);
int FUN_00587920_00589AF0(...);
int FUN_00587960_00589AF0(...);
int FUN_005879c0_00589AF0(...);
int FUN_00587ee0_00589AF0(...);
int FUN_00588080_00589AF0(...);
int FUN_005880c0_00589AF0(...);
int FUN_00588330_00589AF0(...);
int FUN_00588360_00589AF0(...);
int FUN_00588390_00589AF0(...);
int FUN_005883c0_00589AF0(...);
int FUN_00588420_00589AF0(...);
int FUN_00588480_00589AF0(...);
int FUN_005884d0_00589AF0(...);
int FUN_00588510_00589AF0(...);
int FUN_00588560_00589AF0(...);
int FUN_005885d0_00589AF0(...);
int FUN_00588630_00589AF0(...);
int FUN_005b1cb0_00589AF0(...);
int FUN_0090cf54_00589AF0(...);
int FUN_0090cf63_00589AF0(...);
int FUN_009dd1d0_00589AF0(...);
extern undefined DAT_00b22c58_00589AF0;

struct S408a70_589_00589AF0 { void assign(undefined4, undefined4, void *); };
struct Blk_589AF0_00589AF0
{
    unsigned char serial;
    unsigned char b1;
    unsigned char pad_0xad[2];
    int d[13];
    __forceinline Blk_589AF0_00589AF0 &operator=(const Blk_589AF0_00589AF0 &o)
    {
        ++serial;
        d[0] = o.d[0]; d[1] = o.d[1]; d[2] = o.d[2]; d[3] = o.d[3]; d[4] = o.d[4];
        d[5] = o.d[5]; d[6] = o.d[6]; d[7] = o.d[7]; d[8] = o.d[8]; d[9] = o.d[9];
        d[10] = o.d[10]; d[11] = o.d[11]; d[12] = o.d[12];
        b1 = o.b1;
        return *this;
    }
};
#pragma code_seg(".text$00589AF0")
undefined4 * __fastcall FUN_00589af0_00589AF0(undefined4 *arg1, int _edx, undefined4 *arg2)
{
    undefined4 *pu1;
    pu1 = arg2;
    if (arg2 != arg1)
    {
        ((S408a70_589_00589AF0*)arg1)->assign(*arg2,arg2[1],&arg2);
    }
    arg1[3] = pu1[3];
    arg1[4] = pu1[4];
    *(Blk_589AF0_00589AF0 *)(arg1 + 5) = *(Blk_589AF0_00589AF0 *)(pu1 + 5);
    *(undefined1 *)(arg1 + 0x13) = *(undefined1 *)(pu1 + 0x13);
    *(undefined1 *)((int)arg1 + 0x4d) = *(undefined1 *)((int)pu1 + 0x4d);
    *(undefined2 *)((int)arg1 + 0x4e) = *(undefined2 *)((int)pu1 + 0x4e);
    *(undefined2 *)(arg1 + 0x14) = *(undefined2 *)(pu1 + 0x14);
    arg1[0x15] = pu1[0x15];
    arg1[0x16] = pu1[0x16];
    arg1[0x17] = pu1[0x17];
    arg1[0x18] = pu1[0x18];
    *(undefined2 *)(arg1 + 0x19) = *(undefined2 *)(pu1 + 0x19);
    *(undefined2 *)((int)arg1 + 0x66) = *(undefined2 *)((int)pu1 + 0x66);
    arg1[0x1a] = pu1[0x1a];
    return arg1;
}
#pragma code_seg()










