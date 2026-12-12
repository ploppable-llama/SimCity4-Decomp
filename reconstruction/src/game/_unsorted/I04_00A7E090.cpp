// @place 00A7E090 ?Dtor_00A7E090@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E090[];
struct RZStr_00A7E090 { void **vt; char *p; };
extern RZStr_00A7E090 g_00B4DB94_00A7E090;
void __cdecl Dtor_00A7E090()
{
    g_00B4DB94_00A7E090.vt = vt_00A80810_00A7E090;
    if (g_00B4DB94_00A7E090.p)
        RZSTLFree(g_00B4DB94_00A7E090.p);
}
