//@@block 0066EE80
typedef unsigned int uint;
extern "C" int __cdecl memcmp(const void*, const void*, uint);
#pragma intrinsic(memcmp)
void* New(uint n);
void Del(void* p);
struct Str {
    char* b; char* e; char* c;
    void ctor(const Str* o, int pos, int n, void* al);
};
struct RZ {
    void* vt;
    Str s;
    int ref;
    RZ* ctor(const char* t);
    void dtor();
    void LTrim();
    void RTrim();
    void MakeUpper();
    uint Strlen();
    char* Chars();
};
char StrEq(const Str* a, const Str* b);
extern char kRZVt[];
#define CALLEQ(c, lit) { RZ* t_ = L.tmp.ctor(lit); Str* p_ = t_ ? &t_->s : 0; c = StrEq(&s.s, p_); }
#define DI(o) { (o).vt = kRZVt; if ((o).s.b) Del((o).s.b); }
#pragma code_seg(".text$0066EE80")
int getVariantType(RZ* arg)
{
    RZ s;
    char c;
    int a_6 = -1;
    void* a_25 = &arg;
    {
        const Str* a_7 = (arg ? &arg->s : 0);
        s.s.ctor(a_7, 0, a_6, a_25);
        s.vt = kRZVt;
        s.ref = 0;
        char* m = (char*)New(8);
        {
            struct { RZ u; RZ tmp; } L;
            L.u.s.b = m;
            L.u.s.e = m;
            L.u.s.c = m + 8;
            *m = 0;
            L.u.vt = kRZVt;
            L.u.ref = 0;
            s.LTrim();
            s.RTrim();
            s.MakeUpper();
            if (s.Strlen() > 0)
            {
                if (*s.Chars() == 'U')
                {
                    {
                        RZ* t_ = L.tmp.ctor("UINT8");
                        Str* q = t_ ? &t_->s : 0;
                        char* qb = q->b;
                        uint la = s.s.e - s.s.b;
                        if (la == (q->e - qb) && memcmp(s.s.b, qb, la) == 0)
                        {
                            c = 1;
                        }
                        else
                        {
                            c = 0;
                        }
                    }
                    DI(L.tmp);
                    if (c)
                    {
                        Del(L.u.s.b);
                        DI(s);
                        return 2;
                    }
                    CALLEQ(c, "UINT16");
                    DI(L.tmp);
                    if (c)
                    {
                        Del(L.u.s.b);
                        DI(s);
                        return 4;
                    }
                    CALLEQ(c, "UINT32");
                    DI(L.tmp);
                    if (c)
                    {
                        L.u.dtor();
                        s.dtor();
                        return 6;
                    }
                }
                else
                {
                    if (*s.Chars() == 'S')
                    {
                        CALLEQ(c, "SINT8");
                        DI(L.tmp);
                        if (c)
                        {
                            Del(L.u.s.b);
                            DI(s);
                            return 3;
                        }
                        CALLEQ(c, "SINT16");
                        DI(L.tmp);
                        if (c)
                        {
                            L.u.dtor();
                            s.dtor();
                            return 5;
                        }
                        CALLEQ(c, "SINT32");
                        L.tmp.dtor();
                        if (c)
                        {
                            L.u.dtor();
                            s.dtor();
                            return 7;
                        }
                        CALLEQ(c, "SINT64");
                        L.tmp.dtor();
                        if (c)
                        {
                            L.u.dtor();
                            s.dtor();
                            return 9;
                        }
                        CALLEQ(c, "STRING");
                        L.tmp.dtor();
                        if (c)
                        {
                            L.u.dtor();
                            s.dtor();
                            return 0x800e;
                        }
                    }
                    else
                    {
                        CALLEQ(c, "FLOAT32");
                        DI(L.tmp);
                        if (c)
                        {
                            Del(L.u.s.b);
                            DI(s);
                            return 0xa;
                        }
                        CALLEQ(c, "BOOL");
                        DI(L.tmp);
                        if (c)
                        {
                            L.u.dtor();
                            s.dtor();
                            return 1;
                        }
                    }
                }
                m = L.u.s.b;
            }
        }
        Del(m);
        DI(s);
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft destroys the SINT64 temp string twice (extra tmp.dtor() before the STRING compare) and never destroys the STRING temp; original constructs, compares, then destroys (0x66F201-0x66F22E). Also u+tmp in one struct fixes the slot swap (without the fix that reaches 0.008); with the fix cl drops the ebp/zero-edi registers
// improves: 0066EE80
