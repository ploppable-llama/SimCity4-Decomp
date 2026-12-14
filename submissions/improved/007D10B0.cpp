// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ConfigRuleManager_VT {        // vtable 00abb34c, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator__();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int SetOptionsFromConfiguration();   // +0x10
    virtual int LogConfigurationToFile(int);   // +0x14
    virtual int ApplyOptionGroupSetting(int, int);   // +0x18
    virtual int GetOptionGroupAutoSetting(int);   // +0x1c
};
// ---- end generated types ----
//@@block 007D10B0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define M(T,o) (*(T*)((char*)this+(o)))
#define G(x,T,o) (*(T*)((char*)(x)+(o)))
struct Str { V16 V4 V4 V1 V1 V1 virtual void Sprintf(const char*, ...); char* b; char* e; };
struct Log { V4 virtual char IsOpen(); void WriteLine(const char*, int); };
struct PSet { void Apply(void*); };
struct PTgt { V4 V1 V1 virtual char Commit(int); };
struct Opt { uint k; int v; };
struct E16 { int a, b, c, d; };
struct EVec { E16* b; E16* e; E16* cap; void Insert(E16*, uint, E16*); };
struct UVec { uint* b; uint* e; uint* c; void Aux(uint*, uint*, char*, int, int); };
E16* FUN_007d0750(E16*, E16*, E16*, char*, int);
void FUN_007d07a0(E16*, E16*, char*);
void FUN_007cf620(void*, void*, char*);
void FUN_0090cf63(void*);
#define LOGP (&M(Log, 0x6c))
#define STRP (&M(Str, 0x58))
struct cSC4ConfigRuleManager
{
    char Any(char*);
    char All(char*);
    void ApplyRules();
};
#pragma code_seg(".text$007D10B0")
void cSC4ConfigRuleManager::ApplyRules()
{
    UVec st;
    Log* lg = LOGP;
    st.b = 0;
    st.e = 0;
    st.c = 0;
    if (lg->IsOpen())
    {
        STRP->Sprintf("Rules");
        lg->WriteLine(STRP->b, STRP->e - STRP->b);
    }
    if (lg->IsOpen())
    {
        STRP->Sprintf("-----");
        lg->WriteLine(STRP->b, STRP->e - STRP->b);
    }
    char* r = M(char*, 0xc);
    char* end = M(char*, 0x10);
    if (r != end)
    {
        do
        {
            if (st.b != st.e && G(r, uint, 0xc) <= st.e[-1])
            {
                uint lvl;
                lvl = st.e[-1];
                if (r != end)
                {
                    do
                    {
                        if (G(r, uint, 0xc) < lvl)
                        {
                            break;
                        }
                        r += 0x7c;
                    }
                    while (r != end);
                }
                end = M(char*, 0x10);
                st.e--;
            }
            else
            {
                if ((G(r, bool, 0x11) ? Any(r) : All(r)))
                {
                    Log* l2 = LOGP;
                    if (l2->IsOpen())
                    {
                        STRP->Sprintf("applying %s", G(r, char*, 0));
                        l2->WriteLine(STRP->b, STRP->e - STRP->b);
                    }
                    ((PSet*)(r + 0x4c))->Apply(M(void*, 0x40));
                    EVec* v = &M(EVec, 0x18);
                    char* c_199 = r;
                    for (uint i = 0; i < (uint)(G(c_199, Opt*, 0x74) - G(c_199, Opt*, 0x70)); i++)
                    {
                        uint k = G(r, Opt*, 0x70)[i].k;
                        if (k >= (uint)(v->e - v->b))
                        {
                            E16 tmp;
                            char al;
                            tmp.a = 0;
                            tmp.b = 0;
                            tmp.c = 0;
                            tmp.d = 0;
                            uint n = k + 1;
                            E16* ve = v->e;
                            if (n < (v->e - v->b))
                            {
                                E16* a_251 = v->b + n;
                                E16* x = FUN_007d0750(ve, ve, a_251, &al, 0);
                                char al_s2;
                                FUN_007d07a0(x, v->e, &al_s2);
                                v->e = x;
                            }
                            else
                            {
                                v->Insert(ve, (n - (ve - v->b)), &tmp);
                            }
                            char al_s1;
                            FUN_007cf620(0, 0, &al_s1);
                        }
                        Opt* o = G(r, Opt*, 0x70) + i;
                        v->b[o->k].a = o->v;
                        Log* l3 = LOGP;
                        if (l3->IsOpen())
                        {
                            Opt* p = G(r, Opt*, 0x70) + i;
                            STRP->Sprintf("  option %d = %d", p->k, p->v);
                            l3->WriteLine(STRP->b, STRP->e - STRP->b);
                        }
                    }
                    if (M(PTgt*, 0x40)->Commit(0))
                    {
                        M(uint, 0x24) &= ~1u;
                    }
                    if (!G(r, bool, 0x10))
                    {
                        uint val = G(r, uint, 0xc);
                        if (st.e != st.c)
                        {
                            if (st.e)
                            {

                                *st.e = val;
                            }
                            {
                                ++st.e;
                            }
                        }
                        else
                        {
                            char al2;
                            st.Aux(st.e, &val, &al2, 1, 1);
                        }
                    }
                    r += 0x7c;
                }
                else
                {
                    uint lvl = G(r, uint, 0xc);
                    char* e = M(char*, 0x10);
                    r += 0x7c;
                    if (r != e)
                    {
                        do
                        {
                            if (G(r, uint, 0xc) <= lvl)
                            {
                                break;
                            }
                            r += 0x7c;
                        }
                        while (r != e);
                    }
                }
                end = M(char*, 0x10);
            }
        }
        while (r != end);
    }
    Log* l4 = LOGP;
    if (l4->IsOpen())
    {
        STRP->Sprintf("");
        l4->WriteLine(STRP->b, STRP->e - STRP->b);
    }
    if (st.b)
    {
        FUN_0090cf63(st.b);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: three bugs, volatile removed: push_back wrote val to e+1 (incremented before storing; orig stores at e then adds 4); the resize fill value passed to Insert was an uninitialised E16 instead of the zeroed one; the 'Rules' log line took its length from e read before Sprintf. rel jumps only from register allocation (st.b no longer in edi), shape 0.086; with the stale-e read kept it scores 0.307
// improves: 007D10B0
