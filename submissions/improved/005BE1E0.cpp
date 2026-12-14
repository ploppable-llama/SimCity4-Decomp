void *__cdecl FUN_0090cf54(unsigned n);
void __cdecl FUN_0090cf63(void *p);
struct L3 { int x; int y; char *a; char *b; char *c; };
struct S3 { void M(unsigned n, L3 *l); void F(unsigned n); };
#pragma code_seg(".text$005BE1E0")
void S3::F(unsigned n)
{
    L3 l;
    l.x = 0;
    l.y = 0;
    char *p = (char *)FUN_0090cf54(8);
    *p = 0;
    l.c = (p + 8);
    l.a = p;
    l.b = p;
    M(n, &l);
    if (l.a)
    {
        FUN_0090cf63(l.a);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft never initialises the first field l.x (the original zeroes it before the allocation) and has a dead store of 0 into l.a plus an uninitialised read of l.a
// improves: 005BE1E0
