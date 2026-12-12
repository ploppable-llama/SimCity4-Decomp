// @place 00A7A100 ?Dtor_00A7A100@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A100[];
struct RZStr_00A7A100 { void **vt; char *p; };
extern RZStr_00A7A100 g_00B20AA4_00A7A100;
void __cdecl Dtor_00A7A100()
{
    g_00B20AA4_00A7A100.vt = vt_00A80810_00A7A100;
    if (g_00B20AA4_00A7A100.p)
        RZSTLFree(g_00B20AA4_00A7A100.p);
}
