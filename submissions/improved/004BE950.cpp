#include <new>
struct E_4BE950 { char a; int b, c, d, e;
  E_4BE950(const E_4BE950& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e) {} };
#pragma code_seg(".text$004BE950")
E_4BE950* FillN_4BE950(E_4BE950* p, unsigned n, const E_4BE950& x)
{
    for (; n > 0; --n)
        new (p++) E_4BE950(x);
    return p;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft runs the fill loop before the n<=0 check (the check is dead code after return), so n==0 writes 2^32 elements; clean uninitialized_fill_n with member-wise copy ctor
// improves: 004BE950
