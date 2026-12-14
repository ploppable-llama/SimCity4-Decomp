//@@block 005A0D40
typedef unsigned unsigned uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Str { char* b; char* e; char* c; void* FUN_00408a70(char*, char*, char*); Str* FUN_00408a20(Str*); };
struct Sub { int vt; Str s; };
struct Elem { int vt; Str s; int ex; };
struct Args { Elem* b; };
struct Idx { uint* b; uint* e; };
extern Idx DAT_00b22d2c;
extern char DAT_00a80bf0[];
struct S8 { char p[0x4]; void FUN_0058a630(); };
struct S14 { char p[0x19]; void FUN_0058a420(); };
struct ED { uint flags; uint prio; S8 s8; S14 s14; void* v; char pad[7]; ED* FUN_0058a930(); ED* FUN_0058b4a0(ED*); };
struct Map { char* head; char* FUN_005a12e0(Str*); };
void* FUN_0067a250(void*, const char*, ...);
__declspec(noreturn) void __stdcall FUN_009ef84f(void*, void*);
extern unsigned unsigned char DAT_00b024f4;
int FUN_0067a660(Idx*, Args*, int);
char FUN_0067a7d0(Idx*, Args*, const char*, int);
uint FUN_0067bc70(Elem*);
int FUN_0067bc00(Elem*);
void FUN_0090cf63(void*);
struct Cmd { V1 V1 V1 virtual void f(void*); void FUN_005a0d40(Args* args, char* d); };
#define AT(T,p,o) (*(T*)((char*)(p)+(o)))
#pragma code_seg(".text$005A0D40")
void Cmd::FUN_005a0d40(Args* args, char* d)
{
    void *a_420;
    uint *out;
    Str *ns;
    {
        Str *dst;
        Str *src;
        Idx c_597;
        Sub *sub;
        {
            Elem *a_469;
            {
                Str t;
                long val;
                char* c_1346 = d;
                sub = (Sub*)(c_1346 + 0x430);
                {
                    Str* name = sub ? &sub->s : 0;
                    {
                        unsigned len = name->e - name->b;
                        if (len != 0 || memcmp(name->b, DAT_00a80bf0, len) != 0)
                        {
                            char err[0x14];
                            FUN_0067a250(err, "Can't nest effects! (Perhaps you meant visualEffect?)");
                            FUN_009ef84f(err, &DAT_00b024f4);
                        }
                    }
                }
                c_597 = DAT_00b22d2c;
                Args* c_1196 = args;
                FUN_0067a660((&DAT_00b22d2c), c_1196, 1);
                {
                    {
                        Elem* e = &args->b[*DAT_00b22d2c.b];
                        src = e ? &e->s : 0;
                    }
                    if (src != &sub->s)
                    {
                        char al;
                        {
                            sub->s.FUN_00408a70(src->b, (src->e), &al);
                        }
                    }
                }
                ED* ed = (ED*)(d + 0x444);
                {
                    ED tmp;
                    ed->FUN_0058b4a0(tmp.FUN_0058a930());
                    void* c_242 = *(void* *)&tmp.v;
                    if (c_242)
                    {
                        FUN_0090cf63(c_242);
                    }
                    tmp.s14.FUN_0058a420();
                    tmp.s8.FUN_0058a630();
                }
                {
                    if (FUN_0067a7d0((&DAT_00b22d2c), args, "viewRelative", 0))
                    {
                        ed->flags |= 1;
                    }
                }
                Idx* a_1370 = &DAT_00b22d2c;
                if (FUN_0067a7d0(a_1370, args, "noAutoStop", 0))
                {
                    ed->flags |= 2;
                }
                if (FUN_0067a7d0(&DAT_00b22d2c, args, "rigid", 0))
                {
                    ed->flags |= 8;
                }
                if (FUN_0067a7d0(&DAT_00b22d2c, args, "ignoreOrientation", 0))
                {
                    ed->flags |= 0x40;
                }
                if (FUN_0067a7d0(&DAT_00b22d2c, args, "hardStop", 0))
                {
                    ed->flags |= 4;
                }
                Idx* a_1146 = &DAT_00b22d2c;
                if (FUN_0067a7d0(a_1146, args, "noPropagate", 0))
                {
                    ed->flags |= 0x10;
                }
                if (FUN_0067a7d0(&DAT_00b22d2c, args, "applyCursor", 0))
                {
                    ed->flags |= 0x20;
                }
                if (FUN_0067a7d0(&DAT_00b22d2c, args, "noLODStop", 0))
                {
                    uint c_256;
                    c_256 = ed->flags;
                    ed->flags |= 0x80;
                }
                if (FUN_0067a7d0(&DAT_00b22d2c, args, "startMessage", 1))
                {
                    uint i = 0;
                    {
                        char* c_107 = d;
                        out = (uint*)(c_107 + 0x464);
                        do
                        {
                            if (i >= (uint)(DAT_00b22d2c.e - DAT_00b22d2c.b))
                            {
                                break;
                            }
                            Elem* a_1332 = &args->b[DAT_00b22d2c.b[i]];
                            *out = FUN_0067bc70(a_1332);
                            i++;
                            ++out;
                        }
                        while (i < 3);
                    }
                }
                if (FUN_0067a7d0(&DAT_00b22d2c, args, "manualRestart", 0))
                {
                    ed->flags |= 0x100;
                }
                {
                    Sub *s2;
                    {
                        Map *m;
                        Sub * c_1371 = *(Sub * *)&s2;
                        s2 = (Sub*)(d + 0x430);
                        Str* key = s2 ? &s2->s : 0;
                        Map * c_1248 = m;
                        Map* c_630 = *(Map* *)&m;
                        m = (Map*)(d + 0x4b0);
                        {
                            Map* c_488 = m;
                            {
                                char* node = c_488->FUN_005a12e0(key);
                                if (node != c_488->head)
                                {
                                    {
                                        ns = (Str*)(node + 0x20);
                                        AT(int, d, 0x448) = AT(int, node, 0x1c);
                                        if (ns->b != ns->e)
                                        {
                                            char* tb = t.b;
                                            t.FUN_00408a20(ns);
                                            dst = (Str*)(d + 0x434);
                                            if (&t != dst)
                                            {
                                                char al;
                                                {
                                                    char* c_516 = t.e;
                                                    dst->FUN_00408a70(tb, c_516, &al);
                                                }
                                            }
                                            if (tb != 0)
                                            {
                                                FUN_0090cf63(tb);
                                            }
                                        }
                                    }
                                    {
                                        node[0x2c] = 1;
                                    }
                                }
                                else
                                {
                                    if (FUN_0067a7d0(&DAT_00b22d2c, args, "priority", 1))
                                    {
                                        a_469 = (&args->b[*DAT_00b22d2c.b]);
                                        Elem * c_1292 = a_469;
                                        val = FUN_0067bc00(a_469);
                                        if (val < 1 || val > 5)
                                        {
                                            goto range;
                                        }
                                        AT(int, d, 0x448) = val;
                                    }
                                }
                            }
                        }
                    }
                }
                AT(int, d, 0x4a0) = 0;
                AT(int, d, 0x4a4) = 0;
                d[0x4ac] = 0;
                void*  a_676 = d + 4 + AT(int*, d, 4)[2];
                f(a_676);
                return;
                range:
                {
                char err[0x14];
                FUN_0067a250(err, "argument out of range: expecting [%d..%d], got %d", 1, 5, val);
                a_420 = &DAT_00b024f4;
                FUN_009ef84f(err, a_420);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft calls the noreturn _CxxThrowException (0x9EF84F) before the ParseError ctor 0x67A250 on the 'Can't nest effects' path, so an unconstructed object is thrown and the ctor call is dead; now one throw site for (len != 0 || memcmp != 0) with ctor first, error objects scoped per throw
// improves: 005A0D40
