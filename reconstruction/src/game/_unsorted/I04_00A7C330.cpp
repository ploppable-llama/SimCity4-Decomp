// @place 00A7C330 ?Dtor_00A7C330@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C330[];
struct RZStr_00A7C330 { void **vt; char *p; };
extern RZStr_00A7C330 g_00B46548_00A7C330;
void __cdecl Dtor_00A7C330()
{
    g_00B46548_00A7C330.vt = vt_00A80810_00A7C330;
    if (g_00B46548_00A7C330.p)
        RZSTLFree(g_00B46548_00A7C330.p);
}
