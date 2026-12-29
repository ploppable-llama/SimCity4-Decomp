struct G1735E_EC20_005FEC20 { unsigned key; unsigned v; };
struct G1735K_EC20_005FEC20 { unsigned key; unsigned z; };
struct G1735C_EC20_005FEC20 { };
struct G1735O_EC20_005FEC20 { virtual void v0_005FEC20(); virtual void v1_005FEC20(); virtual void v2_005FEC20(); virtual bool Has(unsigned k); };
struct G1735P_EC20_005FEC20 { virtual void v0_005FEC20(); virtual void v1_005FEC20(); virtual void v2_005FEC20(); virtual void v3(); virtual void v4(); virtual void v5_005FEC20(); virtual void v6_005FEC20(); virtual G1735O_EC20_005FEC20 *Get(); };
G1735E_EC20_005FEC20 *__cdecl G127_LB_1735_005FEC20(G1735E_EC20_005FEC20 *f, G1735E_EC20_005FEC20 *l, const G1735K_EC20_005FEC20 *k, G1735C_EC20_005FEC20 c, int *b); // 0x5FE940
struct G1735_EC20_005FEC20 {
    char pad_0xad[8]; G1735E_EC20_005FEC20 *beg, *end; char pad_0x10[0x18 - 0x10]; G1735P_EC20_005FEC20 *p;
    bool HasProperty(unsigned k);
};
#pragma code_seg(".text$005FEC20")
bool G1735_EC20_005FEC20::HasProperty(unsigned k)
{
    G1735K_EC20_005FEC20 kk;
    kk.z = 0;
    kk.key = k;
    G1735E_EC20_005FEC20 *e = end;
    G1735C_EC20_005FEC20 c;
    G1735E_EC20_005FEC20 *it = G127_LB_1735_005FEC20(beg, e, &kk, c, 0);
    if (it != e && it->key == k)
        return true;
    G1735P_EC20_005FEC20 *q = p;
    return q && q->Get()->Has(k);
}
#pragma code_seg()
