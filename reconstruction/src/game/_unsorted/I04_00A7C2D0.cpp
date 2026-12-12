// @place 00A7C2D0 ?Dtor_00A7C2D0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C2D0[];
struct RZStr_00A7C2D0 { void **vt; char *p; };
extern RZStr_00A7C2D0 g_00B4650C_00A7C2D0;
void __cdecl Dtor_00A7C2D0()
{
    g_00B4650C_00A7C2D0.vt = vt_00A80810_00A7C2D0;
    if (g_00B4650C_00A7C2D0.p)
        RZSTLFree(g_00B4650C_00A7C2D0.p);
}
