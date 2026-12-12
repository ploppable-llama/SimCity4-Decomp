// @place 00A7E010 ?Dtor_00A7E010@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E010[];
struct RZStr_00A7E010 { void **vt; char *p; };
extern RZStr_00A7E010 g_00B4DB44_00A7E010;
void __cdecl Dtor_00A7E010()
{
    g_00B4DB44_00A7E010.vt = vt_00A80810_00A7E010;
    if (g_00B4DB44_00A7E010.p)
        RZSTLFree(g_00B4DB44_00A7E010.p);
}
