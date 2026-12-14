//@@block 0068B630
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IntVec { int *b, *e, *c; };
struct Reader { V16 V16 V4 V1 V1 V1 virtual void GetLotCells(int id, IntVec *out); V1 V1 virtual void GetCounts(int key, IntVec *out); };
struct Grid { V64 V4 V1 virtual Reader *GetReader(); };
struct Stats { V4 V4 V1 V1 virtual __int64 Denominator(); virtual __int64 Numerator(); };
struct StatSrc { V16 V4 virtual Stats *GetStats(int kind); };
struct Part { char p0[0x10]; unsigned capacity; char p14[0xc]; };
struct Occ { char p0[0x14]; Part *parts; };
struct Item { char p0[4]; int index; Occ *occ; char pc[0x18]; int share; int FUN_006e91c0(); };
struct ListNode { ListNode *next; ListNode *prev; Item *val; };
struct CellList { ListNode *head; void FUN_0068b570(int flags); };
extern "C" void *__cdecl FUN_005e55e0(unsigned n);
extern "C" void *__stdcall FUN_0090cf54(unsigned n);
extern "C" void __cdecl FUN_0090cf63(void *p);
extern "C" void __fastcall FUN_0041d490(void *a, int size, int n, void (*ctor)());
extern "C" void FUN_0068b610();
__forceinline float Ratio(float x, float b, float t) { return x / b * t; }
struct Distributor {
  char p0[0x28]; Grid *grid; char p2c[4]; StatSrc *stats; char p34[0x18]; ListNode *items;
  void Distribute();
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0068B630")
void Distributor::Distribute()
{
    ListNode *items_ = items;
    ListNode * c_4 = items_;
    ListNode *cell;
    if (c_4->next != c_4)
    {
        Reader *rd = grid->GetReader();
        IntVec a, b, cells;
        a.b = 0;
        a.e = 0;
        a.c = 0;
        b.b = 0;
        b.e = 0;
        b.c = 0;
        rd->GetCounts(0x3320, &a);
        rd->GetCounts(0x3330, &b);
        int count = a.e - a.b;
        int *mem = (int *)FUN_005e55e0(count * 4 + 4);
        CellList *arr;
        if (mem)
        {
            *mem = count;
            arr = (CellList *)(mem + 1);
            FUN_0041d490(arr, 4, count, FUN_0068b610);
        }
        else
        {
            arr = 0;
        }
        ListNode *h = items;
        cells.b = 0;
        cells.e = 0;
        cells.c = 0;
        for (ListNode *n = h->next; n != h; n = n->next)
        {
            Item *it = n->val;
            it->share = 0;
            int a_3 = it->FUN_006e91c0();
            rd->GetLotCells(a_3, &cells);
            int *p = cells.b;
            if (p != cells.e)
            {
                do
                {
                    cell = arr[*p].head;
                    ListNode *nn = (ListNode *)FUN_0090cf54(12);
                    Item **slot = &nn->val;
                    if (slot != 0)
                    {
                        *slot = it;
                    }
                    ListNode *prev;
                    prev = cell->prev;
                    nn->next = cell;
                    nn->prev = prev;
                    prev->next = nn;
                    cell->prev = nn;
                    p++;
                }
                while (p != cells.e);
                cells.e = cells.b;
            }
        }
        Stats *st = stats->GetStats(1);
        float scale = 1.0;
        CellList *cl = arr;
        int i = 0;
        if (st)
        {
            float num = (float)st->Numerator();
            float den = (float)st->Denominator();
            if (den > 0.0f)
            {
                scale = num / den;
            }
        }
        while (i < count)
        {
            if (cl->head != cl->head->next)
            {
                int sum = 0;
                ListNode *q = cl->head->next;
                if (q != cl->head)
                {
                    do
                    {
                        Item *it = q->val;
                        sum += it->occ->parts[it->index].capacity;
                        q = q->next;
                    }
                    while (q != cl->head);
                }
                unsigned budget = (int)((float)sum * scale);
                unsigned total = b.b[i] + a.b[i];
                ListNode *q2 = cl->head->next;
                if (q2 != cl->head)
                {
                    float fb = (float)budget;
                    float ft = (float)total;
                    do
                    {
                        Item *it = q2->val;
                        unsigned cap;
                        cap = it->occ->parts[it->index].capacity;
                        unsigned x = (int)((float)cap * scale);
                        it->share = ((int)(Ratio((float)x, fb, ft))) + it->share;
                        q2 = q2->next;
                    }
                    while (cl->head != q2);
                }
                ListNode *d = cl->head->next;
                if (d != cl->head)
                {
                    do
                    {
                        ListNode *t = d;
                        d = d->next;
                        FUN_0090cf63(t);
                    }
                    while (d != cl->head);
                }
                cl->head->next = cl->head;
                cl->head->prev = cl->head;
            }
            ++i, ++cl;
        }
        if (arr)
        {
            arr->FUN_0068b570(3);
        }
        a.e = a.b;
        b.e = b.b;
        if (cells.b)
        {
            FUN_0090cf63(cells.b);
        }
        if (b.b)
        {
            FUN_0090cf63(b.b);
        }
        if (a.b)
        {
            FUN_0090cf63(a.b);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft passes an uninitialised pointer (not mem+1) to the array constructor iterator and overwrites the loop counter i with b[i]+a[i] (the per-cell total); fixed both and removed volatile
// improves: 0068B630
