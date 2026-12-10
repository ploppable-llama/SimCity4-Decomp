#include <string.h>
#include <new>
void *__cdecl op_new_90cf54(unsigned n);
void __cdecl op_del_90cf63(void *p);
extern "C" void *__cdecl mm_9eeb70(void *, const void *, unsigned);
template <class T> __forceinline const T &max77(const T &a, const T &b) { return a < b ? b : a; }
__forceinline char *cpy77(const char *f, const char *l, char *d) { for (int n = l - f; n > 0; --n) { *d = *f; ++d; ++f; } return d; }
struct S77 {
    char *b, *e, *c;
    char *insert(char *pos, char ch);
};
#pragma code_seg(".text$007789C0")
char *S77::insert(char *pos, char ch)
{
    if (e + 1 < c)
    {
        e[1] = 0;
        unsigned n = e - pos;
        if (n)
            mm_9eeb70(pos + 1, pos, n);
        *pos = ch;
        ++e;
        return pos;
    }
    unsigned old = e - b;
    unsigned len = old + max77(old, (unsigned)1) + 1;
    char *nb = len ? (char *)op_new_90cf54(len) : 0;
    char *d = cpy77(b, pos, nb);
    new (d) char(ch);
    char *f = cpy77(pos, e, d + 1);
    *f = 0;
    if (b)
        op_del_90cf63(b);
    b = nb;
    e = f;
    c = nb + len;
    return d;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: recorded draft returns before setting b = nb and c = nb + len (code after return)
// improves: 007789C0
