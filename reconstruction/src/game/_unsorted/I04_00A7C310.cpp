// @place 00A7C310 ?Dtor_00A7C310@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C310[];
struct RZStr_00A7C310 { void **vt; char *p; };
extern RZStr_00A7C310 g_00B46534_00A7C310;
void __cdecl Dtor_00A7C310()
{
    g_00B46534_00A7C310.vt = vt_00A80810_00A7C310;
    if (g_00B46534_00A7C310.p)
        RZSTLFree(g_00B46534_00A7C310.p);
}
