// @place 00A7E190 ?Dtor_00A7E190@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E190[];
struct RZStr_00A7E190 { void **vt; char *p; };
extern RZStr_00A7E190 g_00B4DC34_00A7E190;
void __cdecl Dtor_00A7E190()
{
    g_00B4DC34_00A7E190.vt = vt_00A80810_00A7E190;
    if (g_00B4DC34_00A7E190.p)
        RZSTLFree(g_00B4DC34_00A7E190.p);
}
