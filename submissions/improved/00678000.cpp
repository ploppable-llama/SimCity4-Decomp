//@@block 00678000
#include <string.h>
#pragma intrinsic(strlen, memcmp)
typedef unsigned int uint;
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
extern "C" void FUN_009dd0a0(const char*);
extern "C" int FUN_009ef56a(int);
extern "C" long FUN_009ef61d(int);
extern "C" void* PTR_FUN_00a80810[];
extern "C" char* DAT_00b0d058;
struct VB { void** vt; };
struct SS {
    char* b; char* e; char* c;
    char FUN_004081d0(const char*, const char*, char*);
    void FUN_00408420(const char*, const char*, char*);
    char FUN_00408a70(const char*, const char*, char*);
    void FUN_0040ebc0(const char*, const char*, char*);
    __forceinline uint size() const { return (uint)(e - b); }
    __forceinline void appendLit(const char* s, char* al) { FUN_0040ebc0(s, s + strlen(s), al); }
};
struct RZStr : VB, SS { unsigned rc; };
extern "C" SS DAT_00b46974;
struct Ch { char c; };
extern "C" const char* FUN_0044a4b0(const char*, const char*, Ch, void*);
struct ParseErr { int a[8]; };
extern "C" int FUN_0067a250(ParseErr*, const char*, const char*);
extern "C" char DAT_00b024f4;
void __stdcall FUN_009ef84f(void*, void*);
struct Args { RZStr* b; RZStr* e; };
__forceinline const char* FirstOf(const char* p, const char* e, const char* d, const char* de) {
    for (; p != e; ++p) {
        for (const char* q = d; q != de; ++q) {
            if (*p == *q) return p;
        }
    }
    return e;
}
struct Macro {
    char pad[0xc];
    RZStr* pb; RZStr* pe;
    void FUN_00678000(RZStr*, Args*);
};
#pragma code_seg(".text$00678000")
void Macro::FUN_00678000(RZStr* text, Args* args)
{
    RZStr result;
    uint dl;
    {
        char* p = (char*)FUN_0090cf54(8);
        *p = 0;
        result.c = p + 8;
        result.b = p;
        result.e = p;
    }
    result.vt = PTR_FUN_00a80810;
    result.rc = 0;
    SS* sp = (SS*)((char*)text + 4);
    SS& s = *sp;
    uint pos;
    pos = 0;
    {
        RZStr name;
        if (s.size())
        {
            ParseErr pe_;
            char* nm;
            {
                FUN_0067a250(&pe_, "Unknown parameter: '%s'", nm);
                FUN_009ef84f(&pe_, &DAT_00b024f4);
            }
            unknown:
            for (;;)
            {
                uint found;
                {
                    const char* d = DAT_00b0d058;
                    dl = strlen(d);
                    char* e = s.e;
                    if (pos < (uint)(e - s.b))
                    {
                        const char* r = FirstOf(s.b + pos, e, d, d + dl);
                        if (e != r)
                        {
                            found = (uint)(r - s.b);
                            goto gotit;
                        }
                    }
                    found = (uint)-1;
                    gotit:
                    ;
                }
                {
                    const SS* q = text ? sp : 0;
                    uint n;
                    n = found - pos;
                    if (pos > q->size())
                    {
                        FUN_009dd0a0("basic_string");
                    }
                    char* qb = q->b;
                    uint rem = (uint)(q->e - qb) - pos;
                    const uint& m = rem < n ? rem : n;
                    ((SS&)result).FUN_004081d0(qb + pos, qb + m + pos, (char*)&text);
                }
                if (found == (uint)-1)
                {
                    goto done;
                }
                uint cp = found + 1;
                pos = cp;
                if (cp < s.size())
                {
                    uint c_663 = cp;
                    if ('{' == s.b[c_663])
                    {
                        cp++;
                        pos = cp;
                        found = cp;
                    }
                }
                if (cp < s.size())
                {
                    uint c_45;
                    c_45 = cp;
                    do
                    {
                        char ch = s.b[c_45];
                        int ci = ch;
                        if (!FUN_009ef56a(ci) && !FUN_009ef61d(ci) && ch != '_' && ch != ':')
                        {
                            break;
                        }
                        c_45++;
                    }
                    while (c_45 < s.size());
                    pos = c_45;
                }
                {
                    const SS* q = text ? sp : 0;
                    uint st = found + 1;
                    uint n = pos - found - 1;
                    name.b = 0;
                    {
                        char* qb = q->b;
                        uint sz = (uint)(q->e - qb);
                        name.e = 0;
                        name.c = 0;
                        if (st > sz)
                        {
                            FUN_009dd0a0("basic_string");
                        }
                        else
                        {
                            uint rem = sz - st;
                            const uint& m = rem < n ? rem : n;
                            ((SS&)name).FUN_00408420(qb + st, qb + m + st, (char*)&text);
                        }
                    }
                }
                name.vt = PTR_FUN_00a80810;
                name.rc = 0;
                uint i = 0;
                nm = name.b;
                if ((uint)(pe - pb) != 0)
                {
                    uint len = (uint)(name.e - name.b);
                    RZStr* el = pb;
                    {
                        SS* es = (SS*)((char*)el + 4);
                        if (1)
                        {
                            do
                            {
                                {
                                    const SS* ps = el ? es : 0;
                                    if (len == ps->size() && memcmp(name.b, ps->b, len) == 0)
                                    {
                                        goto hit;
                                    }
                                }
                                el++;
                                ++*(RZStr**)&es;
                                if (i >= (uint)(pe - pb))
                                {
                                    goto unknown;
                                }
                                ++i;
                            }
                            while (1);
                        }
                    }
                }
                else
                {
                    goto unknown;
                }
                hit:
                {
                    char* oe = DAT_00b46974.e;
                    char* ob = DAT_00b46974.b;
                    char paren;
                    if (found == 0)
                    {
                        if (pos == s.size())
                        {
                            goto noparen;
                        }
                    }
                    else
                    {
                        if ((uint)(oe - ob) == 0)
                        {
                            goto noparen;
                        }
                        Ch c1;
                        c1.c = s.b[found - 1];
                        const char* r = FUN_0044a4b0(ob, oe, c1, (&text));
                        if (r == oe)
                        {
                            goto noparen;
                        }
                        if ((uint)(r - ob) == (uint)-1)
                        {
                            goto noparen;
                        }
                    }
                    if (pos != s.size())
                    {
                        if ((uint)(oe - ob) == 0)
                        {
                            goto noparen;
                        }
                        Ch c2;
                        const char* r = FUN_0044a4b0(ob, oe, c2, &text);
                        c2.c = s.b[pos];
                        if (r == oe)
                        {
                            goto noparen;
                        }
                        else
                        {
                            if ((uint)(r - ob) == (uint)-1)
                            {
                                goto noparen;
                            }
                        }
                    }
                    ((SS&)result).appendLit("(", (char*)&text);
                    paren = 1;
                    goto doarg;
                    noparen:
                    paren = 0;
                    doarg:
                    {
                        const SS* a = &args->b[i];
                        ((SS&)result).FUN_004081d0(a->b, a->e, (char*)&text);
                    }
                    if (paren)
                    {
                        ((SS&)result).appendLit(")", (char*)&text);
                    }
                }
                if (pos < s.size())
                {
                    if (s.b[pos] == '}')
                    {
                        ++pos;
                    }
                }
                name.vt = PTR_FUN_00a80810;
                if (name.b)
                {
                    FUN_0090cf63(name.b);
                }
                if (pos >= s.size())
                {
                    goto done;
                }
            }
        }
    }
    RZStr c_716 = result;
    if (&(SS&)c_716 != &s)
    {
        s.FUN_00408a70(c_716.b, c_716.e, (char*)&text);
    }
    done:
    if (c_716.b)
    {
        FUN_0090cf63(c_716.b);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft jumps past found = r - s.b (goto before the assignment), so a found delimiter position is never recorded; fixed and the volatile casts removed (the draft's goto structure is otherwise kept; a full rewrite would do better)
// improves: 00678000
