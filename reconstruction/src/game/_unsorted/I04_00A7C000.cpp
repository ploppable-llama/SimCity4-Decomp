// @place 00A7C000 ?Dtor_00A7C000@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C000[];
struct RZStr_00A7C000 { void **vt; char *p; };
extern RZStr_00A7C000 g_00B43E40_00A7C000;
void __cdecl Dtor_00A7C000()
{
    g_00B43E40_00A7C000.vt = vt_00A80810_00A7C000;
    if (g_00B43E40_00A7C000.p)
        RZSTLFree(g_00B43E40_00A7C000.p);
}
