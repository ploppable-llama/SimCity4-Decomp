// @place 00A7F840 ?Term_00A7F840@@YAXXZ
struct Impl_00A7F840 { virtual void a(); virtual void b(); virtual void Release(); };
extern long count_00A7F840;
extern Impl_00A7F840 *impl_00A7F840;
void __cdecl Term_00A7F840()
{
    if (--count_00A7F840 == 0)
        impl_00A7F840->Release();
}
