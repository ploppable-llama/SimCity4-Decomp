// @place 00A79F20 ?Dtor_00A79F20@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A79F20[];
struct RZStr_00A79F20 { void **vt; char *p; };
extern RZStr_00A79F20 g_00B20978_00A79F20;
void __cdecl Dtor_00A79F20()
{
    g_00B20978_00A79F20.vt = vt_00A80810_00A79F20;
    if (g_00B20978_00A79F20.p)
        RZSTLFree(g_00B20978_00A79F20.p);
}
