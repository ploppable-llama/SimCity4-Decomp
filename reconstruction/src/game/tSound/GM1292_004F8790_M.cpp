//@@block 004F8790
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned bool undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_004f6c80(...);
void __fastcall FUN_004f6df0(int *arg1, int _edx, uint arg2);
int FUN_004f6e60(...);
int FUN_004f7510(...);
int GetDistributedGroupPositionsAvgIntersected_004F7850(...);
int GetDistributedGroupPositionsAvg_004F7AF0(...);
bool  FUN_004f7bb0();
void __fastcall FUN_004f7bd0(int arg1, int _edx, undefined4 arg2, char arg3);
void __fastcall FUN_004f7bf0(int arg1, int _edx, float arg2, float arg3);
void  FUN_004f7c10();
undefined4 __fastcall FUN_004f7cb0(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_004f7d20(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 __fastcall FUN_004f7d90(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_004f7e20(int arg1);
undefined4 __fastcall FUN_004f7e90(int arg1, int _edx, undefined1 arg2);
void __fastcall FUN_004f8030(int arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_004f81d0(undefined4 *arg1);
void __fastcall FUN_004f8240(undefined4 *arg1, int _edx, undefined4 *arg2, char arg3);
void __fastcall FUN_004f8280(int arg1, int _edx, undefined4 *arg2);
int FUN_004f83e0(...);
uint __fastcall FUN_004f8510(int arg1, int _edx, int arg2, undefined4 *arg3, int *arg4);
uint __fastcall FUN_004f8590(int arg1, int _edx, int arg2, undefined4 *arg3, int *arg4);
int FUN_004f8650(...);
undefined4 * __fastcall FUN_004f8790(undefined4 *arg1);
int FUN_004f8820(...);
int __fastcall FUN_004f88d0(int *arg1);
int FUN_004f8920(...);
int FUN_004f8cf0(...);
undefined4 * __fastcall FUN_004f8d30(int arg1, int _edx, uint *arg2);
int FUN_004f8da0(...);
void  FUN_004f8ea0();
void  FUN_004f8f00();
undefined4  FUN_004f9000(int *arg1);
void __fastcall FUN_004f9050(int arg1);
int FUN_004f9100(...);
int FUN_004f9150(...);
int DoMessage_004F9430(...);
int FUN_004f94c0(...);
void __fastcall FUN_004f9610(int arg1, int _edx, undefined4 arg2);
int FUN_004f9640(...);
int FUN_00489cf0(...);
int FUN_004ecd60(...);
int FUN_004f20a0(...);
int FUN_004f20c0(...);
int FUN_004f5520(...);
int FUN_004f5670(...);
int FUN_004f58b0(...);
int FUN_004f5900(...);
int FUN_004f5af0(...);
int FUN_004f5b80(...);
int FUN_004f5cd0(...);
int FUN_004f5f20(...);
int FUN_004f6050(...);
int FUN_004f6340(...);
int FUN_004f63b0(...);
int FUN_004f6ab0(...);
int FUN_004f7f00(...);
int FUN_004f8130(...);
int FUN_004f82a0(...);
int FUN_004f8dd0(...);
int _ReadTuningValues_004F9250(...);
int FUN_005650a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_00750c30(...);
int FUN_007d2a80(...);
int FUN_008eba60(...);
int FUN_0090cf54(unsigned);
int FUN_0090cf63(...);
int FUN_0090cf9a(...);
int FUN_0090cff9(...);
int FUN_0090d031(...);
int FUN_0090d8e0(...);
int FUN_009eef04(...);
int FUN_00a6ef80(...);
extern undefined DAT_00b098ac;
extern undefined DAT_00b098c0;
extern undefined DAT_00b21ae8;
extern undefined DAT_00b21af0;
extern undefined DAT_00b43dd8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a943f8;
extern undefined PTR_FUN_00a94408;
extern undefined PTR_FUN_00a94418;
extern undefined PTR_FUN_00a94428;

__forceinline int Buy_004f8790() { int n = FUN_0090cf54(0xc); *(int *)n = n; *(int *)(n + 4) = n; return n; }
#include <list>
extern float g_b21af0;
struct tSound {
    int f00, f04, f08, f0c, f10, f14, f18;
    float f1c, f20, f24, f28;
    int f2c, f30, f34, f38, f3c, f40, f44, f48;
    std::list<int> l4c;
    int f50;
    float f54, f58, f5c;
    tSound();
};
#pragma code_seg(".text$004F8790")
tSound::tSound()
    : f00(0), f04(0), f08(0), f0c(0), f10(0), f14(0), f18(0),
      f1c(1.0f), f20(g_b21af0), f24(g_b21af0), f28(g_b21af0),
      f2c(0), f30(0), f34(0), f38(0), f3c(0), f40(0), f44(0), f48(0),
      f50(0), f54(g_b21af0), f58(g_b21af0), f5c(g_b21af0)
{
}
#pragma code_seg()










