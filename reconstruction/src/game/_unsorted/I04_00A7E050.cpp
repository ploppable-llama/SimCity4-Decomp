// @place 00A7E050 ?Dtor_00A7E050@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E050[];
struct RZStr_00A7E050 { void **vt; char *p; };
extern RZStr_00A7E050 g_00B4DB6C_00A7E050;
void __cdecl Dtor_00A7E050()
{
    g_00B4DB6C_00A7E050.vt = vt_00A80810_00A7E050;
    if (g_00B4DB6C_00A7E050.p)
        RZSTLFree(g_00B4DB6C_00A7E050.p);
}
