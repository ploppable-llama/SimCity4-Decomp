struct G110T_006F1210 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    virtual void S74(int a);
    virtual void v30();
    virtual void S7C(int a);
};
struct G110E_006F1210 { virtual void v0(); virtual void v1(); virtual void v2(); virtual G110T_006F1210 *S0C(); };
struct G110N_006F1210 { G110N_006F1210 *next; G110N_006F1210 *prev; G110E_006F1210 *obj; };
struct G110_006F1210 {
    char pad_0xad[0xa68];
    unsigned char on;
    char pad_0xad2[3];
    G110N_006F1210 *head;
    void ShowSignsAndLabels(unsigned char b);
};
#pragma code_seg(".text$006F1210")
void G110_006F1210::ShowSignsAndLabels(unsigned char b)
{
    if (b == on) return;
    G110N_006F1210 *e = head;
    on = b;
    G110N_006F1210 *n = e->next;
    if (b) {
        while (n != e) { n->obj->S0C()->S74(2); n = n->next; }
    } else {
        while (n != e) { n->obj->S0C()->S7C(2); n = n->next; }
    }
}
#pragma code_seg()
