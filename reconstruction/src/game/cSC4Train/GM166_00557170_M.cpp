template<class B_00557170, int N> struct G166V_Idx_00557170 {};
template<class B_00557170, int N> struct G166V_Fill_00557170 : G166V_Fill_00557170<B_00557170, N-1> { virtual void f(G166V_Idx_00557170<B_00557170, N>) = 0; };
template<class B_00557170> struct G166V_Fill_00557170<B_00557170, 0> : B_00557170 {};
struct G166V_Z_00557170 {};
struct G166V_Q_00557170 : G166V_Fill_00557170<G166V_Z_00557170, 0x58/4> { virtual bool Has(int id); };
struct G166V_P_00557170 { virtual void a0(); virtual void a1(); virtual void a2(); virtual G166V_Q_00557170 *Get(); };
struct G166V_A_00557170 : G166V_Fill_00557170<G166V_Z_00557170, 0xc0/4> { virtual G166V_P_00557170 *Sub(); };
struct G166V_L0_00557170 : G166V_Fill_00557170<G166V_Z_00557170, 0xd0/4> { virtual void Fx(int a, int b, float c, int d, int e, int f, int g); };
struct G166V_L1_00557170 : G166V_Fill_00557170<G166V_L0_00557170, 0x2b4/4 - 0xd0/4 - 1> { virtual bool Chk(unsigned a, unsigned b); };
struct cSC4Train_00557170 : G166V_L1_00557170 {
    bool Base_0054D830(unsigned a, unsigned b, G166V_A_00557170 *c, unsigned d);
    bool HandleExitNetwork(unsigned a, unsigned b, G166V_A_00557170 *c, unsigned d);
};
#pragma code_seg(".text$00557170")
bool cSC4Train_00557170::HandleExitNetwork(unsigned a, unsigned b, G166V_A_00557170 *c, unsigned d)
{
    if (c) {
        G166V_P_00557170 *p = c->Sub();
        if (p) {
            G166V_Q_00557170 *q = p->Get();
            if (q->Has(0x1300) || q->Has(0x1302) || q->Has(0x1509)) {
                if (Chk(a, b)) {
                    Fx(0x1e, 0, 5000.0f, 0, 0, 0, 0);
                    return true;
                }
            }
        }
    }
    return Base_0054D830(a, b, c, d);
}
#pragma code_seg()
