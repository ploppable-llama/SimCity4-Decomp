// @place 00A79FA0 ?Dtor_00A79FA0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A79FA0[];
struct RZStr_00A79FA0 { void **vt; char *p; };
extern RZStr_00A79FA0 g_00B209C8_00A79FA0;
void __cdecl Dtor_00A79FA0()
{
    g_00B209C8_00A79FA0.vt = vt_00A80810_00A79FA0;
    if (g_00B209C8_00A79FA0.p)
        RZSTLFree(g_00B209C8_00A79FA0.p);
}
