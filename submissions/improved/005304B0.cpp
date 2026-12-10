struct G166C_Sub_005304B0 { unsigned Count_00530130(); };
struct G166C_Obj_005304B0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual bool Has(unsigned f);
    char pad[0x204 - 4];
    G166C_Sub_005304B0 sub;
    char pad2[0x22c - 0x204 - 1];
    int f22c;
    char pad3[0x23c - 0x230];
    int f23c;
    bool Follow_005059c0(G166C_Obj_005304B0 *o);
    bool CanFollow(G166C_Obj_005304B0 *o);
};
#pragma code_seg(".text$005304B0")
bool G166C_Obj_005304B0::CanFollow(G166C_Obj_005304B0 *o)
{
    bool r = false;
    if (!Has(0x80))
        return Follow_005059c0(o);
    if (o != this && o && o->Has(0x80))
    {
        if (!o->Has(0x20))
            return true;
        if (f23c == f22c && sub.Count_00530130() < 3)
            r = true;
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft returns an uninitialised bool r (r = false is dead code after the return)
// improves: 005304B0
