// @place 00A7C3B0 ?Dtor_00A7C3B0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C3B0[];
struct RZStr_00A7C3B0 { void **vt; char *p; };
extern RZStr_00A7C3B0 g_00B46598_00A7C3B0;
void __cdecl Dtor_00A7C3B0()
{
    g_00B46598_00A7C3B0.vt = vt_00A80810_00A7C3B0;
    if (g_00B46598_00A7C3B0.p)
        RZSTLFree(g_00B46598_00A7C3B0.p);
}
