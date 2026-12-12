// @place 00A7A000 ?Dtor_00A7A000@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A000[];
struct RZStr_00A7A000 { void **vt; char *p; };
extern RZStr_00A7A000 g_00B20A04_00A7A000;
void __cdecl Dtor_00A7A000()
{
    g_00B20A04_00A7A000.vt = vt_00A80810_00A7A000;
    if (g_00B20A04_00A7A000.p)
        RZSTLFree(g_00B20A04_00A7A000.p);
}
