// @place 00A7B170 ?Dtor_00A7B170@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7B170[];
struct RZStr_00A7B170 { void **vt; char *p; };
extern RZStr_00A7B170 g_00B21904_00A7B170;
void __cdecl Dtor_00A7B170()
{
    g_00B21904_00A7B170.vt = vt_00A80810_00A7B170;
    if (g_00B21904_00A7B170.p)
        RZSTLFree(g_00B21904_00A7B170.p);
}
