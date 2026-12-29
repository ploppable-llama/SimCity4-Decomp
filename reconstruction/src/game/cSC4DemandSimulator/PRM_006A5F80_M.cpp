#define D1(x) virtual void x();
#define D4(p) D1(p##0) D1(p##1) D1(p##2) D1(p##3)
#define D16(p) D4(p##a) D4(p##b) D4(p##c) D4(p##d)
struct Ob6A5F80 {
    D4(a) D4(b)
    virtual float V8();
    virtual float V9();
    D16(c) D1(d0) D1(d1)
    virtual int Kind();
};
struct Nd6A5F80 { int c; Nd6A5F80 *parent, *left, *right; int key; Ob6A5F80 *o; };
struct M6A5F80 { Nd6A5F80 *head; unsigned cnt; void Erase(Nd6A5F80 *n); int *Idx(int *k); };
struct T6A5F80 { char pad_0xad[0x50]; Nd6A5F80 *head; void GetLocalPopulationSummary(M6A5F80 *m); };
#pragma code_seg(".text$006A5F80")
void T6A5F80::GetLocalPopulationSummary(M6A5F80 *m)
{
    if (m->cnt)
    {
        m->Erase(m->head->parent);
        m->head->left = m->head;
        m->head->parent = 0;
        m->head->right = m->head;
        m->cnt = 0;
    }
    for (Nd6A5F80 *n = head->left; n != head;)
    {
        Ob6A5F80 *o = n->o;
        {
            int key = n->key;
            int *kp = &key;
            switch (o->Kind())
            {
                case 1:
                {
                    int *d = m->Idx(kp);
                    *d = (int)o->V8();
                    break;
                }
                case 2:
                {
                    int *d = m->Idx(kp);
                    *d = (int)o->V9();
                    break;
                }
            }
        }
        Nd6A5F80 *it = n;
        if (n->right)
        {
            it = n->right;
            while (it->left)
            {
                it = it->left;
            }
        }
        else
        {
            Nd6A5F80 *p = n->parent;
            while (it == p->right)
            {
                it = p;
                p = it->parent;
            }
            if (it->right != p)
            {
                it = p;
            }
        }
        n = it;
    }
}
#pragma code_seg()
