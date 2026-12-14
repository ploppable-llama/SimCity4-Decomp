//@@block 00677B90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
extern "C" unsigned strlen(const char*);
#pragma intrinsic(strlen)
void* __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
void __cdecl FUN_009dd0a0(const char*);
void __cdecl FUN_009dd1d0(const char*);
int __stdcall FUN_009ef56a(int);
int __cdecl FUN_009ef61d(int);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Pred677 { char c; };
char* __cdecl FUN_0044a4b0(char*, char*, Pred677, void*);
void __cdecl FUN_0067a250(void*, const char*, const char*);
void __stdcall FUN_009ef84f(void*, void*);
extern int DAT_00b024f4;
struct Str677 {
  char* b; char* e; char* c;
  __forceinline unsigned size() const { return e - b; }
  void FUN_004081d0(const char*, const char*, void*);
  void FUN_0040ebc0(const char*, const char*, void*);
  void FUN_00408a70(const char*, const char*, void*);
};
struct RZ677 { int vt; Str677 s; W_prmw<int> x; int _pad_prm[6]; };
extern Str677 DAT_00b469a4;
extern Str677 DAT_00b46974;
__forceinline const char* FindFirst677(const char* f1, const char* l1, const char* f2, const char* l2) {
  for (; f1 != l1; ++f1) {
    for (const char* i = f2; i != l2; ++i) {
      if (*f1 == *i) return f1;
    }
  }
  return l1;
}
__forceinline unsigned FindFirstOf677(const Str677* me, const char* s, unsigned pos, unsigned n) {
  if (pos < me->size()) {
    const char* last = me->e;
    const char* r = FindFirst677(me->b + pos, last, s, s + n);
    if (r != last) return r - me->b;
  }
  return (unsigned)-1;
}
struct Vb0677 { virtual void a(); };
struct Vb1677 { V8 V4 virtual const char* Get(const char*); };
struct Parser677 : virtual Vb0677, virtual Vb1677 {
  virtual void f();
  void Sub(RZ677* arg);
};
#pragma code_seg(".text$00677B90")
void Parser677::Sub(RZ677* arg)
{
    RZ677 result;
    char err[4];
    Str677* str;
    Str677* sp;
    Str677* sp2;
    char* p;
    char* b;
    char* sb;
    char* first;
    char* last;
    char* name;
    char* d;
    char* g0;
    char* g1;
    char* r;
    const char* val;
    const unsigned* m;
    const unsigned* m2;
    unsigned pos, dollar, n, rem, rem2, i, len, off, cap;
    char ch;
    char* fe;
    char* fb;
    char* gf;
    char* gl;
    char* cur;
    char* q;
    unsigned gn;
    Pred677 c1;
    {
        char paren;
        Pred677 c2;
        p = (char*)FUN_0090cf54(8);
        str = &arg->s;
        result.s.c = p + 8;
        pos = 0;
        result.s.e = p;
        *p = 0;
        result.s.b = p;
        result.x = 0;
        if (str->b != str->e)
        {
            int cnt;
            do
            {
                fe = str->e;
                fb = str->b;
                gn = DAT_00b469a4.e - DAT_00b469a4.b;
                gf = DAT_00b469a4.b;
                if (pos >= (unsigned)(fe - fb))
                {
                    goto none;
                }
                cur = fb + pos;
                if (cur == fe)
                {
                    goto nf;
                }
                gl = gf + gn;
                do
                {
                    q = gf;
                    if (q != gl)
                    {
                        ch = *cur;
                        do
                        {
                            if (ch == *q)
                            {
                                goto found;
                            }
                            ++q;
                        }
                        while (q != gl);
                    }
                    ++cur;
                }
                while (cur != fe);
                nf:
                cur = fe;
                found:
                if (cur == fe)
                {
                    goto none;
                }
                else
                {
                    dollar = cur - str->b;
                    goto have;
                    none:
                    dollar = (unsigned)-1;
                    have:
                    sp = arg ? str : 0;
                    n = dollar - pos;
                    if (pos > sp->size())
                    {
                        FUN_009dd0a0("basic_string");
                    }
                    b = sp->b;
                    rem = sp->e - b - pos;
                    m = rem < n ? &rem : &n;
                    result.s.FUN_004081d0(b + pos, b + *m + pos, &arg);
                    if (dollar == (unsigned)-1)
                    {
                        goto done;
                    }
                    i = dollar + 1;
                    if (i < str->size() && str->b[i] == '{')
                    {
                        ++i;
                        dollar = i;
                    }
                    if (i < str->size())
                    {
                        do
                        {
                            ++i;
                            ch = str->b[i];
                            if (!FUN_009ef56a(ch) && !FUN_009ef61d(ch) && ch != '_' && ch != ':')
                            {
                                break;
                            }
                        }
                        while (i < str->size());
                    }
                    sp2 = arg ? str : 0;
                    len = i - dollar - 1;
                    name = 0;
                    off = dollar + 1;
                    if (off > sp2->size())
                    {
                        FUN_009dd0a0("basic_string");
                    }
                    else
                    {
                        sb = sp2->b;
                        rem2 = sp2->size() - off;
                        m2 = rem2 < len ? &rem2 : &len;
                        first = sb + off;
                        last = sb + *m2 + off;
                        cnt = last - first;
                        cap = cnt + 1;
                        if (cap <= (unsigned)-1 && cap > 0)
                        {
                            name = (char*)FUN_0090cf54(cap);
                        }
                        else
                        {
                            FUN_009dd1d0("basic_string");
                        }
                        d = name;
                        for (; cnt > 0; --cnt)
                        {
                            ++first;
                            *d = *first;
                            ++d;
                        }
                        *d = 0;
                    }
                    val = this->Get(name);
                    if (!val)
                    {
                        goto unknown;
                    }
                    g1 = DAT_00b46974.e;
                    g0 = DAT_00b46974.b;
                    if (dollar == 0)
                    {
                        if (str->size() == i)
                        {
                            goto noparen;
                        }
                    }
                    else
                    {
                        if ((unsigned)(g1 - g0) == 0)
                        {
                            goto noparen;
                        }
                        c1.c = str->b[dollar - 1];
                        r = FUN_0044a4b0(g0, g1, c1, &arg);
                        if (r == g1)
                        {
                            goto noparen;
                        }
                        if (r - g0 == -1)
                        {
                            goto noparen;
                        }
                    }
                    if (i != str->size())
                    {
                        if ((unsigned)(g1 - g0) == 0)
                        {
                            goto noparen;
                        }
                        c2.c = str->b[i];
                        r = FUN_0044a4b0(g0, g1, c2, &arg);
                        if (r == g1)
                        {
                            goto noparen;
                        }
                        if (r - g0 == -1)
                        {
                            goto noparen;
                        }
                    }
                    paren = 1;
                    result.s.FUN_0040ebc0("(", "(" + 1, &arg);
                    tail:
                    result.s.FUN_0040ebc0(val, val + strlen(val), &arg);
                    if (paren)
                    {
                        result.s.FUN_0040ebc0(")", ")" + 1, &arg);
                    }
                    if (i >= str->size() || str->b[i] != '}')
                    {
                        pos = i;
                    }
                    else
                    {
                        pos = i + 1;
                    }
                    if (name)
                    {
                        FUN_0090cf63(name);
                    }
                }
            }
            while (pos < str->size());
            goto done;
            noparen:
            paren = 0;
            goto tail;
            unknown:
            FUN_0067a250(err, "Unknown variable: '%s'", name);
            FUN_009ef84f(err, &DAT_00b024f4);
        }
        result.vt = 0xa80810;
    }
    done:
    p = result.s.b;
    if (&result.s != str)
    {
        str->FUN_00408a70(p, result.s.e, &arg);
    }
    if (p)
    {
        FUN_0090cf63(p);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft's find_first_of loop compares an uninitialised ch on the first pass (ch = *cur loaded only after the inner loop), and the not-found path skips dollar = npos (the assignment sits after goto have, above the none: label); volatile removed
// improves: 00677B90
