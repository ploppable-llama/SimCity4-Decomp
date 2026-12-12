// @place 00A7E2B0 ?Dtor_00A7E2B0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E2B0[];
struct RZStr_00A7E2B0 { void **vt; char *p; };
extern RZStr_00A7E2B0 g_00B4DCE8_00A7E2B0;
void __cdecl Dtor_00A7E2B0()
{
    g_00B4DCE8_00A7E2B0.vt = vt_00A80810_00A7E2B0;
    if (g_00B4DCE8_00A7E2B0.p)
        RZSTLFree(g_00B4DCE8_00A7E2B0.p);
}
