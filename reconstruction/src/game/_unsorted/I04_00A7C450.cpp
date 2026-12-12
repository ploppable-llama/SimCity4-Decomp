// @place 00A7C450 ?Dtor_00A7C450@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C450[];
struct RZStr_00A7C450 { void **vt; char *p; };
extern RZStr_00A7C450 g_00B465FC_00A7C450;
void __cdecl Dtor_00A7C450()
{
    g_00B465FC_00A7C450.vt = vt_00A80810_00A7C450;
    if (g_00B465FC_00A7C450.p)
        RZSTLFree(g_00B465FC_00A7C450.p);
}
