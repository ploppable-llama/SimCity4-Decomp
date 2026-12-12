// @place 00A7DF70 ?Dtor_00A7DF70@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7DF70[];
struct RZStr_00A7DF70 { void **vt; char *p; };
extern RZStr_00A7DF70 g_00B4DD10_00A7DF70;
void __cdecl Dtor_00A7DF70()
{
    g_00B4DD10_00A7DF70.vt = vt_00A80810_00A7DF70;
    if (g_00B4DD10_00A7DF70.p)
        RZSTLFree(g_00B4DD10_00A7DF70.p);
}
