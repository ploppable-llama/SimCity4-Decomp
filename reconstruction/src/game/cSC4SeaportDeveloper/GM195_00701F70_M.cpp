struct G195E_00701F70 { int Id_006E91C0(unsigned k, int v); };
struct G195N_00701F70 { G195N_00701F70 *next; G195N_00701F70 *prev; G195E_00701F70 *val; };
struct G195P_00701F70 {
    void A_007012A0(G195E_00701F70 *e);
    void B_00701BB0();
    bool C_00701710(G195E_00701F70 *e);
    void D_00701A60(int id);
};
struct G195T_00701F70 {
    char pad_0xad[0x44];
    G195N_00701F70 *head;
    char pad_0x48[0x60 - 0x48];
    char f60, f61;
    void Z_006E9120(unsigned k);
    void DoMonthlyTick();
};
#define PP ((G195P_00701F70 *)((char *)this - 4))
#pragma code_seg(".text$00701F70")
void G195T_00701F70::DoMonthlyTick()
{
    if (f61) PP->B_00701BB0();
    for (G195N_00701F70 *n = head->next; n != head; n = n->next)
        PP->A_007012A0(n->val);
    if (f60) {
        f60 = 0;
        G195N_00701F70 *end = head;
        bool flag = false;
        for (G195N_00701F70 *n = head->next; n != end; n = n->next) {
            G195E_00701F70 *e = n->val;
            if (!PP->C_00701710(e)) {
                flag = true;
                PP->D_00701A60(e->Id_006E91C0(0xc98204b8, 1));
            }
        }
        if (flag) Z_006E9120(0x4a490d33);
    }
}
#pragma code_seg()
