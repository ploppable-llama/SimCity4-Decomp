// @place 00A79620 ?Init_00A79620@@YAXXZ
extern "C" int __cdecl atexit(void (__cdecl *)(void));
inline void *operator new(unsigned int, void *p) { return p; }
struct Al_00A79620 { Al_00A79620() {} };
struct Str_00A79620 { char *b, *f, *e; Str_00A79620(const char *, const Al_00A79620 &); };
extern Str_00A79620 str_00A79620;
extern const char text_00A79620[];
void __cdecl Term_00A79620();
void __cdecl Init_00A79620()
{
    new (&str_00A79620) Str_00A79620(text_00A79620, Al_00A79620());
    atexit(Term_00A79620);
}
