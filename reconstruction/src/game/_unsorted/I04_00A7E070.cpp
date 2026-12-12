// @place 00A7E070 ?Dtor_00A7E070@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E070[];
struct RZStr_00A7E070 { void **vt; char *p; };
extern RZStr_00A7E070 g_00B4DB80_00A7E070;
void __cdecl Dtor_00A7E070()
{
    g_00B4DB80_00A7E070.vt = vt_00A80810_00A7E070;
    if (g_00B4DB80_00A7E070.p)
        RZSTLFree(g_00B4DB80_00A7E070.p);
}
