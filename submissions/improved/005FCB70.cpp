#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V1 V1 V1 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void *FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void *);
extern "C" void FUN_009dd1d0(const char *);
extern "C" void *memmove(void *, const void *, unsigned);
extern "C" unsigned strlen(const char *);
#pragma intrinsic(strlen)
extern void *VT_00a80810[];
struct Lua {
    V4 V1 V1 virtual int Top(); V4 virtual void Pop(int);
    V4 V4 V4 virtual const char *ToStr(int); V4 V1 virtual void PushNil();
    V16 V1 V16 V1 virtual int Next(int);
};
struct Str { char *b, *e, *c; void Init(const char *, const char *, void *); };
struct RZ { void *vp; Str s; int rc; };
struct Node { Node *next, *prev; RZ v; };
struct List { Node *head; void Clear(); };
inline const unsigned &umin(const unsigned &a, const unsigned &b) { return a < b ? a : b; }
#pragma code_seg(".text$005FCB70")
extern "C" bool FUN_005fcb70(Lua *L, List *out, int idx)
{
    char *e;
    out->Clear();
    if (idx < 0)
    {
        idx = L->Top() + idx + 1;
    }
    L->PushNil();
    while (L->Next(idx))
    {
        {
            const char *s = L->ToStr(-1);
            char *b = 0;
            const char *end = s + strlen(s);
            unsigned n = end - s;
            unsigned cap = n + 1;
            if (cap <= (unsigned)-1 && cap > 0)
            {
                b = (char *)FUN_0090cf54(cap);
            }
            else
            {
                FUN_009dd1d0("basic_string");
            }
            if (end == s)
            {
                e = b;
            }
            else
            {
                e = (char *)memmove(b, s, n) + n;
            }
            *e = 0;
            Node *h;
            h = out->head;
            Node *nn = (Node *)FUN_0090cf54(0x1c);
            RZ *r = &nn->v;
            if (r != 0)
            {
                Str *q = &r->s;
                q->b = 0;
                q->e = 0;
                q->c = 0;
                unsigned np = (unsigned)-1;
                unsigned len = e - b;


                q->Init(b, b + umin(len, np), &len);
                r->vp = VT_00a80810;
                r->rc = 0;
            }
            Node *p = h->prev;
            nn->next = h;
            nn->prev = p;
            p->next = nn;
            h->prev = nn;
            if (b)
            {
                FUN_0090cf63(b);
            }
            L->Pop(1);
        }
    }
    return out->head->next != out->head;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 005FCB70
