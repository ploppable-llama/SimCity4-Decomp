// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySimPool_VT {        // vtable 00a85b14, 9 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int GetMySimTemplates(int);   // +0x18
    virtual int Import(int);   // +0x1c
    virtual int FindTheSimsInstallation();   // +0x20
};
// ---- end generated types ----
//@@block 0043B200
#include <string>
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4 __fastcall FUN_004350d0(int param_1, int _edx, undefined4 param_2, char param_3);
bool __fastcall FUN_00435170(int param_1, int _edx, int param_2);
undefined4  FUN_00435540(undefined4 param_1, undefined4 param_2);
undefined4 __fastcall FUN_00435610(int param_1, int _edx, int *param_2, uint param_3);
int FUN_00435780(...);
undefined4 __fastcall FUN_00437130(int param_1, int _edx, int *param_2);
void  FUN_00437a30(float param_1, undefined4 param_2);
void  FUN_00437a80(float param_1, undefined4 param_2);
undefined4 __fastcall FUN_00437ad0(float *param_1, int _edx, float *param_2);
int FUN_00437b20(...);
undefined4 __fastcall FUN_00437b80(int param_1);
undefined4 __fastcall FUN_00437c90(int *param_1);
int FUN_00438770(...);
undefined4 __fastcall FUN_004387d0(int *param_1);
uint  FUN_00439380(undefined4 param_1, undefined4 param_2);
/* WARNING: Removing unreachable block (ram,0x0043942d) */ undefined1 __fastcall FUN_004393a0(int *param_1, int _edx, int *param_2);
int FUN_00439450(...);
undefined4 __fastcall FUN_004396e0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00439840(int param_1, int _edx, int *param_2);
int FUN_00439e50(...);
int FUN_00439f00(...);
int FUN_00439ff0(...);
undefined4 __fastcall FUN_0043a050(int *param_1);
undefined1  FUN_0043aa30(undefined4 param_1);
undefined1  FUN_0043aa84();
void __fastcall FUN_0043aba0(int *param_1);
int * __fastcall FUN_0043aef0(int *param_1);
void __fastcall FUN_0043af10(undefined4 *param_1);
int FUN_0043af20(...);
int FUN_0043af40(...);
int FUN_0043af80(...);
int FUN_0043aff0(...);
int FUN_0043b100(...);
void  FUN_0043b180(int param_1, int param_2);
bool __fastcall FUN_0043b200(int param_1);
int FUN_0043b290(...);
undefined4 * __fastcall FUN_0043b2f0(undefined4 *param_1, int _edx, undefined4 *param_2);
int FUN_0043b3b0(...);
int FUN_0043b400(...);
int FUN_0043b450(...);
int FUN_00408480(...);
int FUN_004089b0(...);
int FUN_00408a70(...);
int FUN_00425890(...);
int FUN_00425f80(...);
int FUN_00431780(...);
int FUN_004317f0(...);
int FUN_00431820(...);
int FUN_00431a30(...);
int FUN_00431e00(...);
int FUN_00431f70(...);
int FUN_004320d0(...);
int FUN_004329a0(...);
int FUN_00432f50(...);
int FUN_004334b0(...);
int FUN_00433870(...);
int FUN_00433950(...);
int FUN_00434e30(...);
int FUN_00434f90(...);
int FUN_004352b0(...);
int FUN_004365c0(...);
int FUN_00439660(...);
int FUN_0043b1d0(...);
int FUN_0046f240(...);
int FUN_004f20a0(...);
int FUN_00505be0(...);
int FUN_005447b0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005ea080(...);
int FUN_005fab10(...);
int FUN_005fafc0(...);
int FUN_005fafd0(...);
int FUN_005fb1d0(...);
int FUN_005fb320(...);
int FUN_005fe210(...);
int FUN_00603040(...);
int FUN_00603580(...);
int FUN_006c0030(...);
int FUN_0088fedf(...);
int FUN_00890181(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d990(...);
int FUN_0090da1e(...);
int FUN_0090eac5(...);
int FUN_0090f574(...);
int FUN_00911466(...);
int FUN_00918382(...);
int FUN_009183ad(...);
int FUN_009186f5(...);
int FUN_009188a5(...);
int FUN_00918c00(...);
int FUN_00918c70(...);
int FUN_00919b00(...);
int FUN_0091b6ca(...);
int FUN_00a6d837(...);
extern undefined DAT_00a80bf0;
extern undefined DAT_00a85aa4;
extern undefined DAT_00b20e3c;
extern undefined DAT_00b20e44;
extern undefined DAT_00b20e58;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43d04;
extern undefined DAT_00b43d44;
extern undefined DAT_00b43dc4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a85800;
extern undefined PTR_FUN_00a858d0;
extern undefined PTR_FUN_00a85954;
extern undefined PTR_FUN_00a8596c;
extern undefined PTR_FUN_00a85988;
extern undefined PTR_FUN_00a85998;
extern undefined PTR_FUN_00a85a20;
extern undefined PTR_FUN_00a85b14;
extern undefined PTR_PTR_00a81174;

#pragma code_seg(".text$0043B200")
struct Str43B : std::string { Str43B(const char *); virtual void f(); int pad; };
bool __fastcall FUN_0043b200(int param_1)
{
    int iVar1;
    char cVar2;
    char local_15;
    iVar1 = param_1 + 0x18;
    cVar2 = (char)FUN_005fab10(&DAT_00b20e44,iVar1);
    if ((cVar2 == '\0') && (cVar2 = (char)FUN_005fab10(&DAT_00b20e58,iVar1), cVar2 == '\0'))
    {
        return false;
    }
    FUN_00911466(iVar1,0xffffffff,iVar1);
    cVar2 = (char)FUN_0091b6ca(iVar1);
    if (cVar2 == '\0')
    {
        Str43B s((const char *)&DAT_00a80bf0);
        *(std::string *)(param_1 + 0x1c) = s;
        return false;
    }
    return true;
}
#pragma code_seg()




















// submitted: noratheexplora; model claude-opus-5-5
// improves: 0043B200
