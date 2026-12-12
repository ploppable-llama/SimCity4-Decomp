// @place 00A7D300 ?Dtor_00A7D300@@YAXXZ
void RZSTLFree(void *);
extern char *p_00B4B3B4_00A7D300;
void __cdecl Dtor_00A7D300()
{
    if (p_00B4B3B4_00A7D300)
        RZSTLFree(p_00B4B3B4_00A7D300);
}
