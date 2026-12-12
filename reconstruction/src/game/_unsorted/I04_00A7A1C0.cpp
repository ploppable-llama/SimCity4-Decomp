// @place 00A7A1C0 ?Dtor_00A7A1C0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A1C0[];
struct RZStr_00A7A1C0 { void **vt; char *p; };
extern RZStr_00A7A1C0 g_00B20B1C_00A7A1C0;
void __cdecl Dtor_00A7A1C0()
{
    g_00B20B1C_00A7A1C0.vt = vt_00A80810_00A7A1C0;
    if (g_00B20B1C_00A7A1C0.p)
        RZSTLFree(g_00B20B1C_00A7A1C0.p);
}
