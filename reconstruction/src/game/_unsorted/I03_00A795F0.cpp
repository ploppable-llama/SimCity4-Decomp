extern "C" int __cdecl atexit(void (__cdecl *)(void));
inline void *operator new(unsigned int, void *p) { return p; }
struct T_00A795F0 { int v; T_00A795F0(); ~T_00A795F0(); };
extern T_00A795F0 g_00A795F0;
void __cdecl Term_00A795F0();
#pragma code_seg(".text$00A795F0")
void __cdecl Init_00A795F0()
{
    new (&g_00A795F0) T_00A795F0;
    atexit(Term_00A795F0);
}
#pragma code_seg(".text$00A7F820")
void __cdecl Term_00A795F0()
{
    g_00A795F0.~T_00A795F0();
}
#pragma code_seg()
