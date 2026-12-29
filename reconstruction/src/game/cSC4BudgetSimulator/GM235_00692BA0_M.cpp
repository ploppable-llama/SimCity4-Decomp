struct G235O_00692BA0 {
    virtual void d0(); virtual void d1(); virtual void Rel(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual int Key();
    void F_006aa300();
};
struct G235N_00692BA0 { int color; G235N_00692BA0 *parent, *left, *right; };
struct G235N1_00692BA0 { char pad_0xad[0x14]; G235O_00692BA0 *obj; };
struct G235N2_00692BA0 { char pad_0xad[0x18]; int val; };
struct G235K_00692BA0 { char pad_0xad[0x40]; void F_0046fab0(int *k); };
G235N_00692BA0 *__cdecl G235Erase_0040DAF0(void *z, G235N_00692BA0 **root, G235N_00692BA0 **l, G235N_00692BA0 **r);
void __cdecl G235Free_0090CF63(void *p);
struct G235T_00692BA0 {
    G235N_00692BA0 *head; int count;
    void Find_00497520(void **out, int *key);
};
struct cSC4BudgetSimulator_00692BA0 {
    char pad_0xad[0x54]; G235T_00692BA0 t1; int padx; G235T_00692BA0 t2;
    void F_00690e80(int v);
    bool RemoveDepartmentBudget(int key);
};
#pragma code_seg(".text$00692BA0")
bool cSC4BudgetSimulator_00692BA0::RemoveDepartmentBudget(int key)
{
    G235T_00692BA0 *tp = &t1;
    void *itv;
    tp->Find_00497520(&itv, &key);
    if (itv != tp->head) {
        G235O_00692BA0 *o = ((G235N1_00692BA0*)itv)->obj;
        int k2 = o->Key();
        void *it2;
        t2.Find_00497520(&it2, &k2);
        if (it2 != t2.head) {
            ((G235K_00692BA0*)((char*)it2 + 0x40))->F_0046fab0(&key);
            F_00690e80(((G235N2_00692BA0*)it2)->val);
        }
        G235N_00692BA0 *h = tp->head;
        G235N_00692BA0 *r = G235Erase_0040DAF0(itv, &h->parent, &h->left, &h->right);
        if (r) G235Free_0090CF63(r);
        tp->count--;
        o->F_006aa300();
        o->Rel();
        return true;
    }
    return false;
}
#pragma code_seg()
