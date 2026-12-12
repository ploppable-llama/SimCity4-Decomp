// @place 00A7C470 ?Dtor_00A7C470@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C470[];
struct RZStr_00A7C470 { void **vt; char *p; };
extern RZStr_00A7C470 g_00B46610_00A7C470;
void __cdecl Dtor_00A7C470()
{
    g_00B46610_00A7C470.vt = vt_00A80810_00A7C470;
    if (g_00B46610_00A7C470.p)
        RZSTLFree(g_00B46610_00A7C470.p);
}
