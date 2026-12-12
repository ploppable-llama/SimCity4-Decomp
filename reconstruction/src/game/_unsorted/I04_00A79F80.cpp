// @place 00A79F80 ?Dtor_00A79F80@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A79F80[];
struct RZStr_00A79F80 { void **vt; char *p; };
extern RZStr_00A79F80 g_00B209B4_00A79F80;
void __cdecl Dtor_00A79F80()
{
    g_00B209B4_00A79F80.vt = vt_00A80810_00A79F80;
    if (g_00B209B4_00A79F80.p)
        RZSTLFree(g_00B209B4_00A79F80.p);
}
