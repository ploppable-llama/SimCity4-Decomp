// @place 00A7AD50 ?Dtor_00A7AD50@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7AD50[];
struct RZStr_00A7AD50 { void **vt; char *p; };
extern RZStr_00A7AD50 g_00B21460_00A7AD50;
void __cdecl Dtor_00A7AD50()
{
    g_00B21460_00A7AD50.vt = vt_00A80810_00A7AD50;
    if (g_00B21460_00A7AD50.p)
        RZSTLFree(g_00B21460_00A7AD50.p);
}
