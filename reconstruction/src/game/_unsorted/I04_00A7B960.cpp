// @place 00A7B960 ?Dtor_00A7B960@@YAXXZ
void RZSTLFree(void *);
extern char *p_00B22D5C_00A7B960;
void __cdecl Dtor_00A7B960()
{
    if (p_00B22D5C_00A7B960)
        RZSTLFree(p_00B22D5C_00A7B960);
}
