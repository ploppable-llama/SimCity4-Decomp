//@@block 00694990
#include <vector>
#include <string>
struct gm1308_S694 : public std::string { virtual ~gm1308_S694() {} unsigned refCount; };
struct gm1308_E694 { int a; gm1308_S694 s; int rest[4]; gm1308_E694(); gm1308_E694(const gm1308_E694 &); };
struct gm1308_N694 { int c; gm1308_N694 *par, *left, *right; int k[2]; gm1308_E694 el; };
struct cSC4BudgetSimulator_00694990 {
    char pad_0xad[0x60]; gm1308_N694 *head; int cnt;
    void GetAllGroups(std::vector<gm1308_E694> *v);
};
#pragma code_seg(".text$00694990")
void cSC4BudgetSimulator_00694990::GetAllGroups(std::vector<gm1308_E694> *v)
{
    v->clear();
    v->reserve(cnt);
    gm1308_N694 *h = head;
    gm1308_N694 *n = h->left;
    while (n != h)
    {
        v->push_back(n->el);
        gm1308_N694 *x = n;
        if (x->right)
        {
            x = x->right;
            while (x->left)
            {
                x = x->left;
            }
        }
        else
        {
            gm1308_N694 *y = x->par;
            while (x == y->right)
            {
                x = y;
                y = x->par;
            }
            if (x->right != y)
            {
                x = y;
            }
        }
        n = x;
    }
}
#pragma code_seg()



