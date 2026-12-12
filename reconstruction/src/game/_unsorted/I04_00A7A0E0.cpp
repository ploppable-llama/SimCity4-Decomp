// @place 00A7A0E0 ?Dtor_00A7A0E0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A0E0[];
struct RZStr_00A7A0E0 { void **vt; char *p; };
extern RZStr_00A7A0E0 g_00B20A90_00A7A0E0;
void __cdecl Dtor_00A7A0E0()
{
    g_00B20A90_00A7A0E0.vt = vt_00A80810_00A7A0E0;
    if (g_00B20A90_00A7A0E0.p)
        RZSTLFree(g_00B20A90_00A7A0E0.p);
}
