// @place 00A7E130 ?Dtor_00A7E130@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E130[];
struct RZStr_00A7E130 { void **vt; char *p; };
extern RZStr_00A7E130 g_00B4DBF8_00A7E130;
void __cdecl Dtor_00A7E130()
{
    g_00B4DBF8_00A7E130.vt = vt_00A80810_00A7E130;
    if (g_00B4DBF8_00A7E130.p)
        RZSTLFree(g_00B4DBF8_00A7E130.p);
}
