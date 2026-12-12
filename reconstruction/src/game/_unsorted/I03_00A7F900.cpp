// @place 00A7F900 ?Term_00A7F900@@YAXXZ
#pragma vtordisp(off)
struct VB_00A7F900 { virtual void f(); ~VB_00A7F900(); int x; };
struct OS_00A7F900 : virtual VB_00A7F900 { virtual void f(); ~OS_00A7F900() {} int pad[1]; };
extern OS_00A7F900 cout_00A7F900;
void __cdecl Term_00A7F900()
{
    cout_00A7F900.~OS_00A7F900();
}
