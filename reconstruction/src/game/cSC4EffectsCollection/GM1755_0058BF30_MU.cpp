extern "C" unsigned __cdecl strlen(const char *);
#pragma intrinsic(strlen)
extern "C" int __cdecl tolower(int c);
void __cdecl Xform_00586AC0_0058BF30(char *b, char *e, char *b2, int (__cdecl *f)(int));
struct E_0058BF30_0058BF30 { E_0058BF30_0058BF30(); ~E_0058BF30_0058BF30(); char Copy(unsigned p); char pad_0xad[100]; };
struct Str_0058BF30_0058BF30 { char *b, *e; void Assign(const char *s, const char *e); };
struct Nd_0058BF30_0058BF30 { int a, b, c, d; unsigned idx; };
struct Tab_0058BF30_0058BF30 { Nd_0058BF30_0058BF30 *Find(Str_0058BF30_0058BF30 *k); int *At(Str_0058BF30_0058BF30 *k); };
struct Vec_0058BF30_0058BF30 { E_0058BF30_0058BF30 *b, *e, *c; void Resize(unsigned n, const E_0058BF30_0058BF30 &v); unsigned size() const { return e - b; } };
struct S_0058BF30_0058BF30 {
    char pad_0xad[0x64]; Tab_0058BF30_0058BF30 tab; char pad_0x65[0x78 - 0x65]; Vec_0058BF30_0058BF30 vec;
    char pad_0x84[0x10c - 0x84]; Str_0058BF30_0058BF30 str;
    void AddDecalDescription(const char *s, unsigned p3);
};
#pragma code_seg(".text$0058BF30")
void S_0058BF30_0058BF30::AddDecalDescription(const char *s, unsigned p3)
{
    str.Assign(s, s + strlen(s));
    Xform_00586AC0_0058BF30(str.b, str.e, str.b, tolower);
    Nd_0058BF30_0058BF30 *n = tab.Find(&str);
    unsigned idx;
    if (n == 0)
    {
        idx = vec.size();
        vec.Resize(idx + 1, E_0058BF30_0058BF30());
        *tab.At(&str) = idx;
    }
    else
        idx = n->idx;
    vec.b[idx].Copy(p3);
}
#pragma code_seg()
