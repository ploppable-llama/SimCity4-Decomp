// @place 00A79730 ?Init_00A79730@@YAXXZ
extern "C" int __cdecl atexit(void (__cdecl *)(void));
inline void *operator new(unsigned int, void *p) { return p; }
struct VB_00A79730 { int x; };
struct IS_00A79730 : virtual VB_00A79730 { IS_00A79730(void *); };
extern IS_00A79730 cin_00A79730;
void __cdecl Term_00A79730();
void __cdecl Init_00A79730()
{
    new (&cin_00A79730) IS_00A79730(0);
    atexit(Term_00A79730);
}
