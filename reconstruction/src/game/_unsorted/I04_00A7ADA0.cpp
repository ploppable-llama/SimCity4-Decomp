// @place 00A7ADA0 ?Dtor_00A7ADA0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7ADA0[];
struct RZStr_00A7ADA0 { void **vt; char *p; };
extern RZStr_00A7ADA0 g_00B2147C_00A7ADA0;
void __cdecl Dtor_00A7ADA0()
{
    g_00B2147C_00A7ADA0.vt = vt_00A80810_00A7ADA0;
    if (g_00B2147C_00A7ADA0.p)
        RZSTLFree(g_00B2147C_00A7ADA0.p);
}
