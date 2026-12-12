// @place 00A7EB30 ?Dtor_00A7EB30@@YAXXZ
void RZSTLFree(void *);
extern char *p_00B4E35C_00A7EB30;
void __cdecl Dtor_00A7EB30()
{
    if (p_00B4E35C_00A7EB30)
        RZSTLFree(p_00B4E35C_00A7EB30);
}
