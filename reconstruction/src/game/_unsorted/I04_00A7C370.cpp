// @place 00A7C370 ?Dtor_00A7C370@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C370[];
struct RZStr_00A7C370 { void **vt; char *p; };
extern RZStr_00A7C370 g_00B46570_00A7C370;
void __cdecl Dtor_00A7C370()
{
    g_00B46570_00A7C370.vt = vt_00A80810_00A7C370;
    if (g_00B46570_00A7C370.p)
        RZSTLFree(g_00B46570_00A7C370.p);
}
