// @place 00A7F310 ?Dtor_00A7F310@@YAXXZ
struct B1_00A7F310 { virtual void f(); ~B1_00A7F310(); };
struct B2_00A7F310 { virtual void g(); };
struct D_00A7F310 : B1_00A7F310, B2_00A7F310 { virtual void f(); virtual void g(); ~D_00A7F310() {} };
extern D_00A7F310 g_00B54298_00A7F310;
void __cdecl Dtor_00A7F310()
{
    g_00B54298_00A7F310.~D_00A7F310();
}
