// @place 00A7BFE0 ?Dtor_00A7BFE0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7BFE0[];
struct RZStr_00A7BFE0 { void **vt; char *p; };
extern RZStr_00A7BFE0 g_00B43E2C_00A7BFE0;
void __cdecl Dtor_00A7BFE0()
{
    g_00B43E2C_00A7BFE0.vt = vt_00A80810_00A7BFE0;
    if (g_00B43E2C_00A7BFE0.p)
        RZSTLFree(g_00B43E2C_00A7BFE0.p);
}
