// @place 00A7A300 ?Dtor_00A7A300@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A300[];
struct RZStr_00A7A300 { void **vt; char *p; };
extern RZStr_00A7A300 g_00B20D98_00A7A300;
void __cdecl Dtor_00A7A300()
{
    g_00B20D98_00A7A300.vt = vt_00A80810_00A7A300;
    if (g_00B20D98_00A7A300.p)
        RZSTLFree(g_00B20D98_00A7A300.p);
}
