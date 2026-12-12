// @place 00A7E230 ?Dtor_00A7E230@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E230[];
struct RZStr_00A7E230 { void **vt; char *p; };
extern RZStr_00A7E230 g_00B4DC98_00A7E230;
void __cdecl Dtor_00A7E230()
{
    g_00B4DC98_00A7E230.vt = vt_00A80810_00A7E230;
    if (g_00B4DC98_00A7E230.p)
        RZSTLFree(g_00B4DC98_00A7E230.p);
}
