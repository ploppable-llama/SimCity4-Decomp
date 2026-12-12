// @place 00A7B690 ?Dtor_00A7B690@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7B690[];
struct RZStr_00A7B690 { void **vt; char *p; };
extern RZStr_00A7B690 g_00B22BC4_00A7B690;
void __cdecl Dtor_00A7B690()
{
    g_00B22BC4_00A7B690.vt = vt_00A80810_00A7B690;
    if (g_00B22BC4_00A7B690.p)
        RZSTLFree(g_00B22BC4_00A7B690.p);
}
