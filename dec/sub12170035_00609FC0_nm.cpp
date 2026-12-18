//@@block 00609FC0
extern "C" int __fastcall isalnum(int);
extern "C" void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void* __cdecl memset(void*, int, unsigned);
#pragma intrinsic(memset)
void* __cdecl operator new(unsigned);
typedef unsigned char uchar_;
__forceinline const int& mn_(const int& a, const int& b) { return b < a ? b : a; }
__forceinline const int& mx_(const int& a, const int& b) { return a < b ? b : a; }
struct IPt { int x, y; };
struct ICell { int x, y; char c; };
struct PtVec {
    IPt* b; IPt* e; IPt* c;
    bool ins(IPt*, const IPt*, char*, int, int);
    __forceinline void push(const IPt& v) {
        char d;
        IPt* p = e;
        if (p != c) {
            if (p) { p->x = v.x; p->y = v.y; }
            ++e;
        } else {
            ins(p, &v, &d, 1, 1);
        }
    }
};
struct CellVec {
    ICell* b; ICell* e; ICell* c;
    bool ins(ICell*, const ICell*, char*, int, int);
    __forceinline void push(const ICell& v) {
        char d;
        ICell* p = e;
        if (p != c) {
            if (p) { *p = v; }
            ++e;
        } else {
            ins(p, &v, &d, 1, 1);
        }
    }
};
struct ByteVec {
    uchar_* b; uchar_* e; uchar_* c;
    bool ins(uchar_*, unsigned, const uchar_*);
};
__forceinline uchar_* bcopy_(uchar_* f, uchar_* l, uchar_* d) {
    if (f != l) {
        unsigned n = l - f;
        memmove(d, f, n);
        d += n;
    }
    return d;
}
struct RNode { RNode* next; char key; char pad5[0x18]; char solid; };
struct RIt { RNode* n; };
struct GVal { int a; char unset; char unique; };
struct GPair { uchar_ key; GVal v; };
struct GNode { GNode* next; GPair p; };
struct GIt { GNode* n; };
struct GMap {
    int f0; GNode** b; GNode** e; GNode** c; unsigned count;
    void grow(unsigned);
    __forceinline GIt gfind(uchar_ k, unsigned hk) {
        GIt it;
        it.n = b[hk % (unsigned)(e - b)];
        while (it.n && it.n->p.key != k) it.n = it.n->next;
        return it;
    }
};
struct SNode { SNode* next; SNode* prev; int pad; char* b; char* e; };
struct SList { SNode* head; };
struct IntRule {
    char pad0[0x18];
    int minX, minY, maxX, maxY;
    PtVec v28;
    char pad34[0x15];
    PtVec v4c;
    CellVec v58;
    int pad64;
    RNode** hb; RNode** he;
    char pad70[0x48];
    ByteVec grid;
    int width;
    int padc8, padcc;
    GMap map;
    __forceinline RIt rfind(char ch) {
        RIt it;
        it.n = hb[(uchar_)ch % (unsigned)(he - hb)];
        while (it.n && it.n->key != ch) it.n = it.n->next;
        return it;
    }
    void Parse(SList* list);
};
#pragma code_seg(".text$00609FC0")
void IntRule::Parse(SList* list)
{
    char ch;
    GIt gi;
    SNode* head = list->head;
    SNode* n = head->next;
    int oy = -1;
    int ox = -1;
    int y = 0;
    RNode *r;
    minX = 1000;
    minY = 1000;
    maxX = -1000;
    maxY = -1000;
    if (n != head)
    {
        do
        {
            char* p = n->b;
            {
                char* pe = n->e;
                if (p != pe)
                {
                    int x;
                    x = 0;
                    do
                    {
                        ch = *p;
                        switch (ch)
                        {
                            case ' ':
                            case '.':
                            break;
                            case '+':
                            {
                                IPt t1;
                                t1.x = x;
                                t1.y = y;
                                v28.push(t1);
                                {
                                    IPt t2;
                                    t2.x = x;
                                    t2.y = y;
                                    v4c.push(t2);
                                }
                                minX = mn_(minX, x);
                                maxX = mx_(maxX, x);
                                minY = mn_(minY, y);
                                maxY = mx_(maxY, y);
                                break;
                            }
                            case '<':
                            oy = y;
                            break;
                            case '^':
                            ox = x;
                            break;
                            default:
                            if (isalnum(ch))
                            {
                                RIt ri = rfind(ch);
                                {
                                    r = ri.n;
                                    if (r)
                                    {
                                        ICell cell;
                                        cell.x = x;
                                        cell.y = y;
                                        cell.c = ch;
                                        v58.push(cell);
                                        if (r->solid)
                                        {
                                            minX = mn_(minX, x);
                                            maxX = mx_(maxX, x);
                                            minY = mn_(minY, y);
                                            maxY = mx_(maxY, y);
                                            IPt t3;
                                            t3.y = y;
                                            t3.x = x;
                                            v4c.push(t3);
                                        }
                                    }
                                }
                            }
                            break;
                        }
                        ++p;
                        ++x;
                    }
                    while (p != pe);
                }
            }
            n = n->next;
            ++y;
        }
        while (n != head);
    }
    minX -= ox;
    maxX -= ox;
    minY -= oy;
    maxY -= oy;
    IPt* i1;
    IPt* i1e;
    for (i1 = v4c.b, i1e = v4c.e; i1 != i1e; ++i1)
    {
        i1->x -= ox;
        i1->y -= oy;
    }
    for (i1 = v28.b, i1e = v28.e; i1 != i1e; i1++)
    {
        i1->x -= ox;
        i1->y -= oy;
    }
    ICell* i2;
    ICell* i2e;
    for (i2 = v58.b, i2e = v58.e; i2 != i2e; ++i2)
    {
        i2->x -= ox;
        i2->y -= oy;
    }
    unsigned sz = (maxY - minY + 1) * (maxX - minX + 1);
    {
        uchar_ zero = 0;
        {
            if (sz < ((&grid)->e - (&grid)->b))
            {
                ((&grid)->e) = bcopy_((&grid)->e, (&grid)->e, (&grid)->b + sz);
            }
            else
            {
                (&grid)->ins((&grid)->e, sz - ((&grid)->e - (&grid)->b), &zero);
            }
        }
    }
    width = maxX - minX + 1;
    if ((&grid)->b != (&grid)->e)
    {
        memset((&grid)->b, 0, (&grid)->e - (&grid)->b);
    }
    IPt* q = v4c.b;
    {
        IPt* qe = v4c.e;
        if (q != qe)
        {
            GMap* m = &map;
            do
            {
                int cx = q->x - minX;
                int cy = q->y - minY;
                uchar_ code = (uchar_)((cy << 4) + cx + 1);
                (&grid)->b[width * cy + cx] = code;
                uchar_ key = code;
                unsigned hk = code;
                gi = m->gfind(code, hk);
                GVal* v;
                if (!gi.n)
                {
                    m->grow(m->count + 1);
                    unsigned idx = hk % (unsigned)(m->e - m->b);
                    GNode* first = m->b[idx];
                    GNode* nn = (GNode*)operator new(0x10);
                    GPair* pr = &nn->p;
                    nn->next = 0;
                    if (pr)
                    {
                        pr->key = key;
                        pr->v.a = 0;
                        *(int*)&pr->v.unset = 0;
                    }
                    nn->next = first;
                    m->b[idx] = nn;
                    ++m->count;
                    v = &nn->p.v;
                }
                else
                {
                    v = &gi.n->p.v;
                }
                int val = ((cx << 4) + cy) << 4;
                v->unset = 0;
                v->a = val;
                v->unique = 1;
                ICell* k;
                for (k = v58.b; k != v58.e; ++k)
                {
                    if (k->x == q->x)
                    {
                        if (k->y == q->y)
                        {
                            v->unique = 0;
                            break;
                        }
                    }
                }
                ++q;
            }
            while (q != qe);
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft reads *(p+1) before the first char (++p/++x at loop top instead of bottom), pushes the ICell before setting y, reads RNode::solid at +0x15 instead of +0x1d, passes an uninitialised fill byte to the grid resize and an uninitialised key into the new hash node
// improves: 00609FC0
