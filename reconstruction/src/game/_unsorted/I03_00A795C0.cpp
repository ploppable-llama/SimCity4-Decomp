// @place 00A795C0 ?Init_00A795C0@@YAXXZ
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct Impl_00A795C0;
extern long count_00A795C0;
extern Impl_00A795C0 *impl_00A795C0;
void __cdecl Setup_00A795C0();
Impl_00A795C0 *__cdecl Make_00A795C0();
void __cdecl Term_00A795C0();
void __cdecl Init_00A795C0()
{
    count_00A795C0 = 1;
    Setup_00A795C0();
    impl_00A795C0 = Make_00A795C0();
    atexit(Term_00A795C0);
}
