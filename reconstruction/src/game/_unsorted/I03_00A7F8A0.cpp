// @place 00A7F8A0 ?Term_00A7F8A0@@YAXXZ
#pragma vtordisp(off)
struct VB_00A7F8A0 { virtual void f(); ~VB_00A7F8A0(); int x; };
struct OS_00A7F8A0 : virtual VB_00A7F8A0 { virtual void f(); ~OS_00A7F8A0() {} };
extern OS_00A7F8A0 cout_00A7F8A0;
void __cdecl Term_00A7F8A0()
{
    cout_00A7F8A0.~OS_00A7F8A0();
}
