template<int N> struct Idx_004A9110 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_004A9110<N>) = 0; };
template<> struct Fill<0> {};
struct G81O_004A9110_004A9110 : Fill<37> { virtual void Do(int a, int b) = 0; };
struct G81N_004A9110_004A9110 { G81N_004A9110_004A9110 *next, *prev; G81O_004A9110_004A9110 *obj; };
struct G81L_004A9110_004A9110 { G81N_004A9110_004A9110 *h; };

struct G81_004A9110_004A9110 {
    char pad_0xad[0x18c]; G81L_004A9110_004A9110 lst; char x[4];
    bool UpdateLocalDeals();
    void G81F_004A8EC0_004A9110(G81L_004A9110_004A9110 *l, void *x, int f);   // 0x004A8EC0
};
#pragma code_seg(".text$004A9110")
bool G81_004A9110_004A9110::UpdateLocalDeals()
{
    G81L_004A9110_004A9110 *l = &lst;
    G81F_004A8EC0_004A9110(l, x, 1);
    for (G81N_004A9110_004A9110 *n = l->h->next; n != l->h; n = n->next)
        n->obj->Do(0x80, 0);
    return true;
}
#pragma code_seg()
