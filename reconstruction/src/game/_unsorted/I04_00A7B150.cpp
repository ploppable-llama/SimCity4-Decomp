// @place 00A7B150 ?Dtor_00A7B150@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7B150[];
struct RZStr_00A7B150 { void **vt; char *p; };
extern RZStr_00A7B150 g_00B218EC_00A7B150;
void __cdecl Dtor_00A7B150()
{
    g_00B218EC_00A7B150.vt = vt_00A80810_00A7B150;
    if (g_00B218EC_00A7B150.p)
        RZSTLFree(g_00B218EC_00A7B150.p);
}
