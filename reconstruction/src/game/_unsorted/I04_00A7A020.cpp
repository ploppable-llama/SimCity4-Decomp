// @place 00A7A020 ?Dtor_00A7A020@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A020[];
struct RZStr_00A7A020 { void **vt; char *p; };
extern RZStr_00A7A020 g_00B20A18_00A7A020;
void __cdecl Dtor_00A7A020()
{
    g_00B20A18_00A7A020.vt = vt_00A80810_00A7A020;
    if (g_00B20A18_00A7A020.p)
        RZSTLFree(g_00B20A18_00A7A020.p);
}
