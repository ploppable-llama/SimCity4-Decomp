#include <vector>
struct Arg67 { // TODO(layout): 20-byte token, virtual dtor in slot 0x70
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual ~Arg67();
    Arg67(const Arg67 &);
    char pad_0x04[0x10];
};
struct Col67 { float r, g, b, a; Col67(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {} };
struct ParseErr67 { virtual ~ParseErr67(); int code; char msg[0x14]; /* TODO(layout): cRZString */ ParseErr67(const char *fmt, ...); ParseErr67(const ParseErr67 &); };
void __cdecl Free67(void *);
float __cdecl ToFloat67(const Arg67 *);
struct ArgList67 { Arg67 *b, *e, *eos; ArgList67() : b(0), e(0), eos(0) {} };
void __cdecl Tokenize67(ArgList67 *, const char *);
struct ArgRange67 { Arg67 *b, *e;
  ArgRange67(const char *s) { ArgList67 v; Tokenize67(&v, s); b = v.b; e = v.e; }
  ~ArgRange67() { for (Arg67 *p = b; p != e; ++p) p->~Arg67(); if (b) Free67(b); } };
#pragma code_seg(".text$0067BE90")
Col67 __cdecl ParseColorAlpha(const char *s)
{
    ArgRange67 args(s);
    int n = args.e - args.b;
    if (n != 3 && n != 4)
        throw ParseErr67("Wrong number of color components");
    float r = ToFloat67(&args.b[0]);
    float g = ToFloat67(&args.b[1]);
    float bl = ToFloat67(&args.b[2]);
    return Col67(r, g, bl, n == 4 ? ToFloat67(&args.b[3]) : 1.0f);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0067BE90
