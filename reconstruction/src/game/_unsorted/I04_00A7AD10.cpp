// @place 00A7AD10 ?Dtor_00A7AD10@@YAXXZ
void RZSTLFree(void *);
struct T_00A7AD10 { char *p; void Clear(); };
extern T_00A7AD10 g_00B21474_00A7AD10;
void __cdecl Dtor_00A7AD10()
{
    g_00B21474_00A7AD10.Clear();
    if (g_00B21474_00A7AD10.p)
        RZSTLFree(g_00B21474_00A7AD10.p);
}
