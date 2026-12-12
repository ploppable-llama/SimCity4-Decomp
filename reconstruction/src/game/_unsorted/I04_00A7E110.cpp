// @place 00A7E110 ?Dtor_00A7E110@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E110[];
struct RZStr_00A7E110 { void **vt; char *p; };
extern RZStr_00A7E110 g_00B4DBE4_00A7E110;
void __cdecl Dtor_00A7E110()
{
    g_00B4DBE4_00A7E110.vt = vt_00A80810_00A7E110;
    if (g_00B4DBE4_00A7E110.p)
        RZSTLFree(g_00B4DBE4_00A7E110.p);
}
