// @place 00A7C430 ?Dtor_00A7C430@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C430[];
struct RZStr_00A7C430 { void **vt; char *p; };
extern RZStr_00A7C430 g_00B465E8_00A7C430;
void __cdecl Dtor_00A7C430()
{
    g_00B465E8_00A7C430.vt = vt_00A80810_00A7C430;
    if (g_00B465E8_00A7C430.p)
        RZSTLFree(g_00B465E8_00A7C430.p);
}
