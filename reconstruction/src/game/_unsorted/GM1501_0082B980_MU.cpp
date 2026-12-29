//@@block 0082B980
void *__cdecl operator_new_5e55e0_0082B980(unsigned int);
struct Key1501_0082B980 {
    int a;
    int b;
    Key1501_0082B980(int v) { a = v; b = FUN_00449500_0082B980(v); }
    int FUN_00449500_0082B980(int);
    Key1501_0082B980(const Key1501_0082B980 &o) : a(o.a), b(o.b) {}
};
struct IUnk1501_0082B980 {
    virtual bool QueryInterface(int, void **);
    virtual int AddRef();
    virtual int Release();
};
struct IRes1501_0082B980 : IUnk1501_0082B980 {
    virtual bool Get(int, int, Key1501_0082B980);
};
struct IFw1501_0082B980 {
    virtual void v0_0082B980(); virtual void v1_0082B980(); virtual void v2_0082B980();
    virtual bool GetRes(IRes1501_0082B980 **);
};
struct ISink1501_0082B980 {
    virtual void v0_0082B980(); virtual void v1_0082B980(); virtual void v2_0082B980(); virtual void v3(); virtual void v4(); virtual void v5_0082B980(); virtual void v6_0082B980();
    virtual void Add(IUnk1501_0082B980 *, IRes1501_0082B980 *);
};
struct Obj2_1501_0082B980 : IUnk1501_0082B980 {
    Obj2_1501_0082B980();
    virtual void v3(); virtual void v4(); virtual void v5_0082B980(); virtual void v6_0082B980(); virtual void v7_0082B980(); virtual void v8_0082B980(); virtual void v9_0082B980();
    virtual void v10_0082B980(); virtual void v11_0082B980(); virtual void v12_0082B980(); virtual void v13_0082B980(); virtual void v14_0082B980(); virtual void v15_0082B980(); virtual void v16_0082B980();
    virtual void SetRes(IRes1501_0082B980 *);
    char pad_0x4[200 - 4];
    void *operator new(unsigned int n) { return operator_new_5e55e0_0082B980(n); }
};
struct Obj1_1501_0082B980 : IUnk1501_0082B980 {
    Obj1_1501_0082B980();
    int p4, p8;
    ISink1501_0082B980 sink;
    char pad_0x10[0x4c - 0x10];
    void *operator new(unsigned int n) { return operator_new_5e55e0_0082B980(n); }
};
IFw1501_0082B980 *__cdecl FUN_00913c1a_0082B980();
template <class T> struct ARC1501_0082B980 {
    T *p;
    ARC1501_0082B980() : p(0) {}
    ~ARC1501_0082B980() { if (p) p->Release(); }
    T **AsPP() { if (p) { T *q = p; p = 0; q->Release(); } return &p; }
    T *operator->() { return p; }
    operator T *() { return p; }
};
#pragma code_seg(".text$0082B980")
bool __stdcall CreatePrivateBuffer_0082B980_0082B980(Obj1_1501_0082B980 **out, int a, int b, int key)
{
    ARC1501_0082B980<IRes1501_0082B980> res;
    IFw1501_0082B980 *fw = FUN_00913c1a_0082B980();
    if (!fw->GetRes(res.AsPP()))
        return false;
    if (!res->Get(a, b, Key1501_0082B980(key)))
        return false;
    Obj1_1501_0082B980 *o1 = new Obj1_1501_0082B980;
    if (o1)
        o1->AddRef();
    Obj2_1501_0082B980 *o2 = new Obj2_1501_0082B980;
    if (o2)
        o2->AddRef();
    o2->SetRes(res);
    o1->sink.Add(o2, res);
    o1->AddRef();
    *out = o1;
    o2->Release();
    o1->Release();
    return true;
}


