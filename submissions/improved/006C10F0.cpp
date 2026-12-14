//@@block 006C10F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void FUN_0090cf63(void*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct UNode { char p0[4]; UNode* parent; UNode* left; UNode* right; unsigned key; unsigned short val; };
struct UMap { UNode* head; int size; int cmp; unsigned short* get(unsigned*); };
struct PctMap { UNode* head; int size; unsigned cmp; void erase(UNode*); float* get(unsigned*); };
struct MapVec { UMap* b; UMap* e; UMap* c; __forceinline unsigned size() { return e - b; } };
struct Cfg { char p0[0xc]; MapVec vec; };
struct LotSvc { V16 V16 V4 V1 V1 V1 virtual Cfg* f39(int); };
extern LotSvc* g_lotSvc;
struct IVec { int* b; int* e; int* c; void overflow(int*, int*, char*, int, int); };
static __forceinline UNode* nextNode(UNode* it)
{
    UNode* r = it->right;
    if (r != 0) {
        it = r;
        r = it->left;
        while (r != 0) { it = r; r = it->left; }
    } else {
        UNode* p = it->parent;
        while (it == p->right) { it = p; p = p->parent; }
        if (it->right != p)
            it = p;
    }
    return it;
}
struct UIter { UNode* n; };
static __forceinline UIter findKey(PctMap* out, unsigned key)
{
    UIter res;
    UNode* h = out->head;
    UNode* r = h->parent;
    UNode* f = h;
    if (r != 0) {
        do {
            if (r->key >= key) { f = r; r = r->left; }
            else r = r->right;
        } while (r != 0);
    }
    if (f == h || key < f->key)
        f = h;
    res.n = f;
    return res;
}
struct Lot {
    V16 V16 V4 V4 V4 V1 V1 virtual int f46(int);
    char p4[0x54 - 4]; UMap* maps;
    void GetOccupancyByType(PctMap* out);
};
#pragma code_seg(".text$006C10F0")
void Lot::GetOccupancyByType(PctMap* out)
{
    if (out->size != 0)
    {
        out->erase(out->head->parent);
        out->head->left = out->head;
        out->head->parent = 0;
        out->head->right = out->head;
        out->size = 0;
    }
    int total = 0;
    IVec counts;
    counts.b = 0;
    counts.e = 0;
    counts.c = 0;
    int type = f46(1);
    MapVec* mv = &g_lotSvc->f39(type)->vec;
    if (mv->size() == 0) return;
    unsigned i;
    for (i = 0; i < mv->size(); i++)
    {
        int zero = 0;
        char tag;
        if (counts.c != counts.e) {
            if (counts.e) *counts.e = 0;
            counts.e++;
        } else
            counts.overflow(counts.e, &zero, &tag, 1, 1);
        UMap* m = &mv->b[i];
        int cnt = 0;
        for (UNode* it = m->head->left; it != m->head; it = nextNode(it))
        {
            unsigned key = it->key;
            unsigned short val = it->val;
            maps[i].get(&key);
            counts.b[i] += val;
            ++cnt;
        }
        counts.b[i] /= cnt;
        total += counts.b[i];
    }
    if (total > 0)
    {
        for (i = 0; i < mv->size(); i++)
        {
            UMap* m = &mv->b[i];
            for (UNode* cur = m->head->left; cur != mv->b[i].head; cur = nextNode(cur))
            {
                unsigned key = cur->key;
                unsigned short* pv = maps[i].get(&key);
                float share = ((float)*pv / (float)cur->val) * ((float)counts.b[i] / (float)total);
                if (findKey(out, key).n != out->head)
                    *out->get(&key) += share;
                else
                    *out->get(&key) = share;
            }
        }
    }
    if (counts.b != 0)
        FUN_0090cf63(counts.b);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft increments i before adding counts[i] to the total (adds the next, not yet pushed element: reads past the vector end) and uses volatile; clean index-based rewrite
// improves: 006C10F0
