// @place 00A7C390 ?Dtor_00A7C390@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C390[];
struct RZStr_00A7C390 { void **vt; char *p; };
extern RZStr_00A7C390 g_00B46584_00A7C390;
void __cdecl Dtor_00A7C390()
{
    g_00B46584_00A7C390.vt = vt_00A80810_00A7C390;
    if (g_00B46584_00A7C390.p)
        RZSTLFree(g_00B46584_00A7C390.p);
}
