// @place 00A7A160 ?Dtor_00A7A160@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A160[];
struct RZStr_00A7A160 { void **vt; char *p; };
extern RZStr_00A7A160 g_00B20AE0_00A7A160;
void __cdecl Dtor_00A7A160()
{
    g_00B20AE0_00A7A160.vt = vt_00A80810_00A7A160;
    if (g_00B20AE0_00A7A160.p)
        RZSTLFree(g_00B20AE0_00A7A160.p);
}
