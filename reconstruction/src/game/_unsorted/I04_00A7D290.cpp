// @place 00A7D290 ?Dtor_00A7D290@@YAXXZ
void RZSTLFree(void *);
extern char *p_00B4B0B0_00A7D290;
void __cdecl Dtor_00A7D290()
{
    if (p_00B4B0B0_00A7D290)
        RZSTLFree(p_00B4B0B0_00A7D290);
}
