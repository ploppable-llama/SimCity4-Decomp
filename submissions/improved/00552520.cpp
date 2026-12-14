//@@block 00552520
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
void __cdecl RZSTLFree_90CF63(void *p);
struct V3_552520 { float x, y, z; };
struct PGraph;
struct PObj { V16 V16 V16 V1 virtual PGraph *GetGraph(); };
struct PElem { PObj *obj; unsigned char b4, b5, b6, b7; int pad; };
struct PIt {
    PElem *cur; PElem *first; PElem *last; PElem **node;
    PIt &operator++()
    {
        ++cur;
        if (cur == last) {
            ++node;
            first = *node;
            last = first + 10;
            cur = first;
        }
        return *this;
    }
};
struct PNode { V3_552520 *pos; PElem *e; };
struct PVec { unsigned *b; unsigned *e; unsigned *c; };
struct PGraph {
    V1 V1 V1 virtual PNode *Get(unsigned id, int);
    V1 V1 virtual void Find(PVec *out, int b7, V3_552520 *pos, unsigned char b5, unsigned char b4, float radius);
};
struct PCost { V16 V4 V4 V1 V1 V1 virtual unsigned short Cost(PObj *o, unsigned id); };
extern PCost *gPCost;
extern float gPCostScale;
__forceinline float PDist(const V3_552520 *a, const V3_552520 *b)
{
    float x = a->x - b->x, y = a->y - b->y, z = a->z - b->z;
    return (float)sqrt(x * x + y * y + z * z);
}
struct PAuto {
    V16 V4 V4 V4 V1 V1 V1 virtual bool CheckAutomataFlag(int);
    V64 V64 V4 V4 V1 virtual bool v2a4(PIt next, PElem *e, float *a, float *b);
    char p4[0x210];
    PIt mEnd;
    bool PickNearest(PIt it, V3_552520 *pos, unsigned *outId, float *outDist);
};
#pragma code_seg(".text$00552520")
bool PAuto::PickNearest(PIt it, V3_552520 *pos, unsigned *outId, float *outDist)
{
    PElem *cur = it.cur;
    int b7 = cur->b7 & 0xf;
    unsigned char b4 = cur->b4;
    unsigned char b5 = cur->b5;
    bool found = false;
    PGraph *g = cur->obj->GetGraph();
    float radius = 32.0f;
    if (!CheckAutomataFlag(0x40))
        radius = 4.0f;
    PVec v;
    g->Find(&v, b7, pos, b5, b4, radius);
    if (v.b != v.e) {
        if (v.e - v.b == 1) {
            unsigned id = *v.b;
            *outId = id;
            found = true;
            *outDist = PDist(g->Get(id, 0)->pos, pos);
        } else {
            *outDist = 3.4028235e38f;
            *outId = 0;
            for (unsigned *p = v.b; p != v.e; ++p) {
                unsigned id = *p;
                PNode *n = g->Get(id, 0);
                float d = PDist(n->pos, pos);
                PIt end = mEnd;
                if (it.cur != end.cur) {
                    PIt end2 = mEnd;
                    PIt nx = it;
                    ++nx;
                    if (nx.cur != end2.cur) {
                        float a, b;
                        if (!v2a4(nx, n->e - 1, &a, &b))
                            continue;
                        d += b;
                    }
                }
                float cost = (float)gPCost->Cost(it.cur->obj, id) * gPCostScale + d;
                if (cost >= 0.0f && cost < *outDist) {
                    *outDist = cost;
                    *outId = id;
                    found = true;
                }
            }
        }
    }
    if (v.b)
        RZSTLFree_90CF63(v.b);
    return found;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: draft called wrong vtable slots (+0x80 instead of +0x7c CheckAutomataFlag, graph Find +0x14 instead of +0x18, +0x2a8 instead of +0x2a4 for the lookahead check), overwrote the incremented deque iterator (nx = it after nx.cur = cur+1, so it never advanced), and freed the id vector with operator delete instead of RZSTLFree; rewritten with a deque iterator operator++ and clean types (no volatile)
// improves: 00552520
