// @place 00A7BFC0 ?Dtor_00A7BFC0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7BFC0[];
struct RZStr_00A7BFC0 { void **vt; char *p; };
extern RZStr_00A7BFC0 g_00B43E14_00A7BFC0;
void __cdecl Dtor_00A7BFC0()
{
    g_00B43E14_00A7BFC0.vt = vt_00A80810_00A7BFC0;
    if (g_00B43E14_00A7BFC0.p)
        RZSTLFree(g_00B43E14_00A7BFC0.p);
}
