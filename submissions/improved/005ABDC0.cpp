void *__cdecl FUN_0090cf54(unsigned n);
void __cdecl FUN_0090cf63(void *p);
struct L2 { int x; char *a; char *b; char *c; int d; int e; };
struct S2 { void M(unsigned n, L2 *l); void F(unsigned n); };
#pragma code_seg(".text$005ABDC0")
void S2::F(unsigned n)
{
    L2 l;
    l.x = 0;
    char *p = (char *)FUN_0090cf54(8);
    *p = 0;
    l.c = (p + 8);
    l.a = p;
    l.d = 0;
    l.b = p;
    l.e = -1;
    M(n, &l);
    if (l.a)
    {
        FUN_0090cf63(l.a);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft stores 0 into l.a (dead, overwritten by the buffer) and never initialises the first field l.x, which the original zeroes before the allocation
// improves: 005ABDC0
