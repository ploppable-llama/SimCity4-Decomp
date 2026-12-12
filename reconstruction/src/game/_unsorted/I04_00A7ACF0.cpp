// @place 00A7ACF0 ?Dtor_00A7ACF0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7ACF0[];
struct RZStr_00A7ACF0 { void **vt; char *p; };
extern RZStr_00A7ACF0 g_00B21430_00A7ACF0;
void __cdecl Dtor_00A7ACF0()
{
    g_00B21430_00A7ACF0.vt = vt_00A80810_00A7ACF0;
    if (g_00B21430_00A7ACF0.p)
        RZSTLFree(g_00B21430_00A7ACF0.p);
}
