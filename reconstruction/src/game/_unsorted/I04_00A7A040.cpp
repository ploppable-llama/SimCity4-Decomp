// @place 00A7A040 ?Dtor_00A7A040@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7A040[];
struct RZStr_00A7A040 { void **vt; char *p; };
extern RZStr_00A7A040 g_00B20A2C_00A7A040;
void __cdecl Dtor_00A7A040()
{
    g_00B20A2C_00A7A040.vt = vt_00A80810_00A7A040;
    if (g_00B20A2C_00A7A040.p)
        RZSTLFree(g_00B20A2C_00A7A040.p);
}
