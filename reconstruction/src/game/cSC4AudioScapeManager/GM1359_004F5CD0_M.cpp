//@@block 004F5CD0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned bool undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_004f2a70(...);
void  FUN_004f2d40();
int FUN_004f31c0(...);
char __fastcall FUN_004f5120(int arg1);
void __fastcall FUN_004f51e0(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5);
bool  FUN_004f5200(int arg1);
int QueryInterface_004F5210(...);
int __fastcall FUN_004f5270(int *arg1);
void  FUN_004f5290();
void  FUN_004f52d0();
void  FUN_004f5310(int arg1, int arg2, undefined4 *arg3);
int FUN_004f53e0(...);
int FUN_004f5520(...);
int FUN_004f55a0(...);
int FUN_004f56b0(...);
undefined4 __fastcall GetGroupPositions_004F57B0(int arg1, int _edx, int arg2, undefined4 *arg3, int *arg4, undefined4 *arg5);
undefined4  FUN_004f5860(int arg1, int arg2);
undefined4 __fastcall FUN_004f58b0(int arg1, int _edx, int arg2, int *arg3);
int FUN_004f5900(...);
int * __fastcall FUN_004f5a00(int *arg1);
undefined1 __fastcall UnregisterLayerSound_004F5A20(int arg1, int _edx, int arg2, int arg3);
int FUN_004f5ab0(...);
int FUN_004f5af0(...);
int FUN_004f5b80(...);
int FUN_004f5bf0(...);
undefined4 * __fastcall FUN_004f5cd0(undefined4 *arg1);
void __fastcall FUN_004f5d50(int *arg1, int _edx, undefined4 arg2, undefined4 *arg3, undefined4 arg4, uint arg5, char arg6);
int FUN_004f5e30(...);
int FUN_004f5f20(...);
int FUN_004f6050(...);
int FUN_004f6140(...);
int FUN_004f6340(...);
int FUN_004f63b0(...);
int FUN_004f64f0(...);
int ClearLayer_004F65C0(...);
int ClearAllLayers_004F6620(...);
int FUN_004f67c0(...);
int DestroyLayer_004F6A00(...);
int FUN_004f6ab0(...);
int RemoveInstance_004F6B30(...);
int FUN_00408420(...);
int FUN_004089b0(...);
int FUN_00408a70(...);
int FUN_00408ae0(...);
int FUN_00430310(...);
int FUN_00497360(...);
int FUN_004bdec0(...);
int FUN_004edf00(...);
int ReadTunerVariables_004F22C0(...);
int FUN_004f27a0(...);
int FUN_004f2910(...);
int FUN_004f2b70(...);
int FUN_004f44c0(...);
int FUN_004f5610(...);
int FUN_004f5670(...);
int FUN_004f5970(...);
int FUN_004f5c70(...);
int FUN_005447b0(...);
int FUN_005650a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005f9480(...);
int FUN_00603580(...);
int FUN_007266f0(...);
int FUN_007d2a50(...);
int FUN_008793ec(...);
int FUN_0088fedf(...);
int FUN_00890198(...);
int FUN_008905c4(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090cff9(...);
int FUN_0090d031(...);
int FUN_0090d8e0(...);
int FUN_0090eac5(...);
int FUN_00919e96(...);
int FUN_00930b91(...);
int FUN_009eef04(...);
extern undefined DAT_00b21a38;
extern undefined DAT_00b21a39;
extern undefined DAT_00b21a88;
extern undefined DAT_00b21a90;
extern undefined DAT_00b21a94;
extern undefined DAT_00b21aa8;
extern undefined DAT_00b21ae8;
extern undefined DAT_00b21aec;
extern undefined DAT_00b43cd8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a942f8;
extern undefined PTR_FUN_00a94308;
extern undefined PTR_FUN_00a94340;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a93658;

#include <vector>
#include <list>
struct P_004F5CD0 { int a; P_004F5CD0() : a(0) {} };
struct S_004F5CD0 {
    std::vector<int> v0;
    int a, b, c;
    std::vector<int> v18;
    std::list<int> l24, l28;
    std::vector<int> v2c;
    int x38, x3c, x40, x44; P_004F5CD0 x48;
    S_004F5CD0();
};
#pragma code_seg(".text$004F5CD0")
S_004F5CD0::S_004F5CD0()
    : a(*(int *)&DAT_00b21ae8), b(*(int *)&DAT_00b21ae8), c(*(int *)&DAT_00b21ae8)
{
    x38 = 0; x3c = 0; x40 = 0x400; x44 = 0x400;
}
#pragma code_seg()



