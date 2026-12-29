//@@block 00678780
#include <string>
#include <vector>
struct __declspec(novtable) G196IS_00678780_00678780 { virtual void f0_00678780() = 0; };
struct G196Str_00678780_00678780 : G196IS_00678780_00678780, std::string
{
    G196Str_00678780_00678780 &operator=(const G196Str_00678780_00678780 &o) { std::string::operator=(o); return *this; }
    virtual ~G196Str_00678780_00678780() {}
    virtual void f0_00678780();
    unsigned rc;
};
struct G196Def_00678780_00678780
{
    G196Str_00678780_00678780 name;
    std::vector<int> v14;
    std::vector<int> v20;
    G196Def_00678780_00678780();
};
struct G196Obj_00678780_00678780 { char pad_0xad[0x68]; G196Def_00678780_00678780 *def; };
struct G196E_00678780_00678780 { char buf[28]; };
void __cdecl FUN_0067a250_00678780(G196E_00678780_00678780 *ex, const char *msg);
__declspec(noreturn) void __stdcall FUN_009ef84f_00678780(void *obj, void *ti);
extern char DAT_00b024f4_00678780[];
void __cdecl FUN_0067a660_00678780(std::vector<int> *v, std::vector<G196Str_00678780_00678780> *a, int n);
void __cdecl FUN_0067b3b0_00678780(std::vector<int> *dst, G196Str_00678780_00678780 *src);
#pragma code_seg(".text$00678780")
void __stdcall Parse_00678780(std::vector<G196Str_00678780_00678780> *a, G196Obj_00678780_00678780 *o)
{
    if (o->def) {
        G196E_00678780_00678780 ex;
        FUN_0067a250_00678780(&ex, "Can't nest definitions!");
        FUN_009ef84f_00678780(&ex, DAT_00b024f4_00678780);
    }
    std::vector<int> v;
    FUN_0067a660_00678780(&v, a, 2);
    G196Def_00678780_00678780 *d = new G196Def_00678780_00678780;
    o->def = d;
    o->def->name = (*a)[v[0]];
    FUN_0067b3b0_00678780(&o->def->v14, &(*a)[v[1]]);
}
// submitted: wave22-a; model claude-opus-5-5
