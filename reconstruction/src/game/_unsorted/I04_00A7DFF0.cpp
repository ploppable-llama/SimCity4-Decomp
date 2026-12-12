// @place 00A7DFF0 ?Dtor_00A7DFF0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7DFF0[];
struct RZStr_00A7DFF0 { void **vt; char *p; };
extern RZStr_00A7DFF0 g_00B4DB30_00A7DFF0;
void __cdecl Dtor_00A7DFF0()
{
    g_00B4DB30_00A7DFF0.vt = vt_00A80810_00A7DFF0;
    if (g_00B4DB30_00A7DFF0.p)
        RZSTLFree(g_00B4DB30_00A7DFF0.p);
}
