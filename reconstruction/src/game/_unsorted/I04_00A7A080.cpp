// @place 00A7A080 ?Dtor_00A7A080@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A080[];
struct RZStr_00A7A080 { void **vt; char *p; };
extern RZStr_00A7A080 g_00B20A54_00A7A080;
void __cdecl Dtor_00A7A080()
{
    g_00B20A54_00A7A080.vt = vt_00A80810_00A7A080;
    if (g_00B20A54_00A7A080.p)
        RZSTLFree(g_00B20A54_00A7A080.p);
}
