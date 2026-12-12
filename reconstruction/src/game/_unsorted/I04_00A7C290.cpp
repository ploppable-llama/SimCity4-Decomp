// @place 00A7C290 ?Dtor_00A7C290@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C290[];
struct RZStr_00A7C290 { void **vt; char *p; };
extern RZStr_00A7C290 g_00B466B4_00A7C290;
void __cdecl Dtor_00A7C290()
{
    g_00B466B4_00A7C290.vt = vt_00A80810_00A7C290;
    if (g_00B466B4_00A7C290.p)
        RZSTLFree(g_00B466B4_00A7C290.p);
}
