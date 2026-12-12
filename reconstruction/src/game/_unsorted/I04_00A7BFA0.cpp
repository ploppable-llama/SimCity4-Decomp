// @place 00A7BFA0 ?Dtor_00A7BFA0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7BFA0[];
struct RZStr_00A7BFA0 { void **vt; char *p; };
extern RZStr_00A7BFA0 g_00B43E00_00A7BFA0;
void __cdecl Dtor_00A7BFA0()
{
    g_00B43E00_00A7BFA0.vt = vt_00A80810_00A7BFA0;
    if (g_00B43E00_00A7BFA0.p)
        RZSTLFree(g_00B43E00_00A7BFA0.p);
}
