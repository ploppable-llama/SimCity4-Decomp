#include <set>
struct TN { char color; TN *parent; TN *left; TN *right; char p10[8]; int prio; int key; char p20[0xf0]; unsigned flags; };
struct IdxTree { void *hdr; int cnt; void **Find(void **out, const int *k); };
struct DView { char p0[0x48]; TN *tree; char p4c[8]; IdxTree idx; void Sort(int k); };
template <class T> __forceinline T *Inc797(T *n)
{
    if (n->right)
    {
        n = n->right;
        while (n->left) n = n->left;
    }
    else
    {
        T *y = n->parent;
        while (n == y->right) { n = y; y = y->parent; }
        if (n->right != y) n = y;
    }
    return n;
}
__forceinline bool Has(const std::set<int>& s, int k) { return s.find(k) != s.end(); }
#pragma code_seg(".text$0046C600")
void DView::Sort(int k)
{
    if (k == 0)
    {
        std::set<int> s;
        TN *end = tree;
        for (TN *it = end->left; it != end; it = Inc797(it))
        {
            if (it->key != 0 && s.count(it->key) == 0)
                s.insert(it->key);
        }
        for (std::set<int>::iterator n = s.begin(), e = s.end(); n != e; ++n)
            Sort(*n);
    }
    else
    {
        int best = 0;
        TN *end = tree;
        TN *first = end->left;
        TN *it;
        for (it = first; it != end; it = Inc797(it))
        {
            if (it->key == k && !(it->flags & 0x10))
            {
                int *pp = &it->prio;
                void *r;
                if (*idx.Find(&r, pp) == idx.hdr && *pp > best)
                    best = *pp;
            }
        }
        for (it = first; it != end; it = Inc797(it))
        {
            if (it->key == k)
            {
                if (it->prio == best)
                    it->flags |= 0x800;
                else
                    it->flags &= ~0x800u;
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0046C600


// submitted: noratheexplora
// improves: 0046C600
