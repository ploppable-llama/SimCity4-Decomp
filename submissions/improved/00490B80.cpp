extern unsigned DAT_00b216f8;
void *__cdecl Alloc_0090cf54(unsigned n);
inline void *operator new(unsigned, void *p) { return p; }
struct T361h { unsigned a, b, c; T361h() { unsigned g = DAT_00b216f8; a = g; b = g; c = g; } };
template <class T> __forceinline T *fill_n_(T *p, unsigned n, const T &v) { for (; n > 0; --n, ++p) new (p) T(v); return p; }
struct V361h {
	T361h *s, *f, *e;
	V361h(unsigned n);
};
#pragma code_seg(".text$00490B80")
V361h::V361h(unsigned n)
{
    s = 0;
    f = 0;
    e = 0;
    T361h *p = n ? (T361h *)Alloc_0090cf54(n * 12) : 0;
    e = p + n;
    s = p;
    f = p;
    f = fill_n_(p, n, T361h());
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft copies the fill value before its third field is set (v.c assigned after the loop), so every element gets an uninitialised c
// improves: 00490B80
