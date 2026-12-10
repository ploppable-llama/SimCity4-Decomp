extern float DAT_00b4e1f8;
void *__cdecl Alloc_0090cf54(unsigned n);
struct T361j { float a, b, c, d; };
struct V361j { T361j *s, *f, *e; V361j(unsigned n); };
#pragma code_seg(".text$007C5BE0")
V361j::V361j(unsigned n)
{
    s = 0; f = 0; e = 0;
    T361j *p = n ? (T361j *)Alloc_0090cf54(n << 4) : 0;
    e = p + n; s = p; f = p;
    T361j v; v.a = DAT_00b4e1f8; v.b = DAT_00b4e1f8; v.c = DAT_00b4e1f8; v.d = DAT_00b4e1f8;
    for (; n > 0; --n, ++p) if (p) { p->a = v.a; p->b = v.b; p->c = v.c; p->d = v.d; }
    f = p;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft sets the fourth fill field after the loop instead of inside it
// improves: 007C5BE0
