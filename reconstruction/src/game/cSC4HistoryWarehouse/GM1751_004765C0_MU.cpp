struct Key_004765C0_004765C0 { int a, b, c; };
struct Nd_004765C0_004765C0 { Nd_004765C0_004765C0 *l; Nd_004765C0_004765C0 *next; };
struct It_004765C0_004765C0 { Nd_004765C0_004765C0 *n; It_004765C0_004765C0() {} It_004765C0_004765C0(const It_004765C0_004765C0 &o) : n(o.n) {} };
struct Data_004765C0_004765C0 { Nd_004765C0_004765C0 *q; void Er(Key_004765C0_004765C0 *, It_004765C0_004765C0, It_004765C0_004765C0); };
struct Node_004765C0_004765C0 { char pad[0x14]; Data_004765C0_004765C0 d; };
struct Res_004765C0_004765C0 { Node_004765C0_004765C0 *n; };
struct R2_004765C0_004765C0 { It_004765C0_004765C0 x; It_004765C0_004765C0 y; int pad; Nd_004765C0_004765C0 **p; void Make(Data_004765C0_004765C0 *, int, int, int); };
struct Map_004765C0_004765C0 { Node_004765C0_004765C0 *head; void Find(Res_004765C0_004765C0 *, Key_004765C0_004765C0 *); };
struct cSC4HistoryWarehouse_004765C0 {
    char pad[0xc];
    Map_004765C0_004765C0 m;
    bool Dispose(Key_004765C0_004765C0 k);
};
#pragma code_seg(".text$004765C0")
bool cSC4HistoryWarehouse_004765C0::Dispose(Key_004765C0_004765C0 k)
{
    Res_004765C0_004765C0 r;
    m.Find(&r, &k);
    Node_004765C0_004765C0 *e = m.head;
    if (r.n == e)
        return false;
    Data_004765C0_004765C0 *d = &r.n->d;
    R2_004765C0_004765C0 q;
    q.Make(d, k.b, k.c, 0);
    Nd_004765C0_004765C0 *qe = *q.p;
    Nd_004765C0_004765C0 *x = q.x.n;
    if (x == qe)
        return false;
    if (x != q.y.n) {
        It_004765C0_004765C0 z = q.y;
        if (z.n != d->q->l)
            z.n = z.n->next;
        if (x != z.n)
        {
            It_004765C0_004765C0 xi; xi.n = x;
            d->Er(&k, xi, z);
        }
    }
    return true;
}
#pragma code_seg()
