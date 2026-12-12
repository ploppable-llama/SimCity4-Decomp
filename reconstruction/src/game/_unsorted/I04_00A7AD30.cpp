// @place 00A7AD30 ?Dtor_00A7AD30@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7AD30[];
struct RZStr_00A7AD30 { void **vt; char *p; };
extern RZStr_00A7AD30 g_00B2144C_00A7AD30;
void __cdecl Dtor_00A7AD30()
{
    g_00B2144C_00A7AD30.vt = vt_00A80810_00A7AD30;
    if (g_00B2144C_00A7AD30.p)
        RZSTLFree(g_00B2144C_00A7AD30.p);
}
