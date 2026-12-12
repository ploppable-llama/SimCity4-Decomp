// @place 00A79690 ?Init_00A79690@@YAXXZ
extern "C" int __cdecl atexit(void (__cdecl *)(void));
inline void *operator new(unsigned int, void *p) { return p; }
struct VB_00A79690 { int x; };
struct IS_00A79690 : virtual VB_00A79690 { IS_00A79690(void *); };
extern IS_00A79690 cin_00A79690;
void __cdecl Term_00A79690();
void __cdecl Init_00A79690()
{
    new (&cin_00A79690) IS_00A79690(0);
    atexit(Term_00A79690);
}
