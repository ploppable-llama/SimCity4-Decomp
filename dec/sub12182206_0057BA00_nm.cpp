template<class B, int N> struct G166U_Idx_0057BA00 {};
template<class B, int N> struct G166U_Fill_0057BA00 : G166U_Fill_0057BA00<B, N-1> { virtual void f(G166U_Idx_0057BA00<B, N>) = 0; };
template<class B> struct G166U_Fill_0057BA00<B, 0> : B {};
struct G166U_Z_0057BA00 {};
struct G166U_S0_0057BA00 { virtual void a0(); virtual void a1(); virtual void Release(); virtual void V0c(); };
struct G166U_S_0057BA00 : G166U_Fill_0057BA00<G166U_S0_0057BA00, 5> { virtual void V24(unsigned a, unsigned b); };
struct G166U_O_0057BA00 {
    virtual void a0(); virtual void V4();
    int pad;
    char sub[8];
    G166U_O_0057BA00 *Ctor_0057AD90();
    G166U_S_0057BA00 *GetSub() { return (G166U_S_0057BA00 *)sub; }
};
void *__cdecl G166U_New_005E55E0(unsigned n);
__forceinline G166U_O_0057BA00 *new_o() { void *m = G166U_New_005E55E0(0x100); return m ? ((G166U_O_0057BA00 *)m)->Ctor_0057AD90() : 0; }
struct G166U_Sec0_0057BA00 { virtual void a0(); };
struct G166U_Sec_0057BA00 : G166U_Fill_0057BA00<G166U_Sec0_0057BA00, 10> {
    virtual G166U_S_0057BA00 *V2c();
    bool Run(unsigned a, unsigned b);
};
#pragma code_seg(".text$0057BA00")
bool G166U_Sec_0057BA00::Run(unsigned a, unsigned b)
{
    int **lst = *(int ***)((char *)this - 0x10);
    G166U_S_0057BA00 *s;
    if (*lst == (int *)lst)
    {
        s = (G166U_S_0057BA00 *)new_o(); G166U_O_0057BA00 *o = (G166U_O_0057BA00 *)s; s = o->GetSub(); s->V0c(); o->V4();
    }
    else
        s = V2c();
    if (s != 0)
    {
        s->V24(a, b);
        s->Release();
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0057BA00
