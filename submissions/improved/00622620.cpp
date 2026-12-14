//@@block 00622620
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include "models/RZString.h"
bool __cdecl ReadLine(void *file, cRZString *line);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct StrRep {
    char* s; char* f; char* e;
    void Reserve(unsigned n);
    static const unsigned& Mx(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
    __forceinline void PushBack(char c) {
        if (f + 1 == e) {
            unsigned one = 1;
            unsigned n = f - s;
            Reserve(Mx(n, one) + n);
        }
        f[1] = 0;
        *f = c;
        f++;
    }
};
class cSC4FileTokenizer {
public:
    const char *GetToken();
    void *vt; void *file; int i8; cRZString line; int i20; std::string token; int i30;
    W_prmw<bool> eof; bool pushedBack;
};
#pragma code_seg(".text$00622620")
const char *cSC4FileTokenizer::GetToken()
{
    if (pushedBack)
    {
        pushedBack = false;
        return token.c_str();
    }
    if (eof)
        return 0;
    do
    {
        StrRep& L = *(StrRep*)((char*)&line + 4);
        if (L.s == L.f)
        {
            bool done = false;
            do
            {
                bool e = !ReadLine(file, &line);
                eof = e;
                if (e)
                    done = true;
                if (L.s != L.f && L.s[0] != ';')
                {
                    L.PushBack(',');
                    break;
                }
            }
            while (!done);
        }
        if (eof)
            break;
        token = line.SplitToken(",");
        if (!token.empty())
            return token.c_str();
    }
    while (!eof);
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft returned the pushed-back token without clearing pushedBack (store left dead after return) and tested an uninitialised done flag; rewrite with do/while(!eof) and the inlined STLport push_back
// improves: 00622620
