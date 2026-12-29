//@@block 004AFB10
#include <list>
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void  FUN_004ae420(undefined4 *arg1, int arg2, undefined4 *arg3);
int *  FUN_004ae460(int *arg1, int *arg2, int *arg3);
void __fastcall FUN_004ae6d0(int *arg1);
void  FUN_004ae850(undefined4 arg1, int arg2, char arg3);
undefined4 __fastcall FUN_004af970(int *arg1, int _edx, float *arg2);
int __fastcall FUN_004afaa0(int *arg1);
void  FUN_004afb10(int *arg1);
void  FUN_004afb80(undefined4 arg1, int arg2, float arg3);
short __fastcall FUN_004b0000(int *arg1, int _edx, int arg2);
int * __fastcall FUN_004b00b0(int *arg1, int _edx, int *arg2);
int FUN_004b0110(...);
int FUN_004b01c0(...);
void __fastcall FUN_004b0390(int arg1, int _edx, int *arg2);
int FUN_004b0440(...);
int UnmarkTrainInCell_004B0840(...);
int GetTrainJunctionPath_004B0930(...);
int SwitchStoplightStates_004B0A00(...);
int FUN_004b0be0(...);
int FUN_004b1090(...);
/* WARNING: Removing unreachable block (ram,0x004b19d6) */ void  FUN_004b19a0(int *arg1);
int FUN_004b1b60(...);
void  FUN_004b2330(int arg1, int arg2, undefined4 arg3);
int  FUN_004b23b0(int arg1, int arg2, int arg3);
void __fastcall FUN_004b2400(int arg1, int _edx, undefined4 *arg2);
int FUN_004b2450(...);
int __fastcall FUN_004b24c0(int arg1, int _edx, int arg2);
int FUN_004b2510(...);
void  FUN_004b2610(int arg1);
void __fastcall FUN_004b27e0(int arg1, int _edx, uint arg2);
int FUN_004b2830(...);
int FUN_004b2de0(...);
void __fastcall FUN_004b2e70(int arg1);
void  FUN_004b2f30(int arg1);
int FUN_004b2f70(...);
void  FUN_004b3150(undefined4 arg1, undefined4 arg2);
int FUN_004b3180(...);
int FUN_004b3200(...);
int FUN_004b32e0(...);
int FUN_004b34a0(...);
int FUN_004b3580(...);
int FUN_00462c10(...);
int FUN_00462f00(...);
int FUN_004696c0(...);
int FUN_004afc20(...);
int FUN_004afce0(...);
int FUN_004afe50(...);
int FUN_004b03e0(...);
unsigned FUN_004b1110(...);
int FUN_004b2640(...);
int FUN_005650a0(...);
int FUN_005845d0(...);
int FUN_00584660(...);
int FUN_00637e20(...);
int FUN_00638c60(...);
int FUN_00645a60(...);
int FUN_006f1570(...);
int FUN_00727d70(...);
int FUN_0088fedf(...);
int FUN_00890377(...);
int FUN_008905c4(...);
int FUN_008905f0(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_009eef04(...);
int FUN_00a6d837(...);
extern undefined DAT_00b217f0;
extern undefined DAT_00b21c7c;
extern undefined DAT_00b21c80;
extern undefined DAT_00b43cec;

#pragma code_seg(".text$004AFB10")
struct R4AF { virtual void a0(); virtual void a1(); virtual void Release(); };
struct S4AF { R4AF *obj; int pad[6]; std::list<R4AF *> l; };
void __stdcall FUN_004afb10(S4AF *p)
{
    if (p != 0)
    {
        if (p->obj != 0)
        {
            p->obj->Release();
        }
        for (std::list<R4AF *>::iterator it = p->l.begin(); it != p->l.end(); ++it)
        {
            if (*it != 0)
            {
                (*it)->Release();
            }
        }
        p->l.clear();
    }
}
#pragma code_seg()








