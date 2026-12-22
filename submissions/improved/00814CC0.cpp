//@@block 00814CC0
extern void* g_vt_a80810;
void* __cdecl FUN_0090cf54(int);
void __cdecl FUN_0090cf63(void*);
int __cdecl FUN_009efb59(int);
void __cdecl FUN_00816990();
struct RangeTag {};
struct StdS {
    char* b; char* e; char* c;
    void assign(const char*, const char*);
    void range(char*, char*, const RangeTag&);
    unsigned find(int, unsigned);
    void set(char*, int);
    void copy(StdS*);
    void erase(int, int);
};
struct Str { void* vt; StdS s; int rc; };
void __cdecl FUN_0090fbe5(StdS*, Str*);
struct Tmp { int a, b; void ctor(StdS*); void dtor(); int _pad_prm[3]; };
struct Dir { void Change(Tmp*); };
struct Th { int a, b; void ctor(); void start(void (__cdecl*)(), void*); void stop(); };
struct F {
    char p0[0x1c]; int t1c; char p20[8]; int x28; char p2c[0x18c]; int state; int code; int p1c0; int st;
    StdS cmd; char p1d4[0x24]; StdS resp; char p204[0x804]; StdS cwd; char a14; char a15; char pa16[0x2a]; Dir* a40;
    char send(Str*);
    char parse(int*, int*);
    void post(int, int, void*, int, Str*, int, int);
    char Cwd(Dir*);
};
#pragma code_seg(".text$00814CC0")
char F::Cwd(Dir* arg)
{
    int cd;
    if (state != 2)
    {
        a15 = 0;
        return 0;
    }
    if (a14 && !a15 && x28)
    {
        a15 = 1;
        state = 4;
        code = 0x6c;
        a40 = arg;
        {
            Th t;
            t.ctor();
            t.start(FUN_00816990, this);
            t.stop();
        }
        return 1;
    }
    state = 4;
    code = 0x6c;
    st = 0x1f8;
    t1c = FUN_009efb59(0);
    const char* pwd = "PWD\r\n";
    StdS &c = cmd;
    c.assign(pwd, pwd + 5);
    char r;
    {
        Str s;
        s.s.b = 0;
        s.s.e = 0;
        s.s.c = 0;
        s.s.range(c.b, c.e, RangeTag());
        s.vt = &g_vt_a80810;
        s.rc = 0;
        r = send(&s);
        if (s.s.b)
        {
            FUN_0090cf63(s.s.b);
        }
    }
    if (r)
    {
        st = 0x1fb;
        {
            int x[2];
            r = parse(&cd, x);
        }
        if (r && cd == 2)
        {
            StdS* rs = &resp;
            int p = rs->find(0x22, 0);
            if (p < (unsigned)(rs->e - rs->b - 2))
            {
                long q = rs->find(0x22, p + 1);
                int a_24 = q - p - 1;
                rs->set(rs->b + p + 1, a_24);
                cwd.copy(rs);
                Dir* d;
                if ((d = arg) != 0)
                {
                    Tmp t;
                    t.ctor(rs);
                    d->Change(&t);
                    t.dtor();
                }
                goto done;
            }
        }
        r = 0;
    }
    done:
    a15 = 0;
    state = 2;
    code = 0x64;
    st = 0x1f4;
    if (!r)
    {
        resp.erase(0, -1);
    }
    if (x28)
    {
        Str s;
        s.s.b = 0;
        s.s.e = 0;
        s.s.c = 0;
        char* m = (char*)FUN_0090cf54(8);
        s.s.c = m + 8;
        s.s.b = m;
        s.s.e = m;
        *m = 0;
        s.vt = &g_vt_a80810;
        s.rc = 0;
        FUN_0090fbe5(&resp, &s);
        post(0x57386931, 0, this, 0, &s, r != 0, 0);
        s.vt = &g_vt_a80810;
        if (s.s.b)
        {
            FUN_0090cf63(s.s.b);
        }
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 00814CC0
