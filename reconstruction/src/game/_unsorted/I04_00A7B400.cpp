// @place 00A7B400 ?Dtor_00A7B400@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7B400[];
struct RZStr_00A7B400 { void **vt; char *p; };
extern RZStr_00A7B400 g_00B22748_00A7B400;
void __cdecl Dtor_00A7B400()
{
    g_00B22748_00A7B400.vt = vt_00A80810_00A7B400;
    if (g_00B22748_00A7B400.p)
        RZSTLFree(g_00B22748_00A7B400.p);
}
