// @place 00A7A240 ?Dtor_00A7A240@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A240[];
struct RZStr_00A7A240 { void **vt; char *p; };
extern RZStr_00A7A240 g_00B20B6C_00A7A240;
void __cdecl Dtor_00A7A240()
{
    g_00B20B6C_00A7A240.vt = vt_00A80810_00A7A240;
    if (g_00B20B6C_00A7A240.p)
        RZSTLFree(g_00B20B6C_00A7A240.p);
}
