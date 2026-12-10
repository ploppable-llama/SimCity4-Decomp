struct E_6C7860 { char type; unsigned char flags; char pad[0x32]; };
struct Vec_6C7860 { E_6C7860 *b, *e; int size() const { return e - b; } };
struct Src_6C7860 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual Vec_6C7860 *GetList();
};
struct C_6C7860 {
    void Item(int a, int i);
    void Scan(int a, Src_6C7860 *s, int unused);
};
#pragma code_seg(".text$006C7860")
void C_6C7860::Scan(int a, Src_6C7860 *s, int unused)
{
    Vec_6C7860 *v = s->GetList();
    if (v)
    {
        int n = v->size();
        for (int i = 0; i < n; i++)
        {
            E_6C7860 &e = v->b[i];
            if (e.type == 1 && !(e.flags & 1))
                Item(a, i);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded Ghidra draft tests an uninitialised list pointer (the GetList vcall +0x5c is dead code after return), is cdecl instead of thiscall with 3 stack args, and calls the per-item helper without this
// improves: 006C7860
