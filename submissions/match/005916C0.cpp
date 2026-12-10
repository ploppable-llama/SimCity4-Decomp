#include <string.h>
struct Str_005916C0 {
    char *b; char *e;
    void Assign_0044D3A0(const char *s, const char *e);
};
struct Node_005916C0;
struct Sub_005916C0 { Node_005916C0 *Find_0051C9F0(Str_005916C0 *); };
struct It_005916C0 {
    Node_005916C0 *c; Sub_005916C0 *h;
    It_005916C0(Node_005916C0 *c_, Sub_005916C0 *h_) : c(c_), h(h_) {}
    bool operator==(const It_005916C0 &o) const { return c == o.c; }
    bool operator!=(const It_005916C0 &o) const { return !(*this == o); }
};
char *__cdecl Lower_00586AC0(char *f, char *l, char *o, int (__cdecl *fn)(int));
int __cdecl Tolower_009F0543(int);
struct C_005916C0 {
    char p0[0x98];
    Sub_005916C0 sub;
    char p1[0x1a0 - 0x98 - 1];
    Str_005916C0 str;
    char F(const char *s);
};
#pragma code_seg(".text$005916C0")
char C_005916C0::F(const char *s)
{
    if (s != 0 && *s != 0)
    {
        str.Assign_0044D3A0(s, s + strlen(s));
        Lower_00586AC0(str.b, str.e, str.b, Tolower_009F0543);
        return It_005916C0(sub.Find_0051C9F0(&str), &sub) != It_005916C0(0, &sub);
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
