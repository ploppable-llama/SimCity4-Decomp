// @place 00A7DFD0 ?Dtor_00A7DFD0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7DFD0[];
struct RZStr_00A7DFD0 { void **vt; char *p; };
extern RZStr_00A7DFD0 g_00B4DD4C_00A7DFD0;
void __cdecl Dtor_00A7DFD0()
{
    g_00B4DD4C_00A7DFD0.vt = vt_00A80810_00A7DFD0;
    if (g_00B4DD4C_00A7DFD0.p)
        RZSTLFree(g_00B4DD4C_00A7DFD0.p);
}
