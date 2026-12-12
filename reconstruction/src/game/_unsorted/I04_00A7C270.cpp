// @place 00A7C270 ?Dtor_00A7C270@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C270[];
struct RZStr_00A7C270 { void **vt; char *p; };
extern RZStr_00A7C270 g_00B466A0_00A7C270;
void __cdecl Dtor_00A7C270()
{
    g_00B466A0_00A7C270.vt = vt_00A80810_00A7C270;
    if (g_00B466A0_00A7C270.p)
        RZSTLFree(g_00B466A0_00A7C270.p);
}
