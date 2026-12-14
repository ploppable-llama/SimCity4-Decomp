template<class B, int N> struct G166U_Idx_0057BA70 {};
template<class B, int N> struct G166U_Fill_0057BA70 : G166U_Fill_0057BA70<B, N-1> { virtual void f(G166U_Idx_0057BA70<B, N>) = 0; };
template<class B> struct G166U_Fill_0057BA70<B, 0> : B {};
struct G166U_Z_0057BA70 {};
struct G166U_S0_0057BA70 { virtual void a0(); virtual void a1(); virtual void Release(); virtual void V0c(); };
struct G166U_S_0057BA70 : G166U_Fill_0057BA70<G166U_S0_0057BA70, 6> { virtual void V28(unsigned a, unsigned b, unsigned c, unsigned d); };
struct G166U_O_0057BA70 {
    virtual void a0(); virtual void V4();
    int pad;
    char sub[8];
    G166U_O_0057BA70 *Ctor_0057AD90();
    G166U_S_0057BA70 *GetSub() { return (G166U_S_0057BA70 *)sub; }
};
void *__cdecl G166U_New_005E55E0(unsigned n);
__forceinline G166U_O_0057BA70 *new_o() { void *m = G166U_New_005E55E0(0x100); return m ? ((G166U_O_0057BA70 *)m)->Ctor_0057AD90() : 0; }
struct G166U_Sec0_0057BA70 { virtual void a0(); };
struct G166U_Sec_0057BA70 : G166U_Fill_0057BA70<G166U_Sec0_0057BA70, 10> {
    virtual G166U_S_0057BA70 *V2c();
    bool Run(unsigned a, unsigned b, unsigned c, unsigned d);
};
#pragma code_seg(".text$0057BA70")
bool G166U_Sec_0057BA70::Run(unsigned a, unsigned b, unsigned c, unsigned d)
{
    int **lst = *(int ***)((char *)this - 0x10);
    G166U_S_0057BA70 *s;
    if (*lst == (int *)lst)
    {
        s = (G166U_S_0057BA70 *)new_o(); G166U_O_0057BA70 *o = (G166U_O_0057BA70 *)s; s = o->GetSub(); s->V0c(); o->V4();
    }
    else
        s = V2c();
    if (s != 0)
    {
        s->V28(a, b, c, d);
        s->Release();
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft calls s->V0c() on an uninitialised s before assigning s = o+8; the original calls V0c on the new object's sub-interface (o+8) and then o->V4()
// improves: 0057BA70
