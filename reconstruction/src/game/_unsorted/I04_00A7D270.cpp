// @place 00A7D270 ?Dtor_00A7D270@@YAXXZ
void RZSTLFree(void *);
extern char *p_00B4B0E4_00A7D270;
void __cdecl Dtor_00A7D270()
{
    if (p_00B4B0E4_00A7D270)
        RZSTLFree(p_00B4B0E4_00A7D270);
}
