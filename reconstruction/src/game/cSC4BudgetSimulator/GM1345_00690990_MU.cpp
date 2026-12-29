//@@block 00690990
#define D4_690990_00690990(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
#define D16_690990_00690990(p) D4_690990_00690990(p##a) D4_690990_00690990(p##b) D4_690990_00690990(p##c) D4_690990_00690990(p##d)
struct VA690990_00690990 { D16_690990_00690990(x) D4_690990_00690990(y) virtual void z0(); virtual void z1_00690990(); virtual long long G(); };
struct VG690990_00690990 { D16_690990_00690990(x) D16_690990_00690990(y) virtual void z0(); virtual long long G(); };
struct VV690990_00690990 { D4_690990_00690990(x) D4_690990_00690990(y) D4_690990_00690990(z) virtual void w0_00690990(); virtual void w1_00690990(); virtual void w2_00690990(); virtual long long G(); };
struct TN690990_00690990 { int c; TN690990_00690990 *par, *left, *right; int key; VV690990_00690990 *x; };
struct LN690990_00690990 { LN690990_00690990 *next; int pad[11]; long long v; };
extern VG690990_00690990 *DAT_00b43d8c_00690990;
struct K690990_00690990 {
	char pad_0xad0[0x24]; VA690990_00690990 *a; char pad_0xad1[0x2c]; TN690990_00690990 *tree; char pad_0xad2[0x728]; LN690990_00690990 *lst;
	long long GetTotalMonthlyExpense();
};
#pragma code_seg(".text$00690990")
long long K690990_00690990::GetTotalMonthlyExpense()
{
    long long s = a->G();
    s += DAT_00b43d8c_00690990->G();
    TN690990_00690990 *h = tree;
    TN690990_00690990 *n = h->left;
    if (n != h)
    do
    {
        s += n->x->G();
        TN690990_00690990 *x = n;
        if (x->right != 0)
        {
            x = x->right;
            while (x->left != 0)
            {
                x = x->left;
            }
        }
        else
        {
            TN690990_00690990 *p = x->par;
            if (x == p->right)
            {
                do
                {
                    TN690990_00690990 * c_1 = p;
                    x = c_1;
                    p = p->par;
                }
                while (x == p->right);
            }
            if (x->right != p)
            {
                x = p;
            }
        }
        n = x;
    }
    while (n != tree);
    LN690990_00690990 *l = lst;
    for (LN690990_00690990 *q = l->next; q != l; q = q->next)
    {
        s += q->v;
    }
    return s;
}
#pragma code_seg()




