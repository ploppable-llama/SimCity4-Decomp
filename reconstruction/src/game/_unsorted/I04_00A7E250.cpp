// @place 00A7E250 ?Dtor_00A7E250@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E250[];
struct RZStr_00A7E250 { void **vt; char *p; };
extern RZStr_00A7E250 g_00B4DCAC_00A7E250;
void __cdecl Dtor_00A7E250()
{
    g_00B4DCAC_00A7E250.vt = vt_00A80810_00A7E250;
    if (g_00B4DCAC_00A7E250.p)
        RZSTLFree(g_00B4DCAC_00A7E250.p);
}
