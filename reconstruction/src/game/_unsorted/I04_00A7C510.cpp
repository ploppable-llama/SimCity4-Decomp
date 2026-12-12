// @place 00A7C510 ?Dtor_00A7C510@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C510[];
struct RZStr_00A7C510 { void **vt; char *p; };
extern RZStr_00A7C510 g_00B46674_00A7C510;
void __cdecl Dtor_00A7C510()
{
    g_00B46674_00A7C510.vt = vt_00A80810_00A7C510;
    if (g_00B46674_00A7C510.p)
        RZSTLFree(g_00B46674_00A7C510.p);
}
