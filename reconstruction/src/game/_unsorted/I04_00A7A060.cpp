// @place 00A7A060 ?Dtor_00A7A060@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A060[];
struct RZStr_00A7A060 { void **vt; char *p; };
extern RZStr_00A7A060 g_00B20A40_00A7A060;
void __cdecl Dtor_00A7A060()
{
    g_00B20A40_00A7A060.vt = vt_00A80810_00A7A060;
    if (g_00B20A40_00A7A060.p)
        RZSTLFree(g_00B20A40_00A7A060.p);
}
