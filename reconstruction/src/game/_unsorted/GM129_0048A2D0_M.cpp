struct G129_Node_0048A2D0 { G129_Node_0048A2D0* next; unsigned key; int val; };
extern G129_Node_0048A2D0** DAT_00b216cc;
extern G129_Node_0048A2D0** DAT_00b216d0;
struct G129_Cls_0048A2D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual bool v6(int a, int b);
    bool RemoveLotConfiguration(unsigned key);
};
#pragma code_seg(".text$0048A2D0")
bool G129_Cls_0048A2D0::RemoveLotConfiguration(unsigned key)
{
    unsigned n = DAT_00b216d0 - DAT_00b216cc;
    G129_Node_0048A2D0* p = DAT_00b216cc[key % n];
    G129_Node_0048A2D0* q = p;
    for (; q; q = q->next) if (q->key == key) break;
    p = q;
    if (p) return v6(p->val, 0);
    return false;
}
#pragma code_seg()
