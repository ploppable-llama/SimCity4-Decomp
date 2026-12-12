// @place 00A7A120 ?Dtor_00A7A120@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A120[];
struct RZStr_00A7A120 { void **vt; char *p; };
extern RZStr_00A7A120 g_00B20AB8_00A7A120;
void __cdecl Dtor_00A7A120()
{
    g_00B20AB8_00A7A120.vt = vt_00A80810_00A7A120;
    if (g_00B20AB8_00A7A120.p)
        RZSTLFree(g_00B20AB8_00A7A120.p);
}
