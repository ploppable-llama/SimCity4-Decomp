// @place 00A7C490 ?Dtor_00A7C490@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C490[];
struct RZStr_00A7C490 { void **vt; char *p; };
extern RZStr_00A7C490 g_00B46624_00A7C490;
void __cdecl Dtor_00A7C490()
{
    g_00B46624_00A7C490.vt = vt_00A80810_00A7C490;
    if (g_00B46624_00A7C490.p)
        RZSTLFree(g_00B46624_00A7C490.p);
}
