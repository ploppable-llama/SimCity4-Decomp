// @place 00A7A180 ?Dtor_00A7A180@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A180[];
struct RZStr_00A7A180 { void **vt; char *p; };
extern RZStr_00A7A180 g_00B20AF4_00A7A180;
void __cdecl Dtor_00A7A180()
{
    g_00B20AF4_00A7A180.vt = vt_00A80810_00A7A180;
    if (g_00B20AF4_00A7A180.p)
        RZSTLFree(g_00B20AF4_00A7A180.p);
}
