struct G155N_006C1D10 { char pad_0xad[0x14]; bool val; };
struct G155M_006C1D10 { G155N_006C1D10 *head; void Find(G155N_006C1D10 **out, int *key); };
struct G155L_006C1D10 { int key; G155N_006C1D10 *it; };
struct G155_006C1D10 {
    char pad_0xad[0x40];
    G155M_006C1D10 m;
    bool F1a30();
    bool F17e0(int k);
    bool HasOrganicRoadAccess(int k);
};
#pragma code_seg(".text$006C1D10")
bool G155_006C1D10::HasOrganicRoadAccess(int k)
{
    G155L_006C1D10 L;
    bool b;
    L.key = 0;
    m.Find(&L.it, &L.key);
    if (L.it != m.head) b = L.it->val;
    else b = F1a30();
    if (b) return true;
    if (k == 0) return false;
    int k2 = k;
    m.Find(&L.it, &k);
    if (L.it != m.head) return L.it->val;
    return F17e0(k2);
}
#pragma code_seg()
