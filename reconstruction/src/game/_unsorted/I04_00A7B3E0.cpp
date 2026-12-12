// @place 00A7B3E0 ?Dtor_00A7B3E0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7B3E0[];
struct RZStr_00A7B3E0 { void **vt; char *p; };
extern RZStr_00A7B3E0 g_00B22760_00A7B3E0;
void __cdecl Dtor_00A7B3E0()
{
    g_00B22760_00A7B3E0.vt = vt_00A80810_00A7B3E0;
    if (g_00B22760_00A7B3E0.p)
        RZSTLFree(g_00B22760_00A7B3E0.p);
}
