//@@block 0059E2F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V4 V4 V4
#define V64 V16 V16 V1 V16 V16
typedef unsigned long uint;
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct TokH { W_prmw<int> a; char* b; char* e; int c, d; };
extern uint* DAT_00b22d2c;
extern uint* DAT_00b22d30;
extern unsigned bool DAT_00b024f4;
void __cdecl FindH(uint**, TokH**, int);
void __cdecl RzDeleteH(void*);
struct ErrH { char p[0x11]; };
void __stdcall ErrCtorH(ErrH*, const char*, ...);
__declspec(noreturn) void __stdcall ThrowH(ErrH*, void*);
struct RangeH { char* b; char* e; };
struct StrH { char* b; char* e; char* c;
    void Assign(char*, char*, char**);
    void Copy(StrH*);
    void Set(char*, char*, char**); };
struct BoxH { int hdr; StrH s; };
struct VecH { int a, b, c; bool Op3(VecH*); long OpF(VecH*); };
struct DefH { VecH a; VecH b; float f; };
struct LightH { V4 V4 V4 V4 virtual char Find(char*, void*); };
struct OwnerH { V1 V1 V1 virtual void Add(void*); void Run(TokH** a1, char* o); };
#pragma code_seg(".text$0059E2F0")
void OwnerH::Run(TokH** a1, char* o)
{
    char *a_227; char *dm;
    TokH *t1;
    {
        LightH *lm;
        FindH(&DAT_00b22d2c, a1, 1);
        TokH* tk = &(*a1)[*DAT_00b22d2c];
        RangeH* s = tk ? (RangeH*)((char*)tk + 4) : 0;
        {
            StrH str;
            str.b = 0;
            char* *ps_e = &str.e;
            *ps_e = 0;
            str.c = 0;
            str.Assign(s->b, (s->e), &dm);
            {
                char* obj = o;
                {
                    BoxH bx;
                    StrH& s2 = bx.s;
                    char* b2;
                    s2.Copy(&str);
                    char* c_855 = obj;
                    if (&s2 != (StrH*)(c_855 + 0x404))
                    {
                        b2 = s2.b;
                        ((StrH*)(c_855 + 0x404))->Set(b2, s2.e, &dm);
                    }
                    else b2 = s2.b;
                    if (b2 != 0)
                    {
                        RzDeleteH(b2);
                    }
                }
                {
                    char* d = obj + 0x414;
                    {
                        {
                            DefH def;
                            def.a.a = 0;
                            def.a.b = 0;
                            def.a.c = 0;
                            def.b.a = 0;
                            def.b.b = 0;
                            def.b.c = 0;
                            def.f = 2.0;
                            ((VecH*)d)->Op3(&def.a);
                            ((VecH*)(d + 0xc))->OpF(&def.b);
                        }
                        *(float*)(d + 0x18) = 2.0f;
                    }
                    {
                        uint n = (uint)(DAT_00b22d30 - DAT_00b22d2c);
                        if (n <= 1 == 0)
                        {
                            t1 = &(*a1)[DAT_00b22d2c[1]];
                            {
                                RangeH* r = t1 ? (RangeH*)((char*)t1 + 4) : 0;
                                {
                                    if ((r->e) - (r->b) != 1 || memcmp(r->b, ":", 1) != 0)
                                    {
                                        ErrH e;
                                        ErrH* a_778 = (&e);
                                        ErrCtorH(a_778, "Expecting ':'");
                                        ThrowH(&e, (&DAT_00b024f4));
                                    }
                                }
                            }
                        }
                        {
                            char* c_673 = o;
                            char* c_735 = obj;
                            obj = c_673;
                        }
                        if (2 < n)
                        {
                            lm = *(LightH**)(obj + 0x90);
                            if (lm != 0)
                            {
                                a_227 = (*a1)[DAT_00b22d2c[2]].b;
                                {
                                    char* c_315 = a_227;
                                    if (!lm->Find(c_315, d))
                                    {
                                        ErrH e;
                                        {
                                            ErrH* a_379 = &e;
                                            RangeH* c_455 = s;
                                            ErrCtorH(a_379, "Unknown light definition: %c_455", (*a1)[DAT_00b22d2c[2]].b);
                                        }
                                        ThrowH(&e, &DAT_00b024f4);
                                    }
                                }
                            }
                        }
                    }
                }
                {
                    void* base;
                    if (obj == 0)
                    {
                        base = 0;
                    }
                    else
                    {
                        base = obj + 4 + (*(int**)(obj + 4))[2];
                    }
                    Add(base);
                }
            }
            if (0 != str.b)
            {
                RzDeleteH(str.b);
            }
        }
    }
}
#pragma code_seg()


// submitted: noratheexplora; model claude
// fixes-bug: draft read s2.b before the copy constructor ran (uninitialised)
// improves: 0059E2F0
