// @place 00A7DFB0 ?Dtor_00A7DFB0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7DFB0[];
struct RZStr_00A7DFB0 { void **vt; char *p; };
extern RZStr_00A7DFB0 g_00B4DD38_00A7DFB0;
void __cdecl Dtor_00A7DFB0()
{
    g_00B4DD38_00A7DFB0.vt = vt_00A80810_00A7DFB0;
    if (g_00B4DD38_00A7DFB0.p)
        RZSTLFree(g_00B4DD38_00A7DFB0.p);
}
