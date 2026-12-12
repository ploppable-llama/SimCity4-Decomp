// @place 00A7C250 ?Dtor_00A7C250@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C250[];
struct RZStr_00A7C250 { void **vt; char *p; };
extern RZStr_00A7C250 g_00B46688_00A7C250;
void __cdecl Dtor_00A7C250()
{
    g_00B46688_00A7C250.vt = vt_00A80810_00A7C250;
    if (g_00B46688_00A7C250.p)
        RZSTLFree(g_00B46688_00A7C250.p);
}
