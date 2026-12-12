// @place 00A7E9C0 ?Dtor_00A7E9C0@@YAXXZ
void RZSTLFree(void *);
extern char *p_00B4E258_00A7E9C0;
void __cdecl Dtor_00A7E9C0()
{
    if (p_00B4E258_00A7E9C0)
        RZSTLFree(p_00B4E258_00A7E9C0);
}
