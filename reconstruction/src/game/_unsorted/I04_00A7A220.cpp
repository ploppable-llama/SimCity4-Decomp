// @place 00A7A220 ?Dtor_00A7A220@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A220[];
struct RZStr_00A7A220 { void **vt; char *p; };
extern RZStr_00A7A220 g_00B20B58_00A7A220;
void __cdecl Dtor_00A7A220()
{
    g_00B20B58_00A7A220.vt = vt_00A80810_00A7A220;
    if (g_00B20B58_00A7A220.p)
        RZSTLFree(g_00B20B58_00A7A220.p);
}
