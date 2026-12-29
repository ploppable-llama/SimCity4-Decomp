//@@block 0043B580
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int * __fastcall FUN_0043b580(int *arg1, int _edx, int *arg2);
void __fastcall FUN_0043b6d0(int arg1, int _edx, undefined4 arg2);
int FUN_0043bb90(...);
int GetMySimTemplates_0043BBD0(...);
undefined4 __fastcall Init_0043D170(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall DetachAutomaton_0043D3A0(int *arg1);
void __fastcall HideLocation_0043D450(int arg1);
void CreateMyStreetSimTool_0043D520(...);
int FUN_0043d590(...);
int FUN_0043d5f0(...);
int FUN_0043dfd0(...);
void __fastcall FUN_0043e740(int *arg1);
int FUN_0043e760(...);
undefined4 __fastcall FUN_0043e790(int *arg1, int _edx, int arg2);
undefined4 __fastcall FUN_0043e7e0(int arg1);
undefined4 __fastcall FUN_0043e810(uint arg1);
int FUN_0043e870(...);
undefined1 __fastcall FUN_0043eba0(int *arg1, int _edx, undefined4 arg2);
int FUN_0043ebd0(...);
undefined4 __fastcall FUN_0043efe0(int *arg1, int _edx, uint arg2, int *arg3);
void __fastcall startTutorial_0043F080(int arg1);
int FUN_0043f110(...);
bool __fastcall FUN_0043f260(int arg1, int _edx, int *arg2);
int FUN_0043f330(...);
undefined4 __fastcall FilterMessage_0043F3C0(int arg1, int _edx, int *arg2);
undefined4 __fastcall ResetTutorialNumAndIndex_0043F410(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 __fastcall HandleCatalogMenu_0043F470(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall GetScriptingContext_0043F490(int arg1);
undefined4 __fastcall OnTutorialEvent_0043F4E0(int arg1, int _edx, undefined4 arg2);
bool __fastcall FUN_0043f500(int arg1);
int FUN_0043f530(...);
int FUN_0043f570(...);
int FUN_0043f5a0(...);
void __fastcall FUN_0043f660(int arg1);
int FUN_0043f6e0(...);
int FUN_0043f760(...);
int Init_0043F7A0(...);
int FUN_0043f870(...);
void  FUN_0043fb60(int *arg1, int *arg2);
undefined4 __fastcall FUN_0043fc70(int arg1, int _edx, int *arg2);
int FUN_00408480(...);
int FUN_004085d0(...);
int FUN_00408be0(...);
int Init_00408C70(...);
int FUN_00418a40(...);
int FUN_00419490(...);
int FUN_00428590(...);
int FUN_00429040(...);
int FUN_00429890(...);
int FUN_00429d90(...);
int Init_0042CCF0(...);
int FUN_0042d150(...);
int FUN_0043b100(...);
int FUN_0043b180(...);
int FUN_0043b1d0(...);
int FUN_0043b290(...);
int FUN_0043b360(...);
int FUN_0043b450(...);
int EnumKeysCallback_0043B710(...);
int FUN_0043b860(...);
int FUN_0043d6c0(...);
int FUN_00442920(...);
int FUN_00442c80(...);
int FUN_00443970(...);
int FUN_00443bd0(...);
int Init_00443E60(...);
int FUN_0046efb0(...);
int FUN_004b5d80(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005fafc0(...);
int FUN_005fafd0(...);
int Init_005FB1D0(...);
int FUN_005fb320(...);
int FUN_005fd390(...);
int FUN_00890198(...);
int FUN_0089058f(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d990(...);
int FUN_0090da1e(...);
int FUN_0090eac5(...);
int FUN_0090fe93(...);
int FUN_00913e8a(...);
int FUN_00914e14(...);
int FUN_009457c6(...);
int FUN_009eef04(...);
extern undefined DAT_00a8620c;
extern undefined DAT_00a86214;
extern undefined DAT_00a8621c;
extern undefined DAT_00a86224;
extern undefined DAT_00b20e88;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d04;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43dc4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a85d20;
extern undefined PTR_FUN_00a85d38;
extern undefined PTR_FUN_00a85e4c;
extern undefined PTR_FUN_00a85e5c;
extern undefined PTR_FUN_00a85e78;
extern undefined PTR_FUN_00a85ed0;
extern undefined PTR_FUN_00a85f40;
extern undefined PTR_FUN_00a85fc8;
extern undefined PTR_FUN_00a85fe0;
extern undefined PTR_FUN_00a85ff8;
extern undefined PTR_FUN_00a8615c;
extern undefined PTR_FUN_00a86160;
extern undefined PTR_FUN_00a86178;
extern undefined PTR_FUN_00a86190;
extern undefined PTR_FUN_00a86194;
extern undefined PTR_FUN_00a861a4;
extern undefined PTR_FUN_00a861b8;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a8298c;
extern undefined PTR_PTR_00a85d08;
extern undefined PTR_PTR_00a86110;
extern undefined PTR_s_Tutorial_00b07e6c;

struct E_0043B580 { int a[12]; };
struct V_0043B580 {
    E_0043B580 *start, *finish, *eos;
    E_0043B580 *Alloc_0043B290(unsigned n, E_0043B580 *f, E_0043B580 *l);
    V_0043B580 &operator=(const V_0043B580 &x);
};
E_0043B580 *__cdecl Copy_0043B360(E_0043B580 *f, E_0043B580 *l, E_0043B580 *d, void *tag, int z);
void __cdecl Destroy_0043B180(E_0043B580 *f, E_0043B580 *l, void *tag);
void __cdecl UCopy_0043B1D0(E_0043B580 *f, E_0043B580 *l, E_0043B580 *d, void *tag);
void __cdecl Free_0090CF63(void *p);
#pragma code_seg(".text$0043B580")
V_0043B580 &V_0043B580::operator=(const V_0043B580 &x)
{
    if (&x != this) {
        unsigned xlen = x.finish - x.start;
        if (xlen > (unsigned)(eos - start)) {
            E_0043B580 *tmp = Alloc_0043B290(xlen, x.start, x.finish);
            int tag;
            Destroy_0043B180(start, finish, &tag);
            if (start) Free_0090CF63(start);
            start = tmp;
            eos = start + xlen;
        } else if ((unsigned)(finish - start) >= xlen) {
            int tag;
            E_0043B580 *i = Copy_0043B360(x.start, x.finish, start, &tag, 0);
            Destroy_0043B180(i, finish, &tag);
        } else {
            int tag;
            Copy_0043B360(x.start, x.start + (finish - start), start, &tag, 0);
            UCopy_0043B1D0(x.start + (finish - start), x.finish, finish, &tag);
        }
        finish = start + xlen;
    }
    return *this;
}
#pragma code_seg()














