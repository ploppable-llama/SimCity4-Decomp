// @place 00A7A320 ?Dtor_00A7A320@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A320[];
struct RZStr_00A7A320 { void **vt; char *p; };
extern RZStr_00A7A320 g_00B20DBC_00A7A320;
void __cdecl Dtor_00A7A320()
{
    g_00B20DBC_00A7A320.vt = vt_00A80810_00A7A320;
    if (g_00B20DBC_00A7A320.p)
        RZSTLFree(g_00B20DBC_00A7A320.p);
}
