#include <vector>
#define V1 virtual void
struct Arg67 {
    V1 a0(); V1 a1(); V1 a2(); V1 a3(); V1 a4(); V1 a5(); V1 a6(); V1 a7(); V1 a8(); V1 a9();
    V1 a10(); V1 a11(); V1 a12(); V1 a13(); V1 a14(); V1 a15(); V1 a16(); V1 a17(); V1 a18(); V1 a19();
    V1 a20(); V1 a21(); V1 a22(); V1 a23(); V1 a24(); V1 a25(); V1 a26(); V1 a27();
    virtual ~Arg67();
    Arg67(const Arg67 &);
    char pad[0x10];
};
struct Col67 { float r, g, b, a; Col67(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {} };
struct Err67 { int x[3]; Err67(const Err67 &); };
struct ArgList67 { Arg67 *b, *e, *eos; ArgList67() : b(0), e(0), eos(0) {} };
void __cdecl Tokenize67(ArgList67 *, const char *);
void __cdecl Free67(void *);
Err67 __cdecl MakeErr67(const char *);
float __cdecl ToFloat67(const Arg67 *);
#pragma code_seg(".text$0067BE90")
Col67 __cdecl ParseColorAlpha(const char *s)
{
    ArgList67 v;
    Tokenize67(&v, s);
    Arg67 *b = v.b, *e = v.e;
    int n = e - b;
    if (n != 3 && n != 4)
        throw MakeErr67("Wrong number of color components");
    float r = ToFloat67(&b[0]);
    float g = ToFloat67(&b[1]);
    float bl = ToFloat67(&b[2]);
    float a = n == 4 ? ToFloat67(&b[3]) : 1.0f;
    Col67 c(r, g, bl, a);
    for (Arg67 *p = b; p != e; ++p)
        p->~Arg67();
    if (b)
        Free67(b);
    return c;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0067BE90
