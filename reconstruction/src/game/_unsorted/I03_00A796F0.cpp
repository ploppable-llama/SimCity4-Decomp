// @place 00A796F0 ?Init_00A796F0@@YAXXZ
extern "C" int __cdecl atexit(void (__cdecl *)(void));
inline void *operator new(unsigned int, void *p) { return p; }
struct VB_00A796F0 { int x; };
struct IS_00A796F0 : virtual VB_00A796F0 { IS_00A796F0(void *); };
extern IS_00A796F0 cin_00A796F0;
void __cdecl Term_00A796F0();
void __cdecl Init_00A796F0()
{
    new (&cin_00A796F0) IS_00A796F0(0);
    atexit(Term_00A796F0);
}
