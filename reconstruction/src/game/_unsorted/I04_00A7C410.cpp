// @place 00A7C410 ?Dtor_00A7C410@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C410[];
struct RZStr_00A7C410 { void **vt; char *p; };
extern RZStr_00A7C410 g_00B465D4_00A7C410;
void __cdecl Dtor_00A7C410()
{
    g_00B465D4_00A7C410.vt = vt_00A80810_00A7C410;
    if (g_00B465D4_00A7C410.p)
        RZSTLFree(g_00B465D4_00A7C410.p);
}
