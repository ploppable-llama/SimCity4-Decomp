// @place 00A7F880 ?Term_00A7F880@@YAXXZ
#pragma vtordisp(off)
struct VB_00A7F880 { virtual void f(); ~VB_00A7F880(); int x; };
struct OS_00A7F880 : virtual VB_00A7F880 { virtual void f(); ~OS_00A7F880() {} };
extern OS_00A7F880 cout_00A7F880;
void __cdecl Term_00A7F880()
{
    cout_00A7F880.~OS_00A7F880();
}
