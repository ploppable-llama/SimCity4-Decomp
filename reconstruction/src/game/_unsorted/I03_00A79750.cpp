// @place 00A79750 ?Init_00A79750@@YAXXZ
extern "C" int __cdecl atexit(void (__cdecl *)(void));
inline void *operator new(unsigned int, void *p) { return p; }
struct VB_00A79750 { int x; };
struct IS_00A79750 : virtual VB_00A79750 { IS_00A79750(void *); };
extern IS_00A79750 cin_00A79750;
void __cdecl Term_00A79750();
void __cdecl Init_00A79750()
{
    new (&cin_00A79750) IS_00A79750(0);
    atexit(Term_00A79750);
}
