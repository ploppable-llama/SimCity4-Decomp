void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct X_0058D4D0 { int p, q, r; void Fn_0058a630(); };
struct Y_0058D4D0 { int d[6]; void Fn_0058a420(); };
struct S_0058D4D0 { char *b, *e, *c; };
struct L_0058D4D0 { int a, b; X_0058D4D0 x; Y_0058D4D0 y; S_0058D4D0 s; };
struct T_0058D4D0 { void Fn_0058d070(unsigned p, L_0058D4D0 *a); void F(unsigned p); };
#pragma code_seg(".text$0058D4D0")
void T_0058D4D0::F(unsigned p)
{
    L_0058D4D0 l;
    l.a = 0;
    l.b = 1;
    l.x.p = 0;
    l.x.q = 0;
    l.x.r = 0;
    l.y.d[0] = 0;
    l.y.d[1] = 0;
    l.y.d[2] = 0;
    l.s.b = (char *)Alloc_0090CF54(8);
    l.s.c = l.s.b + 8;
    l.s.e = l.s.b;
    *l.s.e = 0;
    l.y.d[3] = 0;
    Fn_0058d070(p, &l);
    if (l.s.b)
        Free_0090CF63(l.s.b);
    l.y.Fn_0058a420();
    l.x.Fn_0058a630();
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: the draft writes the string terminator after freeing the buffer (use after free) and destroys the two sub-objects at the wrong frame offsets; the original terminates the fresh 8-byte buffer right after allocating and destroys the objects at +8 and +0x14 of the local passed to Fn_0058d070
// improves: 0058D4D0
