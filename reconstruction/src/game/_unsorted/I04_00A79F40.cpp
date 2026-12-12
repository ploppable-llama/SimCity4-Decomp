// @place 00A79F40 ?Dtor_00A79F40@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A79F40[];
struct RZStr_00A79F40 { void **vt; char *p; };
extern RZStr_00A79F40 g_00B2098C_00A79F40;
void __cdecl Dtor_00A79F40()
{
    g_00B2098C_00A79F40.vt = vt_00A80810_00A79F40;
    if (g_00B2098C_00A79F40.p)
        RZSTLFree(g_00B2098C_00A79F40.p);
}
