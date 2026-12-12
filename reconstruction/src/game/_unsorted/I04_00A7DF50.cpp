// @place 00A7DF50 ?Dtor_00A7DF50@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7DF50[];
struct RZStr_00A7DF50 { void **vt; char *p; };
extern RZStr_00A7DF50 g_00B4DCFC_00A7DF50;
void __cdecl Dtor_00A7DF50()
{
    g_00B4DCFC_00A7DF50.vt = vt_00A80810_00A7DF50;
    if (g_00B4DCFC_00A7DF50.p)
        RZSTLFree(g_00B4DCFC_00A7DF50.p);
}
