// @place 00A7C350 ?Dtor_00A7C350@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7C350[];
struct RZStr_00A7C350 { void **vt; char *p; };
extern RZStr_00A7C350 g_00B4655C_00A7C350;
void __cdecl Dtor_00A7C350()
{
    g_00B4655C_00A7C350.vt = vt_00A80810_00A7C350;
    if (g_00B4655C_00A7C350.p)
        RZSTLFree(g_00B4655C_00A7C350.p);
}
