// @place 00A7F940 ?Term_00A7F940@@YAXXZ
#pragma vtordisp(off)
struct VB_00A7F940 { virtual void f(); ~VB_00A7F940(); int x; };
struct OS_00A7F940 : virtual VB_00A7F940 { virtual void f(); ~OS_00A7F940() {} int pad[1]; };
extern OS_00A7F940 cout_00A7F940;
void __cdecl Term_00A7F940()
{
    cout_00A7F940.~OS_00A7F940();
}
