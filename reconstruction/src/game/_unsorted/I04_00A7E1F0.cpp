// @place 00A7E1F0 ?Dtor_00A7E1F0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E1F0[];
struct RZStr_00A7E1F0 { void **vt; char *p; };
extern RZStr_00A7E1F0 g_00B4DC70_00A7E1F0;
void __cdecl Dtor_00A7E1F0()
{
    g_00B4DC70_00A7E1F0.vt = vt_00A80810_00A7E1F0;
    if (g_00B4DC70_00A7E1F0.p)
        RZSTLFree(g_00B4DC70_00A7E1F0.p);
}
