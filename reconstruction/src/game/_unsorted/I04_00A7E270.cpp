// @place 00A7E270 ?Dtor_00A7E270@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7E270[];
struct RZStr_00A7E270 { void **vt; char *p; };
extern RZStr_00A7E270 g_00B4DCC0_00A7E270;
void __cdecl Dtor_00A7E270()
{
    g_00B4DCC0_00A7E270.vt = vt_00A80810_00A7E270;
    if (g_00B4DCC0_00A7E270.p)
        RZSTLFree(g_00B4DCC0_00A7E270.p);
}
