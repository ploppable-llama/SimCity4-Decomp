//@@block 0047F750
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct SInner { char* b; char* e; char* c; void Ctor(const char*); void Assign(char*,char*,void*); void Append(char*,char*,void*); void AppendLit(const char*,const char*,void*); };
struct RStr { void* vptr; SInner s; int x; void Ctor(const char*); };
struct INode { INode* next; unsigned key; };
struct Iter { INode* cur; void* ht; INode* Next(); };
struct HSet { int m0; unsigned* b; unsigned* e; unsigned* c; int n; void Init(int); void Begin(Iter*); void Clear(); };
struct Family { V16 V1 V1 V1 virtual int Get(HSet*,unsigned); };
struct CNode { CNode* next; unsigned key; void* vptr; SInner s; };
extern CNode** DAT_00b21694;
extern CNode** DAT_00b21698;
extern char PTR_FUN_00a80810[];
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
struct Ed { void Name(unsigned,RStr*,Family*); void Family1(unsigned id, RStr* out, Family* fam); };

struct CIt { CNode* cur; void* ht; CIt(CNode* c, void* h) : cur(c), ht(h) {} };
__forceinline CIt FindC(unsigned id) {
    CNode* n;
    for (n = DAT_00b21694[id % (unsigned)(DAT_00b21698 - DAT_00b21694)]; n && n->key != id; n = n->next) {}
    return CIt(n, DAT_00b21694);
}
#pragma code_seg(".text$0047F750")
void Ed::Family1(unsigned id, RStr* out, Family* fam)
{
    HSet hs;
    hs.b = 0;
    hs.e = 0;
    hs.c = 0;
    hs.n = 0;
    hs.Init(100);
    CIt it0 = FindC(id);
    CIt e0(0, DAT_00b21694);
    CNode* n = it0.cur;
    if (it0.cur != e0.cur) {
        RStr* v = (RStr*)((char*)n + 8);
        SInner* src = v ? &v->s : 0;
        if (src != &out->s)
            out->s.Assign(src->b, src->e, &out);
    } else if (fam->Get(&hs, id)) {
        RStr str;
        str.s.b = 0;
        str.s.e = 0;
        str.s.c = 0;
        char* p = (char*)FUN_0090cf54(8);
        str.s.c = p + 8;
        str.s.b = p;
        str.s.e = p;
        *p = 0;
        str.vptr = PTR_FUN_00a80810;
        str.x = 0;
        int i = 0;
        Iter it;
        hs.Begin(&it);
        INode* cur = it.cur;
        if (cur) {
            RStr* o = out;
            do {
                if (i >= 8) {
                    o->s.AppendLit(", ...", ", ..." + 5, &out);
                    break;
                }
                Name(cur->key, &str, fam);
                if (i > 0)
                    o->s.AppendLit(", ", ", " + 2, &out);
                o->s.Append(str.s.b, str.s.e, &out);
                cur = cur->next;
                if (!cur)
                    cur = it.Next();
                i++;
                it.cur = cur;
            } while (cur);
        }
        p = str.s.b;
        str.vptr = PTR_FUN_00a80810;
        if (p)
            FUN_0090cf63(p);
    } else {
        RStr str;
        str.Ctor("<Family>");
        char* p;
        if (&str.s != &out->s) {
            p = str.s.b;
            out->s.Assign(p, str.s.e, &out);
        } else
            p = str.s.b;
        if (p)
            FUN_0090cf63(p);
    }
    hs.Clear();
    if (hs.b)
        FUN_0090cf63(hs.b);
}
#pragma code_seg()
// submitted: wave11-d; model claude-opus-5-5
// fixes-bug: best draft's <Family> branch passes an uninitialised p to Assign and frees it; find loop restructured as STLport hashtable find with iterator
// improves: 0047F750
// submitted: noratheexplora; model claude-opus-5-5
