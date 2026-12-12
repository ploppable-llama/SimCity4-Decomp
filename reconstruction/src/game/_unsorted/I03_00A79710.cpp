// @place 00A79710 ?Init_00A79710@@YAXXZ
extern "C" int __cdecl atexit(void (__cdecl *)(void));
inline void *operator new(unsigned int, void *p) { return p; }
struct VB_00A79710 { int x; };
struct IS_00A79710 : virtual VB_00A79710 { IS_00A79710(void *); };
extern IS_00A79710 cin_00A79710;
void __cdecl Term_00A79710();
void __cdecl Init_00A79710()
{
    new (&cin_00A79710) IS_00A79710(0);
    atexit(Term_00A79710);
}
