// @place 00A79FC0 ?Dtor_00A79FC0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A79FC0[];
struct RZStr_00A79FC0 { void **vt; char *p; };
extern RZStr_00A79FC0 g_00B209DC_00A79FC0;
void __cdecl Dtor_00A79FC0()
{
    g_00B209DC_00A79FC0.vt = vt_00A80810_00A79FC0;
    if (g_00B209DC_00A79FC0.p)
        RZSTLFree(g_00B209DC_00A79FC0.p);
}
