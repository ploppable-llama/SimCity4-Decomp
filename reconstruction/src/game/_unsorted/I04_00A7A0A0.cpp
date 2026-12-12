// @place 00A7A0A0 ?Dtor_00A7A0A0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A0A0[];
struct RZStr_00A7A0A0 { void **vt; char *p; };
extern RZStr_00A7A0A0 g_00B20A68_00A7A0A0;
void __cdecl Dtor_00A7A0A0()
{
    g_00B20A68_00A7A0A0.vt = vt_00A80810_00A7A0A0;
    if (g_00B20A68_00A7A0A0.p)
        RZSTLFree(g_00B20A68_00A7A0A0.p);
}
