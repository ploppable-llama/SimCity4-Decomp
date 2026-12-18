#include <vector>
#include <numeric>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef std::vector<unsigned char> Row_0079FEF0;
typedef std::vector<Row_0079FEF0> RowVec_0079FEF0;
struct Rect_0079FEF0 { int x0; int y0; int x1; int y1; };
struct Node_0079FEF0 { Node_0079FEF0* next; Node_0079FEF0* prev; void* val; };
struct Owner_0079FEF0 { Node_0079FEF0* end; Node_0079FEF0* list; };
struct Iter_0079FEF0 { Node_0079FEF0* cur; Owner_0079FEF0* owner; };
struct Occ_0079FEF0 { V4 V4 V4 V1 V1 virtual void GetRect(Rect_0079FEF0*); V16 virtual int Kind(); };
struct G1_0079FEF0 { V64 V16 V4 V4 V4 V1 virtual void A(); virtual void B(); };
struct G2_0079FEF0 { V4 V4 V4 V1 V1 V1 virtual Iter_0079FEF0* Begin(); };
extern G1_0079FEF0* DAT_00b43cec;
extern G2_0079FEF0* DAT_00b43d08;
void FUN_0090cf63(void*);
void FUN_005e5620(void*);
__forceinline bool More_0079FEF0(Iter_0079FEF0 *it) { return it->owner != 0 && it->cur != it->owner->end; }
#pragma code_seg(".text$0079FEF0")
void FUN_0079fef0(RowVec_0079FEF0* dst, RowVec_0079FEF0* src, char base, unsigned mask)
{
    G1_0079FEF0* g = DAT_00b43cec;
    g->A();
    g->B();
    Iter_0079FEF0* it = DAT_00b43d08->Begin();
    while (More_0079FEF0(it))
    {
        Node_0079FEF0* n = it->cur;
        it->cur = n->next;
        Occ_0079FEF0* s = (Occ_0079FEF0*)n->val;
        if (((1 << s->Kind()) & mask) == 0)
            continue;
        Rect_0079FEF0 r;
        s->GetRect(&r);
        int area = (r.y1 - r.y0 + 1) * (r.x1 - r.x0 + 1);
        int sum = 0;
        for (int x = r.x0; x <= r.x1; ++x)
            sum = std::accumulate((*src)[x].begin() + r.y0, (*src)[x].begin() + r.y1 + 1, sum);
        int d;
        if (sum < 0) {
            d = (sum - area / 2) / area;
            if (d == 0)
                d = -1;
        } else {
            d = (sum + area / 2) / area;
            if (d == 0)
                d = 1;
        }
        for (int x = r.x0; x <= r.x1; ++x) {
            Row_0079FEF0 &row = (*dst)[x];
            std::fill(row.begin() + r.y0, row.begin() + r.y1 + 1, (unsigned char)(base + d));
        }
    
    }
    if (it->owner != 0)
    {
        Node_0079FEF0* h = it->owner->list;
        Node_0079FEF0* n = h->next;
        while (n != h)
        {
            Node_0079FEF0* nx = n->next;
            if (it == n->val)
            {
                Node_0079FEF0* pr = n->prev;
                pr->next = nx;
                nx->prev = pr;
                FUN_0090cf63(n);
            }
            n = nx;
        }
    }
    FUN_005e5620(it);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0079FEF0
