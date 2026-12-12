// @place 00A7A200 ?Dtor_00A7A200@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A200[];
struct RZStr_00A7A200 { void **vt; char *p; };
extern RZStr_00A7A200 g_00B20B44_00A7A200;
void __cdecl Dtor_00A7A200()
{
    g_00B20B44_00A7A200.vt = vt_00A80810_00A7A200;
    if (g_00B20B44_00A7A200.p)
        RZSTLFree(g_00B20B44_00A7A200.p);
}
