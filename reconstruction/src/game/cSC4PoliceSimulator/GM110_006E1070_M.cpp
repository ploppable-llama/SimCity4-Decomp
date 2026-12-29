struct G110N_006E1070 { G110N_006E1070 *next; int pad; int val; };
struct G110I_006E1070 {
    virtual void v0();
};
struct G110_006E1070 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual bool S84(int a);
    char pad[0x164 - 0x4];
    G110N_006E1070 *head;
    bool IsInJailbreak(int a);
};
#pragma code_seg(".text$006E1070")
bool G110_006E1070::IsInJailbreak(int a)
{
    if (a && S84(a)) {
        G110N_006E1070 *e = head;
        G110N_006E1070 *n = e->next;
        while (n != e && a != n->val) n = n->next;
        return n != e;
    }
    return false;
}
#pragma code_seg()
