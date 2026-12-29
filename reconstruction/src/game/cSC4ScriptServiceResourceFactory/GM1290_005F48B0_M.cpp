//@@block 005F48B0
#include <string>
extern char PTR_FUN_00a80810[];
struct gm1290_IS_5F4 { virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); };
struct gm1290_RZS_5F4 {
    void *vt; std::string s; int rc;
    gm1290_RZS_5F4() { vt = PTR_FUN_00a80810; rc = 0; }
};
struct gm1290_Key_5F4 { int f0, f4, f8; };
bool __cdecl SC4LoadString(gm1290_RZS_5F4 *s, int a, int b, int c);
struct gm1290_Fac_5F4 { gm1290_RZS_5F4 *GZUIScriptLoadString(gm1290_Key_5F4 *k); };
#pragma code_seg(".text$005F48B0")
gm1290_RZS_5F4 *gm1290_Fac_5F4::GZUIScriptLoadString(gm1290_Key_5F4 *k)
{
    gm1290_RZS_5F4 *s = new gm1290_RZS_5F4;
    ((gm1290_IS_5F4 *)s)->AddRef();
    int b = k->f8;
    int a = k->f4;
    if (SC4LoadString(s, a, b, 0))
        return s;
    ((gm1290_IS_5F4 *)s)->Release();
    return 0;
}
#pragma code_seg()






