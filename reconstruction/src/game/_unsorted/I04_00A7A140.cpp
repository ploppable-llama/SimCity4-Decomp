// @place 00A7A140 ?Dtor_00A7A140@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A140[];
struct RZStr_00A7A140 { void **vt; char *p; };
extern RZStr_00A7A140 g_00B20ACC_00A7A140;
void __cdecl Dtor_00A7A140()
{
    g_00B20ACC_00A7A140.vt = vt_00A80810_00A7A140;
    if (g_00B20ACC_00A7A140.p)
        RZSTLFree(g_00B20ACC_00A7A140.p);
}
