// @place 00A79670 ?Init_00A79670@@YAXXZ
extern "C" int __cdecl atexit(void (__cdecl *)(void));
inline void *operator new(unsigned int, void *p) { return p; }
struct VB_00A79670 { int x; };
struct IS_00A79670 : virtual VB_00A79670 { IS_00A79670(void *); };
extern IS_00A79670 cin_00A79670;
void __cdecl Term_00A79670();
void __cdecl Init_00A79670()
{
    new (&cin_00A79670) IS_00A79670(0);
    atexit(Term_00A79670);
}
