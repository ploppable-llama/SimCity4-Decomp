struct G139N_006C1DA0 { int c; G139N_006C1DA0 *parent, *left, *right; void *val; };
struct cSC4Lot_006C1DA0 { char pad_0xad[0x40]; G139N_006C1DA0 *head; void F6c1a30(); void F6c17e0(void *p); void UpdateRoadAccess(); };
#pragma code_seg(".text$006C1DA0")
void cSC4Lot_006C1DA0::UpdateRoadAccess()
{
    F6c1a30();
    G139N_006C1DA0 *n = head->left;
    while (n != head) {
        if (n->val) F6c17e0(n->val);
        G139N_006C1DA0 *t = n;
        if (t->right) {
            t = t->right;
            while (t->left) t = t->left;
        } else {
            G139N_006C1DA0 *y = t->parent;
            while (t == y->right) { t = y; y = t->parent; }
            if (t->right != y) t = y;
        }
        n = t;
    }
}
#pragma code_seg()
