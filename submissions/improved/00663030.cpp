#include <string>
struct B0_663 { virtual void f0(); };
struct B1_663 : B0_663 { virtual void f1(); };
struct RZS663 : B1_663, std::string
{
    int rc;
    __forceinline RZS663(const RZS663 &o) : std::string(*(const std::string *)&o, 0, std::string::npos), rc(0) {}
    virtual void f2();
};
void __cdecl Apply663(RZS663 *e, RZS663 s, int x);
#pragma code_seg(".text$00663030")
void __cdecl Each663(RZS663 *first, RZS663 *last, int a3, int a4)
{
    while (first != last)
    {
        RZS663 name(*first);
        Apply663(first++, name, a4);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00663030
