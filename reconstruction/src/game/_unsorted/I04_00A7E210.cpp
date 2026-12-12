// @place 00A7E210 ?Dtor_00A7E210@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E210[];
struct RZStr_00A7E210 { void **vt; char *p; };
extern RZStr_00A7E210 g_00B4DC84_00A7E210;
void __cdecl Dtor_00A7E210()
{
    g_00B4DC84_00A7E210.vt = vt_00A80810_00A7E210;
    if (g_00B4DC84_00A7E210.p)
        RZSTLFree(g_00B4DC84_00A7E210.p);
}
