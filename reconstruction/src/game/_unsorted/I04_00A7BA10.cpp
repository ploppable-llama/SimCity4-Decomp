// @place 00A7BA10 ?Dtor_00A7BA10@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7BA10[];
struct RZStr_00A7BA10 { void **vt; char *p; };
extern RZStr_00A7BA10 g_00B22F00_00A7BA10;
void __cdecl Dtor_00A7BA10()
{
    g_00B22F00_00A7BA10.vt = vt_00A80810_00A7BA10;
    if (g_00B22F00_00A7BA10.p)
        RZSTLFree(g_00B22F00_00A7BA10.p);
}
