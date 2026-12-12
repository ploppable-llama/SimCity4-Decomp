// @place 00A79F60 ?Dtor_00A79F60@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A79F60[];
struct RZStr_00A79F60 { void **vt; char *p; };
extern RZStr_00A79F60 g_00B209A0_00A79F60;
void __cdecl Dtor_00A79F60()
{
    g_00B209A0_00A79F60.vt = vt_00A80810_00A79F60;
    if (g_00B209A0_00A79F60.p)
        RZSTLFree(g_00B209A0_00A79F60.p);
}
