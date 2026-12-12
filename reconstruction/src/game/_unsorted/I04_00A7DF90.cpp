// @place 00A7DF90 ?Dtor_00A7DF90@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7DF90[];
struct RZStr_00A7DF90 { void **vt; char *p; };
extern RZStr_00A7DF90 g_00B4DD24_00A7DF90;
void __cdecl Dtor_00A7DF90()
{
    g_00B4DD24_00A7DF90.vt = vt_00A80810_00A7DF90;
    if (g_00B4DD24_00A7DF90.p)
        RZSTLFree(g_00B4DD24_00A7DF90.p);
}
