struct N981h {
    int color; N981h *parent, *left, *right; int k0, k1;   // STLport tree node header + key
    unsigned char dir18; int id1c; unsigned char dir20; int id24; unsigned char dir28; int id2c; unsigned char dir30;
};
struct R981h { N981h *first, *last; };
struct D981h { int id; unsigned char dir; };
__forceinline void Next981h(N981h *&n)
{
    if (n->right)
    {
        n = n->right;
        while (n->left)
            n = n->left;
    }
    else
    {
        N981h *p = n->parent;
        while (n == p->right)
        {
            n = p;
            p = p->parent;
        }
        if (n->right != p)
            n = p;
    }
}
// rotate a direction byte by k steps (bit 7: other half, low bits: 0-3)
__forceinline unsigned char Turn981h(unsigned char d, unsigned char k)
{
    int r;
    if (d & 0x80)
        r = d - k + 8;
    else
        r = k + d;
    return (unsigned char)(r & 0x83);
}
__forceinline unsigned char TurnBack981h(unsigned char d, unsigned char k)
{
    int r;
    if (d & 0x80)
        r = d - k + 8;
    else
        r = d + k;
    return (unsigned char)(r & 0x83);
}
#pragma code_seg(".text$006337E0")
int __stdcall FindTransition981h(R981h *r, D981h *a, D981h *b, unsigned char rot)
{
    rot += 2;
    unsigned char k = 8 - rot;
    unsigned char bdir = b->dir;
    unsigned char adir = a->dir;
    unsigned char da = Turn981h(adir, k);
    unsigned char db = Turn981h(bdir, k);
    N981h *n = r->first;
    N981h *end = r->last;
    while (n != end)
    {
        if (b->id == n->id1c)
        {
            char flip = 0;
            unsigned char xa = da;
            unsigned char xb = db;
            if ((n->dir18 ^ da) & 0x80)
            {
                xa ^= 0x82;
                flip = 1;
                xb ^= 0x82;
            }
            if (xa == n->dir18 && (b->id == 0 || xb == n->dir20))
            {
                if (n->id24 == 0)
                    return 2;
                a->id = n->id24;
                b->id = n->id2c;
                a->dir = n->dir28;
                b->dir = n->dir30;
                if (flip)
                {
                    a->dir ^= 0x82;
                    b->dir ^= 0x82;
                }
                a->dir = TurnBack981h(a->dir, rot);
                b->dir = TurnBack981h(b->dir, rot);
                return 1;
            }
        }
        Next981h(n);
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft never steps to the right child in the tree increment (original 006338A1 sets n = n->right before walking left)
// improves: 006337E0
