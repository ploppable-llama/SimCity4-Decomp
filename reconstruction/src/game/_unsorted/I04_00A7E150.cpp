// @place 00A7E150 ?Dtor_00A7E150@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E150[];
struct RZStr_00A7E150 { void **vt; char *p; };
extern RZStr_00A7E150 g_00B4DC0C_00A7E150;
void __cdecl Dtor_00A7E150()
{
    g_00B4DC0C_00A7E150.vt = vt_00A80810_00A7E150;
    if (g_00B4DC0C_00A7E150.p)
        RZSTLFree(g_00B4DC0C_00A7E150.p);
}
