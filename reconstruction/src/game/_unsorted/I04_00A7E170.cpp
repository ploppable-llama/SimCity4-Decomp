// @place 00A7E170 ?Dtor_00A7E170@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E170[];
struct RZStr_00A7E170 { void **vt; char *p; };
extern RZStr_00A7E170 g_00B4DC20_00A7E170;
void __cdecl Dtor_00A7E170()
{
    g_00B4DC20_00A7E170.vt = vt_00A80810_00A7E170;
    if (g_00B4DC20_00A7E170.p)
        RZSTLFree(g_00B4DC20_00A7E170.p);
}
