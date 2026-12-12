// @place 00A7F920 ?Term_00A7F920@@YAXXZ
#pragma vtordisp(off)
struct VB_00A7F920 { virtual void f(); ~VB_00A7F920(); int x; };
struct OS_00A7F920 : virtual VB_00A7F920 { virtual void f(); ~OS_00A7F920() {} };
extern OS_00A7F920 cout_00A7F920;
void __cdecl Term_00A7F920()
{
    cout_00A7F920.~OS_00A7F920();
}
