// flags: o1
// @place 00A7F80A ?Dtor_00A7F80A@@YAXXZ
struct T_00A7F80A { int v; ~T_00A7F80A(); };
extern T_00A7F80A g_00BAC0B8_00A7F80A;
void __cdecl Dtor_00A7F80A()
{
    g_00BAC0B8_00A7F80A.~T_00A7F80A();
}
