struct G224E_N_00473F00 { int col; G224E_N_00473F00 *parent; G224E_N_00473F00 *left; G224E_N_00473F00 *right; int pad; int key;
  static G224E_N_00473F00 *Next(G224E_N_00473F00 *n) {
    if (n->right) { n = n->right; while (n->left) n = n->left; return n; }
    G224E_N_00473F00 *y = n->parent; while (n == y->right) { n = y; y = y->parent; } if (n->right != y) n = y; return n; } };
#define G224E_INCR(n) { \
    if (n->right) { n = n->right; while (n->left) n = n->left; } \
    else { G224E_N_00473F00 *y = n->parent; while (n == y->right) { n = y; y = y->parent; } if (n->right != y) n = y; } }
struct G224E_S_00473F00 {
    char pad[0x24]; G224E_N_00473F00 *h1; char pad_0x28[0x30-0x28]; G224E_N_00473F00 *h2;
    bool IsValidEntry(int k);
};
#pragma code_seg(".text$00473F00")
bool G224E_S_00473F00::IsValidEntry(int k)
{
    G224E_N_00473F00 *e = h1;
    G224E_N_00473F00 *n = e->left;
    while (n != e) {
        G224E_N_00473F00 *c = n;
        n = G224E_N_00473F00::Next(n);
        if (c->key == k) return true;
    }
    e = h2;
    n = e->left;
    while (n != e) {
        G224E_N_00473F00 *c = n;
        n = G224E_N_00473F00::Next(n);
        if (c->key == k) return true;
    }
    return false;
}
#pragma code_seg()
