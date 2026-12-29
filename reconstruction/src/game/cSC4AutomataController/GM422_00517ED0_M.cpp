typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int __fastcall IsFull_00517ED0(int arg1);
int __fastcall Release_00517F10(int *arg1);
void __fastcall SetOccupant_00517F40(int arg1, int _edx, int *arg2);
int FUN_005180e0(...);
int FUN_005181f0(...);
bool __fastcall FUN_00518230(int arg1, int _edx, int *arg2);
bool __fastcall FUN_00518270(int arg1, int _edx, int *arg2);
int FUN_005182b0(...);
float10 __fastcall GetRadius_00518310(int arg1);
bool __fastcall FUN_00518350(int arg1);
bool __fastcall FUN_005183d0(int arg1, int _edx, int *arg2);
int FUN_005184e0(...);
void  FUN_00518550(int arg1, int arg2, undefined4 arg3);
int  FUN_00518580(int arg1, int arg2, int arg3);
int FUN_005185c0(...);
int  FUN_00518620(int arg1, int arg2, int arg3);
int HandlePostCityInit_00518660(...);
undefined4 __fastcall FUN_005188c0(int arg1, int _edx, uint arg2);
undefined4  FUN_00518930(int *arg1);
void  FUN_00518950();
void __fastcall SetAutomataGroups_00518A00(int arg1);
void __fastcall FUN_00518a20(int arg1);
int FUN_00518a40(...);
int FUN_00518ac0(...);
void  FUN_00518b20(int arg1, int arg2);
int FUN_00518b80(...);
void __fastcall FUN_005192c0(int *arg1);
void __fastcall FUN_00519340(int *arg1);
int FUN_0051a160(...);
int FUN_0051a280(...);
int FUN_0051a350(...);
int RemoveControllers_0051A520(...);
int FUN_0051a530(...);
void  FUN_0051a6f0();
int FUN_0051a7d0(...);
int FUN_0051a900(...);
int FUN_0051a9a0(...);
int FUN_0051aa50(...);
int FUN_0051ab00(...);
int FUN_0051ab40(...);
int FUN_00462c10(...);
int FUN_004b0390(...);
int FUN_004c9430(...);
int FUN_00514fc0(...);
int FUN_00515100(...);
int FUN_00517010(...);
char FUN_005171d0(...);
int FUN_00517a90(...);
int FUN_00517b70(...);
int FUN_00517d40(...);
int FUN_00517f80(...);
int FUN_00517fd0(...);
int FUN_005192e0(...);
int FUN_0053dcf0(...);
int FUN_005650a0(...);
int FUN_005d9730(...);
int FUN_005da550(...);
int FUN_005db190(...);
int FUN_005db5d0(...);
int FUN_005e5620(...);
int FUN_0064b660(...);
int FUN_006f1530(...);
int FUN_006f1570(...);
int FUN_006f1ea0(...);
int FUN_006f28f0(...);
int FUN_006f2970(...);
int FUN_007d0410(...);
int FUN_00829bc0(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090f574(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_00913a5c(...);
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a95e30;
extern undefined PTR_FUN_00a95ee8;
extern undefined PTR_FUN_00a96020;
extern undefined PTR_FUN_00a96038;
extern undefined PTR_FUN_00a96048;
extern undefined PTR_FUN_00a96058;
extern undefined PTR_FUN_00a960bc;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a8298c;
extern undefined PTR_thunk_FUN_00514f60_00a95e48;
extern undefined PTR_thunk_FUN_00514f60_00a95f00;

#pragma code_seg(".text$00517ED0")
int __fastcall IsFull_00517ED0(int arg1)
{
    uint u1;
    if (*(int *)(arg1 + 0x10) == 0)
    {
        return false;
    }
    if (u1 = *(uint *)(*(int *)(arg1 + 0x10) + 0x54), u1 == 0)
    {
        return false;
    }
    else
    {
        return u1 <= *(uint *)(arg1 + 0x48);
    }
}
#pragma code_seg()

