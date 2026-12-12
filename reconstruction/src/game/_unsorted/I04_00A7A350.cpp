// @place 00A7A350 ?Dtor_00A7A350@@YAXXZ
void RZSTLFree(void *);
struct T_00A7A350 { int a; char *p; void Clear(); };
extern T_00A7A350 g_00B20E20_00A7A350;
void __cdecl Dtor_00A7A350()
{
    g_00B20E20_00A7A350.Clear();
    if (g_00B20E20_00A7A350.p)
        RZSTLFree(g_00B20E20_00A7A350.p);
}
