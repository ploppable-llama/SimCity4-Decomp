// @place 00A79FE0 ?Dtor_00A79FE0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A79FE0[];
struct RZStr_00A79FE0 { void **vt; char *p; };
extern RZStr_00A79FE0 g_00B209F0_00A79FE0;
void __cdecl Dtor_00A79FE0()
{
    g_00B209F0_00A79FE0.vt = vt_00A80810_00A79FE0;
    if (g_00B209F0_00A79FE0.p)
        RZSTLFree(g_00B209F0_00A79FE0.p);
}
