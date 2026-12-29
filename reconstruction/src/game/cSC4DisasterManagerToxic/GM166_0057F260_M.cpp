template<int N> struct G166H_Idx_0057F260 {};
template<int N> struct G166H_Fill_0057F260 : G166H_Fill_0057F260<N-1> { virtual void f(G166H_Idx_0057F260<N>) = 0; };
template<> struct G166H_Fill_0057F260<0> {};
struct G166H_Val_0057F260 : G166H_Fill_0057F260<0x6c/4> { virtual unsigned Get(); };
struct G166H_Arr_0057F260 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual G166H_Val_0057F260 *At(int i); };
struct G166H_Msg_0057F260 : G166H_Fill_0057F260<0x10/4> {
    virtual int Type();
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4();
    virtual G166H_Arr_0057F260 *Data();
};
struct G166H_P_0057F260 { virtual void a0(); virtual void AddRef(); virtual void Release(); void Do_0057F090(unsigned a, unsigned b, unsigned c); };
struct G166H_Obj_0057F260 {
    G166H_P_0057F260 *Find_0057EFD0();
    bool OnStandardMessage(G166H_Msg_0057F260 *m);
};
#pragma code_seg(".text$0057F260")
bool G166H_Obj_0057F260::OnStandardMessage(G166H_Msg_0057F260 *m)
{
    if (m->Type() == 0xbfb41ba) {
        G166H_Arr_0057F260 *d = m->Data();
        unsigned a = d->At(0)->Get();
        unsigned b = d->At(1)->Get();
        unsigned c = d->At(2)->Get();
        G166H_P_0057F260 *p = Find_0057EFD0();
        if (p) p->AddRef();
        p->Do_0057F090(a, b, c);
        if (p) p->Release();
    }
    return true;
}
#pragma code_seg()
