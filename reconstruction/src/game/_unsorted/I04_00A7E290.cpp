// @place 00A7E290 ?Dtor_00A7E290@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E290[];
struct RZStr_00A7E290 { void **vt; char *p; };
extern RZStr_00A7E290 g_00B4DCD4_00A7E290;
void __cdecl Dtor_00A7E290()
{
    g_00B4DCD4_00A7E290.vt = vt_00A80810_00A7E290;
    if (g_00B4DCD4_00A7E290.p)
        RZSTLFree(g_00B4DCD4_00A7E290.p);
}
