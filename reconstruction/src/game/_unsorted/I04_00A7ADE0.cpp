// @place 00A7ADE0 ?Dtor_00A7ADE0@@YAXXZ
void RZSTLFree(void *);
struct Al_00A7ADE0 { Al_00A7ADE0() {} };
struct E_00A7ADE0;
void Destroy_00A7ADE0(E_00A7ADE0 *, E_00A7ADE0 *, const Al_00A7ADE0 &);
struct V_00A7ADE0 { E_00A7ADE0 *b, *e; };
extern V_00A7ADE0 g_00B214BC_00A7ADE0;
void __cdecl Dtor_00A7ADE0()
{
    Destroy_00A7ADE0(g_00B214BC_00A7ADE0.b, g_00B214BC_00A7ADE0.e, Al_00A7ADE0());
    if (g_00B214BC_00A7ADE0.b)
        RZSTLFree(g_00B214BC_00A7ADE0.b);
}
