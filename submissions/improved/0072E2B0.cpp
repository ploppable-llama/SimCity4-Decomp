//@@block 0072E2B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Rect705 { int x0, y0, x1, y1; };
struct Lot705 { V1 virtual void AddRef(); virtual void Release(); V4 V4 V1 V1 V1 virtual void GetBounds(Rect705*); };
struct Node705 { Node705* next; Node705* prev; Lot705* val; };
struct List705 { Node705* head; };
struct Iter705 { char state; char flag; int x; int y; long one; Rect705 r; char GetNext(int*, int*); };
struct Row705 { Lot705** begin; Lot705** end; Lot705** cap; };
struct Dev705 { char pad[0x24]; int w; int h; char pad2[0x24]; Row705* grid; int GetLots(Rect705*, List705*, unsigned); };
extern "C" void* New705(unsigned);
__forceinline bool Absent705(List705* list, Lot705* lot)
{
    Node705* endn = list->head;
    lot->AddRef();
    Node705* h0 = list->head;
    Node705* n;
    for (n = h0->next; n != h0; n = n->next)
        if (n->val == lot) break;
    bool nf = n == endn;
    lot->Release();
    return nf;
}
#pragma code_seg(".text$0072E2B0")
int Dev705::GetLots(Rect705* r, List705* list, unsigned flags)
{
    Rect705 e, c, b;
    Iter705 it;
    int x, y;
    int count = 0;
    e.x0 = r->x0 - 1;
    e.y0 = r->y0 - 1;
    e.x1 = r->x1 + 1;
    e.y1 = r->y1 + 1;
    c = e;
    if (c.x0 < 0)
    {
        c.x0 = 0;
        flags &= ~8u;
    }
    if (c.y0 < 0)
    {
        c.y0 = 0;
        flags &= ~1u;
    }
    if (c.x1 >= w)
    {
        c.x1 = w - 1;
        flags &= ~2u;
    }
    if (c.y1 >= h)
    {
        c.y1 = h - 1;
        flags &= ~4u;
    }
    it.flag = 0;
    it.one = 1;
    it.r = e;
    if (e.x1 < e.x0)
        it.r.x1 = e.x0;
    if (e.y1 < e.y0)
        it.r.y1 = e.y0;
    it.y = e.y0;
    it.x = e.x0;
    it.state = 0;
    while (it.GetNext(&x, &y))
    {
        int xv = x, yv = y;
        if (xv < c.x0 || yv < c.y0 || xv > c.x1 || yv > c.y1)
            continue;
        Lot705* lot = grid[xv].begin[yv];
        if (!lot)
            continue;
        lot->GetBounds(&b);
        if (b.x1 >= r->x0 && b.x0 <= r->x1 && b.y1 >= r->y0 && b.y0 <= r->y1)
            continue;
        if (flags != 0xf)
        {
            if (yv == e.y0 && !(flags & 1))
                continue;
            if (xv == e.x1 && !(flags & 2))
                continue;
            if (yv == e.y1 && !(flags & 4))
                continue;
            if (xv == e.x0 && !(flags & 8))
                continue;
        }
        if (Absent705(list, lot))
        {
            lot->AddRef();
            Node705* hd = list->head;
            Node705* nn = (Node705*)New705(12);
            Lot705** slot = &nn->val;
            if (slot)
            {
                *slot = lot;
                lot->AddRef();
            }
            Node705* p = hd->prev;
            nn->next = hd;
            nn->prev = p;
            p->next = nn;
            hd->prev = nn;
            lot->Release();
            count++;
        }
    }
    return count;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0072E2B0
