// @place 00A79F00 ?Dtor_00A79F00@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A79F00[];
struct RZStr_00A79F00 { void **vt; char *p; };
extern RZStr_00A79F00 g_00B20964_00A79F00;
void __cdecl Dtor_00A79F00()
{
    g_00B20964_00A79F00.vt = vt_00A80810_00A79F00;
    if (g_00B20964_00A79F00.p)
        RZSTLFree(g_00B20964_00A79F00.p);
}
