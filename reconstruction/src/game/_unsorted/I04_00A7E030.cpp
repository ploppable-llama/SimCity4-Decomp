// @place 00A7E030 ?Dtor_00A7E030@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E030[];
struct RZStr_00A7E030 { void **vt; char *p; };
extern RZStr_00A7E030 g_00B4DB58_00A7E030;
void __cdecl Dtor_00A7E030()
{
    g_00B4DB58_00A7E030.vt = vt_00A80810_00A7E030;
    if (g_00B4DB58_00A7E030.p)
        RZSTLFree(g_00B4DB58_00A7E030.p);
}
