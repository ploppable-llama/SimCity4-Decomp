// @place 00A7A260 ?Dtor_00A7A260@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A260[];
struct RZStr_00A7A260 { void **vt; char *p; };
extern RZStr_00A7A260 g_00B20B80_00A7A260;
void __cdecl Dtor_00A7A260()
{
    g_00B20B80_00A7A260.vt = vt_00A80810_00A7A260;
    if (g_00B20B80_00A7A260.p)
        RZSTLFree(g_00B20B80_00A7A260.p);
}
